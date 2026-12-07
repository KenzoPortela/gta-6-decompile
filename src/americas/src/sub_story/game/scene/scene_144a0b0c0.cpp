#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a0b0c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/task/ai_140bca140.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/control/control_14548eb50.h"

int8_t class_1466b1e60::vf20()
{
    struct s_144a0b0c0_32 *v1;
    uint64_t v2;

    v1 = (struct s_144a0b0c0_32 *)this->f0x10_64;
    if (v1 != NULL) {
        if (this->f0x241_8 == 1) {
            v2 = sub_14548eb50(v1);
            if ((uint8_t)v2 != 0) {
                return 1;
            }
            this->f0x241_8 = 0;
            sub_140271460(((struct class_1465435f0 *)(sub_144da0df0(v1->f0x9c_32))), 1);
        }
    }
    return 0;
}
