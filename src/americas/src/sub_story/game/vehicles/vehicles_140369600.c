#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403693c0.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"
#include "americas/src/sub_story/game/renderer/renderer_1452df110.h"

int8_t sub_140369600(struct s_140369600_0 *a1)
{
    struct s_140369600_32 *v1;
    struct s_140369600_33 *v2;
    struct s_140369600_34 *v3;
    uint16_t v4;
    uint32_t v5;

    v1 = (struct s_140369600_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        return 0;
    }
    if (a1->f0x105_8 != 0) {
        return 0;
    }
    v2 = (struct s_140369600_33 *)v1->f0x0_64;
    v3 = (struct s_140369600_34 *)sub_1452df110(v2->f0x28_64, v2->f0x9c_32);
    if ((uint8_t)(uint64_t)v3 == 0) {
        return 0;
    }
    v4 = a1->f0xfc_32;
    if ((v4 >> 8) & 1) {
        return 0;
    }
    v5 = a1->f0x178_32;
    if (v5 != 0) {
        v3 = (struct s_140369600_34 *)sub_144db7770(v5);
        if (((uint8_t)(uint64_t)v3 & ((int8_t)v4 > -1)) == 0) {
            return 0;
        }
    } else if ((int8_t)v4 < 0) {
        return 0;
    }
    if (v1->f0x20_32 == 0 && v1->f0x24_32 == 0) {
        v3 = (struct s_140369600_34 *)a1->f0x10_64;
        if ((v3->f0x16_8 & 2) == 0) {
            return 0;
        }
    }
    return a1->f0xc8_32 == -1;
}
