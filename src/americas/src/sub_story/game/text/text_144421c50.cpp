#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144421c50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/text/text_144421bc0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"

int8_t class_146606230::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144421c50_32 *v1;
    struct s_144421c50_33 *v2;

    v1 = (struct s_144421c50_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_144421c50_33 *)sub_1450ed6c0(v1->f0x9c_32);
        if (v2 != NULL) {
            return v2->f0x14c_8 != 0;
        }
    }
    return 0;
}
