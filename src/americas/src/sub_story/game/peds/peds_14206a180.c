#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14206a180.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/network/network_1419167b0.h"

void sub_14206a180(struct s_14206a180_0 *a1, void *a2)
{
    struct s_140c59a30_1 *v1;
    struct s_14206a180_32 *v2;
    uint32_t v3;
    struct s_14206a180_33 *v4;

    if (*(uint32_u *)a2 != 0) {
        return;
    }
    v1 = a2 + 16;
    v2 = (struct s_14206a180_32 *)sub_140c59a30(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156), v1);
    if (v2 == NULL) {
        a1->f0x1a8_64 = 0;
        v1 = (struct s_140c59a30_1 *)&g_14abb6900;
        v3 = 0;
    } else {
        v4 = (struct s_14206a180_33 *)v2->f0x78_64;
        a1->f0x1a8_64 = (uint64_t)v4;
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v3 = v4->f0x20_32;
        }
    }
    a1->f0x1b0_32 = v3;
    *(uint128_u *)((void *)a1 + 440) = *(uint128_u *)v1;
    return;
}
