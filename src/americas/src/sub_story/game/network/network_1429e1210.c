#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1429e1210.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/stats/stats_140333c90.h"
#include "americas/src/sub_story/game/network/network_14054aff0.h"
#include "americas/src/sub_story/game/renderer/renderer_141759120.h"
#include "americas/src/sub_story/game/renderer/renderer_14186c070.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

void sub_1429e1210(struct s_1429e1210_0 *a1, struct s_14186c090_0 *a2)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4;

    if ((uint8_t)sub_14054b210(a1->f0x0_64, ((uint64_t)a2 & 0xffffffffffffff00) | a1->f0x8_8) == 0) {
        v1 = (struct s_1457d1ec0_0 *)&g_146ddf668;
        v2 = 1;
        v3 = 3439;
        v4 = 0x9113c444;
    } else {
        sub_14186c090(a2);
        if ((uint8_t)sub_1417595e0(a1, a2) != 0) {
            return;
        }
        v1 = (struct s_1457d1ec0_0 *)&g_146ddf668;
        v2 = 1;
        v3 = 3446;
        v4 = 0x655e6fd8;
    }
    sub_1457d1ec0(v1, v2, v3, v4); return;
}
