#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145426830.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

void *sub_145426830(void *a1, void *a2, uint16_t a3, uint64_t a4)
{
    uint64_t v1;
    uint8_t local_140[258];

    if (a3 == 0) {
        return NULL;
    }
    v1 = (uint64_t)a3 * 176;
    for (;;) {
        if (*(uint64_u *)a2 == 0) break;
        *(uint16_u *)local_140 = 0;
        *(uint8_t *)&local_140[2] = 1;
        *(uint16_u *)&local_140[72] = 0;
        *(v256_u *)&local_140[40] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_140[112] = 0;
        *(v256_u *)&local_140[226] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[120] = v256(0, 0, 0, 0);
        sub_144ed0120(local_140, 0, a1);
        sub_144ed0120(local_140, 1, a4);
        if ((uint8_t)sub_14519fae0(*(uint64_u *)a2, local_140) != 0) break;
        if (v1 == 176) {
            return NULL;
        }
        a2 = a2 + 176;
        v1 = v1 - 176;
    }
    return a2 + 8;
}
