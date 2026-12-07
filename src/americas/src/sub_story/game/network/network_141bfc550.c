#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141bfc550.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/network/network_145373ee0.h"
#include "americas/src/sub_story/game/script/script_1454aaa40.h"
#include "americas/src/sub_story/game/script/script_1457f9bc0.h"

void sub_141bfc550(void)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint8_t local_48[40];

    v1 = 0;
    for (;;) {
        v2 = v1 + 1;
        sub_145373ee0(local_48, "PROPS_%d", v1);
        v3 = sub_144fc21d0(local_48, 0);
        if ((uint8_t)sub_1454aaa40(&g_149e581c0, (uint32_t)v3, 0x8da61c38, 0) != 0) {
            v1 = v2;
        } else {
            break;
        }
    }
    sub_1457f9bc0(&g_149e581c0, 0x8856f65a, 1);
    return;
}
