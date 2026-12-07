#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce06e0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37530.h"
#include "americas/src/sub_story/game/streaming/streaming_141c9b050.h"
#include "americas/src/sub_story/game/animation/animation_141db8120.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/scene/scene_145a33a60.h"

void sub_145ce06e0(void)
{
    struct s_141c9b050_0 *v1;
    uint64_t v2, v4;
    struct s_141db8120_0 *v3;
    uint8_t local_78[15];
    uint8_t local_69[89];

    v1 = *(ptr_u *)&g_149e58218;
    *(ptr_u *)&local_69[65] = (void *)sub_145a33a60;
    *(ptr_u *)&local_69[73] = (void *)sub_145955790;
    *(ptr_u *)&local_69[81] = (void *)sub_145955790;
    sub_141c9b050(v1, 0xc0b47b7728480a63, local_78);
    v2 = *(uint64_u *)&local_69[81];
    if (v2 != 0) {
        ((fn_t)v2)((uint64_t)local_69 & 0xfffffffffffffff0);
    }
    v3 = *(ptr_u *)&g_149e58218;
    *(ptr_u *)&local_69[65] = (void *)sub_142aa57e0;
    *(ptr_u *)&local_69[73] = (void *)sub_145955790;
    *(ptr_u *)&local_69[81] = (void *)sub_145955790;
    sub_141db8120(v3, 0xc0b47b7728480a63, local_78);
    v4 = *(uint64_u *)&local_69[81];
    if (v4 != 0) {
        ((fn_t)v4)((uint64_t)local_69 & 0xfffffffffffffff0);
    }
    return;
}
