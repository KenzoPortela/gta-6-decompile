#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145af5d60.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"
#include "americas/src/sub_story/game/audio/audio_143685f40.h"
#include "americas/src/sub_story/game/scene/scene_143691ea0.h"
#include "americas/src/sub_story/game/network/network_1436cda50.h"
#include "americas/src/sub_story/game/stats/stats_145aa7750.h"

int8_t sub_145af5d60(void *a1)
{
    uint16_t v1;

    *(uint8_t *)&g_1499aac98 = 1;
    v1 = *(uint16_u *)&g_1499aacaa;
    if (v1 != 0) {
        sub_1436cda70(*(uint64_u *)&g_1499aaca0, v1);
    }
    *(uint64_u *)&g_1499aaca0 = 0;
    *(uint32_u *)&g_1499aaca8 = 0;
    return sub_145af5db0(a1);
}

int8_t sub_145af5db0(void *a1)
{
    uint8_t local_a8[9];
    uint8_t local_90[127];

    sub_145af5e10(local_a8);
    *(uint8_t *)&local_a8[8] = *(uint8_t *)&local_a8[8] | 1;
    *(ptr_u *)local_90 = (void *)&g_1499aac98;
    *(uint64_u *)&local_90[8] = 0;
    *(uint32_u *)&local_90[120] = 0;
    *(uint32_u *)&local_90[123] = 0;
    return sub_141621a70(local_a8, a1, "zmt", local_90);
}

void sub_145af5e10(struct s_145af5e10_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146b7e390;
    return;
}
