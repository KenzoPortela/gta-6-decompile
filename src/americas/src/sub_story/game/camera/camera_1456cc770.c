#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1456cc770.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/stats/stats_145eb86f0.h"

struct s_1456cc770_0 *sub_1456cc770(struct s_1456cc770_0 *a1, struct s_1456cc770_1 *a2)
{
    struct s_1456cc770_32 *v1;
    uint32_t v2;
    uint64_t v3, v5;
    void *v4;
    int16_t v6;

    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_16 = 0;
    v1 = (struct s_1456cc770_32 *)a2->f0x170_64;
    if (v1 == NULL) {
        a1->f0xa_16 = *(uint16_u *)(a2->f0x1a8_64 + 52);
    } else {
        v2 = v1->f0x154_32;
        a1->f0xa_16 = v2;
        if ((int16_t)v2 >= 1) {
            v3 = v2 & 0x7fff;
            v4 = (void *)(v1->f0x158_64 + 8);
            v5 = 0;
            for (;;) {
                v6 = *(uint16_u *)v4;
                if (v6 != -1) {
                    if (*(uint16_u *)(v1->f0x180_64 + ((uint64_t)(uint32_t)v6 << 1)) != 0xffff) break;
                }
                v5 = v5 + 1;
                a1->f0x8_16 = v5;
                if (v3 == v5) break;
                v4 = v4 + 24;
            }
        }
    }
    *(uint128_u *)((void *)a1 + 25) = 0;
    *(uint128_u *)((void *)a1 + 16) = 0;
    sub_145eb86f0(a1);
    return a1;
}
