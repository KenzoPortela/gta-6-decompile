#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14213f100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

int32_t sub_14213f100(struct s_14213f100_0 *a1, struct s_14213f100_1 *a2)
{
    uint64_t rsi;
    uint32_t v1;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v1 = (rsi & 0xffffffffffffff00) | 1;
        if ((a2->f0x28e5_8 & 0x40) != 0) {
            if ((uint8_t)sub_144e238f0(a1->f0x9c_32) == 0) {
                v1 = (rsi & 0xffffffffffffff00) | (uint8_t)(a2->f0x2790_32 == 2);
            }
        }
    }
    return v1;
}
