#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144c9db90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/scene/scene_14133cc10.h"
#include "americas/src/sub_story/game/text/text_14164bb40.h"
#include "americas/src/sub_story/game/text/text_141be7250.h"
#include "americas/src/sub_story/game/camera/camera_1426532d0.h"
#include "americas/src/sub_story/game/physics/physics_1426736e0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144c9db90(struct s_144c9db90_0 *a1)
{
    void *v1;
    struct s_144c9db90_33 *v2;
    uint32_t v3, v8;
    struct s_144c9db90_34 *v4, *v7;
    uint64_t v5;
    struct s_141be7250_0 *v6;
    struct s_1426736e0_0 *v9;
    uint64_t local_28;

    v1 = (void *)a1 + 80;
    if ((uint8_t)sub_14503fa60(v1, 28) == 0) {
        return;
    }
    sub_145100600(v1, &local_28);
    v2 = (struct s_144c9db90_33 *)local_28;
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x128_32;
    v4 = (struct s_144c9db90_34 *)a1->f0x8_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = v4->f0x38_64;
    if (v5 != 0) {
        v6 = (struct s_141be7250_0 *)sub_144f1f810(v3);
        if (v6 != NULL) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_14164bb70(v6, (v5 >> 18) & 1 ? v5 | 0x180000000 : v5);
        }
    }
    v7 = (struct s_144c9db90_34 *)a1->f0x8_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = v7->f0x40_32;
    if (v8 != 0) {
        v9 = (struct s_1426736e0_0 *)sub_144f1f810(v3);
        if (v9 != NULL) {
            sub_1426736e0(v9, (uint8_t)v8 & 1, (uint8_t)((v8 & 2) >> 1)); return;
        }
    }
    return;
}
