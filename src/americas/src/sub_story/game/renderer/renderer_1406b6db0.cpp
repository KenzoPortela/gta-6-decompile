#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b6db0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/peds/peds_1401a3710.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b6eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b6ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_1463def08::sub_1406b6db0(uint64_t x1)
{
    struct s_1406b6db0_35 *v1;
    uint64_t v2, v4, v5;
    uint16_t v3;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    v2 = ((uint64_t)(((struct class_1463def08 *)(*(uint64_u *)&g_148fdc570))->sub_1406b6e60()));
    v3 = this->f0x32a_16;
    if (v3 != 0) {
        v4 = (uint32_t)v3 >> 2;
        v5 = (uint64_t)v1 + (v4 << 3) + 64;
        if (*(uint64_u *)v5 != v2) {
            *(uint64_u *)v5 = v2;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v3 & 3));
            sub_144d9dcb0(v1, v3, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v4 << 1) + 0x6200) = 0;
        }
    }
    this->sub_1406b6ef0(0); return;
}

void *class_1463def08::sub_1406b6e60()
{
    void *v1;

    if ((uint8_t)sub_1406b6eb0(this->f0xc_8, ((struct class_1461e0498 *)(this->f0x340_64))) != 0) {
        v1 = (void *)(*(uint64_u *)(((char *)((void *)this)) + ((int64_t)*(int32_u *)&g_14a210d14 << 3) + 848) + 8);
    } else {
        v1 = (void *)&g_149f361d0;
    }
    return *(ptr_u *)(*(uint64_u *)v1 + 40);
}
