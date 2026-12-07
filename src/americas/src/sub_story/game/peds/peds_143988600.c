#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143988600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_14012c050.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/system/system_140513990.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/task/ai_142c5a9d0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbed0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/task/ai_145238e40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_143988600(struct s_143988600_0 *a1, struct s_143988600_1 *a2, void *a3, uint64_t a4)
{
    bool v1;
    uint64_t v2, v4;
    struct s_143988600_34 *v3;
    struct s_143988600_36 *v5;
    uint16_t v6;
    void *v7, *v8;
    uint32_t v9, v12, v28;
    struct s_143988600_37 *v10;
    struct s_143988600_38 *v11;
    uint128_t v13, v14, v15, v16, v17, v18, v19, v21, v22, v25, v29;
    struct s_143988600_39 *v20;
    float v23, v24;
    struct s_140513990_0 *v26;
    uint8_t v27;
    uint8_t local_89;
    uint8_t local_88[60];

    v1 = a2 == NULL;
    if (!v1 && a2->f0x30_8 == 3) {
        return;
    }
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a4 << 4);
    if (*(uint16_u *)(v2 + 8) == (uint16_t)(a4 >> 16)) {
        v3 = *(ptr_u *)v2;
        if (v3 != NULL) {
            v4 = v3->f0xf8_64;
            v5 = *(ptr_u *)(v3->f0x8_64 + 32);
            if ((((uint16_t)(a4 >> 32) == 0xfffe) | (v5->f0x10_8 != 6)) == 0) {
                if (v5->f0x88_64 != 0) {
                    v6 = (uint16_t)sub_1403dc2f0(v3, (uint16_t)(uint32_t)(a4 >> 32));
                    if (v6 == 0xffff) goto L_b9;
                    v4 = v4 & *(uint64_u *)(v5->f0x88_64 + ((uint32_t)v6 << 4));
                }
            }
            if ((v4 >> 19) & 1) {
                return;
            }
        }
    }
L_b9:
    v7 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v8 = v7 + 156;
    v9 = *(uint32_u *)v8;
    if ((uint8_t)sub_144e23920(v9) != 0) {
        return;
    }
    if ((uint8_t)sub_140905200(a1) == 0) {
        return;
    }
    v10 = (struct s_143988600_37 *)sub_144d9f7c0(v9);
    if (v10 == NULL) {
        v11 = (struct s_143988600_38 *)sub_145238e40(v9);
        if (v11 == NULL) {
            return;
        }
        v12 = v11->f0x14_32;
        if (v12 != 6 && v12 != 1) {
            return;
        }
    } else {
        if ((uint8_t)sub_144eada70(v10->f0x14_32, v10->f0x40_8, 4) == 0) {
            return;
        }
        if ((uint8_t)sub_145126de0((void *)v10 + 8144) != 0) {
            return;
        }
    }
    v13 = *(uint128_t *)(v7 + 96);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    v18 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v13, *(uint128_u *)a3), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17)), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(u128(0x3f7333333f733333, 0x3f7333333f733333), v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return;
    }
    if (!v1) {
        v20 = (struct s_143988600_39 *)a2->f0x20_64;
        if (v20 != NULL) {
            if ((v20->f0x52_8 & 1) != 0) {
                return;
            }
            v21 = v_fmul32x4(v_fsub32x4(*(uint128_t *)((void *)v20 + 64), *(uint128_u *)((void *)v20 + 48)), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v22 = v_fmul32x4(v21, v21);
            v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
            v24 = as_f32(rsqrtss(as_u32(v23)));
            if (2.5f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v23), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v24 * v24 * v23, -0.5f, 0.5f), v24, v24) * v23), 0, 32)))) {
                return;
            }
        }
    }
    if ((uint8_t)sub_14506d5a0(v9) != 0) {
        if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_14ab767b8);
            if (*(uint32_u *)&g_14ab767b8 == -1) {
                *(uint64_u *)&g_14ab767a0 = 0;
                sub_1450e1440(&g_14ab767a8, 0);
                sub_1455db934(&g_14ab767b8);
            }
        }
        v25 = *(uint128_u *)&g_14ab767a0;
        *(uint64_u *)&local_88[48] = *(uint64_u *)&g_14ab767b0;
        *(uint128_u *)&local_88[32] = v25;
        *(ptr_u *)local_88 = local_88;
        *(uint32_u *)&local_88[8] = 8;
        *(uint32_u *)&local_88[24] = 0;
        *(uint8_t *)&local_88[28] = 0;
        *(uint64_u *)&local_88[16] = 0xffffffff00000000;
        *(uint32_u *)&local_88[56] = 0;
        sub_1451eda70(local_88);
        local_89 = 0;
        sub_142c62cc0(v7, &local_89, local_88);
    }
    a1->f0x1ea_8 = 1;
    v26 = (struct s_140513990_0 *)sub_144e591d0(*(uint32_u *)v8);
    if (v26 == NULL) {
        return;
    }
    v27 = (uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ebbed0)(v7, 0);
    v28 = v27 == 0 ? (uint32_t)0 : 5000;
    if (v27 != 0) {
        v29 = 0x41f00000;
    } else {
        v29 = 0;
    }
    sub_1403f1d70(v26, 1, v28, 0);
    sub_140513990(v26, v29);
    return;
}
