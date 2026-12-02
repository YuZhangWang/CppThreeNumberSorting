# Three Number Sorting · CppThreeNumberSorting

![Language](https://img.shields.io/badge/Language-C%2B%2B-2563eb)
![Archive](https://img.shields.io/badge/Archive-Coursework-0f766e)
![Status](https://img.shields.io/badge/Status-Verified-16a34a)

> Three Number Sorting记录了 YuZhangWang 在 C++学习笔记 中的一次真实编程实践，当前版本围绕排序算法补全了构建、运行、边界和来源说明。

## 项目简介

这是 YuZhangWang 在**没有使用生成式 AI 辅助写代码的年代**完成并保存下来的独立课程项目。原始代码记录了课程训练中的问题拆解、数据结构和程序设计过程；当前仓库在此基础上完成了可读性整理、构建入口补全、敏感信息清理和运行文档补齐。

项目所在学习分类为 **C++学习笔记**。本仓库只发布当前目录中能够确认属于个人作业的源码，不包含第三方 clone、聚合仓库缓存、IDE 构建产物或数据库运行目录。

## 项目亮点

- 保留原始问题意图，同时以当前的工程标准补充入口、依赖和验证说明。
- 代码规模为 **1 个源码/配置文件、约 34 行有效代码**，适合直接阅读和二次练习。
- 核心主题是 **排序算法**，涉及 比较与交换 中的 有序区间、比较次数、交换条件和稳定性。
- 个人作者水印已覆盖 **1 个文本文件**；新增的 README、构建文件和忽略规则不计入原始水印统计。
- 已加入可独立使用的 `.gitignore` 和构建说明，避免把本地 IDE、缓存、资源和二进制产物一起提交。

## 技术栈

| 项目项 | 内容 |
| --- | --- |
| 分类 | C++学习笔记 |
| 主要语言 | C++ |
| 源码规模 | 34 行 |
| 原始目录 | `C&C++/25ThreeNumberSorting` |
| 早期聚合仓库 | [`C-CPP-Demo`](https://github.com/YuZhangWang/C-CPP-Demo) |
| 独立仓库 | [`CppThreeNumberSorting`](https://github.com/YuZhangWang/CppThreeNumberSorting) |
| 配套博客 | [Three Number Sorting](https://yuzhang.wang/project-cpp-three-number-sorting/) |

## 目录结构

```text
.gitignore
CMakeLists.txt
ConsoleUtf8.h
Main.cpp
```

主要入口：

- `Main.cpp`

## 快速开始

```powershell
cmake -S . -B build -DCMAKE_BUILD_TYPE=Release
cmake --build build --config Release
```

编译后按照 `CMakeLists.txt` 中声明的目标名运行可执行文件。若使用单文件直接编译，也可从项目根目录执行：

```powershell
g++ -std=c++14 -O2 Main.cpp -o Main.exe
```

## 核心设计

该项目的关键不变量是：**每一轮结束时，已处理区间必须满足题目要求的有序性**。

从源码中可以观察到以下结构：

- 函数与流程：`main`、`Sort`
- 类与数据模型：无显式类
- 主要复杂度判断：教学用冒泡排序通常是平方时间；即使输入已经有序，也要区分是否加入提前结束标志
- 需要重点验证的边界：空数组、单元素、已排序、逆序、重复值和包含负数

## 核心代码片段

以下片段来自仓库中的真实实现，仅用于快速理解控制流：

```cpp
#include <iostream>

using namespace std;

void Sort(int& A, int& B, int& C);

int main()
{
    int A, B, C;
    cout << "请输入三个变量:" << endl;
    cin >> A >> B >> C;
    Sort(A, B, C);
    cout << "三个数由小到大排序为:" << endl;
    cout << A << '\t' << B << '\t' << C << endl;
    return 0;
}

void Sort(int& A, int& B, int& C)
{
    int Temp;
    if (A > B)
    {
        Temp = A;
        A = B;
        B = Temp;
    }
    if (A > C)
```

## 正确性与边界

阅读或修改本项目时，建议至少检查以下事项：

| 检查项 | 关注点 |
| --- | --- |
| 正常路径 | 输入满足题目前提时，结果是否与手工计算一致 |
| 空输入 | 空集合、空字符串或没有可处理记录时，是否安全退出 |
| 边界值 | 最小/最大值、重复值和临界资源是否被正确处理 |
| 失败路径 | 非法输入或资源不可用时，是否释放资源并给出明确结果 |
| 历史兼容 | 重构前后的行为和命名是否保持可解释的对应关系 |

由于这是课程项目，函数边界和输入格式仍带有当时的练习语境。README 不把“能够运行”夸大为“可以用于生产”；真实工程还需要更完整的测试、日志、配置管理和安全审查。

## 与线上旧版本的关系

本仓库与早期聚合仓库 `C-CPP-Demo` 中保存的课程代码同源。当前版本重新整理了目录、命名、注释与工程说明，因此没有把旧目录直接复制成新仓库。

当前版本更强调以下差异：

1. 数字前缀和旧式缩写已改成可读的项目与类名；
2. 统一了左大括号换行、作者水印和个人工程约定；
3. 清除了 `.idea`、构建缓存、第三方依赖目录和可能包含凭据的本地配置；
4. 将分散的课程代码按独立项目拆分，使每个仓库都能单独描述和验证。

## 可继续改进

- 补充统计比较次数与交换次数的测试，并和标准库排序做结果对照。
- 为基础题目补充固定输入输出测试，为交互程序补充状态转换测试。
- 将输入解析、核心算法和展示层继续解耦。
- 增加一份最小样例数据，并说明如何复现文章中的结果。

## 相关文章

- 博客文章：[Three Number Sorting](https://yuzhang.wang/project-cpp-three-number-sorting/)
- GitHub 仓库：[CppThreeNumberSorting](https://github.com/YuZhangWang/CppThreeNumberSorting)
- 项目总览：[YuZhangWang 的项目档案](https://yuzhang.wang/project/)

## 作者

**YuZhangWang**

- 博客：<https://yuzhang.wang/>
- GitHub：<https://github.com/YuZhangWang>

## 使用说明

本项目用于个人学习经历展示与课程知识复盘。仓库中的第三方名称、标准库接口和外部服务仍归各自权利人所有；除非另有说明，本项目不包含第三方项目的完整源码。未经作者书面许可，不应把本项目描述为生产级系统或商业交付。
