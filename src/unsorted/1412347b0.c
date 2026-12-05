#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412347b0.h"
#include "unsorted/1400fac80.h"
#include "unsorted/140b6fda0.h"

void sub_1412347b0(struct s_1412347b0_0 *a1, void *a2, void *a3, void *a4)
{
    float v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36;

    v1 = a1->f0x1c_f32;
    v2 = *(uint128_t *)a4;
    v3 = *(uint128_t *)a3;
    if (v1 != 1.0f) {
        if (v1 != 0.0f && (a1->f0x10_8 != 0 || a1->f0x11_8 == 1)) {
            v1 = as_f32((uint32_t)sub_1400fac80(a1, v1));
        }
    }
    v4 = v_fmul32x4(v3, v2);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)), 0), v2 ^ u128(0x8000000080000000, 0x8000000080000000), v2);
    v7 = v_fmul32x4(v6, v3);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rcpps(v9);
    v11 = v9 ^ u128(0x8000000080000000, 0x8000000080000000);
    v12 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v9), v9, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v13 = rsqrtps(v12);
    v14 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v12) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v12);
    v15 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))), v10, v10), v14);
    v16 = rcpps(v15);
    v17 = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
    v18 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v19 = v_select32x4(v18, v_fmuladd32x4(v_fmuladd32x4(v15, v16, u128(0xbf800000bf800000, 0xbf800000bf800000)), v16, v_fneg32x4(v16)), v15);
    v20 = v_fmul32x4(v19, v19);
    v21 = v_fmul32x4(v20, v20);
    v22 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v19), v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v20, v19), v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v18 & ((v15 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v19)));
    v23 = (uint128_t)as_u32(1.0f - v1);
    v24 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v11, v9), v_select32x4(v_fcmp_olt32x4(v17, v14), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v9, v11), v_fadd32x4(v22, v_select32x4(v_fcmp_olt32x4(v14, v17), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v22)), v_shuffle32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0), 0, 4, 1, 5));
    v25 = v_fround_rne32x4(v_fmul32x4(v24, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
    v26 = v_fmuladd32x4(v25, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v24);
    v27 = v_fmul32x4(v26, v26);
    v28 = v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v29 = rcpps(v14);
    v30 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v25) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v28, v26), v_fmuladd32x4(v_fneg32x4(v26), v28, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v14, v29, u128(0xbf800000bf800000, 0xbf800000bf800000))), v29, v29));
    v31 = (uint32_t)v30;
    v32 = v_fmuladd32x4(v6, v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v3));
    v33 = v_fmul32x4(v32, v32);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = rsqrtps(v35);
    *(uint128_t *)a2 = v_select32x4(v_fcmp_oeq32x4(v17, v14), v3, v_fmul32x4(v32, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36)));
    return;
}
