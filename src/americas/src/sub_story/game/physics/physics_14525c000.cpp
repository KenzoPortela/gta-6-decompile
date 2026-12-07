#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14525c000.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/physics/physics_14525c170.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_1463def08::sub_14525c000()
{
    uint16_t v1, v6, v10, v13;
    struct s_14525c000_35 *v2;
    uint64_t v3, v4, v5, v8, v9, v11, v12, v14, v15, v16;
    struct s_14525c000_36 *v7;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = this->f0x33c_16;
    v2 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    if (v1 != 0) {
        v3 = (uint64_t)this + 880;
        v4 = (uint32_t)v1 >> 2;
        v5 = (uint64_t)v2 + (v4 << 3) + 0x5540;
        if (*(uint64_u *)v5 != v3) {
            *(uint64_u *)v5 = v3;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v1 & 3));
            sub_144da8e20(v2, v1, 0);
            *(uint16_u *)(((char *)((void *)v2)) + (v4 << 1) + 0x70c0) = 0;
        }
    }
    if (this->f0x248_64 == 0 || this->f0x8_32 == 0) {
        v6 = this->f0x30e_16;
        if (v6 == 0) {
            return;
        }
        v7 = ((struct s_14525c000_36 *)(*(ptr_u *)&g_149f361d0));
        v8 = v6;
    } else {
        v9 = ((uint64_t)(this->sub_14525c170()));
        v10 = this->f0x30e_16;
        if (v10 != 0) {
            v11 = (uint32_t)v10 >> 2;
            v12 = (uint64_t)v2 + (v11 << 3) + 64;
            if (*(uint64_u *)v12 != v9) {
                *(uint64_u *)v12 = v9;
                v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v10 & 3));
                sub_144d9dcb0(v2, v10, 0);
                *(uint16_u *)(((char *)((void *)v2)) + (v11 << 1) + 0x6200) = 0;
            }
        }
        v13 = this->f0x31e_16;
        if (v13 == 0) {
            return;
        }
        v7 = ((struct s_14525c000_36 *)(*(ptr_u *)(this->f0x2e8_64 + 8)));
        v8 = v13;
    }
    v14 = v7->f0x28_64;
    v15 = (uint32_t)v8 >> 2;
    v16 = (uint64_t)v2 + (v15 << 3) + 64;
    if (*(uint64_u *)v16 == v14) {
        return;
    }
    *(uint64_u *)v16 = v14;
    v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v8 & 3));
    sub_144d9dcb0(v2, v8, 0);
    *(uint16_u *)(((char *)((void *)v2)) + (v15 << 1) + 0x6200) = 0;
    return;
}
