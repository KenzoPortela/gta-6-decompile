#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14559cb60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144edd2a0.h"

int32_t class_14664ee50__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_14559cb60_32 *v1;

    v1 = (struct s_14559cb60_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144edd2a0(v1->f0x9c_32);
}
