#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fa0e70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"

int32_t class_14621b5e0__vf97(uint64_t a1, struct s_141fa0e70_1 *a2)
{
    struct s_141fa0e70_32 *v1;
    void *v2;

    v1 = (struct s_141fa0e70_32 *)sub_144ef6310(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (void *)sub_144fce000(v1->f0x14_32);
        if (v2 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 3))(v2)   != 0) {
                return 284;
            }
        }
    }
    return 1;
}
