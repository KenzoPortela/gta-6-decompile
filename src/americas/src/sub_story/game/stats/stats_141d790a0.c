#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141d790a0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_141b764c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428d0410.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_1455df2b0.h"

uint64_t sub_141d790a0(struct s_141d790a0_0 *a1, void *a2)
{
    uint8_t v1;

    sub_140004b40(&g_1479f76f8);
    sub_1428d3d70(a1);
    if ((int32_t)sub_1455df2b0() < 0) {
        v1 = a1->f0x90_8;
        if (v1 > 4) {
            a1->f0xa0_32 = 3;
        } else {
            a1->f0x90_8 = v1 + 1;
            sub_1428d3e80(a1);
        }
    } else {
        a1->f0xa0_32 = 2;
    }
    if (a2 != NULL) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a2, 56);
    }
    return sub_144d9dab0(&g_1479f76f8);
}
