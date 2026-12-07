#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143712500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/system/system_143712490.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"

int32_t class_1464fb930::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143712500_32 *v1;
    struct s_143712500_33 *v2;

    v1 = (struct s_143712500_32 *)sub_144e587b0(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_143712500_33 *)sub_144e9dbe0(v1->f0x9c_32);
        if (v2 != NULL) {
            return sub_1451ba590(v2->f0x60_8);
        }
    }
    return 0;
}
