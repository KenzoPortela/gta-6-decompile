#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145bb0af0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e7b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14155fff0.h"
#include "americas/src/sub_story/game/animation/animation_1418e4cd0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37530.h"
#include "americas/src/sub_story/game/streaming/streaming_141c9b050.h"
#include "americas/src/sub_story/game/animation/animation_141db8120.h"
#include "americas/src/sub_story/game/animation/animation_141db8310.h"
#include "americas/src/sub_story/game/network/network_1423040f0.h"
#include "americas/src/sub_story/game/network/network_1432bc2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bdf20.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"

void sub_145bb0af0(void)
{
    struct s_141c9b050_0 *v1;
    uint64_t v2, v4, v6;
    bool v3;
    struct s_141db8120_0 *v5;
    uint8_t local_88[15];
    uint8_t local_79[89];

    v1 = *(ptr_u *)&g_149e58218;
    *(ptr_u *)&g_14999abf8 = (void *)&g_147458430;
    v2 = (uint64_t)local_79 & 0xfffffffffffffff0;
    v3 = v2 == 0;
    if (!v3) {
        *(ptr_u *)v2 = (void *)&g_147455f40;
    }
    *(ptr_u *)&local_79[65] = (void *)sub_141560420;
    *(ptr_u *)&local_79[73] = (void *)sub_1456bdf20;
    *(ptr_u *)&local_79[81] = (void *)sub_145955790;
    sub_141c9b050(v1, 0x6ddd80df6d034cd4, local_88);
    v4 = *(uint64_u *)&local_79[81];
    if (v4 != 0) {
        ((fn_t)v4)(v2);
    }
    v5 = *(ptr_u *)&g_149e58218;
    if (!v3) {
        *(ptr_u *)v2 = (void *)&g_147455f40;
    }
    *(ptr_u *)&local_79[65] = (void *)sub_142305a60;
    *(ptr_u *)&local_79[73] = (void *)sub_1456bdf20;
    *(ptr_u *)&local_79[81] = (void *)sub_145955790;
    sub_141db8120(v5, 0x6ddd80df6d034cd4, local_88);
    v6 = *(uint64_u *)&local_79[81];
    if (v6 != 0) {
        ((fn_t)v6)(v2);
    }
    sub_141db8310(((fn_t)*(uint64_u *)(*(uint64_u *)&g_147455f40 + 24))(&g_147455f40));
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_147455f40 + 48))(&g_147455f40);
    return;
}
