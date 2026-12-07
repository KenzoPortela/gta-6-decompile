#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98280.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f982e0.h"

int8_t sub_144f98280(struct s_144f98280_0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    v1 = a1->f0x28_8;
    if ((v1 & 0x10) != 0) {
        v2 = sub_144f982e0(a1->f0x30_32);
        return (uint8_t)v2 ^ 1;
    }
    if ((v1 & 2) != 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 24))(a1)   == 0) {
            v2 = sub_144f982e0(a1->f0x30_32);
            return (uint8_t)v2 ^ 1;
        }
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 110))(a1)   != 0) {
        return 0;
    }
    v2 = sub_144f982e0(a1->f0x30_32);
    return (uint8_t)v2 ^ 1;
}
