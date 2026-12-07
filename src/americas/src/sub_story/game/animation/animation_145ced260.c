#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145ced260.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37530.h"
#include "americas/src/sub_story/game/streaming/streaming_141c9b050.h"
#include "americas/src/sub_story/game/animation/animation_141db8120.h"
#include "americas/src/sub_story/game/frontend/frontend_142b08d60.h"

void sub_145ced260(void)
{
    struct s_141c9b050_0 *v1;
    uint64_t v2, v4;
    struct s_141db8120_0 *v3;
    uint8_t local_78[15];
    uint8_t local_69[89];

    v1 = *(ptr_u *)&g_149e58218;
    *(ptr_u *)&local_69[65] = (void *)sub_142b0b210;
    *(ptr_u *)&local_69[73] = (void *)sub_140004380;
    *(ptr_u *)&local_69[81] = (void *)sub_140004380;
    sub_141c9b050(v1, 0xaf6f238b65b43404, local_78);
    v2 = *(uint64_u *)&local_69[81];
    if (v2 != 0) {
        ((fn_t)v2)((uint64_t)local_69 & 0xfffffffffffffff0);
    }
    v3 = *(ptr_u *)&g_149e58218;
    *(ptr_u *)&local_69[65] = (void *)sub_142b0b220;
    *(ptr_u *)&local_69[73] = (void *)sub_140004380;
    *(ptr_u *)&local_69[81] = (void *)sub_140004380;
    sub_141db8120(v3, 0xaf6f238b65b43404, local_78);
    v4 = *(uint64_u *)&local_69[81];
    if (v4 != 0) {
        ((fn_t)v4)((uint64_t)local_69 & 0xfffffffffffffff0);
    }
    return;
}
