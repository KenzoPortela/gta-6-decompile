#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144947840.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ce410.h"
#include "americas/src/sub_story/game/renderer/renderer_144947780.h"

void *class_1466a2230::vf1(void *a2)
{
    void *v1;
    float v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37;
    uint128_t local_b8;

    v1 = (void *)this->f0x30_64;
    if (v1 != NULL) {
        v2 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1));
    } else {
        v2 = this->f0x38_f32;
    }
    v3 = *(uint128_t *)(((char *)((void *)this)) + 16);
    v4 = *(uint128_t *)(((char *)((void *)this)) + 32);
    v5 = v_fmul32x4(v3, v4);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)), 0), v4 ^ u128(0x8000000080000000, 0x8000000080000000), v4);
    v8 = v_fmul32x4(v7, v3);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rcpps(v10);
    v12 = v10 ^ u128(0x8000000080000000, 0x8000000080000000);
    v13 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v10), v10, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v14 = rsqrtps(v13);
    v15 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v13) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v13);
    v16 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v10, v11, u128(0xbf800000bf800000, 0xbf800000bf800000))), v11, v11), v15);
    v17 = rcpps(v16);
    v18 = v15 ^ u128(0x8000000080000000, 0x8000000080000000);
    v19 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v20 = v_select32x4(v19, v_fmuladd32x4(v_fmuladd32x4(v16, v17, u128(0xbf800000bf800000, 0xbf800000bf800000)), v17, v_fneg32x4(v17)), v16);
    v21 = v_fmul32x4(v20, v20);
    v22 = v_fmul32x4(v21, v21);
    v23 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v22, v22), v20), v_fmuladd32x4(v21, v_fmuladd32x4(v21, v_fmuladd32x4(v21, v_fmuladd32x4(v21, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v21, v20), v_fmuladd32x4(v21, v_fmuladd32x4(v21, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v19 & ((v16 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v20)));
    v24 = (uint128_t)as_u32(1.0f - v2);
    v25 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v12, v10), v_select32x4(v_fcmp_olt32x4(v18, v15), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v10, v12), v_fadd32x4(v23, v_select32x4(v_fcmp_olt32x4(v15, v18), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v23)), v_shuffle32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0), 0, 4, 1, 5));
    v26 = v_fround_rne32x4(v_fmul32x4(v25, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
    v27 = v_fmuladd32x4(v26, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v25);
    v28 = v_fmul32x4(v27, v27);
    v29 = v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v30 = rcpps(v15);
    v31 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v26) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v29, v27), v_fmuladd32x4(v_fneg32x4(v27), v29, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v15, v30, u128(0xbf800000bf800000, 0xbf800000bf800000))), v30, v30));
    v32 = (uint32_t)v31;
    v33 = v_fmuladd32x4(v7, v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v3));
    v34 = v_fmul32x4(v33, v33);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = rsqrtps(v36);
    local_b8 = v_select32x4(v_fcmp_oeq32x4(v18, v15), v3, v_fmul32x4(v33, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37)));
    sub_1415d0f00(a2, &local_b8);
    return a2;
}
