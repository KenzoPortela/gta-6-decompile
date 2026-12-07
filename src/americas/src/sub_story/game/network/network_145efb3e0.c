#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145efb3e0.h"

__regs_t sub_145efb3e0(void *a1, uint32_t a2)
{
    uint64_t rax;
    uint32_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v82, v83, v84, v85;

    v1 = a2 - 1;
    v2 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), *(uint128_u *)a1);
    if (__builtin_expect(!!(v1 < 5), 0)) {
        switch ((uint64_t)v1) {
        case 0:
            v3 = v_fmul32x4(v_shuffle32x4(v2, v2, 2, 0, 4, 4), v_shuffle32x4(v2, v2, 1, 1, 6, 6)) ^ u128(0x80000000, 0x80000000);
            v4 = v_shuffle32x4(v2, v2, 0, 2, 5, 7);
            v5 = v_fmul32x4(v2, v2);
            goto L_b7;
        case 1:
            v6 = v_fmul32x4(v_shuffle32x4(v2, v2, 0, 1, 5, 5), v_shuffle32x4(v2, v2, 2, 2, 4, 4)) ^ u128(0x80000000, 0x80000000);
            v7 = v_shuffle32x4(v2, v2, 1, 0, 6, 7);
            v8 = v_fmul32x4(v2, v2);
            break;
        case 2:
            v3 = v_fmul32x4(v_shuffle32x4(v2, v2, 2, 0, 4, 4), v_shuffle32x4(v2, v2, 1, 1, 6, 6)) ^ u128(0x8000000000000000, 0x8000000000000000);
            v4 = v_shuffle32x4(v2, v2, 0, 2, 5, 7);
            v5 = v_fmul32x4(v2, v2);
            goto L_b7;
        case 3:
            v6 = v_fmul32x4(v_shuffle32x4(v2, v2, 0, 1, 5, 5), v_shuffle32x4(v2, v2, 2, 2, 4, 4)) ^ u128(0x8000000000000000, 0x8000000000000000);
            v7 = v_shuffle32x4(v2, v2, 1, 0, 6, 7);
            v8 = v_fmul32x4(v2, v2);
            break;
        case 4:
            v9 = v_fmul32x4(v2, v2);
            v10 = v_shuffle32x4(v2, v2, 3, 3, 7, 7);
            v11 = v_fmuladd32x4(v10, v_shuffle32x4(v2, v2, 2, 1, 4, 7), v_fmul32x4(v_shuffle32x4(v2, v2, 1, 2, 6, 6), v_shuffle32x4(v2, v2, 0, 0, 5, 5)) ^ u128(0x80000000, 0x80000000));
            v12 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v11, v11)));
            v13 = rsqrtps(v12);
            v14 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v11, v11, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v15 = v_shuffle32x4(0, v14, 4, 1, 2, 3);
            v16 = v_select32x4(v15, v10, v_shuffle32x4(v_fsub32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v9, v9, 2, 1, 4, 7)), v_shuffle32x4(v9, v9, 1, 1, 5, 5)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v12), 0, 5, 2, 3));
            v17 = v_select32x4(v15, v_shuffle32x4(v2, v2, 2, 2, 6, 6), v11);
            v18 = rcpps(v16);
            v19 = v16 ^ u128(0x8000000080000000, 0x8000000080000000);
            v20 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, v18, u128(0xbf800000bf800000, 0xbf800000bf800000))), v18, v18), v17);
            v21 = rcpps(v20);
            v22 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v20 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v23 = v_select32x4(v22, v_fmuladd32x4(v_fmuladd32x4(v20, v21, u128(0xbf800000bf800000, 0xbf800000bf800000)), v21, v_fneg32x4(v21)), v20);
            v24 = v_fmul32x4(v23, v23);
            v25 = v_fmul32x4(v24, v24);
            v26 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v25, v25), v23), v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v24, v23), v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v22 & ((v20 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v23)));
            v27 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v16, v19), v_select32x4(v_fcmp_olt32x4(0, v17), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v16, v19), v_fadd32x4(v26, v_select32x4(v_fcmp_olt32x4(v17, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v26)), v_select32x4(v14, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
            rax = (uint64_t)&g_14675a708;
            return __regs(  rax,   v_shuffle32x4(v27, v27, 2, 1, 4, 7));
        default:
            __unreachable();
        }
        v28 = v_shuffle32x4(v2, v2, 3, 3, 7, 7);
        v29 = v_fmuladd32x4(v28, v7, v6);
        v30 = (uint32_t)v8;
        v31 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v29, v29)));
        v32 = rsqrtps(v31);
        v33 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v29, v29, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v34 = v_shuffle32x4(0, v33, 4, 1, 2, 3);
        v35 = v_select32x4(v34, v28, v_shuffle32x4(v_fsub32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v8, v8, 1, 1, 6, 7)), v_shuffle32x4(v30, v30, 0, 0, 0, 0)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v31) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v31), 0, 5, 2, 3));
        v36 = v_select32x4(v34, v_shuffle32x4(v2, v2, 1, 1, 5, 5), v29);
        v37 = rcpps(v35);
        v38 = v35 ^ u128(0x8000000080000000, 0x8000000080000000);
        v39 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v35, v37, u128(0xbf800000bf800000, 0xbf800000bf800000))), v37, v37), v36);
        v40 = rcpps(v39);
        v41 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v39 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v42 = v_select32x4(v41, v_fmuladd32x4(v_fmuladd32x4(v39, v40, u128(0xbf800000bf800000, 0xbf800000bf800000)), v40, v_fneg32x4(v40)), v39);
        v43 = v_fmul32x4(v42, v42);
        v44 = v_fmul32x4(v43, v43);
        v45 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v44, v44), v42), v_fmuladd32x4(v43, v_fmuladd32x4(v43, v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v43, v42), v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v41 & ((v39 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v42)));
        v46 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v35, v38), v_select32x4(v_fcmp_olt32x4(0, v36), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v35, v38), v_fadd32x4(v45, v_select32x4(v_fcmp_olt32x4(v36, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v45)), v_select32x4(v33, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        rax = (uint64_t)&g_14675a708;
        v47 = v_shuffle32x4(v46, v46, 1, 0, 6, 7);
    } else {
        v48 = v_fmul32x4(v2, v2);
        v49 = v_shuffle32x4(v2, v2, 3, 3, 7, 7);
        v50 = v_fmuladd32x4(v2, v49, v_fmul32x4(v_shuffle32x4(v2, v2, 1, 0, 4, 4), v_shuffle32x4(v2, v2, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
        v51 = (uint32_t)v2;
        v52 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v50, v50)));
        v53 = rsqrtps(v52);
        v54 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v50, v50, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v55 = v_shuffle32x4(0, v54, 4, 1, 2, 3);
        v56 = v_select32x4(v55, v49, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v48, v_shuffle32x4(v48, v48, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v52) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53), v52), 0, 5, 2, 3));
        v57 = v_select32x4(v55, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v50);
        v58 = rcpps(v56);
        v59 = v56 ^ u128(0x8000000080000000, 0x8000000080000000);
        v60 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v56, v58, u128(0xbf800000bf800000, 0xbf800000bf800000))), v58, v58), v57);
        v61 = rcpps(v60);
        v62 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v60 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v63 = v_select32x4(v62, v_fmuladd32x4(v_fmuladd32x4(v60, v61, u128(0xbf800000bf800000, 0xbf800000bf800000)), v61, v_fneg32x4(v61)), v60);
        v64 = v_fmul32x4(v63, v63);
        v65 = v_fmul32x4(v64, v64);
        v66 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v65, v65), v63), v_fmuladd32x4(v64, v_fmuladd32x4(v64, v_fmuladd32x4(v64, v_fmuladd32x4(v64, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v64, v63), v_fmuladd32x4(v64, v_fmuladd32x4(v64, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v62 & ((v60 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v63)));
        v47 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v56, v59), v_select32x4(v_fcmp_olt32x4(0, v57), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v56, v59), v_fadd32x4(v66, v_select32x4(v_fcmp_olt32x4(v57, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v66)), v_select32x4(v54, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    }
    return __regs(  rax,   v47);
L_b7:
    v67 = v_shuffle32x4(v2, v2, 3, 3, 7, 7);
    v68 = (uint32_t)v2;
    v69 = v_fmuladd32x4(v67, v4, v3);
    v70 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v69, v69)));
    v71 = rsqrtps(v70);
    v72 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v69, v69, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v73 = v_shuffle32x4(0, v72, 4, 1, 2, 3);
    v74 = v_select32x4(v73, v67, v_shuffle32x4(v_fsub32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v5, v5, 0, 1, 5, 7)), v_shuffle32x4(v5, v5, 2, 2, 6, 6)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v70) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v71, v71), v70), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v71, v71), v70), 0, 5, 2, 3));
    v75 = v_select32x4(v73, v_shuffle32x4(v68, v68, 0, 0, 0, 0), v69);
    v76 = rcpps(v74);
    v77 = v74 ^ u128(0x8000000080000000, 0x8000000080000000);
    v78 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v74, v76, u128(0xbf800000bf800000, 0xbf800000bf800000))), v76, v76), v75);
    v79 = rcpps(v78);
    v80 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v78 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v81 = v_select32x4(v80, v_fmuladd32x4(v_fmuladd32x4(v78, v79, u128(0xbf800000bf800000, 0xbf800000bf800000)), v79, v_fneg32x4(v79)), v78);
    v82 = v_fmul32x4(v81, v81);
    v83 = v_fmul32x4(v82, v82);
    v84 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v83, v83), v81), v_fmuladd32x4(v82, v_fmuladd32x4(v82, v_fmuladd32x4(v82, v_fmuladd32x4(v82, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v82, v81), v_fmuladd32x4(v82, v_fmuladd32x4(v82, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v80 & ((v78 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v81)));
    v85 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v74, v77), v_select32x4(v_fcmp_olt32x4(0, v75), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v74, v77), v_fadd32x4(v84, v_select32x4(v_fcmp_olt32x4(v75, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v84)), v_select32x4(v72, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    rax = (uint64_t)&g_14675a708;
    return __regs(  rax,   v_shuffle32x4(v85, v85, 0, 2, 5, 7));
}
