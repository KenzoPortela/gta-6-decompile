#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcd3e0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37530.h"
#include "americas/src/sub_story/game/streaming/streaming_141c9b050.h"
#include "americas/src/sub_story/game/animation/animation_141db8120.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcd2e0.h"
#include "americas/src/sub_story/game/physics/physics_142f73fe0.h"
#include "americas/src/sub_story/game/script/script_142f74150.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bdf20.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"

void sub_141dcd3e0(void)
{
    struct s_141c9b050_0 *v1;
    uint64_t v2, v4, v6;
    bool v3;
    struct s_141db8120_0 *v5;
    uint8_t local_88[15];
    uint8_t local_79[89];

    if (*(uint8_t *)&g_1492dfd20 != 0) {
        return;
    }
    v1 = *(ptr_u *)&g_149e58218;
    *(ptr_u *)&g_1492dfc98 = (void *)&g_1492dfb78;
    *(uint16_u *)&g_1492dfd20 = 0;
    v2 = (uint64_t)local_79 & 0xfffffffffffffff0;
    v3 = v2 == 0;
    if (!v3) {
        *(ptr_u *)v2 = (void *)&g_1492dfc98;
    }
    *(ptr_u *)&local_79[65] = (void *)sub_142f73fe0;
    *(ptr_u *)&local_79[73] = (void *)sub_1456bdf20;
    *(ptr_u *)&local_79[81] = (void *)sub_145955790;
    sub_141c9b050(v1, 0x7843ea8da226a2b9, local_88);
    v4 = *(uint64_u *)&local_79[81];
    if (v4 != 0) {
        ((fn_t)v4)(v2);
    }
    v5 = *(ptr_u *)&g_149e58218;
    if (!v3) {
        *(ptr_u *)v2 = (void *)&g_1492dfc98;
    }
    *(ptr_u *)&local_79[65] = (void *)sub_142f74150;
    *(ptr_u *)&local_79[73] = (void *)sub_1456bdf20;
    *(ptr_u *)&local_79[81] = (void *)sub_145955790;
    sub_141db8120(v5, 0x7843ea8da226a2b9, local_88);
    v6 = *(uint64_u *)&local_79[81];
    if (v6 != 0) {
        ((fn_t)v6)(v2);
    }
    return;
}
