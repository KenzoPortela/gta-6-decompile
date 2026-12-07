#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1418af710.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/network/network_141497570.h"
#include "americas/src/sub_story/game/physics/physics_145153cb0.h"

void sub_1418af710(struct s_145153cc0_0 *a1, struct s_1418af710_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_1418af760_0 *v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (struct s_1418af760_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_145153cb0(a1, a3, a5, &local_28) != 0) {
            local_18 = local_28;
            sub_1418af760(v1, &local_18);
        }
    }
    return;
}

void sub_1418af760(struct s_1418af760_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23;
    uint128_t local_88;
    uint8_t local_78[64];

    if ((int8_t)a1->f0xc33_8 < 0) {
        return;
    }
    if ((a1->f0xc32_8 & 2) != 0) {
        v1 = *(uint128_t *)((void *)a1 + 2256);
        if ((v_fcmp_une32x4(v1, u128(0x3f80000000000000, 0x0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            sub_1418af920(a1, &local_88);
            v2 = *(uint128_t *)a2;
            v3 = (uint32_t)v1;
            v4 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
            v5 = v_shuffle32x4(v4, v2, 0, 5, 2, 7);
            v6 = v_shuffle32x4(v4, v2, 4, 1, 2, 7);
            v7 = local_88;
            v8 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v1, v1, 2, 2, 6, 6)), v_shuffle32x4(v6, v6, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v1, v1, 1, 1, 5, 5), v_shuffle64x2(v2, v4, 1, 2), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_shuffle32x4(v5, v5, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v2, v_shuffle32x4(v1, v1, 3, 3, 7, 7)))))));
            v9 = v7 ^ u128(0x8000000080000000, 0x8000000080000000);
            v10 = v_shuffle32x4(v9, v7, 0, 5, 2, 7);
            v11 = (uint32_t)v8;
            v12 = v_shuffle32x4(v9, v7, 4, 1, 2, 7);
            v13 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 2, 2, 6, 6), v_shuffle32x4(v12, v12, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_shuffle64x2(v7, v9, 1, 2), v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_shuffle32x4(v10, v10, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v8, v8, 3, 3, 7, 7), v7))));
            v14 = v_shuffle32x4(v13 ^ u128(0x8000000080000000, 0x8000000080000000), v13, 0, 1, 2, 7);
            v15 = v_shuffle32x4(v13, v13, 3, 3, 7, 7);
            v16 = v_fadd32x4(v14, v14);
            v17 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
            v18 = v_shuffle32x4(v14, v14, 2, 0, 5, 7);
            v19 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
            v20 = v_shuffle32x4(v16, v16, 2, 0, 5, 7);
            v21 = v_fmuladd32x4(v18, v16, v_fmul32x4(v19, v15));
            v22 = v_fmuladd32x4(v_fneg32x4(v15), v20, v_fmul32x4(v17, v16));
            v23 = v_fmuladd32x4(v_fneg32x4(v20), v18, v_fneg32x4(v_fmuladd32x4(v17, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            *(uint128_t *)local_78 = v_shuffle32x4(v22, v_shuffle32x4(v23, v21, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)&local_78[16] = v_shuffle32x4(v21, v_shuffle32x4(v22, v23, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)&local_78[32] = v_shuffle32x4(v23, v_shuffle32x4(v21, v22, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)&local_78[48] = 0;
            sub_1418afc40(a1, local_78);
        }
    }
    *(uint128_t *)((void *)a1 + 2256) = *(uint128_t *)a2;
    return;
}

void sub_1418af920(struct s_1418af920_0 *a1, void *a2)
{
    struct s_1418af920_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57;

    v1 = (struct s_1418af920_32 *)a1->f0xb70_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = *(uint128_t *)&v1->f0x40_32;
        v3 = *(uint128_t *)((void *)v1 + 80);
        v4 = *(uint128_t *)((void *)v1 + 96);
        v5 = v1->f0x68_32;
        v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        v7 = v_shuffle32x4(v4, v_shuffle32x4(v2, v3, 0, 5, 2, 3), 4, 5, 2, 3);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 6), v_shuffle32x4(v7, v7, 1, 2, 4, 5));
        v9 = v_fadd32x4(v8, v_shuffle32x4(v7, v7, 0, 1, 6, 4));
        v10 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v7, v8), v9, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v11 = rsqrtps(v10);
        v12 = v_shuffle32x4(v_shuffle32x4(v3, v4, 4, 5, 2, 3), v2, 2, 0, 5, 4);
        v13 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v4, 0, 5, 2, 3);
        v14 = v_shuffle32x4(v13, v13, 1, 2, 4, 4);
        v15 = v_fadd32x4(v12, v14);
        v16 = v_fsub32x4(v12, v14);
        v17 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v18 = v_shuffle32x4(v15, v16, 4, 1, 2, 3);
        v19 = v_shuffle32x4(v15, v16, 0, 5, 2, 3);
        v20 = (uint32_t)v17;
        v21 = v1->f0x40_32;
        v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
        v23 = v1->f0x54_32;
        v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
        v25 = *(uint128_t *)((void *)a1 + 2704);
        v26 = *(uint128_t *)((void *)a1 + 2688);
        v27 = (uint32_t)v_fcmp_olt32x4(0, v9);
        v28 = v_select32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v17, v17, 3, 3, 7, 7), v_shuffle32x4(v16, v10, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v22, v6) & v_fcmp_olt32x4(v24, v6), v_fmul32x4(v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v15, v16, 1, 0, 6, 6), v10, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v22, v24), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v19, v19, 1, 2), v10, 0, 5, 2, 3), v_shuffle32x4(v17, v17, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v18, v18, 0, 2, 5, 4), v10, 4, 1, 2, 3)))));
        v29 = *(uint128_t *)&a1->f0xa70_32;
        v30 = v_shuffle32x4(v25, v_shuffle32x4(v29, v26, 0, 5, 2, 3), 4, 5, 2, 3);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 2, 0, 5, 6), v_shuffle32x4(v30, v30, 1, 2, 4, 5));
        v32 = v_fadd32x4(v31, v_shuffle32x4(v30, v30, 0, 1, 6, 4));
        v33 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v30, v31), v32, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v34 = (uint32_t)v_fcmp_olt32x4(0, v32);
        v35 = rsqrtps(v33);
        v36 = v_shuffle32x4(v_shuffle32x4(v26, v25, 4, 5, 2, 3), v29, 2, 0, 5, 4);
        v37 = v_shuffle32x4(v_shuffle32x4(v29, v26, 4, 5, 2, 3), v25, 0, 5, 2, 3);
        v38 = v_shuffle32x4(v37, v37, 1, 2, 4, 4);
        v39 = v_fadd32x4(v36, v38);
        v40 = v_fsub32x4(v36, v38);
        v41 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v42 = a1->f0xa98_32;
        v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
        v44 = v_shuffle32x4(v39, v40, 4, 1, 2, 3);
        v45 = v_shuffle32x4(v39, v40, 0, 5, 2, 3);
        v46 = (uint32_t)v41;
        v47 = a1->f0xa70_32;
        v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
        v49 = a1->f0xa84_32;
        v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
        v51 = v_select32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v41, v41, 3, 3, 7, 7), v_shuffle32x4(v40, v33, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v48, v43) & v_fcmp_olt32x4(v50, v43), v_fmul32x4(v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v39, v40, 1, 0, 6, 6), v33, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v48, v50), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v45, v45, 1, 2), v33, 0, 5, 2, 3), v_shuffle32x4(v41, v41, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v44, v44, 0, 2, 5, 4), v33, 4, 1, 2, 3)))));
        v52 = (uint32_t)v51;
        v53 = v28 ^ u128(0x8000000080000000, 0x8000000080000000);
        v54 = v_shuffle32x4(v53, v28, 0, 5, 2, 7);
        v55 = v_shuffle32x4(v53, v28, 4, 1, 2, 7);
        v56 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v51, v51, 2, 2, 6, 6)), v_shuffle32x4(v55, v55, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v51, v51, 1, 1, 5, 5), v_shuffle64x2(v28, v53, 1, 2), v_fmuladd32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_shuffle32x4(v54, v54, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v51, v51, 3, 3, 7, 7), v28))))));
        v57 = v_shuffle32x4(v56 ^ u128(0x8000000080000000, 0x8000000080000000), v56, 0, 1, 2, 7);
    } else {
        v57 = u128(0x3f80000000000000, 0x0);
    }
    *(uint128_t *)a2 = v57;
    return;
}

void sub_1418afc40(struct s_1418afc40_0 *a1, struct s_1418afc40_1 *a2)
{
    uint128_t v1, v3, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60;
    void *v2, *v4, *v8;

    v1 = *(uint128_t *)a2;
    v2 = (void *)a2 + 16;
    v3 = *(uint128_t *)v2;
    v4 = (void *)a2 + 32;
    v6 = a2->f0x28_32;
    v5 = *(uint128_t *)v4;
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = (void *)a2 + 48;
    v9 = *(uint128_t *)v8;
    v10 = v_shuffle32x4(v5, v_shuffle32x4(v1, v3, 0, 5, 2, 3), 4, 5, 2, 3);
    v11 = v_shuffle32x4(v_shuffle32x4(v1, v3, 4, 5, 2, 3), v5, 0, 5, 2, 3);
    v12 = v_shuffle32x4(v11, v11, 1, 2, 4, 4);
    v13 = v_fadd32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 6), v_shuffle32x4(v10, v10, 1, 2, 4, 5));
    v14 = v_fadd32x4(v13, v_shuffle32x4(v10, v10, 0, 1, 6, 4));
    v15 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v10, v13), v14, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v16 = rsqrtps(v15);
    v17 = v_shuffle32x4(v_shuffle32x4(v3, v5, 4, 5, 2, 3), v1, 2, 0, 5, 4);
    v18 = v_fadd32x4(v12, v17);
    v19 = v_fsub32x4(v17, v12);
    v20 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16));
    v21 = v_shuffle32x4(v18, v19, 4, 1, 2, 3);
    v22 = v_shuffle32x4(v18, v19, 0, 5, 2, 3);
    v23 = (uint32_t)v20;
    v24 = a2->f0x0_32;
    v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    v26 = a2->f0x14_32;
    v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
    v28 = (uint32_t)v_fcmp_olt32x4(0, v14);
    v29 = v_select32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v20, v20, 3, 3, 7, 7), v_shuffle32x4(v19, v15, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v27, v7) & v_fcmp_olt32x4(v25, v7), v_fmul32x4(v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v18, v19, 1, 0, 6, 6), v15, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v25, v27), v_fmul32x4(v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v22, v22, 1, 2), v15, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v21, v21, 0, 2, 5, 4), v15, 4, 1, 2, 3), v_shuffle32x4(v23, v23, 0, 0, 0, 0)))));
    v30 = v_fcmp_ole32x4(v_fadd32x4(v29, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), u128(0x3f80000000000000, 0x0));
    if ((~(v30 & v_fcmp_ole32x4(u128(0x3f80000000000000, 0x0), v_fadd32x4(v29, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)))) & v_eq32x4(v30, v30)) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v9, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v9, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)))) & 7) == 0) {
            return;
        }
    }
    v31 = a1->f0x5c0_32;
    v32 = a1->f0x5c4_32;
    v33 = a1->f0x5c8_32;
    *(uint128_t *)&a1->f0x5c0_32 = v_fmuladd32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v5, v_fmuladd32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v3, v_fmuladd32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v1, v9)));
    v34 = a1->f0x5e0_32;
    v35 = a1->f0x5e4_32;
    v36 = a1->f0x5e8_32;
    *(uint128_t *)&a1->f0x5e0_32 = v_fmuladd32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), *(uint128_u *)v4, v_fmuladd32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), *(uint128_u *)v2, v_fmuladd32x4(*(uint128_t *)a2, v_shuffle32x4(v34, v34, 0, 0, 0, 0), *(uint128_u *)v8)));
    v37 = a1->f0x600_32;
    v38 = a1->f0x604_32;
    v39 = a1->f0x608_32;
    *(uint128_t *)&a1->f0x600_32 = v_fmuladd32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), *(uint128_u *)v4, v_fmuladd32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), *(uint128_u *)v2, v_fmuladd32x4(*(uint128_t *)a2, v_shuffle32x4(v37, v37, 0, 0, 0, 0), *(uint128_u *)v8)));
    v40 = a1->f0x620_32;
    v41 = a1->f0x624_32;
    v42 = a1->f0x628_32;
    *(uint128_t *)&a1->f0x620_32 = v_fmuladd32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), *(uint128_u *)v4, v_fmuladd32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), *(uint128_u *)v2, v_fmuladd32x4(*(uint128_t *)a2, v_shuffle32x4(v40, v40, 0, 0, 0, 0), *(uint128_u *)v8)));
    v43 = a1->f0x640_32;
    v44 = a1->f0x644_32;
    v45 = a1->f0x648_32;
    *(uint128_t *)&a1->f0x640_32 = v_fmuladd32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), *(uint128_u *)v4, v_fmuladd32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), *(uint128_u *)v2, v_fmuladd32x4(*(uint128_t *)a2, v_shuffle32x4(v43, v43, 0, 0, 0, 0), *(uint128_u *)v8)));
    v46 = a1->f0x660_32;
    v47 = a1->f0x664_32;
    v48 = a1->f0x668_32;
    *(uint128_t *)&a1->f0x660_32 = v_fmuladd32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), *(uint128_u *)v4, v_fmuladd32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), *(uint128_u *)v2, v_fmuladd32x4(*(uint128_t *)a2, v_shuffle32x4(v46, v46, 0, 0, 0, 0), *(uint128_u *)v8)));
    v49 = a1->f0x680_32;
    v50 = a1->f0x684_32;
    v51 = a1->f0x688_32;
    *(uint128_t *)&a1->f0x680_32 = v_fmuladd32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), *(uint128_u *)v4, v_fmuladd32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), *(uint128_u *)v2, v_fmuladd32x4(*(uint128_t *)a2, v_shuffle32x4(v49, v49, 0, 0, 0, 0), *(uint128_u *)v8)));
    v52 = a1->f0x6a0_32;
    v53 = a1->f0x6a4_32;
    v54 = a1->f0x6a8_32;
    *(uint128_t *)&a1->f0x6a0_32 = v_fmuladd32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), *(uint128_u *)v4, v_fmuladd32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), *(uint128_u *)v2, v_fmuladd32x4(*(uint128_t *)a2, v_shuffle32x4(v52, v52, 0, 0, 0, 0), *(uint128_u *)v8)));
    v55 = a1->f0x6c0_32;
    v56 = a1->f0x6c4_32;
    v57 = a1->f0x6c8_32;
    *(uint128_t *)&a1->f0x6c0_32 = v_fmuladd32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), *(uint128_u *)v4, v_fmuladd32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), *(uint128_u *)v2, v_fmuladd32x4(*(uint128_t *)a2, v_shuffle32x4(v55, v55, 0, 0, 0, 0), *(uint128_u *)v8)));
    v58 = a1->f0x6e0_32;
    v59 = a1->f0x6e4_32;
    v60 = a1->f0x6e8_32;
    *(uint128_t *)&a1->f0x6e0_32 = v_fmuladd32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), *(uint128_u *)v4, v_fmuladd32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), *(uint128_u *)v2, v_fmuladd32x4(*(uint128_t *)a2, v_shuffle32x4(v58, v58, 0, 0, 0, 0), *(uint128_u *)v8)));
    return;
}
