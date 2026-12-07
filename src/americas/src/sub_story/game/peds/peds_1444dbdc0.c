#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1444dbdc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/scene/scene_144a0ad50.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"

void sub_1444dbdc0(void *a1, void *a2)
{
    uint128_t v1;
    struct s_1444dbdc0_32 *v2;
    struct s_1444dbdc0_33 *v3;
    struct s_144a0ad50_0 *v4;
    uint8_t local_28[16];
    uint128_t local_18;

    v1 = *(uint128_t *)a1;
    if (v1 == 0) {
        return;
    }
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = (uint64_t)(v1 >> 64);
    if ((uint64_t)v1 == 0) {
        return;
    }
    v2 = (struct s_1444dbdc0_32 *)sub_140d35050(local_28);
    if (v2 != NULL) {
        v3 = (struct s_1444dbdc0_33 *)sub_144fe39f0(v2->f0x9c_32);
        if (v3 != NULL) {
            v4 = (struct s_144a0ad50_0 *)sub_1408a3b20(v3->f0x78_64, 462);
            if (v4 != NULL) {
                local_18 = *(uint128_t *)a2;
                sub_144a0ad50(v4, &local_18);
            }
        }
    }
    return;
}
