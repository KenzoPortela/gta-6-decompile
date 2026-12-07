#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c10370.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/scene/scene_1409c9040.h"
#include "americas/src/sub_story/game/audio/audio_14245c960.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/network/network_1450865c0.h"
#include "americas/src/sub_story/game/script/script_145171e80.h"

void sub_144c10370(uint32_t a1, uint64_t a2, uint8_t a3, uint8_t a4)
{
    struct s_142460d90_0 *v1;
    struct s_142460d90_1 *v2;
    uint8_t local_38[16];

    v1 = (struct s_142460d90_0 *)sub_1409c9040(*(uint64_u *)&g_14ab5cdf8, a1);
    if (v1 == NULL) {
        return;
    }
    *(uint128_t *)local_38 = 0;
    if ((uint8_t)sub_145171e80(sub_144ddb100(2), (uint32_t)a2, local_38) == 0) {
        return;
    }
    if ((uint8_t)sub_1450865c0(local_38) != 0) {
        v2 = *(ptr_u *)local_38;
        if ((uint8_t)sub_144dd33e0(v2, *(uint64_u *)&local_38[8], 17, 2) != 0 && v2 != NULL) {
            sub_142460d90(v1, v2, a3, a4); return;
        }
    }
    return;
}
