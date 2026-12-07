#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141a9bc50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/system/system_1408be9b0.h"
#include "americas/src/sub_story/game/audio/audio_14151fb60.h"
#include "americas/src/sub_story/game/renderer/renderer_141648db0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2b9f0.h"
#include "americas/src/sub_story/game/physics/physics_144fcb040.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

int32_t sub_141a9bc50(struct s_141a9bc50_0 *a1, struct s_141a9bc50_1 *a2, int32_t a3)
{
    struct s_141a9bc50_32 *v1;
    uint32_t v2, v3, v5, v18;
    uint64_t v4, v11, v19;
    struct s_141a9bc50_34 *v6;
    struct s_141a9bc50_35 *v7;
    struct s_141a9bc50_33 *v8;
    int32_t v9, v17;
    struct s_141a9bc50_38 *v10, *v13, *v16;
    struct s_141a9bc50_40 *v12, *v15;
    uint16_t v14;
    void *v20;
    struct s_141a9bc50_36 *v21;
    uint128_t v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41;
    struct s_141a9bc50_37 *v42;
    uint64_t local_110;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[64];

    if ((a1->f0x2ea_8 & 2) == 0 || (a2->f0xb4_32 & 0x3e) != 46) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14a9ec948;
    v2 = a2->f0xd0_32;
    v3 = a3;
    v4 = (~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(uint16_t)v2 << 2)) & v1->f0x30_32) != 0 ? 0 : (uint16_t)v2 * v1->f0x8_32 + v1->f0x0_64;
    if (v4 != sub_1450fb340(a1->f0x270_32)) {
        return 0;
    }
    v5 = v2 >> 18;
    if (v5 >= a1->f0x2ba_16 || !((*(uint32_u *)(a1->f0x2b0_64 + ((uint64_t)(v2 >> 23) << 2)) >> (v5 & 0x1f)) & 1)) {
        return 0;
    }
    v6 = (struct s_141a9bc50_34 *)sub_144e258f0(a2);
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_141a9bc50_35 *)v6->f0x170_64;
    if (v7 == NULL) {
        return 0;
    }
    v8 = (struct s_141a9bc50_33 *)v6->f0x1a8_64;
    v9 = v7->f0x1c4_32;
    if (v9 <= a3) {
        v10 = (struct s_141a9bc50_38 *)v7->f0x100_64;
        v11 = v10->f0x1a0_64;
        local_110 = v11;
        if (v11 == 0) {
            v12 = (struct s_141a9bc50_40 *)v7->f0x468_64;
            if (v12 == NULL) {
                v12 = (struct s_141a9bc50_40 *)v7->f0x4a0_64;
            }
            v13 = (struct s_141a9bc50_38 *)v12->f0x100_64;
        } else {
            v13 = v10;
        }
        v14 = 0xffff;
        if (*(int32_u *)(v13->f0x178_64 + 468) > a3) {
            for (;;) {
                if (local_110 == 0) {
                    v15 = (struct s_141a9bc50_40 *)v7->f0x468_64;
                    if (v15 == NULL) {
                        v15 = (struct s_141a9bc50_40 *)v7->f0x4a0_64;
                    }
                    v16 = (struct s_141a9bc50_38 *)v15->f0x100_64;
                } else {
                    v16 = v10;
                }
                v17 = (uint32_t)sub_144e2c200(v16->f0x178_64, v3);
                if (v17 == -1) break;
                if (v17 < v9) {
                    v18 = v17;
                    v14 = *(uint16_u *)(v7->f0x1c8_64 + (uint64_t)v18 * 6 + 2);
                    break;
                }
                v3 = v17;
            }
        }
    } else {
        v14 = *(uint16_u *)(v7->f0x1c8_64 + (uint64_t)v3 * 6 + 2);
    }
    v19 = sub_14002ca80(v7, v8, v14);
    v20 = (void *)(v8->f0x28_64 + ((uint32_t)((uint64_t)(uint16_t)v19 * 5) << 4));
    v21 = *(ptr_u *)(v20 + 48);
    v22 = v21->f0x40_32;
    v23 = v21->f0x44_32;
    v24 = v21->f0x48_32;
    v25 = v21->f0x14_32;
    v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
    sub_144fcb040(v20, local_e8, v8);
    v27 = *(uint128_t *)((void *)a2 + 80);
    v28 = *(uint128_t *)((void *)a2 + 96);
    v29 = *(uint128_t *)((void *)a2 + 112);
    v30 = v_fadd32x4(v_shuffle32x4(v27, v_shuffle32x4(v28, v27, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v31 = v_fmul32x4(v30, *(uint128_u *)((void *)a2 + 64));
    v32 = v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_u *)&local_e8[32], v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)&local_e8[16], v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_t *)local_e8, *(uint128_u *)&local_e8[48])));
    v33 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v29, v29, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    sub_1406f2e60(a1->f0x270_32, a1->f0x2c0_32, local_e8);
    v34 = (uint32_t)v32;
    v35 = v_fsub32x4(v_fmuladd32x4(v_fmul32x4(v30, v28), v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_fmuladd32x4(v_fmul32x4(v30, v27), v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_fmuladd32x4(v31, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v33, v33, 1, 3), 0x4200000042000000, v29)))), *(uint128_u *)&local_e8[48]);
    v36 = v_shuffle32x4(v_fmul32x4(v35, *(uint128_u *)&local_e8[32]), 0, 0, 1, 2, 7);
    v37 = v_shuffle32x4(v_fmul32x4(v35, *(uint128_u *)local_e8), 0, 0, 1, 2, 7);
    v38 = v_shuffle32x4(v_fmul32x4(v35, *(uint128_u *)&local_e8[16]), 0, 0, 1, 2, 7);
    v39 = v_fadd32x4(v_shuffle32x4(v37, v38, 0, 2, 4, 6), v_shuffle32x4(v37, v38, 1, 3, 5, 7));
    v40 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v41 = v26 ^ u128(0x8000000080000000, 0x8000000080000000);
    v42 = (void *)a1 + 560;
    do {
        v42 = (struct s_141a9bc50_37 *)v42->f0x0_64;
        v8 = (struct s_141a9bc50_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)(v42 != NULL));
        if (v42 == NULL) {
            return (uint64_t)v8;
        }
        local_108 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v39, v40, 0, 2, 4, 6), v_shuffle32x4(v39, v40, 1, 3, 5, 7)), v26, 0, 1, 2, 7);
        sub_14151fb60(v42, &local_f8, &local_108, 0);
    } while ((v_fcmp_ugt32x4(local_f8, v41) & u128(0x8000000080000000, 0x8000000080000000)) != 0);
    return (uint64_t)v8;
}
