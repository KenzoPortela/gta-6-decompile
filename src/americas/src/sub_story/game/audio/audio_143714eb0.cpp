#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143714eb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_143714e40.h"
#include "americas/src/sub_story/game/peds/peds_1446cebf0.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1464fa730::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1446cedb0_0 *v1;
    uint64_t v2;
    uint8_t local_14[4];

    if (sub_144e587b0(a2, this->f0x14_32) != 0) {
        v1 = (struct s_1446cedb0_0 *)sub_144e6ea00(a2, this->f0x10_32);
        if (v1 != NULL) {
            v2 = sub_1446cedb0(v1, local_14);
            return v2;
        }
    }
    return 0;
}
