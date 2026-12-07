#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2f3b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2f410.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_146611ff0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_140c2f3b0_32 *v1;
    uint32_t v2, v3;
    uint32_t local_1c;

    v1 = (struct s_140c2f3b0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = v1->f0x9c_32;
        if (sub_144e59150(v2) != 0) {
            sub_140c2f410(&local_1c, v2);
            v3 = local_1c;
            return v3 == this->f0x14_32;
        }
    }
    return 0;
}
