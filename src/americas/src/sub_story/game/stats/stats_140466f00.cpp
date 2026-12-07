#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140466f00.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140466780.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

void class_14632db90::vf1(struct s_140466780_0 *a2)
{
    uint64_t v1, v4, v8;
    uint16_t v2, v6;
    struct s_140466f00_32 *v3;
    struct class_146600350 *v5;
    void *v7;
    uint8_t local_128[258];

    v1 = *(uint64_u *)&g_14ab56e38;
    *(uint16_u *)local_128 = 0;
    *(uint8_t *)&local_128[2] = 1;
    *(v256_u *)&local_128[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_128[72] = 0;
    *(v256_u *)&local_128[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_128[112] = 0;
    *(v256_u *)&local_128[226] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[216] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_128[257] = 1;
    sub_144ed0120(local_128, 0, ((void *)(v1)));
    v2 = this->f0x30_16;
    if (v2 == 0) {
        sub_140466780(a2);
        return;
    }
    v3 = (struct s_140466f00_32 *)this->f0x28_64;
    v4 = (uint32_t)v2 << 5;
    for (;;) {
        v5 = (struct class_146600350 *)v3->f0x18_64;
        if (v5 == NULL) break;
        if ((uint8_t)sub_14519fae0(v5, ((struct s_1400704c0_1 *)(local_128))) != 0) break;
        if (v4 == 32) {
            sub_140466780(a2);
            return;
        }
        v3 = ((struct s_140466f00_32 *)(((char *)((void *)v3)) + 32));
        v4 = v4 - 32;
    }
    v6 = v3->f0x10_16;
    if (v6 == 0) {
        return;
    }
    v7 = (void *)v3->f0x8_64;
    v8 = (uint32_t)v6 << 4;
    for (;;) {
        VCALL(v7, 1)(v7);
        if (v8 == 16) {
            return;
        }
        v7 = ((char *)(v7)) + 16;
        v8 = v8 - 16;
    }
}
