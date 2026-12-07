#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e42130.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_1457f60e0.h"

uint64_t sub_142e42130(uint64_t a1, struct s_142e42130_1 *a2)
{
    uint64_t v1;

    v1 = sub_144f93d60(a2->f0x24_32, a2->f0x28_64, 15);
    if (v1 != 0) {
        return sub_1457f60f0(a2);
    }
    return v1;
}
