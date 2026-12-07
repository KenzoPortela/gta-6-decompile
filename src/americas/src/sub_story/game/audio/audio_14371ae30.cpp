#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14371ae30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14371ada0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

int8_t class_1464f6ef0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14371ae30_32 *v1;
    struct s_14371ae30_33 *v2;
    uint32_t v3;

    v1 = (struct s_14371ae30_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14371ae30_33 *)sub_1450da490(v1->f0x9c_32);
    if (v2 != NULL) {
        if ((uint8_t)sub_144fa4610(((struct s_1401013c0_1 *)(((char *)((void *)v2)) + 400))) != 0 && (v2->f0x1a0_32 & 0x7f) == 3) {
            v3 = v2->f0x1c0_32;
            return (v3 == 0x659da09b) | (v3 == 0x8bc68b21);
        }
    }
    return 0;
}
