#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1710.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1730.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

uint64_t class_1465fd330::vf11(struct s_14004dc20_0 *a2, void *a3)
{
    struct s_1405d1870_32 *v1;
    uint8_t v2, v9;
    uint64_t v3, v8, v10;
    struct s_1405d1870_33 *v4;
    uint32_t v5, v7, v11;
    void *v6;
    uint8_t local_41;

    v1 = (struct s_1405d1870_32 *)sub_144e6ea20(a2, this->f0x28_32);
    if (v1 == NULL) {
        v2 = 0;
        v3 = sub_1405d1710(((void *)(this->f0x10_64)), v2 & 1);
        return v3;
    }
    local_41 = 0;
    v4 = (struct s_1405d1870_33 *)sub_144eb3780(v1->f0x9c_32);
    if (v4 == NULL) {
        v2 = 0;
        v3 = sub_1405d1710(((void *)(this->f0x10_64)), v2 & 1);
        return v3;
    }
    v5 = (uint32_t)sub_144db6280(v4->f0x8_64);
    if (v5 == 0) {
        v2 = 0;
        v3 = sub_1405d1710(((void *)(this->f0x10_64)), v2 & 1);
        return v3;
    }
    v6 = ((char *)((void *)v4)) + 64;
    v7 = 0;
    v2 = 0;
    do {
        v8 = ((uint64_t)(sub_144db6390(v6, v7)));
        local_41 = 0;
        v9 = v8 != 0;
        if (v8 == 0) goto continue_b9;
        v10 = sub_1405d1730(((struct s_14003aff0_32 *)(this)), ((void *)(v8)), a2, a3, ((uint64_t)(&local_41)));
        if ((uint8_t)v10 != 0) {
            return (v10 & 0xffffffffffffff00) | local_41;
        }
    continue_b9:
        v2 = v2 | v9;
        v11 = v7 + 1;
        v7 = v11;
    } while (v5 != v7);
    v3 = sub_1405d1710(((void *)(this->f0x10_64)), v2 & 1);
    return v3;
}
