#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb8840.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

void *sub_141fb8840(uint64_t a1, uint64_t a2, struct s_141fb8840_2 *a3)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;
    struct class_146600350 *v4;
    uint8_t local_128[258];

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
    sub_144ed0120(local_128, 0, a1);
    sub_144ed0120(local_128, 1, a2);
    v1 = a3->f0x8_16;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return NULL;
    }
    v2 = (void *)a3->f0x0_64;
    v3 = (uint64_t)((uint32_t)v1 << 3) * 5;
    for (;;) {
        v4 = *(ptr_u *)v2;
        if (v4 == NULL) break;
        if ((uint8_t)sub_14519fae0(v4, local_128) != 0) break;
        if (v3 == 40) {
            return NULL;
        }
        v2 = v2 + 40;
        v3 = v3 - 40;
    }
    return v2 + 8;
}
