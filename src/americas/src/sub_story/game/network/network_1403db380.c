#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1403db380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t sub_1403db380(struct s_1403db380_0 *a1, uint64_t a2)
{
    void *v1;
    uint32_t v2, v3;

    v1 = (void *)a1->f0x8_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = a1->f0x10_32;
    if (v2 != 0) {
        v1 = *(ptr_u *)v1;
        if (v1 != NULL) {
            v1 = (void *)sub_144e6ea40(*(uint32_u *)(v1 + 156));
            if (v1 != NULL) {
                sub_1404b8950(sub_144e6e9f0(v1), (uint64_t)v2 | 0x500000000, a2, 0x8000);
                v3 = *(uint32_u *)&g_14abbef40;
                a1->f0x14_32 = v3;
                v1 = (void *)(uint64_t)v3;
            }
        }
    }
    return (uint64_t)v1;
}
