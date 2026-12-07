#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145756c80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a63920.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/physics/physics_144f579b0.h"
#include "americas/src/sub_story/game/camera/camera_144f8cb60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_145756c80(struct class_1466cd920 *a1)
{
    struct s_145756c80_34 *v1;
    struct s_145756c80_35 *v2;
    uint64_t v3, v6, v7;
    void *v4;
    uint8_t v5;
    uint8_t local_54[4];
    uint8_t local_50[17];

    v1 = (struct s_145756c80_34 *)sub_144e24670(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_145756c80_35 *)sub_144f584d0(v1->f0x130_32, v1->f0x1c8_64);
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_144f8cb60(v2->f0x50_32);
    if (v3 == 0) {
        return 0;
    }
    sub_14051f9f0(local_50);
    *(uint8_t *)&local_50[16] = 0;
    *(uint32_u *)&local_50[12] = 1;
    *(uint64_u *)local_50 = v3;
    *(uint8_t *)&local_50[9] = *(uint8_t *)&local_50[9] | 0xc1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = (void *)v1 + 7856;
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)local_54 = 0;
    }
    sub_14051fcb0(v4, local_50, local_54);
    a1->f0x58_32 = 0;
    if ((*(uint8_t *)&local_54[1] & 1) != 0) {
        v5 = a1->f0x60_8 + 1;
        a1->f0x60_8 = v5;
        v6 = *(uint64_u *)&g_146df5b88;
        v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
        *(uint64_u *)&g_146df5b88 = v7;
        if (f32_fma((float)(int32_t)(uint32_t)v5, -10.0f, 100.0f) > (float)(int32_t)((uint32_t)v7 & 0x7fff) * 0.003051851f) {
            sub_1402fdbf0((void *)a1 + 88, v1);
        }
        sub_144a67680(a1, v3);
    }
    return 1;
}
