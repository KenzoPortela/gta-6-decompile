#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee5b40.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee5c00.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9440.h"
#include "americas/src/sub_story/game/stats/stats_144fc2ca0.h"

int8_t sub_142ee5b40(uint64_t a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v3;
    uint8_t v4;
    uint32_t local_e8;
    uint32_t local_e4;
    uint8_t local_e0[96];
    uint8_t local_80[15];
    uint8_t local_71[89];

    v1 = *(uint32_u *)&g_14ab3cd80;
    local_e4 = *(uint32_u *)&g_1498f70b0;
    local_e8 = v1;
    sub_144fa9690(local_e0, a1, &local_e4, 0);
    v2 = (uint64_t)local_71 & 0xfffffffffffffff0;
    if (v2 != 0) {
        *(uint32_u *)v2 = a2;
        *(ptr_u *)(v2 + 8) = &local_e8;
    }
    *(ptr_u *)&local_71[65] = (void *)sub_142ee5c00;
    *(ptr_u *)&local_71[73] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_71[81] = (void *)sub_140004380;
    sub_1408f7f20(local_e0, local_80, 0);
    v3 = *(uint64_u *)&local_71[81];
    if (v3 != 0) {
        ((fn_t)v3)(v2);
    }
    v4 = (uint8_t)sub_144fc2ca0(local_e8) ^ 1;
    sub_144fa9760(local_e0);
    return v4;
}
