#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458c58d0.h"
#include "americas/src/sub_story/game/task/ai_140133020.h"
#include "americas/src/sub_story/game/streaming/streaming_141bde4f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bde580.h"
#include "americas/src/sub_story/game/peds/peds_142b6e290.h"

void *sub_1458c58d0(void *a1, struct s_1458c58d0_1 *a2)
{
    uint64_t v1, v4;
    struct s_1458c58d0_32 *v2;
    uint32_t v3;

    v1 = (uint32_t)a2->f0xc_8 & 8;
    v2 = *(ptr_u *)(a1 + v1 + 384);
    if (v2 != NULL) {
        v3 = v2->f0x0_32;
        if (v3 != a2->f0x4_32) {
            if (v3 != a2->f0x8_32) {
                sub_141bde580(v2);
            } else {
                sub_142b6e290(v2);
            }
        }
    } else {
        v4 = v1 | 0x180;
        v2 = (struct s_1458c58d0_32 *)sub_141bde4f0();
        if (v2 == NULL) {
            *(uint64_u *)(a1 + v4) = 0;
            return NULL;
        }
        sub_1458c5960(v2);
        *(ptr_u *)(a1 + v4) = v2;
    }
    v2->f0x0_32 = a2->f0x0_32;
    return (void *)v2;
}

struct s_1458c5960_0 *sub_1458c5960(struct s_1458c5960_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x4_16 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x14_16 = 0;
    a1->f0x18_64 = 4;
    a1->f0x30_32 = 0x1ffff;
    *(uint128_u *)((void *)a1 + 56) = 0;
    *(uint64_u *)((void *)a1 + 72) = 0xbf800000bf800000;
    *(uint64_u *)((void *)a1 + 80) = 0x3f800000bf800000;
    a1->f0x58_32 = 0xbf800000;
    *(uint128_u *)((void *)a1 + 92) = 0;
    a1->f0x6c_32 = 0;
    *(v256_u *)((void *)a1 + 112) = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    a1->f0x90_64 = 0xbf800000bf800000;
    a1->f0x98_32 = 0xbf800000;
    a1->f0xb0_64 = 0;
    *(uint128_u *)((void *)a1 + 160) = 0;
    a1->f0xb0_32 = 8;
    a1->f0xd8_64 = 8;
    sub_141bde580(a1);
    return a1;
}
