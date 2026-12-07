#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1404da630.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/task/ai_1401516f0.h"
#include "americas/src/sub_story/game/peds/peds_145423820.h"

void *sub_1404da630(struct s_1404da630_0 *a1, struct s_1404da630_1 *a2)
{
    uint64_t v1;

    v1 = a2->f0x1b8_64;
    if (a1->f0x1d0_64 != v1) {
        sub_1404da670(a1, a2);
        a1->f0x1d0_64 = v1;
    }
    return (void *)a1->f0x160_64;
}

void sub_1404da670(struct s_1404da670_0 *a1, struct s_1404da670_1 *a2)
{
    void *v1;
    struct s_1404da670_32 *v2;
    uint32_t v3;
    uint64_t v4, v5;
    uint16_t v6;
    uint8_t local_3c[4];

    v1 = (void *)a1->f0x160_64;
    v2 = (struct s_1404da670_32 *)sub_145423820(a1);
    v3 = v2->f0x9c_32;
    *(uint16_u *)v1 = v3;
    v4 = (uint64_t)v3 & 0xffff;
    if (v4 == 0) {
        a1->f0x1d0_64 = a2->f0x1b8_64;
        return;
    }
    v5 = 0;
    do {
        *(uint32_u *)local_3c = 0;
        if ((uint8_t)sub_1400746e0(a2, *(uint32_u *)(v2->f0xa0_64 + (v5 << 2)), local_3c) == 0) {
            v6 = 0;
        } else {
            v6 = *(uint16_u *)local_3c;
        }
        *(uint16_u *)(v1 + (v5 << 1) + 2) = v6;
        v5 = v5 + 1;
    } while (v4 != v5);
    a1->f0x1d0_64 = a2->f0x1b8_64;
    return;
}
