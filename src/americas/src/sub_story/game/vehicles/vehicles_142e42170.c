#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e42170.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c15290.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"

uint64_t sub_142e42170(uint64_t a1, struct s_142e42170_1 *a2)
{
    uint64_t v1;

    v1 = sub_144f93d60(a2->f0x24_32, a2->f0x28_64, 6);
    if (v1 == 0) {
        return v1;
    }
    return sub_141c152a0(a2);
}
