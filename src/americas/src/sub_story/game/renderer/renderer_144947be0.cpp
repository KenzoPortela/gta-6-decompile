#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144947be0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ce410.h"
#include "americas/src/sub_story/game/renderer/renderer_144947780.h"

void class_1466a2230::vf2(void *a2)
{
    float v1;
    uint128_t v2, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39;
    void *v3, *v4;
    uint128_t local_d8;
    uint128_t local_c8;

    local_d8 = *(uint128_t *)a2;
    sub_1415d0f00(&local_c8, &local_d8);
    v1 = this->f0x38_f32;
    v2 = local_c8;
    if (v1 >= 0.0f) {
        v3 = (void *)this->f0x30_64;
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            v1 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, &local_d8));
        }
        v4 = ((char *)((void *)this)) + 16;
        v5 = *(uint128_t *)v4;
        v6 = *(uint128_t *)(((char *)((void *)this)) + 32);
        v7 = v_fmul32x4(v5, v6);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)), 0), v6 ^ u128(0x8000000080000000, 0x8000000080000000), v6);
        v10 = v_fmul32x4(v9, v5);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = rcpps(v12);
        v14 = v12 ^ u128(0x8000000080000000, 0x8000000080000000);
        v15 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v12), v12, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v16 = rsqrtps(v15);
        v17 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v15) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v15);
        v18 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v12, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))), v13, v13), v17);
        v19 = rcpps(v18);
        v20 = v17 ^ u128(0x8000000080000000, 0x8000000080000000);
        v21 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v18 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v22 = v_select32x4(v21, v_fmuladd32x4(v_fmuladd32x4(v18, v19, u128(0xbf800000bf800000, 0xbf800000bf800000)), v19, v_fneg32x4(v19)), v18);
        v23 = v_fmul32x4(v22, v22);
        v24 = v_fmul32x4(v23, v23);
        v25 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v24, v24), v22), v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v23, v22), v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v21 & ((v18 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v22)));
        v26 = (uint128_t)as_u32(1.0f - v1);
        v27 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v12, v14), v_select32x4(v_fcmp_olt32x4(v20, v17), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v12, v14), v_fadd32x4(v25, v_select32x4(v_fcmp_olt32x4(v17, v20), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v25)), v_shuffle32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0), 0, 4, 1, 5));
        v28 = v_fround_rne32x4(v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v27));
        v29 = v_fmuladd32x4(v28, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v27);
        v30 = v_fmul32x4(v29, v29);
        v31 = v_fmuladd32x4(v30, v_fmuladd32x4(v30, v_fmuladd32x4(v30, v_fmuladd32x4(v30, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v32 = rcpps(v17);
        v33 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v28) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v31, v29), v_fmuladd32x4(v_fneg32x4(v29), v31, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v17, v32, u128(0xbf800000bf800000, 0xbf800000bf800000))), v32, v32));
        v34 = (uint32_t)v33;
        v35 = v_fmuladd32x4(v9, v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v5));
        v36 = v_fmul32x4(v35, v35);
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = rsqrtps(v38);
        *(uint128_t *)v4 = v_select32x4(v_fcmp_oeq32x4(v20, v17), v5, v_fmul32x4(v35, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39)));
    } else {
        *(uint128_t *)(((char *)((void *)this)) + 16) = v2;
    }
    *(uint128_t *)(((char *)((void *)this)) + 32) = v2;
    this->f0x38_32 = 0;
    return;
}
