#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fc1a80.h"
#include "americas/src/sub_story/game/audio/audio_144dd0a60.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/peds/peds_1451a38f0.h"

int32_t sub_141fc1a80(uint32_t a1)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;
    void *v3;
    uint128_t v4;

    v1 = sub_144dd0a60(a1);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    if ((uint8_t)sub_1451a38f0(a1) == 0) {
        v3 = (void *)sub_14506c3d0(a1);
        if (v3 != NULL) {
            ((struct s_145020cc0_16 * (*)(FD_ANYARGS))sub_145020cc0)(v3,   &v4);
            if (as_f32((uint32_t)v4) > 0.0f) {
                return v2;
            }
        }
    }
    return 0;
}
