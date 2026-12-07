#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1414d9690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140092640.h"
#include "americas/src/sub_story/game/audio/audio_140935d20.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

uint64_t class_14651c380::vf109(uint64_t a2, uint64_t a3)
{
    uint32_t v1;
    struct s_1414d9690_32 *v2;

    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)this))->vf109();
    v1 = (uint32_t)this->f0x155_8 - 3;
    if (v1 < 2 || (this->f0x154_8 & 1) == 0) {
        v2 = (struct s_1414d9690_32 *)(uint64_t)v1;
    } else {
        v2 = (struct s_1414d9690_32 *)this->f0x48_64;
        if (v2 != NULL) {
            v2 = (struct s_1414d9690_32 *)sub_1450bb780(v2->f0x9c_32);
            if (v2 != NULL) {
                return VCALL(v2, 31)(v2, this, a2, a3);
            }
        }
    }
    return (uint64_t)v2;
}
