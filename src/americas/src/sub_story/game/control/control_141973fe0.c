#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141973fe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2a0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/audio/audio_1453afd60.h"

int8_t sub_141973fe0(struct s_141973fe0_0 *a1)
{
    uint128_t v1, v2;
    float v3, v4;
    uint8_t v5;
    uint32_t v6, v7;
    struct s_141973fe0_33 *v8;
    struct s_141973fe0_34 *v9;
    uint64_t v10, v11;
    uint128_t local_28;

    sub_144e40a00(sub_1450bb780(a1->f0x9c_32), &local_28);
    v1 = local_28;
    v2 = v_fmul32x4(v1, v1);
    v3 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
    v4 = as_f32(rsqrtss(as_u32(v3)));
    if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v3), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v4 * v4 * v3, -0.5f, 0.5f), v4, v4) * v3), 0, 32))) > 1.0f) {
        v5 = 0;
    } else {
        if ((uint8_t)(a1->f0xfa_8 - 9) < 3) {
            v6 = 5000;
        } else if ((a1->f0xe8_32 & 0x380000) == 0x180000) {
            v6 = 1000;
        } else {
            v7 = a1->f0x9c_32;
            if (sub_144e4f2a0(v7) != 0) {
                v6 = 3000;
            } else if ((uint8_t)sub_1451b1100(*(uint32_u *)(a1->f0x20_64 + 92)) != 0) {
                v6 = 3000;
            } else {
                v8 = (struct s_141973fe0_33 *)sub_144eb3750(v7);
                if (v8 != NULL) {
                    v9 = (struct s_141973fe0_34 *)sub_144fa1860(v8->f0x9c_32);
                    if (v9 != NULL && (v9->f0xe58_8 & 0x40) != 0) {
                        v6 = 1000;
                        goto L_b9;
                    }
                }
                if ((uint8_t)sub_1453b0630(a1) != 0) {
                    v6 = 1000;
                } else {
                    v6 = 2000;
                }
            }
        }
    L_b9:
        v10 = sub_144eb3550(a1->f0x9c_32);
        if (v10 == 0) {
            v11 = 0;
        } else {
            v11 = sub_144eb3520(v10 + 128, 3);
        }
        v5 = (uint32_t)v11 > v6;
    }
    return v5;
}
