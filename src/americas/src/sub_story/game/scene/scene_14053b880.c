#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14053b880.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6b60.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2280.h"

int32_t sub_14053b880(void *a1, uint32_t a2)
{
    uint64_t v1, v2;
    void *v3;
    uint32_t v4;
    uint8_t local_18[8];

    v1 = *(uint64_u *)a1;
    v2 = v1 != 1 ? v1 + (uint64_t)a1 : 0;
    v3 = (void *)((uint8_t)sub_1402a6b60(v1 == 1 ? v1 : (uint64_t)a1 - (uint64_t)local_18 + v1) != 0 ? v2 : (uint64_t)&g_14678d1ba);
    if (v3 == NULL) {
        v4 = a2;
    } else {
        v4 = (uint32_t)sub_144fc2280(v3, a2);
    }
    return v4;
}
