#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144dd2dc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_144dd2e20.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

void *sub_144dd2dc0(uint32_t a1, struct s_144dd2e20_1 *a2, uint32_t a3)
{
    uint128_t local_38;
    uint128_t local_28;

    local_38 = 0;
    if ((uint8_t)sub_144dd3360(sub_144ddb100(0), a1, &local_38) != 0) {
        local_28 = local_38;
        a2 = (struct s_144dd2e20_1 *)sub_144dd2e20(&local_28, a2, a3);
    }
    return (void *)a2;
}
