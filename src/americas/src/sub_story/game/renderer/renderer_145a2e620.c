#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2e620.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/streaming/streaming_141c99d10.h"
#include "americas/src/sub_story/game/scene/scene_141dd6d40.h"
#include "americas/src/sub_story/game/animation/animation_143169a00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145a2e620(void)
{
    uint64_t v1;
    uint8_t local_20[24];

    sub_145a2e680(local_20);
    sub_140107cf0(local_20, &g_148008a78, 0);
    v1 = *(uint64_u *)&g_148008a50;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_148008a50 = 0;
    *(uint32_u *)&g_148008a58 = 0;
    *(uint8_t *)&g_148008a48 = 1;
    return;
}

void sub_145a2e680(struct s_145a2e680_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146abbe58;
    return;
}
