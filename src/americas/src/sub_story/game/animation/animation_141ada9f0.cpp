#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141ada9f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/animation/animation_14315da00.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"

void sub_141ada9f0(void *a1)
{
    struct s_141ada9f0_32 *v1;
    uint64_t v2, v4, v6, v7, v9;
    struct s_141ada9f0_33 *v3;
    uint8_t v5, v8;
    uint64_t local_8;

    v1 = ((struct s_141ada9f0_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_141ada9f0_33 *)v1->f0x0_64;
    v4 = v2 + 0x1fffff;
    local_8 = (uint64_t)v3;
    v5 = (v4 >= (uint64_t)v3) & (v2 <= (uint64_t)v3);
    if (v5 == 1) {
        v6 = *(uint64_u *)&g_14abce1e8;
        v7 = (uint64_t)&local_8 - v6;
        v8 = (uint64_t)&local_8 < v6;
        v9 = (v4 & 0xffffffffffffff00) | v8;
        if (((v7 > 0xffffff) | v8) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v7 >> 9)) = 1;
            v1 = ((struct s_141ada9f0_32 *)(*(ptr_u *)a1));
            v3 = (struct s_141ada9f0_33 *)local_8;
        }
    } else {
        v9 = (v4 & 0xffffffffffffff00) | v5;
    }
    sub_141adaa90(v3->f0x10_64, v1->f0x8_32, v1->f0x10_32, (v9 & 0xffffffffffffff00) | (uint8_t)(v1->f0x18_32 != 0), v1->f0x20_32 != 0);
    return;
}

void sub_141adaa90(uint64_t a1, uint32_t a2, uint128_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t local_40[16];

    ((struct class_1463cdd30 *)((struct class_1463cdd30 *)local_40))->ctor(a1);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_40[8]) != 0) {
        sub_14315da00(((struct class_14670d520 *)(local_40)), a2, a3, (uint8_t)a4, a5);
    }
    return;
}
