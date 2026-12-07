#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144313710.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/peds/peds_142da2470.h"
#include "americas/src/sub_story/game/peds/peds_144313760.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

struct s_144313710_16 *class_1465d3770__vf1(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_144313710_16 *v1;

    v1 = (struct s_144313710_16 *)sub_144313760(sub_144e6ea00(a2, 0));
    if (v1 != NULL) {
        sub_142da27d0(v1);
        v1->f0x5_8 = v1->f0x5_8 | 0x10;
    }
    return v1;
}
