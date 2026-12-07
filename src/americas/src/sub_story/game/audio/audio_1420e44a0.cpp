#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420e44a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/audio/audio_140386aa0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1466121d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e44a0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_1402648b0_0 *v3;

    v1 = (struct s_1420e44a0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = sub_144e6ea40(v1->f0x9c_32);
        if (v2 != 0) {
            v3 = (struct s_1402648b0_0 *)sub_144e6e9f0(((void *)(v2)));
            v4 = sub_1402648b0(v3, 0x648cde51);
            v5 = sub_140386aa0(v3, v1->f0x9c_32);
            return (uint32_t)v4 != (uint32_t)v5;
        }
    }
    return 0;
}
