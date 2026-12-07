#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420e28d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_14013d760.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ee0.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ef0.h"
#include "americas/src/sub_story/game/task/ai_145311de0.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"

int8_t class_1466165f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e28d0_32 *v1;
    struct s_1420e28d0_33 *v2;
    uint8_t v3;
    struct s_144ff9ef0_0 *v4;
    float v5, v6, v11;
    uint128_t v7, v8, v9, v10;
    uint32_t local_90;
    uint32_t local_8c;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_1420e28d0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1420e28d0_33 *)sub_144da10f0(v1->f0x9c_32);
        if (v2 == NULL) {
            if (this->f0x15_8 != 0) {
                v3 = 1;
            L_b7:
                return v3;
            }
            return 0;
        }
        v2 = (struct s_1420e28d0_33 *)sub_144f3ea40(((struct class_146628a10 *)(v2->f0x650_64)), 398);
        if (v2 == NULL) {
            if (this->f0x15_8 != 0) {
                return 1;
            }
            return 0;
        }
        v4 = (struct s_144ff9ef0_0 *)sub_145311de0(((struct class_1463ca1c0 *)(v2)));
        v2 = (struct s_1420e28d0_33 *)sub_145311e60(v4);
        if ((uint8_t)(uint64_t)v2 == 0) {
            if (this->f0x15_8 != 0) {
                return 1;
            }
            return 0;
        }
        local_8c = 0;
        local_90 = 0x7f7fffff;
        sub_1405bc7f0(v1, &local_8c, &local_90, 0);
        v5 = as_f32(local_8c);
        v6 = f32_max_x86(as_f32(local_90), 0.0f);
        sub_144ff9ee0(v4, &local_68, 0);
        local_88 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_88, &local_78);
        v7 = v_fsub32x4(local_68, local_78);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        if (this->f0x14_8 == 0 && (v11 = f32_max_x86(v5, 0.0f), !(as_f32((uint32_t)v10) >= v11 * v11))) {
            v3 = 0;
            goto L_b7;
        }
        if (!(v6 * v6 >= as_f32((uint32_t)v10))) {
            return 0;
        }
        return 1;
    }
    return 0;
}
