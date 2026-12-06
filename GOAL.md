Closest-matching decompilation of executable/game_scarlett_master.exe (x86-64 PE) using fast-decomp (github.com/DimitriFourny/fast-decomp), improving the decompiler as needed. Push to origin as you go.

DONE only when: every function in the code sections has C/C++ source that compiles with the chosen toolchain; tools/report shows 100% of functions covered with a per-function similarity score; every function below 100% has been iterated until no source change improves its score, with the remaining differences logged as toolchain-caused; and that output is in PROGRESS.md and pushed. Missing, non-compiling or untuned functions mean not done.

The exe was built with the Xbox GDK, which isn't available, so byte-identical output isn't required. Get as close to the original as possible.

Setup:
1. Gitignore executable/ and *.exe. Never commit the binary (over GitHub's 100 MB limit).
2. Vendor fast-decomp as a git subtree in tools/fast-decomp, build it and run it on the whole exe.
3. Identify the original compiler version and flags from the Rich header, debug directory, CRT signatures and codegen. Use the closest available toolchain: the public MSVC/PC GDK build nearest that version, with flags tuned to reproduce the codegen (target CPU, optimization, inlining, EH, security checks). Compare candidate toolchains and flag sets on a sample of functions and pick the highest-scoring. Set it up on this machine, using Wine, Docker or a local VM if needed. Do not use Firebase Studio or any remote workspace.
4. Write a per-function diff tool (compile, extract, compare with original) scoring exact byte match and normalized instruction similarity (relocs masked), and tools/report (coverage, exact matches, average and per-function scores, overall and per section).
5. Mine the binary for source traces (**FILE** paths, PDB path, RTTI and mangled names, vtables, imports and exports, assert and log strings) and store them in tools/symbols/.

Match the original source, not just the bytes:
- Recreate the original folder structure and file names from recovered paths: same names, extensions and casing, mirrored below the original root.
- Recover translation units from .text layout: contiguous runs are one object file. Keep functions in their original order inside each file.
- Use original names for classes, functions, members, globals, enums and namespaces wherever there's evidence. Follow the original naming conventions for anything you name yourself.
- Match the original's C vs C++, classes, templates and header layout where the binary shows them.
- In tools/symbols/, mark every name and path as confirmed (with evidence) or inferred. Rename when better evidence turns up.
- Put files you can't place yet in unsorted/.

Loop:
- Work from leaves, then CRT and library code identified by signature, then outward through the call graph.
- Per function: decompile, clean into real source in its original file, compile, diff, iterate until it matches or the score stops improving. Commit each function or small batch.
- Fix recurring fast-decomp errors (types, control flow, calling conventions, switches, SIMD, vtables, EH) in the decompiler with a regression test, in a separate commit. Teaching it to use recovered symbols counts.
- Push every few commits.
- Log stubborn functions in PROGRESS.md and come back to them. All must be tuned before done.

Progress updates: after every push and at least every 30 minutes, post in chat:
Covered: X/Y functions (Z%), exact: E, avg similarity: S%
Source tree: N files in original paths, M in unsorted/, K names confirmed
Since last: <what got done>
Decompiler: <changes or none>
Blocked: <issue or nothing>
Next: <plan>
Keep PROGRESS.md updated with the same numbers, a per-subsystem table, the decompiler changelog and deferred functions.

Stop early only if you need something only I can provide, and say exactly what.
