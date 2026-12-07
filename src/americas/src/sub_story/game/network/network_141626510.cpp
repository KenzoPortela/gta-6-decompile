#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141626510.h"
#include "americas/src/sub_story/game/physics/physics_140066170.h"
#include "americas/src/sub_story/game/scene/scene_140070a30.h"
#include "americas/src/sub_story/game/weapons/weapons_143e0a770.h"

void class_14654fca0::sub_141626510()
{
    uint64_t v1;

    if (this->f0x2d8_8 == 1) {
        v1 = this->f0x2c0_64;
        if (v1 != 0) {
            sub_141626580(((void *)(v1)));
            memset(((void *)(this->f0x2c0_64)), 0, *(uint32_u *)(this->f0x270_64 + 280));
        }
        sub_1416265a0(this->f0x2c8_64);
        this->f0x2c8_64 = 0;
        this->f0x2d8_8 = 0;
    }
    return;
}

void sub_141626580(void *a1)
{
    sub_143e20150(((struct s_140644b10_37 *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232))), ((uint64_t)(a1))); return;
}

void sub_1416265a0(uint64_t a1)
{
    if (((uint8_t)~(uint32_t)a1 & 7) == 0) {
        *(uint64_u *)(*(uint64_u *)&g_1498c1998 + ((uint32_t)(a1 >> 54) << 4)) = 0;
    }
    return;
}
