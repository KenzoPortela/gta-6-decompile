#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37530.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37510.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd72a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141c9b050.h"
#include "americas/src/sub_story/game/animation/animation_141db8120.h"
#include "americas/src/sub_story/game/peds/peds_141ddd560.h"
#include "americas/src/sub_story/game/renderer/renderer_1427439e0.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/peds/peds_145baf750.h"

void sub_141b37530(void)
{
    struct s_141c9b050_0 *v1;
    uint64_t v2, v4, v6, v8;
    struct s_141db8120_0 *v3;
    struct s_141c9b050_0 *v5;
    struct s_141db8120_0 *v7;
    void *v9;
    uint8_t local_a8[15];
    uint8_t local_99[89];

    v1 = *(ptr_u *)&g_149e58218;
    *(ptr_u *)&local_99[65] = (void *)sub_14274b660;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    sub_141c9b050(v1, 0x671ea456ba67afb2, local_a8);
    v2 = *(uint64_u *)&local_99[81];
    if (v2 != 0) {
        ((fn_t)v2)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    v3 = *(ptr_u *)&g_149e58218;
    *(ptr_u *)&local_99[65] = (void *)sub_14274b730;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    sub_141db8120(v3, 0x671ea456ba67afb2, local_a8);
    v4 = *(uint64_u *)&local_99[81];
    if (v4 != 0) {
        ((fn_t)v4)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    v5 = *(ptr_u *)&g_149e58218;
    *(ptr_u *)&local_99[65] = (void *)sub_14274b660;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    sub_141c9b050(v5, 0xaf2d66d6fa0feb11, local_a8);
    v6 = *(uint64_u *)&local_99[81];
    if (v6 != 0) {
        ((fn_t)v6)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    v7 = *(ptr_u *)&g_149e58218;
    *(ptr_u *)&local_99[65] = (void *)sub_14274b730;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    sub_141db8120(v7, 0xaf2d66d6fa0feb11, local_a8);
    v8 = *(uint64_u *)&local_99[81];
    if (v8 != 0) {
        ((fn_t)v8)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    sub_141b37510(213, &g_1477e6f30, 2);
    sub_141b37510(550, &g_1477e6f40, 3);
    sub_141b37510(561, &g_1477e6f48, 3);
    sub_145baf750();
    if (*(uint64_u *)&g_1477e6f00 == 0) {
        *(uint64_u *)&g_1477e6ef8 = 0;
        *(ptr_u *)&g_1477e6f00 = (void *)sub_145955790;
        sub_141bd72a0(11, &g_1477e6ef8);
    }
    v9 = *(ptr_u *)&g_14abcd238;
    sub_14274b8c0();
    sub_14274b8d0();
    sub_141ddd560(v9);
    return;
}
