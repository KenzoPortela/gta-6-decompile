#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145597fc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/network/network_145126410.h"

int32_t class_14660f110__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_145597fc0_32 *v1;
    uint32_t v2;

    v1 = (struct s_145597fc0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = sub_145126e50(v1->f0x9c_32) != 0;
    }
    return v2;
}
