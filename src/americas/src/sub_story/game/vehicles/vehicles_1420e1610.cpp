#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1420e1610.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1710.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1730.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/network/network_14522cfc0.h"

uint64_t class_1465fd450::vf11(struct s_14004dc20_0 *a2, void *a3)
{
    struct s_1420e1610_32 *v1;
    uint8_t v2, v7;
    uint64_t v3, v5, v6, v8;
    uint32_t v4;
    uint8_t local_a8[47];
    uint8_t local_79;
    uint8_t local_78[56];

    v1 = (struct s_1420e1610_32 *)sub_144e6ea20(a2, this->f0x28_32);
    if (v1 == NULL) {
        v2 = 0;
        v3 = sub_1405d1710(((void *)(this->f0x10_64)), v2 & 1);
        return v3;
    }
    if (!(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1)) {
        v2 = 0;
        v3 = sub_1405d1710(((void *)(this->f0x10_64)), v2 & 1);
        return v3;
    }
    v4 = (uint32_t)sub_14522cfc0(v1, local_78, 6);
    if (v4 == 0) {
        v2 = 0;
        v3 = sub_1405d1710(((void *)(this->f0x10_64)), v2 & 1);
        return v3;
    }
    v5 = 0;
    v2 = 0;
    for (;;) {
        v6 = *(uint64_u *)(local_a8 + (v5 << 3) + 48);
        local_79 = 0;
        v7 = v6 != 0;
        if (v6 != 0) {
            v8 = sub_1405d1730(((struct s_14003aff0_32 *)(this)), ((void *)(v6)), a2, a3, ((uint64_t)(&local_79)));
            if ((uint8_t)v8 != 0) {
                return (v8 & 0xffffffffffffff00) | local_79;
            }
        }
        v2 = v2 | v7;
        v5 = v5 + 1;
        if (v4 == v5) {
            v3 = sub_1405d1710(((void *)(this->f0x10_64)), v2 & 1);
            return v3;
        }
    }
}
