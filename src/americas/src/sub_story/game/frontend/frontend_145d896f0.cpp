#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145d896f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/frontend/frontend_14167de90.h"
#include "americas/src/sub_story/game/audio/audio_143718b10.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1464f86f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145d896f0_32 *v1;
    struct s_145d896f0_33 *v2;

    v1 = (struct s_145d896f0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_145d896f0_33 *)sub_144e6ea00(a2, this->f0x14_32);
        if (v2 != NULL) {
            return sub_14167dee0(v1->f0x9c_32, v2->f0x9c_32);
        }
    }
    return 0;
}
