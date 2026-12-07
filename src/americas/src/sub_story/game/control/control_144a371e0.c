#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144a371e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_140392ef0.h"
#include "americas/src/sub_story/game/control/control_140bbc9b0.h"
#include "americas/src/sub_story/game/audio/audio_144f20ff0.h"

void sub_144a371e0(struct s_144a371e0_0 *a1, void *a2)
{
    struct s_144a371e0_32 *v1;
    struct s_144a371e0_33 *v2;
    struct s_140bbcf40_0 *v3;
    uint32_t v4;
    uint8_t local_14[4];

    v1 = (struct s_144a371e0_32 *)a1->f0x10_64;
    v2 = (struct s_144a371e0_33 *)a1->f0x588_64;
    *(uint32_u *)a2 = 0;
    if ((a1->f0x502_8 & 4) != 0) {
        v3 = (struct s_140bbcf40_0 *)sub_144f20ff0(v1->f0x9c_32);
        if (v3 != NULL) {
            sub_140bbcf40(v3, a1->f0x4c0_64, a2, local_14, 1);
        }
    } else if (v2 != NULL) {
        v4 = v2->f0x194_32;
        if (v4 != 0) {
            *(uint32_u *)a2 = v4;
        }
    }
    return;
}
