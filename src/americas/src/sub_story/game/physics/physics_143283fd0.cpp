#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143283fd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455bef00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_1463def08::sub_143283fd0()
{
    struct s_143283fd0_35 *v1;
    uint64_t v2, v4, v5, v7, v8, v9;
    uint16_t v3, v6;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    v2 = ((uint64_t)(sub_1455bef00(1)));
    v3 = this->f0x314_16;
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
    v6 = this->f0x316_16;
    if (v6 != 0) {
        v7 = (uint32_t)v6 >> 2;
        v8 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_149188b60 + 8) + 40);
        v9 = (uint64_t)v1 + (v7 << 3) + 64;
        if (*(uint64_u *)v9 != v8) {
            *(uint64_u *)v9 = v8;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v6 & 3));
            sub_144d9dcb0(v1, v6, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v7 << 1) + 0x6200) = 0;
        }
    }
    return;
}
