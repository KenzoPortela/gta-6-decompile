#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422d3e80.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/peds/peds_14042cc40.h"
#include "americas/src/sub_story/game/physics/physics_144fbd300.h"

int32_t sub_1422d3e80(struct s_1422d3e80_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t rsi;
    uint64_t v1, v4, v6;
    uint32_t v2, v3, v5;

    v1 = sub_144fbd300(*(uint64_u *)(a1->f0x8_64 + 144), 59);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    v3 = a1->f0x24_32;
    v4 = sub_1401af8a0();
    v5 = a1->f0x28_32;
    if ((v5 > (uint32_t)v4 ? v5 : (uint32_t)v4) + v3 <= a2) {
        if (a3 + 1 > 3 || a3 == 1) {
            v2 = 0;
        } else {
            v6 = sub_144fbd300(*(uint64_u *)(a1->f0x8_64 + 144), 44);
            v2 = ((uint64_t)(uint32_t)v6 & 0xffffffffffffff00) | ((uint8_t)v6 ^ 1);
        }
    }
    return v2;
}
