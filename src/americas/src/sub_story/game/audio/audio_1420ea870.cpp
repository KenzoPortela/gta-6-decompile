#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420ea870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"

int32_t class_1466070d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420ea870_32 *v1;

    v1 = (struct s_1420ea870_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        return sub_144eb1320(v1->f0x9c_32);
    }
    return 0;
}
