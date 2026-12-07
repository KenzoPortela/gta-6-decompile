#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc1410.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37530.h"
#include "americas/src/sub_story/game/streaming/streaming_141c9b050.h"
#include "americas/src/sub_story/game/animation/animation_141db8120.h"
#include "americas/src/sub_story/game/physics/physics_142b41840.h"
#include "americas/src/sub_story/game/script/script_142b41990.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bdf20.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"

void sub_141dc1410(void)
{
    struct s_141c9b050_0 *v1;
    uint64_t v2, v4, v6;
    bool v3;
    struct s_141db8120_0 *v5;
    uint8_t local_90[15];
    uint8_t local_81[89];

    if (*(uint8_t *)&g_149e24d60 != 0) {
        return;
    }
    v1 = *(ptr_u *)&g_149e58218;
    *(ptr_u *)&g_149e24cd8 = (void *)&g_149e24cd8;
    *(uint16_u *)&g_149e24d60 = 0;
    v2 = (uint64_t)local_81 & 0xfffffffffffffff0;
    v3 = v2 == 0;
    if (!v3) {
        *(ptr_u *)v2 = (void *)&g_149e24cd8;
    }
    *(ptr_u *)&local_81[65] = (void *)sub_142b41840;
    *(ptr_u *)&local_81[73] = (void *)sub_1456bdf20;
    *(ptr_u *)&local_81[81] = (void *)sub_145955790;
    sub_141c9b050(v1, 0xe0130e35a9d83442, local_90);
    v4 = *(uint64_u *)&local_81[81];
    if (v4 != 0) {
        ((fn_t)v4)(v2);
    }
    v5 = *(ptr_u *)&g_149e58218;
    if (!v3) {
        *(ptr_u *)v2 = (void *)&g_149e24cd8;
    }
    *(ptr_u *)&local_81[65] = (void *)sub_142b41990;
    *(ptr_u *)&local_81[73] = (void *)sub_1456bdf20;
    *(ptr_u *)&local_81[81] = (void *)sub_145955790;
    sub_141db8120(v5, 0xe0130e35a9d83442, local_90);
    v6 = *(uint64_u *)&local_81[81];
    if (v6 != 0) {
        ((fn_t)v6)(v2);
    }
    return;
}
