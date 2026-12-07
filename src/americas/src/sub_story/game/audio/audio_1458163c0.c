#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458163c0.h"
#include "americas/src/sub_story/game/network/network_14121e480.h"
#include "americas/src/sub_story/game/audio/audio_1414373a0.h"
#include "americas/src/sub_story/game/network/network_141a743b0.h"
#include "americas/src/sub_story/game/network/network_141a744e0.h"
#include "americas/src/sub_story/game/network/network_141a74500.h"

struct s_141a74500_0 *sub_1458163c0(void)
{
    uint16_t v1;
    uint64_t v2;
    void *v3, *v5;
    struct s_141a74500_0 *v4;

    v1 = *(uint16_u *)&g_149ab8100;
    if (v1 != *(uint16_u *)&g_149ab8108) {
        v2 = v1;
    } else {
        sub_141a743b0((uint64_t)v1 + 16, v1);
        v2 = *(uint16_u *)&g_149ab8100;
    }
    v3 = *(ptr_u *)&g_149ab80f8;
    *(uint16_u *)&g_149ab8100 = v2 + 1;
    v4 = v3 + (uint64_t)(uint16_t)v2 * 40;
    *(uint64_u *)v4 = 0;
    *(uint32_u *)((void *)v4 + 8) = 0;
    sub_141a74500(v4);
    v5 = (void *)v4 + 16;
    *(uint64_u *)v5 = 0;
    *(uint32_u *)((void *)v4 + 24) = 0;
    sub_141a74500(v5);
    *(uint32_u *)((void *)v4 + 32) = 0;
    sub_141a744e0(v4);
    return v4;
}
