#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1452ad420.h"
#include "americas/src/sub_story/game/audio/audio_14003f3e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/audio/audio_140974f90.h"
#include "americas/src/sub_story/game/system/system_143ee9d10.h"
#include "americas/src/sub_story/game/peds/peds_144e72e10.h"

uint64_t sub_1452ad420(void *a1)
{
    struct s_1452ad420_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint128_t v6;
    int32_t v7;
    uint64_t local_40;
    uint8_t local_38[48];

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_40 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 0)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_40 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_40 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_40;
            v1 = *(ptr_u *)a1;
        }
    }
    v6 = *(uint128_u *)((void *)v1 + 48);
    v7 = v1->f0x40_32;
    *(v256_u *)local_38 = *(v256_u *)((void *)v1 + 16);
    *(uint128_t *)&local_38[32] = v6;
    return sub_1452ad4d0(v3 + 8, v1->f0x8_32, local_38, v7);
}

uint64_t sub_1452ad4d0(struct s_1452ad4d0_0 *a1, uint32_t a2, void *a3, float a4)
{
    struct s_1452ad4d0_32 *v1;
    void *v2;
    bool v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58;
    uint64_t v48;
    uint32_t local_dc;
    uint8_t local_d8[48];

    v1 = (struct s_1452ad4d0_32 *)sub_14003f3e0(a1->f0x28_64, a2, &local_dc);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return (uint64_t)v1;
    }
    v2 = (void *)a1 + 32;
    v3 = f32_unordered(a4, 1.0f);
    if (__builtin_expect(!!(f32_lessgreater(a4, 1.0f) || v3), 0)) {
        v5 = v1->f0xc_32;
        v4 = *(uint128_t *)a3;
        v7 = v1->f0x4_32;
        v6 = v1->f0x0_32;
        v8 = v1->f0x8_32;
        v9 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
        v10 = v_shuffle32x4(v9, v4, 0, 5, 2, 7);
        v11 = v_shuffle32x4(v9, v4, 4, 1, 2, 7);
        v12 = *(uint128_t *)v1;
        v13 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_shuffle32x4(v11, v11, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_shuffle64x2(v4, v9, 1, 2), v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_shuffle32x4(v10, v10, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v4))));
        v14 = v_fmul32x4(v13, v12);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = rcpps(v16);
        v18 = v16 ^ u128(0x8000000080000000, 0x8000000080000000);
        v19 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v16), v16, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v20 = rsqrtps(v19);
        v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v19) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v19);
        v22 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))), v17, v17), v21);
        v23 = rcpps(v22);
        v24 = v21 ^ u128(0x8000000080000000, 0x8000000080000000);
        v25 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v22 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v26 = v_select32x4(v25, v_fmuladd32x4(v_fmuladd32x4(v22, v23, u128(0xbf800000bf800000, 0xbf800000bf800000)), v23, v_fneg32x4(v23)), v22);
        v27 = v_fmul32x4(v26, v26);
        v28 = v_fmul32x4(v27, v27);
        v29 = (uint128_t)as_u32(a4);
        v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
        v31 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v28, v28), v26), v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v27, v26), v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v25 & ((v22 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v26)));
        v32 = (uint128_t)as_u32(1.0f - a4);
        v33 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v16, v18), v_select32x4(v_fcmp_olt32x4(v24, v21), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v16, v18), v_fadd32x4(v31, v_select32x4(v_fcmp_olt32x4(v21, v24), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v31)), v_shuffle32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v30, 0, 4, 1, 5));
        v34 = v_fround_rne32x4(v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v33));
        v35 = v_fmuladd32x4(v34, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v33);
        v36 = v_fmul32x4(v35, v35);
        v37 = v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v38 = rcpps(v21);
        v39 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v34) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v37, v35), v_fmuladd32x4(v_fneg32x4(v35), v37, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v21, v38, u128(0xbf800000bf800000, 0xbf800000bf800000))), v38, v38));
        v40 = (uint32_t)v39;
        v41 = v_fmuladd32x4(v13, v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v12));
        v42 = v_fmul32x4(v41, v41);
        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        v45 = rsqrtps(v44);
        v46 = v_fmuladd32x4(v30, *(uint128_t *)((void *)v1 + 16), *(uint128_u *)(a3 + 16));
        v47 = v_fmuladd32x4(v30, *(uint128_t *)((void *)v1 + 32), *(uint128_u *)(a3 + 32));
        *(uint128_t *)local_d8 = v_select32x4(v_fcmp_oeq32x4(v21, v24), v12, v_fmul32x4(v41, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45)));
        *(uint128_t *)&local_d8[16] = v46;
        *(uint128_t *)&local_d8[32] = v47;
        v48 = (uint64_t)local_d8;
    } else {
        v49 = *(uint128_t *)a3;
        v50 = v1->f0xc_32;
        v51 = v1->f0x0_32;
        v53 = v1->f0x8_32;
        v52 = v1->f0x4_32;
        v54 = v_fadd32x4(*(uint128_t *)((void *)v1 + 32), *(uint128_u *)(a3 + 32));
        v55 = v_fadd32x4(*(uint128_t *)((void *)v1 + 16), *(uint128_u *)(a3 + 16));
        v56 = v49 ^ u128(0x8000000080000000, 0x8000000080000000);
        v57 = v_shuffle32x4(v56, v49, 0, 5, 2, 7);
        v58 = v_shuffle32x4(v56, v49, 4, 1, 2, 7);
        *(uint128_t *)local_d8 = v_fmuladd32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_shuffle32x4(v58, v58, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_shuffle64x2(v49, v56, 1, 2), v_fmuladd32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_shuffle32x4(v57, v57, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v49))));
        *(uint128_t *)&local_d8[16] = v55;
        *(uint128_t *)&local_d8[32] = v54;
        v48 = (uint64_t)local_d8;
    }
    v1 = (struct s_1452ad4d0_32 *)sub_144e730b0(v2, local_dc, v48);
    return (uint64_t)v1;
}
