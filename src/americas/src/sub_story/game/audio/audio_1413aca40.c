#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1413aca40.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

uint64_t sub_1413aca40(struct s_1413aca50_0 *a1, uint64_t a2)
{
    if (a1 != NULL) {
        return sub_1413aca50(a1, a2);
    }
    return 0;
}

uint64_t sub_1413aca50(struct s_1413aca50_0 *a1, uint64_t a2)
{
    void *v1, *v4, *v5;
    uint64_t v2, v3;
    uint8_t local_138[258];

    if (__builtin_expect(!!(a1->f0x8_16 == 0), 1)) {
        v1 = NULL;
    } else {
        v2 = 0;
        v3 = 0;
        do {
            v4 = (void *)a1->f0x0_64;
            v1 = v4 + v2;
            v5 = v1 + 8;
            if (__builtin_expect(!!(*(uint64_u *)v5 == 0), 1)) {
                return (uint64_t)v1;
            }
            *(uint16_u *)local_138 = 0;
            *(uint8_t *)&local_138[2] = 1;
            *(v256_u *)&local_138[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_138[40] = v256(0, 0, 0, 0);
            *(uint16_u *)&local_138[72] = 0;
            *(v256_u *)&local_138[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_138[112] = 0;
            *(v256_u *)&local_138[216] = v256(0, 0, 0, 0);
            *(v256_u *)&local_138[120] = v256(0, 0, 0, 0);
            *(v256_u *)&local_138[152] = v256(0, 0, 0, 0);
            *(v256_u *)&local_138[184] = v256(0, 0, 0, 0);
            *(v256_u *)&local_138[226] = v256(0, 0, 0, 0);
            sub_144ed0120(local_138, 0, a2);
            if ((uint8_t)sub_14519fae0(*(uint64_u *)v5, local_138) != 0) {
                return (uint64_t)v4 + v3 * 24;
            }
            v3 = v3 + 1;
            v2 = v2 + 24;
        } while (v3 < a1->f0x8_16);
        v1 = NULL;
    }
    return (uint64_t)v1;
}
