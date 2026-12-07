#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143712c90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/audio/audio_143712c20.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"

int8_t class_1464fb450::vf4(struct s_14004dc20_0 *a2)
{
    struct s_140fe1490_0 *v1;
    uint8_t v2, v3;
    uint64_t v4;

    v1 = (struct s_140fe1490_0 *)sub_144e587b0(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = this->f0x14_8;
        v4 = sub_140fe1490(v1, 0.1f);
        v2 = v3 == (uint8_t)v4;
    }
    return v2;
}
