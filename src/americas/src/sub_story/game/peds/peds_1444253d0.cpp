#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1444253d0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/peds/peds_14302db20.h"
#include "americas/src/sub_story/game/audio/audio_144425340.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1466049d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1444253d0_32 *v1;

    v1 = (struct s_1444253d0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_14302db20(v1->f0x30_8, v1->f0x9c_32);
}
