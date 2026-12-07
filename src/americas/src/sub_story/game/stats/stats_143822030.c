#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143822030.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"

void sub_143822030(struct s_143822030_0 *a1)
{
    sub_143822050(a1);
    a1->f0x8_64 = 24;
    return;
}

void sub_143822050(struct s_143822050_0 *a1)
{
    void *v1;

    if (a1->f0xc_32 != 0) {
        v1 = (void *)a1 + 16;
        do {
            sub_143822080(a1, v1);
        } while (a1->f0xc_32 != 0);
    }
    return;
}

void sub_143822080(struct s_143822080_0 *a1, void *a2)
{
    void *v1, *v2;

    v1 = *(ptr_u *)a2;
    if (v1 != NULL) {
        VCALL(v1, 3)(v1, 1);
    }
    v2 = a2 + 8;
    memmove(a2, v2, (void *)a1 + ((uint64_t)a1->f0xc_32 << 3) - (uint64_t)v2 + 16);
    a1->f0xc_32 = a1->f0xc_32 - 1;
    return;
}
