#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fa1290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/streaming/streaming_14112ff80.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_145245880.h"

int32_t class_14621fa20::vf86(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v2;

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144db7b40(v1) != 0) {
        v2 = 9;
    } else if ((uint8_t)sub_144e52850(v1) != 0) {
        v2 = 61;
    } else if ((uint8_t)sub_144e72530(v1) != 0) {
        v2 = 332;
    } else {
        if ((uint8_t)sub_1400825f0(a2) == 0) {
            return sub_145245880(((struct class_14620b310 *)(this)));
        }
        v2 = 56;
    }
    return v2;
}
