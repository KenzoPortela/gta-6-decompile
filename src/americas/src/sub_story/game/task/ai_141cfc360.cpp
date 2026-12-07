#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141cfc360.h"
#include "americas/src/sub_story/game/stats/stats_1404e2710.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/control/CustomMappingKey.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_145c90b40.h"

void sub_141cfc360(void)
{
    struct class_146192020 *v1;
    uint64_t v2;
    uint32_t local_94;
    uint64_t local_90;
    uint8_t local_88[24];
    uint128_t local_68;

    sub_142232430(*(uint32_u *)&g_14ab77b5c, &local_94);
    *(ptr_u *)&local_88[16] = &local_68;
    *(uint64_u *)local_88 = 1;
    local_68 = u128(0x8080808080808080, 0x8080808080808080);
    sub_142231db0(((struct s_140539020_0 *)(&g_14ab778d0)), ((struct s_1400056a0_0 *)(local_88)));
    v1 = (struct class_146192020 *)sub_144f97130(160);
    if (v1 != NULL) {
        ((struct class_146192020 *)(v1))->ctor(local_94, ((struct s_1400056a0_0 *)(local_88)));
    }
    local_90 = (uint64_t)v1;
    sub_145c90b40(&local_90);
    sub_1422334c0();
    sub_142231cb0(((struct s_140539020_0 *)(&g_14ab778d0)));
    sub_142232620(((struct s_1400056a0_0 *)(local_88)));
    v2 = *(uint64_u *)&local_88[16];
    if (((v2 == 0) | ((uint64_t)&local_68 == v2)) == 0) {
        sub_144d9c130(v2);
    }
    return;
}
