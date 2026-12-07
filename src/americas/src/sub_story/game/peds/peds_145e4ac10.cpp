#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145e4ac10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144401f10.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1466150b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145e4ac10_32 *v1;
    struct s_145e4ac10_33 *v2;

    v1 = (struct s_145e4ac10_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_145e4ac10_33 *)sub_144db7b80(v1->f0x9c_32);
        if (v2 != NULL) {
            return v2->f0x18_8 & 1;
        }
    }
    return 0;
}
