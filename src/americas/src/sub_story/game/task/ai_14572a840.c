#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14572a840.h"
#include "americas/src/sub_story/game/scene/scene_14102d7c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/streaming/streaming_145507240.h"

void sub_14572a840(uint32_t a1)
{
    uint64_t v1;
    void *v2, *v4;
    uint32_t v3;
    uint64_t local_20;

    v1 = (uint64_t)a1 << 3;
    sub_144fc9930(&local_20, 0);
    v2 = (void *)sub_144d9c140(8, v1);
    sub_144fd9d80(local_20);
    v3 = *(uint32_u *)&g_1474f76ac;
    v4 = *(ptr_u *)&g_1474f76b0;
    if (v3 != 0) {
        memcpy(v2, v4, (uint64_t)v3 << 3);
    }
    sub_145507240(v4);
    *(ptr_u *)&g_1474f76b0 = v2;
    *(uint32_u *)&g_1474f76a8 = a1;
    return;
}
