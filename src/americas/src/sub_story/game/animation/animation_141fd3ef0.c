#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141fd3ef0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/stats/stats_140466df0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

uint64_t sub_141fd3ef0(struct s_141fd3ef0_0 *a1, void *a2, uint64_t a3, struct s_14004dc20_0 *a4)
{
    uint64_t v1;
    uint8_t local_128[258];

    if (__builtin_expect(!!(a1->f0x10_64 == 0), 0)) {
        v1 = 0;
    } else {
        if (__builtin_expect(!!(a4 != NULL), 0)) {
            if (sub_144e6ea20(a4, 0) == (uint64_t)a2) {
                if (sub_144e6ea20(a4, 1) == a3) {
                    return sub_14519fae0(a1->f0x10_64, a4);
                }
            }
            memcpy(local_128, a4, 264);
        } else {
            *(uint16_u *)local_128 = 0;
            *(uint8_t *)&local_128[2] = 1;
            *(v256_u *)&local_128[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[40] = v256(0, 0, 0, 0);
            *(uint16_u *)&local_128[72] = 0;
            *(v256_u *)&local_128[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_128[112] = 0;
            *(v256_u *)&local_128[216] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[120] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[152] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[184] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[226] = v256(0, 0, 0, 0);
        }
        sub_144ed0120(local_128, 0, a2);
        sub_144ed0120(local_128, 1, a3);
        v1 = sub_14519fae0(a1->f0x10_64, local_128);
    }
    return v1;
}
