#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14404b180.h"
#include "americas/src/sub_story/game/audio/audio_1420562f0.h"
#include "americas/src/sub_story/game/renderer/renderer_143768250.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

uint64_t class_14659d3e0__vf5(uint64_t a1, void *a2)
{
    uint64_t v1;

    v1 = sub_144e8f430(a2 + 16, *(uint32_u *)&g_14999b21c);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return sub_143768250(a2);
    }
    return v1;
}
