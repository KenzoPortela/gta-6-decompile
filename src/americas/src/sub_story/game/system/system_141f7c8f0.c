#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141f7c8f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

void *sub_141f7c8f0(void *a1, void *a2, uint16_t a3)
{
    uint64_t v1;
    void *v2;
    uint8_t local_130[258];

    if (a3 != 0) {
        v1 = (uint32_t)a3 << 4;
        for (;;) {
            v2 = a2 + 8;
            if (*(uint64_u *)v2 == 0) break;
            *(uint16_u *)local_130 = 0;
            *(uint8_t *)&local_130[2] = 1;
            *(v256_u *)&local_130[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_130[40] = v256(0, 0, 0, 0);
            *(uint16_u *)&local_130[72] = 0;
            *(v256_u *)&local_130[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_130[112] = 0;
            *(v256_u *)&local_130[216] = v256(0, 0, 0, 0);
            *(v256_u *)&local_130[120] = v256(0, 0, 0, 0);
            *(v256_u *)&local_130[152] = v256(0, 0, 0, 0);
            *(v256_u *)&local_130[184] = v256(0, 0, 0, 0);
            *(v256_u *)&local_130[226] = v256(0, 0, 0, 0);
            sub_144ed0120(local_130, 0, a1);
            if ((uint8_t)sub_14519fae0(*(uint64_u *)v2, local_130) != 0) {
                return a2;
            }
            if (v1 == 16) {
                a2 = NULL;
                return a2;
            }
            a2 = a2 + 16;
            v1 = v1 - 16;
        }
    } else {
        a2 = NULL;
    }
    return a2;
}
