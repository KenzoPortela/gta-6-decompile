#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144bffcd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5900.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/animation/animation_14315c3e0.h"
#include "americas/src/sub_story/game/animation/animation_14315ca30.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144bffcd0(uint64_t a1, void *a2, uint32_t a3, uint8_t a4)
{
    struct s_144ef3fe0_0 *v1;
    uint128_t local_68;
    uint8_t local_50[16];

    local_68 = 0;
    ((struct class_1463cdd30 *)((struct class_1463cdd30 *)local_50))->ctor(a1);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_50[8]) == 0) {
        *(uint128_u *)a2 = 0;
        return;
    }
    v1 = (struct s_144ef3fe0_0 *)sub_14315ca30(((struct s_140014c20_0 *)(local_50)), a3);
    if (v1 == NULL) {
        *(uint128_u *)a2 = 0;
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((a4 & 1) != 0) {
        sub_140cb5900(v1, 0, 0, 0, 0, 0);
        sub_14315c3e0(((struct class_1463cdd30 *)(local_50)), a3);
    }
    sub_1402a6520(v1, ((struct s_14007c4d0_32 *)(&local_68)), 2);
    *(uint128_u *)a2 = local_68;
    return;
}

void *sub_144bffdb0(struct s_144bffdb0_0 *a1)
{
    struct s_144bffdb0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_144bffdb0_33 *v3;
    void *v6;
    uint64_t local_28;
    uint128_t local_20;

    v1 = (struct s_144bffdb0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_144bffdb0_33 *)v1->f0x0_64;
    local_28 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_28 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_28 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_144bffdb0_32 *)a1->f0x0_64;
            v3 = (struct s_144bffdb0_33 *)local_28;
        }
    }
    sub_144bffcd0(v3->f0x10_64, &local_20, v1->f0x8_32, (uint8_t)v1->f0x10_32);
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)v6 = local_20;
    return v6;
}
