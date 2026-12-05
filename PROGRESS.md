# Progress

```
Covered: 441667/441667 functions (100.00%), exact: 152197, avg similarity: 71.49%
Source tree: 26 files in original paths, 206516 in unsorted/, 807 names confirmed
Since last: every function compiles and is scored (441,667 of 441,667); the source tree is committed
Decompiler: none this round; the C++ converter and repair step learned native C++ files, missing fields, two-register results, float bit operations, long calls and C linkage
Blocked: nothing
Next: tune every function below 100% with climb.py
```

Target: `executable/game_scarlett_master.exe`, built with clang 19.1.7 (RSG-LLVM 0.0.105, GDK April 2026 Update 5) and lld.
Toolchain here: upstream LLVM 19.1.7, `clang --target=x86_64-pc-windows-msvc -std=gnu17 -Os -march=znver2 -ffunction-sections`.
Scores: normalized instruction similarity with relocations masked (`tools/fdc/diff.py`); `tools/report` prints them per function.

## Goal checklist

| Requirement | Status |
|---|---|
| `executable/` and `*.exe` ignored, binary never committed | done |
| fast-decomp vendored as a subtree, built, run on the whole exe | done |
| Original compiler and flags identified, candidates compared | done: clang 19.1.7 (RSG-LLVM 0.0.105) from `.xbld`; GDK April 2026 Update 5 props confirm `-march=znver2` and `/fp:fast`; upstream LLVM 19.1.7 chosen; `-Os` beat `-O2`, `-ffast-math` scored lower, `-fno-inline-functions` scored higher for whole files |
| Per-function diff tool and `tools/report` | done |
| Source traces mined into `tools/symbols/` with confirmed/inferred marks | done: RTTI, imports, exports, paths, `.CRT$XCU` initializers, library matches, and Xbox services source paths from the PC library's debug info (`xsapi_map.tsv`) |
| Original folder structure and file names | partial: 26 files at recovered paths, 206516 in `unsorted/` |
| Translation units recovered from `.text` layout | partial: runs joined by calls, shared data and the `.CRT$XCU` initializer table; runs that share an Xbox services source file are merged; still over-split |
| Original names and naming conventions | partial: RTTI, import and library names used; placeholder names do not follow the original conventions yet |
| C vs C++, classes, templates, header layout | partial: 61632 C++ files; methods of recovered classes are member functions declared inside their class (`tools/cpp.py`), C++ casts repaired from clang diagnostics (`tools/cppfix.py`); templates not recovered yet |
| Every function compiles | 100.00% |
| Every function below 100% tuned, leftovers logged as toolchain-caused | in progress: 0 of 289470 tuned (0 until no move improves), total gain 0 points; accepted edits: none yet |
| Work order: leaves, then library code, then outward through the call graph | the tuner orders files by call-graph layer: leaves, then library matches, then outward |
| Recurring decompiler errors fixed with regression tests in separate commits | ongoing, see changelog |

## Sections

|  | functions | compiling | coverage | exact | avg similarity | avg (compiling) |
|---|---|---|---|---|---|---|
| .text | 441667 | 441667 | 100.00% | 152197 | 71.49% | 71.49% |

## Subsystems

|  | functions | compiling | coverage | exact | avg similarity | avg (compiling) |
|---|---|---|---|---|---|---|
| game | 342742 | 342742 | 100.00% | 109728 | 69.62% | 69.62% |
| game-virtual | 98346 | 98346 | 100.00% | 42194 | 78.06% | 78.06% |
| crt | 230 | 230 | 100.00% | 205 | 92.59% | 92.59% |
| xbox-services | 186 | 186 | 100.00% | 11 | 29.72% | 29.72% |
| std | 163 | 163 | 100.00% | 59 | 64.06% | 64.06% |

## Score distribution

| bucket | functions |
|---|---|
|   0-9% | 3683 |
|  10-19% | 12640 |
|  20-29% | 23967 |
|  30-39% | 39148 |
|  40-49% | 37160 |
|  50-59% | 37188 |
|  60-69% | 42717 |
|  70-79% | 34613 |
|  80-89% | 34245 |
|  90-99% | 23802 |
| 100-109% | 307 |
| exact | 152197 |

## Not compiling yet

| compile error (normalized) | functions |
|---|---|

## Decompiler changelog

- fa24b91 2026-12-03 fast-decomp: settle class fields below a derived region into the base, give vptr to non-polymorphic derived classes, skip empty overlays
- 5a3198a 2026-12-03 fast-decomp: make 256 and 512-bit values vector types and print their constants with v256 and v512
- 2250877 2026-12-03 fast-decomp: read the vtable pointer through vt instead of a field at its offset
- 709c291 2026-12-03 fast-decomp: print loads through a segment base plus a constant as segment loads and give the base its value
- b52d5b9 2026-12-03 fast-decomp: lift prefetches as intrinsics and define every x86 intrinsic the text names in the prelude
- 251ba1a 2026-12-04 fast-decomp: remove comments from earlier changes
- 7760c2d 2026-12-04 fast-decomp: define lane helpers with clang vector builtins on x86-64
- 5c4b094 2026-12-04 fast-decomp: mark aligned vector loads and stores and print aligned types for them
- 8784c72 2026-12-04 fast-decomp: keep shuffles of scalars that are used as whole vectors
- d6b4f0a 2026-12-04 fast-decomp: return one register on win64 and prefer the integer one when both are computed
- 70bc94e 2026-12-04 fast-decomp: declare the clobbered upper halves of ymm registers
- ced6517 2026-12-04 fast-decomp: let class layouts read offset 0 as a field beside the vtable pointer
- 1bced59 2026-12-04 fast-decomp: always inline prelude helpers
- d8d5e9d 2026-12-04 fast-decomp: merge ordered float compare pairs and size vector constants by value
- ff36c30 2026-12-04 fast-decomp: only treat a lone import jump as an import thunk
- 6d2a408 2026-12-05 fast-decomp: read float math import results by their bits in vector operations
- 4cc8168 2026-12-05 fast-decomp: declare the 192 and 256 bit quadword concatenations
- 43d5a68 2026-12-05 fast-decomp: give unprototyped function types variadic parameters under c++
- 7ebd4d6 2026-12-05 fast-decomp: make tail calls compile under c++ and add a pointer conversion helper for c++ repairs
- f23f559 2026-12-05 fast-decomp: widen tail call values to the register type so narrow results compile under c++
- 9313c73 2026-12-05 fast-decomp: add --thunk-calls so calls of jump thunks name the thunk the machine code calls
- 4c76011 2026-12-05 fast-decomp: add --escaped-objects so a frame address that escapes makes one object of what the callee may reach
- 6728d34 2026-12-05 fast-decomp: lift vector sign masks to movemask intrinsics that compile back to one instruction
- facd6d3 2026-12-05 fast-decomp: tail calls pass register sets through and c++ register lists convert each value
- ad4e2da 2026-12-05 fast-decomp: keep the original tail call evaluation order and pass register sets through unchanged

## Toolchain-caused differences

What stays different after tuning. The original build used Rockstar's clang fork and, judging by block layout, profile-guided optimization; upstream clang 19.1.7 without the profile lays out blocks and allocates registers differently. Branch hints (`__builtin_expect`) recover part of the layout.

Not measured yet.

## Deferred functions

Every function that does not compile or is below 100% is deferred until the tuning pass reaches it. `tools/report --per-function build/per_function.tsv` lists them with scores.
