#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141f70890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/script/script_1401651a0.h"
#include "americas/src/sub_story/game/scene/scene_144dd2dc0.h"
#include "americas/src/sub_story/game/scene/scene_144dd2e20.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"

struct s_144dd2e20_1 *sub_141f70890(struct s_144dd2e20_1 *a1, struct s_1401651a0_0 *a2, uint32_t a3, uint32_t a4)
{
    struct s_141f70890_32 *v1;
    struct s_144dd33e0_1 *v2;
    uint32_t local_40;
    uint32_t local_3c;
    uint8_t local_38[16];

    local_40 = a3;
    *(uint128_t *)local_38 = 0;
    if ((uint8_t)sub_1401651a0(a2, &local_40, local_38) != 0 && local_40 == 0) {
        v1 = *(ptr_u *)local_38;
        v2 = *(ptr_u *)&local_38[8];
        if ((uint32_t)sub_144dd3460(v1, v2) == 16) {
            sub_144dd3330(*(uint32_u *)(((uint8_t)sub_144dd33e0(v1, v2, 16, 0) != 0 ? (uint64_t)v1 : 0) + 16), &local_3c);
            return sub_144dd2dc0(local_3c, a1, a4);
        }
    }
    return a1;
}
