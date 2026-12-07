#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14404c890.h"
#include "americas/src/sub_story/game/stats/stats_1421f8400.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/animation/animation_145b280a0.h"

uint64_t class_14659d650__vf7(uint64_t a1, void *a2)
{
    uint64_t v1;

    v1 = sub_144e8f430(a2 + 16, *(uint32_u *)&g_14999ecc4);
    if (v1 == 0) {
        return sub_145b280a0(a2);
    }
    return v1;
}
