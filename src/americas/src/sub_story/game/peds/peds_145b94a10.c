#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b94a10.h"
#include "americas/src/sub_story/game/peds/peds_1408dcb10.h"
#include "americas/src/sub_story/game/renderer/renderer_141bba720.h"
#include "americas/src/sub_story/game/scene/scene_141da85f0.h"
#include "americas/src/sub_story/game/scene/scene_141da8660.h"
#include "americas/src/sub_story/game/streaming/streaming_14298b0e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145b94a10(uint32_t a1)
{
    uint64_t v1, v2;

    if (a1 != 32) {
        return;
    }
    v1 = *(uint64_u *)&g_147bc4f20;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147bc4f20 = 0;
    *(uint8_t *)&g_147bc4f18 = 1;
    *(uint16_u *)&g_147bc4f28 = 0;
    *(uint16_u *)&g_147bc4f30 = 0;
    sub_141da85f0();
    v2 = *(uint64_u *)&g_147bc4f40;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_147bc4f40 = 0;
    *(uint8_t *)&g_147bc4f38 = 1;
    *(uint16_u *)&g_147bc4f48 = 0;
    *(uint16_u *)&g_147bc4f50 = 0;
    sub_141da8660(128, 0); return;
}
