#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14246b570.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/audio/audio_1410a9b90.h"
#include "americas/src/sub_story/game/stats/stats_141cc4c10.h"
#include "americas/src/sub_story/game/network/network_141d64d30.h"
#include "americas/src/sub_story/game/network/network_141de88b0.h"
#include "americas/src/sub_story/game/audio/audio_142462d30.h"
#include "americas/src/sub_story/game/audio/audio_1448523f0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"

void sub_14246b570(struct class_1466e56c0 *a1, uint32_t a2, void *a3, struct s_14246b570_3 *a4)
{
    uint32_t v1;
    uint64_t v2;
    uint128_t local_38;
    uint128_t local_28;

    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 172, 0);
    sub_142466750(a1);
    local_28 = *(uint128_t *)a3;
    sub_141cc4c10(a1, &local_28, 0);
    if ((uint8_t)sub_144d9d7a0(a4->f0x0_16, a4->f0x2_16) == 0) {
        v1 = *(uint32_u *)(g_1475a1264 + ((uint64_t)*(uint8_t *)&g_1475a1270 << 2));
        local_38 = *(uint128_t *)a3;
        v2 = sub_1448523f0(&local_38, v1);
        sub_142466640(a1, (uint32_t)v2); return;
    }
    sub_141d64d30(a1, a4); return;
}
