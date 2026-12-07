#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145d52600.h"
#include "americas/src/sub_story/game/audio/audio_1410d5ce0.h"
#include "americas/src/sub_story/game/scene/scene_1418f4840.h"
#include "americas/src/sub_story/game/audio/audio_141fee7a0.h"
#include "americas/src/sub_story/game/peds/peds_14572f580.h"
#include "americas/src/sub_story/game/text/text_145999630.h"

int32_t class_1463f2820::vf1(struct s_141fee7a0_33 *a2)
{
    uint64_t v1;

    v1 = sub_1418f4840();
    if ((uint8_t)v1 != 0) {
        v1 = sub_1410d5ce0();
        if ((uint8_t)v1 != 0) {
            return sub_1457327a0(((struct s_1457327e0_0 *)(this->f0x8_64)), a2);
        }
    }
    return (v1 & 0xffffffffffffff00) | 1;
}
