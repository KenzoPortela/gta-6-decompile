#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1414955a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141495030.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

uint64_t sub_1414955a0(struct s_1414955a0_0 *a1, void *a2)
{
    struct s_1414955a0_33 *v1;
    struct s_1414955a0_34 *v2;
    uint64_t v3, v4, v8;
    uint32_t v5, v6, v7;

    v1 = (struct s_1414955a0_33 *)sub_144eb3780(*(uint32_u *)(a1->f0xd0_64 + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1414955a0_33 *)sub_144db6280(v1->f0x8_64);
    if ((uint32_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v1 = (struct s_1414955a0_33 *)(uint64_t)(uint32_t)(uint64_t)v1;
    v3 = 0;
    do {
        v4 = (uint64_t)a1 + (v3 << 2) + 4;
        v5 = *(uint32_u *)v4;
        if (v5 != 0x1ffff) {
            v6 = v5 & 0x1ffff;
            v7 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v2->f0x30_32) != 0) {
                v8 = 0;
            } else if ((v7 & 0x7fe0000) != (v5 & 0xfffe0000)) {
                v8 = 0;
            } else {
                v8 = v6 * v2->f0x8_32 + v2->f0x0_64;
            }
        } else {
            v8 = 0;
        }
        if (v8 == (uint64_t)a2) {
            *(uint32_u *)v4 = 0x1ffff;
        }
        v3 = v3 + 1;
    } while ((uint64_t)v1 != v3);
    return (uint64_t)v1;
}
