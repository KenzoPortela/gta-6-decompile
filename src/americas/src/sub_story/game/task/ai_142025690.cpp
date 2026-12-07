#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142025690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/peds/peds_1450af8d0.h"

int32_t class_14640cc30::vf28()
{
    struct s_142025690_32 *v1;
    uint32_t v2, v3;
    struct s_142025690_33 *v4;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_142025690_32 *)this->f0x10_64;
    if (sub_140fc33d0(((struct class_1463ca1c0 *)(this))) == 0) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    v3 = v1->f0x9c_32;
    if ((uint8_t)sub_144e72530(v3) != 0) {
        if ((uint8_t)sub_140dcf180(v3) != 0) {
            if ((uint8_t)sub_144f874e0(v3) != 0) {
                v2 = 1;
                sub_144ecf9b0();
                return v2;
            }
        }
    }
    v4 = (struct s_142025690_33 *)sub_144dd7540(v3);
    if (v4 != NULL && (v4->f0x10_8 & 0x20) != 0) {
        if ((uint8_t)sub_1450b04f0(v4) == 0) {
            v2 = 1;
            sub_144ecf9b0();
            return v2;
        }
    }
    v2 = 0;
    sub_144ecf9b0();
    return v2;
}
