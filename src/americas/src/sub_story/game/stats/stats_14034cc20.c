#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14034cc20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1400919e0.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/stats/stats_14034cca0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/camera/camera_144f8cb60.h"
#include "americas/src/sub_story/game/renderer/renderer_145206a40.h"

void sub_14034cc20(struct s_14034cc20_0 *a1)
{
    struct s_144eb41a0_0 *v1;
    uint16_t v2;
    struct s_14034cca0_0 *v3;
    uint8_t local_30[4];
    uint16_t local_2c;
    uint128_t local_28;

    v1 = (struct s_144eb41a0_0 *)sub_144f8cb60(a1->f0x4_32);
    if (v1 != NULL) {
        local_28 = *(uint128_t *)((void *)a1 + 1424);
        sub_145206a40(&local_2c, &local_28, 0);
        v2 = local_2c;
        if (v2 < *(uint16_u *)&g_14a951d10) {
            v3 = *(ptr_u *)(*(uint64_u *)&g_14a951d08 + ((uint64_t)v2 << 3));
            if (v3 != NULL) {
                sub_14034cca0(v3, local_30, v1, 1, 1);
            }
        }
    }
    return;
}
