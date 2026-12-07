#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14045c980.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/scene/scene_140c9b460.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528c940.h"

int8_t sub_14045c980(struct s_14045c980_0 *a1, uint64_t a2)
{
    return sub_14045c9a0(a1->f0x9c_32, (a2 & 0xffffffffffffff00) | a1->f0xfa_8);
}

int8_t sub_14045c9a0(uint32_t a1, uint64_t a2)
{
    uint32_t v1;
    uint64_t v2, v6, v10;
    struct s_14045c9a0_32 *v3;
    struct s_14045c9a0_33 *v4;
    uint8_t v5;
    uint128_t v7, v8, v9;
    uint128_t local_28;

    v1 = a2 - 9;
    if (__builtin_expect(!!((uint8_t)v1 < 3), 0)) {
        v2 = sub_144dd1230(a1);
        if (v2 == 0) {
            return (v2 & 0xffffffffffffff00) | 2;
        }
        v3 = (struct s_14045c9a0_32 *)sub_1450bb780(a1);
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
        }
        v4 = (struct s_14045c9a0_33 *)sub_144f80af0(a1);
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v5 = v4->f0x7e8_8 & 1;
        }
        ((void (*)(FD_ANYARGS))sub_144e40a00)(v3, &local_28,   &v6);
        if (v5 == 0) {
            v7 = local_28;
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > 0.0f), 0)) {
                return (v6 & 0xffffffffffffff00) | 3;
            }
        }
        v6 = sub_14528c940(v3->f0x8_64);
        if ((uint8_t)v6 != 0) {
            return (v6 & 0xffffffffffffff00) | 3;
        }
        return (v6 & 0xffffffffffffff00) | 1;
    }
    if ((uint8_t)a2 == 1) {
        v10 = sub_140c9b460(a1);
        v2 = (v10 & 0xffffffffffffff00) | 3;
        if ((uint8_t)v10 != 0) {
            return v2;
        }
    } else {
        v2 = v1;
    }
    return (v2 & 0xffffffffffffff00) | 2;
}
