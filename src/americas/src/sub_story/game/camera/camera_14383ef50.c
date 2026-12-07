#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14383ef50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14195eee0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"

void sub_14383ef50(void *a1, struct s_14383ef50_1 *a2, struct s_14158e020_1 *a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v3;
    uint32_t v2;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47;
    float v27;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = (void *)a5;
    local_c8 = 0;
    local_d8 = u128(0x3f80000000000000, 0x0);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1)) & 7) != 0) {
        local_e8 = *(uint128_t *)v1;
    } else {
        sub_1406e5a30(sub_144e63d10(a2->f0x9c_32) + 1600, &local_e8);
    }
    v2 = (uint8_t)sub_14158e020(a2->f0x9c_32, a3) != 0 ? (uint32_t)2 : 9;
    v3 = (void *)sub_14195eee0(a3, &local_e8, a4, v2, &local_c8, &local_d8, 1);
    v4 = v_fsub32x4(local_e8, local_c8);
    if ((uint8_t)sub_14383f480(a2->f0x9c_32, v3) != 0) {
        v5 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), local_d8);
        v6 = v_fmul32x4(v5, v5);
        v7 = v_shuffle32x4(v5, v5, 3, 3, 7, 7);
        v8 = v_fmuladd32x4(v5, v7, v_fmul32x4(v_shuffle32x4(v5, v5, 1, 0, 4, 4), v_shuffle32x4(v5, v5, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
        v9 = (uint32_t)v5;
        v10 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v8, v8)));
        v11 = rsqrtps(v10);
        v12 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v8, v8, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v13 = v_shuffle32x4(0, v12, 4, 1, 2, 3);
        v14 = v_select32x4(v13, v7, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v6, v_shuffle32x4(v6, v6, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v10), 0, 5, 2, 3));
        v15 = v_select32x4(v13, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v8);
        v16 = rcpps(v14);
        v17 = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
        v18 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v14, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), v16, v16), v15);
        v19 = rcpps(v18);
        v20 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v18 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v21 = v_select32x4(v20, v_fmuladd32x4(v_fmuladd32x4(v18, v19, u128(0xbf800000bf800000, 0xbf800000bf800000)), v19, v_fneg32x4(v19)), v18);
        v22 = v_fmul32x4(v21, v21);
        v23 = v_fmul32x4(v22, v22);
        v24 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v23, v23), v21), v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v22, v21), v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v18 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v20, v21)));
        v25 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v14, v17), v_select32x4(v_fcmp_olt32x4(0, v15), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v14, v17), v_fadd32x4(v24, v_select32x4(v_fcmp_olt32x4(v15, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v24)), ~v12 & u128(0x3f8000003f800000, 0x3f8000003f800000));
        v26 = v_shuffle64x2(v25, v25, 1, 2);
        v27 = as_f32((uint32_t)v_select32x4(insert128(v26, (uint32_t)-(int32_t)(as_f32((uint32_t)v26) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v26) + 3.1415927f), v26, insert128(v26, as_u32(as_f32((uint32_t)v26) + 6.2831855f), 0, 32)), insert128(v26, as_u32(as_f32((uint32_t)v26) + -6.2831855f), 0, 32)));
        v28 = (uint128_t)as_u32(v27 * 0.63661975f);
        v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
        v30 = (v29 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v31 = v_ftosi_rtz32x4(v_fadd32x4(v29, v30));
        v32 = v_sitof32x4(v31);
        v33 = v_fmuladd32x4(v32, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v32, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v27), (uint128_t)as_u32(v27), 0, 0, 0, 0)));
        v34 = v_fmul32x4(v33, v33);
        v35 = v_fmuladd32x4(v34, v_fmuladd32x4(v34, v_fmuladd32x4(v34, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v36 = v31 & u128(0x100000001, 0x100000001);
        v37 = v_fmuladd32x4(v_fmul32x4(v34, v33), v_fmuladd32x4(v34, v_fmuladd32x4(v34, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v33);
        v38 = v_select32x4(v_eq32x4(v36, 0), v37, v35);
        v39 = v_select32x4(v_sub32x4(0, v36), v37, v35);
        v40 = v_select32x4(v_eq32x4(v_sub32x4(v31, v_eq32x4(v30, v30)) & u128(0x200000002, 0x200000002), 0), v39, v39 ^ u128(0x8000000080000000, 0x8000000080000000));
        v41 = v_fmul32x4(v_select32x4(v_eq32x4(v31 & u128(0x200000002, 0x200000002), 0), v38, v38 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
        v42 = v_fmul32x4(v_shuffle32x4(v40, v40, 1, 0, 7, 7), 0x3f800000);
        v43 = v_fadd32x4(v41, v42);
        v4 = v_shuffle32x4(v_shuffle32x4(v43, v43, 0, 0, 6, 5), v_fsub32x4(v42, v41), 5, 1, -1, 3);
    }
    v44 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v47 = rsqrtps(v46);
    *(uint128_t *)a1 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v4);
    return;
}

int8_t sub_14383f480(uint32_t a1, void *a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_144da28f0(a1);
    v2 = 1;
    if ((uint8_t)v1 != 0) {
        if (a2 == NULL || (*(uint8_t *)(*(uint64_u *)a2 + 52) & 1) == 0) {
            v2 = 0;
        }
    }
    return v2;
}
