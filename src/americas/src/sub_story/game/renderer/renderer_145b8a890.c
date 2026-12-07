#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b8a890.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37530.h"
#include "americas/src/sub_story/game/streaming/streaming_141c9b050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14484f6f0.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/vfx/vfx_145e72cf0.h"

void sub_145b8a890(void)
{
    sub_145b8a8a0(); return;
}

void sub_145b8a8a0(void)
{
    struct s_141c9b050_0 *v1;
    uint64_t v2, v4;
    struct s_141c9b050_0 *v3;
    uint8_t local_70[15];
    uint8_t local_61[89];

    v1 = *(ptr_u *)&g_149e58218;
    *(ptr_u *)&local_61[65] = (void *)sub_14484fdd0;
    *(ptr_u *)&local_61[73] = (void *)sub_140004380;
    *(ptr_u *)&local_61[81] = (void *)sub_140004380;
    sub_141c9b050(v1, 0xca279c6d2312a8cd, local_70);
    v2 = *(uint64_u *)&local_61[81];
    if (v2 != 0) {
        ((fn_t)v2)((uint64_t)local_61 & 0xfffffffffffffff0);
    }
    v3 = *(ptr_u *)&g_149e58218;
    *(ptr_u *)&local_61[65] = (void *)sub_145e72cf0;
    *(ptr_u *)&local_61[73] = (void *)sub_145955790;
    *(ptr_u *)&local_61[81] = (void *)sub_145955790;
    sub_141c9b050(v3, 0x51cf69d4b3e5c07c, local_70);
    v4 = *(uint64_u *)&local_61[81];
    if (v4 != 0) {
        ((fn_t)v4)((uint64_t)local_61 & 0xfffffffffffffff0);
    }
    return;
}
