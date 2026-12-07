#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1420e3310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/system/system_1420e32d0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

uint64_t class_146614e10::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e3310_32 *v1;
    struct s_1420e3310_33 *v2;
    struct s_1420e3310_34 *v3;
    struct s_1420e3310_35 *v4;
    uint32_t v5, v8, v9, v10, v11, v12, v13;
    struct s_1420e3310_36 *v6;
    uint8_t v7;

    v1 = (struct s_1420e3310_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1420e3310_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1420e3310_34 *)sub_144f3ea40(((struct class_146628a10 *)(v2->f0x650_64)), 114);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1420e3310_35 *)v3->f0x4c8_64;
    if (v4 != NULL) {
        v5 = v3->f0x5b0_32;
        if (v5 < v4->f0x10_16) {
            v6 = ((struct s_140003340_34 *)(*(ptr_u *)(v4->f0x8_64 + ((uint64_t)v5 << 3))));
            if (v6 != NULL) {
                v7 = this->f0x14_8;
                v8 = this->f0x15_8 == 0 ? (uint32_t)v7 : (uint32_t)((uint64_t)v7 + 2);
                v9 = this->f0x16_8 == 0 ? v8 : v8 + 4;
                v10 = this->f0x17_8 == 0 ? v9 : v9 + 8;
                v11 = this->f0x18_8 == 0 ? v10 : v10 | 0x10;
                v12 = this->f0x19_8 == 0 ? v11 : v11 | 0x20;
                v13 = ~v6->f0x10_32 & (this->f0x1a_8 == 0 ? v12 : v12 | 0x40);
                return ((uint64_t)v13 & 0xffffffffffffff00) | (uint8_t)(v13 == 0);
            }
        }
    }
    return 0;
}
