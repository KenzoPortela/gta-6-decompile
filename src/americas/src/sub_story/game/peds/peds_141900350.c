#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141900350.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419002c0.h"

void sub_141900350(struct s_141900350_0 *a1)
{
    a1->f0x0_8 = 0;
    a1->f0x2_16 = 0;
    *(uint128_u *)((void *)a1 + 8) = 0;
    sub_1419003c0(a1);
    *(uint64_u *)((void *)a1 + 448) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 456) = 0;
    *(uint64_u *)((void *)a1 + 464) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 472) = 0;
    *(uint64_u *)((void *)a1 + 480) = 0;
    *(uint64_u *)((void *)a1 + 488) = 0x3f800000;
    a1->f0x210_32 = 0;
    *(v256_u *)((void *)a1 + 496) = v256(0, 0, 0, 0);
    return;
}

void sub_1419003c0(struct s_1419003c0_0 *a1)
{
    struct s_1419002c0_0 *v1;
    int64_t v2;

    a1->f0x2_8 = a1->f0x2_8 & 0xed;
    if ((int32_t)a1->f0x198_32 > 0) {
        v1 = (void *)a1 + 24;
        v2 = 0;
        for (;;) {
            sub_1419002c0(v1);
            v2 = v2 + 1;
            v1 = (void *)v1 + 48;
            if (v2 >= (int32_t)a1->f0x198_32) break;
        }
    }
    a1->f0x198_32 = 0;
    return;
}
