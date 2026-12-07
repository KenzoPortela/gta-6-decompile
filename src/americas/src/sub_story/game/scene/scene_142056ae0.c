#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142056ae0.h"
#include "americas/src/sub_story/game/stats/stats_140330020.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"

void sub_142056ae0(struct s_142056ae0_0 *a1)
{
    uint64_t v1, v2;
    uint64_t local_18;

    if (a1->f0x10_64 != 0) {
        sub_144e523e0(&local_18, a1->f0x1c_32);
        v1 = local_18;
        v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
        a1->f0x1d0_64 = v_fmul32x4(v_sitof32x4(insert128((uint128_t)((uint32_t)(v2 >> 32) + (uint32_t)v2 * 0x5cfaa7), (uint32_t)v2, 32, 32) & u128(0x7fffff007fffff, 0x7fffff007fffff)), u128(0x3400000034000000, 0x3400000034000000));
    }
    return;
}
