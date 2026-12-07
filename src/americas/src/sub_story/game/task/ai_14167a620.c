#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14167a620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/network/network_140862600.h"
#include "americas/src/sub_story/game/network/network_140bac0e0.h"
#include "americas/src/sub_story/game/network/network_14120aea0.h"
#include "americas/src/sub_story/game/stats/stats_1441af7e0.h"
#include "americas/src/sub_story/game/audio/audio_144f1fce0.h"

int32_t sub_14167a620(struct s_14167a620_0 *a1, uint32_t a2, struct s_140862600_1 *a3, struct s_140bacd30_1 *a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1;
    struct s_140bacd30_2 *v2;
    uint64_t v3, v4;

    v1 = a5;
    v2 = (struct s_140bacd30_2 *)a6;
    v3 = sub_140bacd30(a1, a4, v2);
    if ((uint32_t)v3 == 0) {
        v4 = sub_144f1fce0(a1->f0x4c_16, a2);
        v3 = sub_140bad9c0(a1, (uint32_t)v4, a3, a4, v2);
        if ((uint32_t)v3 == 0) {
            v3 = sub_1441bbb10(a1, a3, a4, v1, v2);
            if ((uint32_t)v3 == 0) {
                v3 = sub_14120c280(a1, (uint32_t)v4, a3, a4, v2);
            }
        }
    }
    return v3;
}
