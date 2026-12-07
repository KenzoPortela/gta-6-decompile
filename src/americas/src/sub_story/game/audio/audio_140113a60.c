#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140113a60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140113ab0.h"
#include "americas/src/sub_story/game/peds/peds_140263e20.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/audio/audio_145125510.h"

int32_t sub_140113a60(struct s_140113ab0_1 *a1, struct s_140493a30_0 *a2)
{
    uint32_t v1;
    uint64_t v2;

    if ((uint8_t)sub_140263e20(a1, a2) == 0) {
        v1 = 0;
    } else {
        v2 = sub_140113ab0(a2, a1, 0);
        if ((uint8_t)v2 == 0) {
            return sub_145125510(a1, a2);
        }
        v1 = (v2 & 0xffffffffffffff00) | 1;
    }
    return v1;
}
