#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1406b8080.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/task/ai_1406b7ae0.h"
#include "americas/src/sub_story/game/audio/audio_1453752a0.h"

uint64_t sub_1406b8080(struct s_1406b8080_0 *a1, void *a2)
{
    uint32_t v1;
    struct s_1406b8080_34 *v2;
    uint64_t v3, v19, v27;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v14, v15, v16, v17, v20, v21, v22, v23, v24, v25, v26,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49;
    struct s_1406b8080_33 *v12;
    struct s_1406b8080_35 *v13;
    uint16_t v18;
    uint8_t local_c0[6];

    sub_1453752a0(a1, local_c0);
    v1 = *(uint32_u *)local_c0;
    v2 = (struct s_1406b8080_34 *)(uint64_t)((uint32_t)(uint16_t)v1 << 4);
    v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + (uint64_t)v2;
    if (*(uint16_u *)(v3 + 8) != (uint16_t)(v1 >> 16)) {
        v4 = 0;
        v5 = 0x3f800000;
        v6 = 0x3f80000000000000;
        v7 = u128(0x3f800000, 0x0);
        v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v9 = a1->f0x100_32;
        v10 = a1->f0x104_32;
        v11 = a1->f0x108_32;
        *(uint128_t *)a2 = v_fmuladd32x4(v7, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v4))));
        return (uint64_t)v2;
    }
    v12 = *(ptr_u *)v3;
    if (v12 == NULL) {
        v4 = 0;
        v5 = 0x3f800000;
        v6 = 0x3f80000000000000;
        v7 = u128(0x3f800000, 0x0);
        v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v9 = a1->f0x100_32;
        v10 = a1->f0x104_32;
        v11 = a1->f0x108_32;
        *(uint128_t *)a2 = v_fmuladd32x4(v7, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v4))));
        return (uint64_t)v2;
    }
    v2 = (struct s_1406b8080_34 *)v12->f0x8_64;
    v13 = (struct s_1406b8080_35 *)v2->f0x20_64;
    if (v13 == NULL) {
        v14 = 0x3f800000;
        v15 = 0x3f80000000000000;
        v16 = u128(0x3f800000, 0x0);
        v17 = 0;
    } else if (v13->f0x10_8 != 6) {
        v14 = 0x3f800000;
        v15 = 0x3f80000000000000;
        v16 = u128(0x3f800000, 0x0);
        v17 = 0;
    } else {
        v18 = *(uint16_u *)&local_c0[4];
        if (v18 == 0xfffe) {
            v14 = 0x3f800000;
            v15 = 0x3f80000000000000;
            v16 = u128(0x3f800000, 0x0);
            v17 = 0;
        } else {
            v2 = (struct s_1406b8080_34 *)sub_1403dc2f0(v12, v18);
            if ((uint16_t)(uint64_t)v2 == 0xffff) {
                v14 = 0x3f800000;
                v15 = 0x3f80000000000000;
                v16 = u128(0x3f800000, 0x0);
                v17 = 0;
            } else if ((uint16_t)(uint64_t)v2 >= v13->f0x9a_16) {
                v14 = 0x3f800000;
                v15 = 0x3f80000000000000;
                v16 = u128(0x3f800000, 0x0);
                v17 = 0;
            } else {
                v2 = (struct s_1406b8080_34 *)(uint64_t)((uint32_t)(uint16_t)(uint64_t)v2 << 6);
                v19 = v13->f0x78_64 + (uint64_t)v2;
                v14 = *(uint128_t *)v19;
                v15 = *(uint128_t *)(v19 + 16);
                v16 = *(uint128_t *)(v19 + 32);
                v17 = *(uint128_t *)(v19 + 48);
            }
        }
    }
    v20 = *(uint128_t *)((void *)v12 + 128);
    v21 = *(uint128_t *)((void *)v12 + 80);
    v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v23 = v_fmuladd32x4(v_shuffle64x2(v22, v22, 1, 3), 0x4200000042000000, v20);
    v24 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v25 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v24), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v24, v24);
    v26 = v_fround_rtz32x4(v_fmul32x4(v23, v25));
    v27 = v_truncsats32to16x4(v_ftosi_rtz32x4(v26));
    v28 = ((uint128_t)v27 << 64) | v27;
    v29 = v_shuffle32x4(v_shuffle32x4(v23, v_fmuladd32x4(v_fneg32x4(v26), u128(0x4200000042000000, 0x4200000042000000), v23), 4, 5, 2, 3), v28, 0, 1, 2, 4);
    v30 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = rsqrtps(v32);
    v34 = v_shuffle32x4(0, *(uint128_u *)((void *)v12 + 96), 4, 5, 6, 3);
    v35 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v32) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v32);
    v36 = rcpps(v35);
    v37 = v_select32x4(v_fcmp_oeq32x4(v35, v35 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v35, v36, u128(0xbf800000bf800000, 0xbf800000bf800000))), v36, v36));
    v38 = v_fmul32x4(v14, v37);
    v39 = v_fmul32x4(v15, v37);
    v40 = v_fmul32x4(v37, v16);
    v41 = (uint32_t)v38;
    v42 = (uint32_t)v39;
    v43 = (uint32_t)v40;
    v44 = (uint32_t)v17;
    v45 = v_shuffle32x4(0, *(uint128_u *)((void *)v12 + 112), 4, 5, 6, 3);
    v46 = v_fmuladd32x4(v45, v_shuffle32x4(v17, v17, 2, 2, 2, 2), v_fmuladd32x4(v34, v_shuffle32x4(v17, v17, 1, 1, 1, 1), v_fmuladd32x4(v21, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v29)));
    v47 = v_shuffle32x4(v46, v28, 0, 1, 2, 4);
    v48 = v_fround_rtz32x4(v_fmul32x4(v47, v25));
    v49 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v48));
    v4 = v_shuffle32x4(v_shuffle32x4(v46, v_fmuladd32x4(v_fneg32x4(v48), u128(0x4200000042000000, 0x4200000042000000), v47), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v29), 0, 1, 2, 7);
    v5 = v_fmuladd32x4(v45, v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v21)));
    v6 = v_shuffle32x4(v_fmuladd32x4(v45, v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v21))), 0, 0, 1, 2, 7);
    v7 = v_shuffle32x4(v_fmuladd32x4(v45, v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v21))), 0, 0, 1, 2, 7);
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v9 = a1->f0x100_32;
    v10 = a1->f0x104_32;
    v11 = a1->f0x108_32;
    *(uint128_t *)a2 = v_fmuladd32x4(v7, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v4))));
    return (uint64_t)v2;
}
