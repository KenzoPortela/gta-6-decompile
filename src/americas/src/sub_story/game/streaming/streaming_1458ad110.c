#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ad110.h"
#include "americas/src/sub_story/game/network/network_141bc5a80.h"
#include "americas/src/sub_story/game/peds/peds_141bc5ae0.h"
#include "americas/src/sub_story/game/animation/animation_141bc5b70.h"

struct s_1458ad110_0 *sub_1458ad110(struct s_1458ad110_0 *a1, struct s_1458ad110_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_8 = a2->f0x8_8;
    sub_141bc5ae0((void *)a1 + 16, (void *)a2 + 16);
    a1->f0x20_8 = a2->f0x20_8;
    sub_141bc5b70((void *)a1 + 40, (void *)a2 + 40);
    if ((void *)a2 != a1) {
        a1->f0x3c_32 = 0;
        v1 = a2->f0x3c_32;
        if (v1 != 0) {
            v2 = (void *)a2->f0x40_64;
            v3 = (uint64_t)v1 << 3;
            sub_141bc5a80((void *)a1 + 56, v1);
            memcpy(a1->f0x40_64, v2, v3);
            a1->f0x3c_32 = v1;
        }
    }
    a1->f0x48_64 = a2->f0x48_64;
    return a1;
}
