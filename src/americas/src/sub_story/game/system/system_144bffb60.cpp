#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144bffb60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/camera/camera_140f5ec40.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_144bffb60(uint64_t a1, uint32_t a2, struct s_144bffb60_2 *a3, uint32_t a4)
{
    uint64_t v1, v2;
    struct s_144bffb60_33 *v3;
    struct s_144bffb60_34 *v4;
    uint32_t v5;
    uint8_t local_50[16];
    uint8_t local_40[16];

    ((struct class_1463cdd30 *)((struct class_1463cdd30 *)local_40))->ctor(a1);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_40[8]) == 0) {
        return 1;
    }
    v1 = a3->f0x0_64;
    v2 = a3->f0x8_64;
    *(uint64_u *)local_50 = v1;
    *(uint64_u *)&local_50[8] = v2;
    if (v1 == 0) {
        return 1;
    }
    v3 = (struct s_144bffb60_33 *)sub_1407ba630(((struct s_1404372d0_0 *)(local_50)));
    if (v3 == NULL) {
        return 1;
    }
    if (v3->f0x30_8 == 4) {
        v4 = (struct s_144bffb60_34 *)v3->f0x28_64;
        if (v4 == NULL || v4->f0x8_64 == 0) {
            ((struct class_1462e6510 *)((struct class_1462e6510 *)v3))->class_14633e180__vf63_off1(3);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = (uint32_t)sub_140522a80(((struct class_14670d520 *)(local_40)), a2, v3, ((uint64_t)a4 & 0xffffffffffffff00) | ((uint8_t)a4 & 1), 0);
    return v5;
}

int32_t sub_144bffc30(struct s_144bffc30_0 *a1)
{
    struct s_144bffc30_32 *v1;
    uint64_t v2, v4, v5, v7;
    struct s_144bffc30_33 *v3;
    uint32_t v6;
    uint64_t local_20;
    uint128_t local_18;

    v1 = (struct s_144bffc30_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_144bffc30_33 *)v1->f0x0_64;
    local_20 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_144bffc30_32 *)a1->f0x0_64;
            v3 = (struct s_144bffc30_33 *)local_20;
        }
    }
    v6 = v1->f0x20_32;
    local_18 = *(uint128_u *)(((char *)((void *)v1)) + 16);
    v7 = sub_144bffb60(v3->f0x10_64, v1->f0x8_32, ((struct s_140007b80_0 *)(&local_18)), v6);
    *(uint64_u *)a1->f0x8_64 = (uint32_t)v7;
    return v7;
}
