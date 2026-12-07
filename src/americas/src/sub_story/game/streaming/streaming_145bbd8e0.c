#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145bbd8e0.h"
#include "americas/src/sub_story/game/audio/audio_140075480.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/task/ai_140fe4e50.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_145bbd8e0(uint32_t a1)
{
    return sub_145bbd8f0(a1);
}

uint64_t sub_145bbd8f0(uint32_t a1)
{
    uint64_t v1, v2, v3, v4;

    *(uint64_u *)&g_1475e7630 = sub_1406ebaa0(1, 8, 1, 0, 256, 0, 45, 0, 0);
    v1 = sub_1406ebaa0(a1, 8, 1, 0, 256, 0, 45, 0, 0);
    v2 = *(uint64_u *)&g_1475a4800;
    *(uint64_u *)&g_1475e7628 = v1;
    *(uint8_t *)&g_1475a4820 = 1;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_1475a4800 = sub_144d9c140(16, 0x1a8000);
    *(uint64_u *)&g_1475a4810 = 0;
    v3 = *(uint64_u *)&g_1475a4808;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    v4 = sub_144d9c140(16, 0x1a8000);
    *(uint64_u *)&g_1475a4808 = v4;
    *(uint64_u *)&g_1475a4818 = 0;
    *(uint32_u *)&g_1475a4824 = 0;
    return v4;
}
