#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1404b8000.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1404b8040.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"

int8_t class_146602e70::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14504fd40_0 *v1;
    struct s_1404b8000_32 *v2;

    v1 = (struct s_14504fd40_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1404b8000_32 *)sub_1404b8040(v1);
        if (v2 != NULL) {
            if (v2->f0x360_64 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
