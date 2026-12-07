#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd3e30.h"
#include "americas/src/sub_story/game/peds/peds_1402169a0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

uint64_t sub_141fd3e30(struct s_141fd3e30_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1;
    uint8_t local_128[258];

    if (__builtin_expect(!!(a1->f0x8_64 == 0), 0)) {
        v1 = 0;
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
        sub_144ed0120(local_128, 0, a2);
        sub_144ed0120(local_128, 1, a3);
        sub_144ed0120(local_128, 2, a4);
        v1 = sub_14519fae0(a1->f0x8_64, local_128);
    }
    return v1;
}
