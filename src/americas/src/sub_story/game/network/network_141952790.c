#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141952790.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/network/network_1404e0da0.h"
#include "americas/src/sub_story/game/network/network_1404e0f50.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/network/network_141952820.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

int32_t sub_141952790(struct s_141952790_0 *a1, void *a2, uint32_t a3)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4;

    if ((a1->f0x18dc_8 & 0xfe) != 2) {
        v1 = (struct s_1457d1ec0_0 *)&g_146cb4798;
        v2 = 1;
        v3 = 1784;
        v4 = 0xfc8de384;
    } else {
        if ((uint8_t)sub_1404e3730(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x1f89_8) == 0) {
            return sub_141952820(a1, a2, a3);
        }
        v1 = (struct s_1457d1ec0_0 *)&g_146cb4798;
        v2 = 1;
        v3 = 1785;
        v4 = 0xb85ac189;
    }
    sub_1457d1ec0(v1, v2, v3, v4);
    return 0;
}
