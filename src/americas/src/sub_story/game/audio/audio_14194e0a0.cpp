#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14194e0a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14194e120.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"

uint64_t class_146601b50::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14194e0a0_32 *v1;
    void *v2;
    struct s_14194e0a0_33 *v3;

    v1 = (struct s_14194e0a0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)sub_145009180(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if (this->f0x18_8 == 0) {
        v3 = (struct s_14194e0a0_33 *)VCALL(v2, 8)(v2);
        if (v3 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_14194e120(((void *)(v3->f0x20_64))) == 0) {
            return 0;
        }
    }
    return VCALL(v2, 11)(v2, ((char *)((void *)this)) + 20, 0);
}
