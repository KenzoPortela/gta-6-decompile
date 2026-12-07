#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14573e1b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_14176b820.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

uint64_t sub_14573e1b0(struct s_14573e1b0_0 *a1)
{
    struct s_14573e1b0_32 *v1;
    uint64_t v2;
    uint8_t local_118[258];

    v1 = (struct s_14573e1b0_32 *)a1->f0x158_64;
    if (v1->f0x10c_32 == 0 || v1->f0x110_32 == 0) {
        v2 = 0;
    } else {
        *(uint16_u *)local_118 = 0;
        *(uint8_t *)&local_118[2] = 1;
        *(v256_u *)&local_118[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_118[72] = 0;
        *(v256_u *)&local_118[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_118[112] = 0;
        *(v256_u *)&local_118[226] = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[216] = v256(0, 0, 0, 0);
        *(uint8_t *)&local_118[257] = 1;
        sub_144ed0120(local_118, 0, a1->f0x0_64);
        v2 = sub_14176b820(a1, local_118, sub_144e6e9f0(sub_144e6ea40(*(uint32_u *)(a1->f0x0_64 + 156))));
    }
    return v2;
}
