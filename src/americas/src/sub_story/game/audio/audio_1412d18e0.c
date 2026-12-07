#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1412d18e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1404570c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"

struct s_1412d1910_0 *sub_1412d18e0(struct s_1412d18e0_0 *a1)
{
    struct s_1412d1910_0 *v1;

    v1 = (struct s_1412d1910_0 *)sub_144f1bf10(a1->f0x9c_32);
    if (v1 == NULL) {
        return v1;
    }
    return sub_1412d1910(v1);
}

uint64_t sub_1412d1910(struct s_1412d1910_0 *a1)
{
    if (a1->f0x556_8 == 0) {
        sub_1405d2350(a1);
    }
    return sub_1405d29f0(a1, 0);
}
