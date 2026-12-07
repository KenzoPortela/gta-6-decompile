#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b8a620.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37530.h"
#include "americas/src/sub_story/game/streaming/streaming_141c9b050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14484f600.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/streaming/streaming_1459aaa10.h"

void sub_145b8a620(void)
{
    sub_145b8a630(); return;
}

void sub_145b8a630(void)
{
    struct s_141c9b050_0 *v1;
    uint64_t v2, v4;
    struct s_141c9b050_0 *v3;
    uint8_t local_70[15];
    uint8_t local_61[89];

    v1 = *(ptr_u *)&g_149e58218;
    *(ptr_u *)&local_61[65] = (void *)sub_14484f600;
    *(ptr_u *)&local_61[73] = (void *)sub_140004380;
    *(ptr_u *)&local_61[81] = (void *)sub_140004380;
    sub_141c9b050(v1, 0x7fedcf138ec157d3, local_70);
    v2 = *(uint64_u *)&local_61[81];
    if (v2 != 0) {
        ((fn_t)v2)((uint64_t)local_61 & 0xfffffffffffffff0);
    }
    v3 = *(ptr_u *)&g_149e58218;
    *(ptr_u *)&local_61[65] = (void *)sub_1459aaa10;
    *(ptr_u *)&local_61[73] = (void *)sub_145955790;
    *(ptr_u *)&local_61[81] = (void *)sub_145955790;
    sub_141c9b050(v3, 0x34d3d8d44b0e86f6, local_70);
    v4 = *(uint64_u *)&local_61[81];
    if (v4 != 0) {
        ((fn_t)v4)((uint64_t)local_61 & 0xfffffffffffffff0);
    }
    return;
}
