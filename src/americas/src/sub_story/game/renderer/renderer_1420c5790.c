#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420c5790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_1465d3c30__vf11(uint64_t a1, struct s_1420c5790_1 *a2)
{
    uint64_t v1;
    struct s_14027f120_0 *v2;
    uint32_t local_4;

    v1 = sub_144e6ea40(a2->f0x9c_32);
    if (v1 != 0) {
        v2 = (struct s_14027f120_0 *)sub_144e6e9f0(v1);
        local_4 = 0;
        v1 = sub_14027f120(v2, 0x607d4273, &local_4);
        if ((uint8_t)v1 != 0) {
            return v1;
        }
    }
    return v1;
}
