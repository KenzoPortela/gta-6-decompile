#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145597e80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_14660fd10::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145597e80_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (struct s_145597e80_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = sub_144e6ea40(v1->f0x9c_32);
        if (v3 == 0) {
            v2 = 0;
        } else {
            v4 = sub_1402648b0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v3))))), 0x20cd766);
            v2 = this->f0x10_32 == (uint32_t)v4;
        }
    }
    return v2;
}
