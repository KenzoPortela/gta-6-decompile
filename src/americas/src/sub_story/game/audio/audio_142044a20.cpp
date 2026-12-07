#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142044a20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"

int8_t class_1464fc770::vf4(struct s_14004dc20_0 *a2)
{
    struct s_142044a20_32 *v1;
    struct s_142044a20_33 *v2;
    struct s_142044a20_34 *v3;

    v1 = (struct s_142044a20_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142044a20_33 *)sub_144e58940(v1->f0x9c_32);
    if (v2 != NULL && v2->f0x30_8 == 2) {
        v3 = (struct s_142044a20_34 *)sub_1450572a0(v2->f0x9c_32);
        if (v3 != NULL) {
            return v3->f0xb8_8;
        }
    }
    return 0;
}
