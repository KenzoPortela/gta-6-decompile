#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143b7aab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/task/ai_143b7a620.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

uint64_t class_14652f4a0::vf6()
{
    void *v1;
    uint32_t v2, v4;
    struct s_143b7aab0_33 *v3;

    v1 = (void *)sub_145311e80(((struct s_1401013c0_1 *)(this->vt->vf5(this))));
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v2 = *(uint32_u *)(this->vt->vf5(this)   + 40);
    v3 = (struct s_143b7aab0_33 *)sub_144f200a0(v2);
    if (v3 == NULL) {
        v4 = *(uint32_u *)(this->vt->vf5(this)   + 40);
        v1 = (void *)sub_140d4def0(v4);
        if (v1 == NULL) {
            return (uint64_t)v1;
        }
    } else {
        v1 = (void *)sub_144e58980(v3->f0x9c_32);
        if (v1 == NULL) {
            return (uint64_t)v1;
        }
    }
    return (uint64_t)v1;
}
