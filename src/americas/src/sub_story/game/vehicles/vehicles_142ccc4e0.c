#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142ccc4e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141134ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_141187220.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

uint64_t class_14634fe00__vf19(uint64_t a1, struct s_142ccc4e0_1 *a2)
{
    uint32_t v1, v4, v5;
    struct s_142ccc4e0_33 *v2;
    struct s_142ccc4e0_32 *v3;
    uint64_t v6;
    uint8_t local_e8[190];

    v1 = *(uint32_u *)a2->f0x108_64;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_142ccc4e0_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = sub_144f3ea40(*(uint64_u *)(sub_144da10f0(v2->f0x9c_32) + 1616), 114);
    if (v6 != 0) {
        sub_141134ca0(local_e8);
        *(uint64_u *)&local_e8[152] = 0x2e0000000d;
        *(uint8_t *)&local_e8[189] = 1;
        v6 = sub_141187220(local_e8, v2->f0x9c_32);
    }
    return v6;
}
