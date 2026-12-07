#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14371a820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/script/script_1416a41b0.h"
#include "americas/src/sub_story/game/peds/peds_14371a7d0.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"

int32_t class_1464f7370::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14371a820_32 *v1;

    v1 = (struct s_14371a820_32 *)sub_144e587b0(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1416a41b0(v1->f0x9c_32);
}
