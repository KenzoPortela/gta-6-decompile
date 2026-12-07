#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ab7ba0.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e8710.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"
#include "americas/src/sub_story/game/network/network_141d27c50.h"
#include "americas/src/sub_story/game/audio/audio_143685f40.h"
#include "americas/src/sub_story/game/scene/scene_143691ea0.h"
#include "americas/src/sub_story/game/network/network_1459c5030.h"

int8_t sub_145ab7ba0(void *a1)
{
    *(uint8_t *)&g_148efdb50 = 1;
    sub_141d27c50(*(uint64_u *)&g_148efdb58, *(uint16_u *)&g_148efdb62);
    *(uint64_u *)&g_148efdb58 = 0;
    *(uint32_u *)&g_148efdb60 = 0;
    return sub_145ab7bf0(a1);
}

int8_t sub_145ab7bf0(void *a1)
{
    uint8_t local_a8[9];
    uint8_t local_90[127];

    sub_145ab7c50(local_a8);
    *(uint8_t *)&local_a8[8] = *(uint8_t *)&local_a8[8] | 1;
    *(ptr_u *)local_90 = (void *)&g_148efdb50;
    *(uint64_u *)&local_90[8] = 0;
    *(uint32_u *)&local_90[120] = 0;
    *(uint32_u *)&local_90[123] = 0;
    return sub_141621a70(local_a8, a1, "zmt", local_90);
}

void sub_145ab7c50(struct s_145ab7c50_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146b843b0;
    return;
}
