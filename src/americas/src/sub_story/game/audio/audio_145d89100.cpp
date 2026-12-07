#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d89100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1420461b0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"

int8_t class_1464f9950::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145234970_0 *v1;
    struct s_145d89100_32 *v2, *v3;
    uint64_t v4;
    uint8_t v5;

    v1 = (struct s_145234970_0 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_145d89100_32 *)sub_145234970(v1, this->f0x14_8, this->f0x15_8);
    if (v2 == NULL) {
        return 0;
    }
    if (this->f0x17_8 == 1) {
        v3 = (struct s_145d89100_32 *)sub_144e52850(v2->f0x9c_32);
        if ((uint8_t)(uint64_t)v3 != 0) {
            return 0;
        }
    } else {
        v3 = v2;
    }
    if (this->f0x16_8 == 0) {
        v4 = sub_144e23920(v2->f0x9c_32);
        v5 = (uint8_t)v4 ^ 1;
    } else {
        v5 = 1;
    }
    return v5;
}
