#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fefd00.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t sub_141fefd00(uint32_t a1, uint8_t a2)
{
    uint64_t v1;
    struct s_1402191e0_0 *v2;
    uint8_t local_9;

    local_9 = a2;
    v1 = sub_144e6ea40(a1);
    if (v1 != 0) {
        v2 = (struct s_1402191e0_0 *)sub_144e6e9f0(v1);
        if (a2 == 0) {
            return sub_1402191e0(v2, 0x646ae54f);
        }
        v1 = sub_140264ac0(v2, 0x646ae54f, &local_9, 2);
    }
    return v1;
}
