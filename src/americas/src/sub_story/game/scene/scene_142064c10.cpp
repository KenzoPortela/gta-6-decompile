#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142064c10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14015aa60.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

int8_t class_14651c380::vf134(uint64_t a2)
{
    struct s_142064c10_33 *v1;
    struct s_142064c10_32 *v2;
    void *v3;
    uint64_t v4;

    if ((this->f0x154_8 & 1) == 0) {
        v1 = (struct s_142064c10_33 *)this->f0x28_64;
        if (v1 == NULL) {
            return 0;
        }
        return v1->f0xd1_8;
    }
    v2 = (struct s_142064c10_32 *)this->f0x48_64;
    if (v2 != NULL) {
        v3 = (void *)sub_1450bb780(v2->f0x9c_32);
        if (v3 != NULL) {
            v4 = VCALL(v3, 17)(v3, this, a2);
            if ((uint8_t)v4 != 0) {
                return 1;
            }
        }
    }
    v1 = (struct s_142064c10_33 *)this->f0x28_64;
    if (v1 == NULL) {
        return 0;
    }
    return v1->f0xd1_8;
}
