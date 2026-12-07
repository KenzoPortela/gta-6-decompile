#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1430155f0.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/streaming/streaming_140465a70.h"

void sub_1430155f0(void *a1, uint16_t a2, void *a3, struct s_1430155f0_3 *a4)
{
    uint32_t v1;
    uint64_t v2, v4, v7;
    int32_t v3;
    void *v5, *v8;
    int64_t v6;

    if (a2 == 0) {
        v1 = 0;
        *(uint32_u *)a3 = v1;
        return;
    }
    v2 = a2;
    v3 = a4->f0x0_32;
    v4 = v2;
    v5 = a1;
    v6 = v2;
    do {
        v7 = v4 >> 1;
        v8 = v5 + ((v7 + (v4 & 0xfffffffffffffffe)) << 4);
        if (*(int32_u *)v8 >= v3) {
            v4 = v7;
        } else {
            v4 = ~v7 + v6;
            v5 = v8 + 48;
        }
        v6 = v4;
    } while (v6 > 0);
    if ((uint64_t)v5 == (uint64_t)a1 + ((uint32_t)(v2 * 3) << 4) || *(uint32_u *)v5 != (uint32_t)v3) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(sub_143015670(v5 + 8, a4) + 32);
    }
    *(uint32_u *)a3 = v1;
    return;
}

void *sub_143015670(struct s_143015670_0 *a1, struct s_143015670_1 *a2)
{
    uint32_t v1, v2, v3, v4;
    struct s_143015670_0 *v5;
    bool v6;
    int32_t v7;

    if (a1->f0x18_16 == 0) {
        return (void *)a1;
    }
    v1 = a2->f0x4_32;
    v2 = a2->f0x8_32;
    v3 = a2->f0xc_32;
    v4 = 0;
    do {
        v5 = (struct s_143015670_0 *)(a1->f0x10_64 + (uint64_t)v4 * 40);
        if ((~v1 & *(uint32_u *)v5) == 0 && (~v2 & *(uint32_u *)((void *)v5 + 4)) == 0) {
            v6 = (~v3 & *(uint32_u *)((void *)v5 + 8)) == 0;
            a1 = v6 ? v5 : a1;
            v4 = v4 | -(int32_t)v6;
        }
        v7 = v4 + 1;
        v4 = v7;
    } while ((int32_t)v4 < a1->f0x18_16);
    return (void *)a1;
}
