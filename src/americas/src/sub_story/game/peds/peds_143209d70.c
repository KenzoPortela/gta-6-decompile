#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143209d70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void sub_143209d70(uint32_t a1)
{
    uint64_t v1;
    struct s_14027f120_0 *v2;
    uint32_t local_4;

    v1 = sub_144e6ea40(a1);
    if (v1 != 0) {
        v2 = (struct s_14027f120_0 *)sub_144e6e9f0(v1);
        local_4 = 0;
        if ((uint8_t)sub_14027f120(v2, 0x925f831a, &local_4) != 0) {
            return;
        }
    }
    return;
}
