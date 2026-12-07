#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140466df0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140466780.h"
#include "americas/src/sub_story/game/stats/stats_140466a70.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

uint64_t class_14632db50::vf1(struct s_140466780_0 *a2)
{
    uint64_t v1, v3, v5;
    uint16_t v2;
    struct s_140466df0_32 *v4;
    struct class_146600350 *v6;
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
        v3 = sub_140466780(a2);
        return v3;
    }
    v4 = (struct s_140466df0_32 *)this->f0x28_64;
    v5 = (uint64_t)((uint32_t)v2 << 3) * 3;
    for (;;) {
        v6 = (struct class_146600350 *)v4->f0x10_64;
        if (v6 == NULL) break;
        if ((uint8_t)sub_14519fae0(v6, ((struct s_1400704c0_1 *)(local_128))) != 0) break;
        if (v5 == 24) {
            v3 = sub_140466780(a2);
            return v3;
        }
        v4 = ((struct s_140466df0_32 *)(((char *)((void *)v4)) + 24));
        v5 = v5 - 24;
    }
    v3 = ((struct class_14632a180 *)((struct class_14632a180 *)v4))->vf1(a2);
    return v3;
}

uint64_t class_14632a180::vf1(struct s_140466780_0 *a2)
{
    uint32_t local_4;

    local_4 = this->f0x8_32;
    return sub_140466a70(a2, &local_4, ((char *)((void *)this)) + 12, 0, 0);
}
