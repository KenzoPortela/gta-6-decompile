#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144c014e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/animation/animation_1407cd3d0.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/physics/physics_143162f90.h"

void sub_144c014e0(struct s_144c014e0_0 *a1, struct s_144c014e0_1 *a2)
{
    uint64_t v1, v2;
    uint8_t local_40[16];
    uint8_t local_30[24];

    *(uint128_u *)a2 = 0;
    if (a1->f0x8_32 != 0) {
        ((struct class_1463cdd30 *)((struct class_1463cdd30 *)local_30))->ctor(a1->f0x8_64);
        sub_143162f90(((struct class_1463cdd30 *)(local_30)), ((struct s_140007b80_0 *)(local_40)));
        v1 = *(uint64_u *)local_40;
        v2 = *(uint64_u *)&local_40[8];
        a2->f0x0_32 = v1;
        a2->f0x4_32 = (uint32_t)(v1 >> 32);
        a2->f0x8_32 = v2;
        a2->f0xc_32 = (uint32_t)(v2 >> 32);
    }
    return;
}

void *sub_144c01540(struct s_144c01540_0 *a1)
{
    uint64_t v1, v2, v3, v4;
    void *v5;
    uint64_t local_28;
    uint128_t local_20;

    v1 = *(uint64_u *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_28 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_28 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_28 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_28;
        }
    }
    sub_144c014e0(((struct s_1407cd3d0_32 *)(v1 + 8)), ((struct s_14007c4d0_32 *)(&local_20)));
    v5 = (void *)a1->f0x8_64;
    *(uint128_u *)v5 = local_20;
    return v5;
}
