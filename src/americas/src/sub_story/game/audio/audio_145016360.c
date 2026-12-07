#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145016360.h"
#include "americas/src/sub_story/game/audio/audio_14003f3e0.h"
#include "americas/src/sub_story/game/audio/audio_140046030.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/audio/audio_1411c4db0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450169c0.h"

uint64_t sub_145016360(void *a1)
{
    struct s_145016360_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint32_t v6, v7;
    uint64_t local_20;
    uint128_t local_18;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_20 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 0)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = local_20;
        }
    }
    v6 = v1->f0x20_32;
    v7 = v1->f0x8_32;
    local_18 = *(uint128_u *)((void *)v1 + 16);
    return sub_145016400(v3 + 8, v7, &local_18, v6);
}

uint64_t sub_145016400(struct s_1450165d0_0 *a1, uint32_t a2, void *a3, uint128_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint128_t local_68;

    v1 = *(uint128_t *)a3;
    v2 = v_fmul32x4(v1, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v3 = (v2 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v4 = v_ftosi_rtz32x4(v_fadd32x4(v2, v3));
    v5 = v_sitof32x4(v4);
    v6 = v_fmuladd32x4(v5, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v5, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v1, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v7 = v_fmul32x4(v6, v6);
    v8 = v_fmuladd32x4(v_fmul32x4(v7, v6), v_fmuladd32x4(v7, v_fmuladd32x4(v7, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v6);
    v9 = v4 & u128(0x100000001, 0x100000001);
    v10 = v_fmuladd32x4(v7, v_fmuladd32x4(v7, v_fmuladd32x4(v7, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v11 = v_select32x4(v_eq32x4(v9, 0), v8, v10);
    v12 = v_select32x4(v_sub32x4(0, v9), v8, v10);
    v13 = v_select32x4(v_eq32x4(v_sub32x4(v4, v_eq32x4(v3, v3)) & u128(0x200000002, 0x200000002), 0), v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000));
    v14 = v_select32x4(v_eq32x4(v4 & u128(0x200000002, 0x200000002), 0), v11, v11 ^ u128(0x8000000080000000, 0x8000000080000000));
    v15 = (uint32_t)v13;
    v16 = (uint32_t)v14;
    v17 = v_shuffle32x4(v14, v13, 2, 2, 6, 6);
    v18 = v_shuffle32x4(v13, v14, 2, 2, 6, 6);
    local_68 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v14, v13, 1, 1, 5, 5), v_shuffle32x4(v15, v15, 0, 0, 0, 0)), v_shuffle32x4(v17, v17, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_shuffle32x4(v13, v14, 1, 1, 5, 5)), v_shuffle32x4(v18, v18, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
    return sub_1450165d0(a1, a2, &local_68, a4);
}

uint64_t sub_1450165d0(struct s_1450165d0_0 *a1, uint32_t a2, void *a3, float a4)
{
    struct s_1450165d0_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43;
    bool v7;
    uint64_t v44;
    uint32_t local_cc;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = (struct s_1450165d0_32 *)sub_14003f3e0(a1->f0x28_64, a2, &local_cc);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = *(uint128_t *)a3;
    v3 = v1->f0xc_32;
    v4 = v1->f0x0_32;
    v5 = v1->f0x4_32;
    v6 = v1->f0x8_32;
    v7 = f32_unordered(a4, 1.0f);
    v8 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
    v9 = v_shuffle32x4(v8, v2, 0, 5, 2, 7);
    v10 = v_shuffle32x4(v8, v2, 4, 1, 2, 7);
    v11 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_shuffle32x4(v10, v10, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_shuffle64x2(v2, v8, 1, 2), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_shuffle32x4(v9, v9, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v2))));
    if (__builtin_expect(!!(f32_lessgreater(a4, 1.0f) || v7), 0)) {
        v12 = *(uint128_t *)v1;
        v13 = v_fmul32x4(v11, v12);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = rcpps(v15);
        v17 = v15 ^ u128(0x8000000080000000, 0x8000000080000000);
        v18 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v15), v15, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v19 = rsqrtps(v18);
        v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v18) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v18);
        v21 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v15, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), v16, v16), v20);
        v22 = rcpps(v21);
        v23 = v20 ^ u128(0x8000000080000000, 0x8000000080000000);
        v24 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v21 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v25 = v_select32x4(v24, v_fmuladd32x4(v_fmuladd32x4(v21, v22, u128(0xbf800000bf800000, 0xbf800000bf800000)), v22, v_fneg32x4(v22)), v21);
        v26 = v_fmul32x4(v25, v25);
        v27 = v_fmul32x4(v26, v26);
        v28 = (uint128_t)as_u32(a4);
        v29 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v27, v27), v25), v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v26, v25), v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v24 & ((v21 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v25)));
        v30 = (uint128_t)as_u32(1.0f - a4);
        v31 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v15, v17), v_select32x4(v_fcmp_olt32x4(v23, v20), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v15, v17), v_fadd32x4(v29, v_select32x4(v_fcmp_olt32x4(v20, v23), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v29)), v_shuffle32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_shuffle32x4(v28, v28, 0, 0, 0, 0), 0, 4, 1, 5));
        v32 = v_fround_rne32x4(v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v31));
        v33 = v_fmuladd32x4(v32, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v31);
        v34 = v_fmul32x4(v33, v33);
        v35 = v_fmuladd32x4(v34, v_fmuladd32x4(v34, v_fmuladd32x4(v34, v_fmuladd32x4(v34, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v36 = rcpps(v20);
        v37 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v32) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v35, v33), v_fmuladd32x4(v_fneg32x4(v33), v35, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v20, v36, u128(0xbf800000bf800000, 0xbf800000bf800000))), v36, v36));
        v38 = (uint32_t)v37;
        v39 = v_fmuladd32x4(v11, v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v12));
        v40 = v_fmul32x4(v39, v39);
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        v43 = rsqrtps(v42);
        local_c8 = v_select32x4(v_fcmp_oeq32x4(v20, v23), v12, v_fmul32x4(v39, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43)));
        v44 = (uint64_t)&local_c8;
    } else {
        local_b8 = v11;
        v44 = (uint64_t)&local_b8;
    }
    v1 = (struct s_1450165d0_32 *)sub_1450169c0(a1->f0x20_64, a1->f0x38_64, local_cc, v44);
    return (uint64_t)v1;
}
