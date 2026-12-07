#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad0410.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"
#include "americas/src/sub_story/game/vfx/vfx_141aef380.h"
#include "americas/src/sub_story/game/frontend/frontend_141cf90c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141d2d9c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141d2da10.h"
#include "americas/src/sub_story/game/audio/audio_143685f40.h"
#include "americas/src/sub_story/game/scene/scene_143691ea0.h"
#include "americas/src/sub_story/game/network/network_1459c4e80.h"

int8_t sub_145ad0410(void *a1)
{
    *(uint8_t *)&g_149e24f98 = 1;
    sub_141d2da10(*(uint64_u *)&g_149e24fa0, *(uint16_u *)&g_149e24faa);
    *(uint64_u *)&g_149e24fa0 = 0;
    *(uint32_u *)&g_149e24fa8 = 0;
    *(uint8_t *)&g_149e24fb0 = 1;
    sub_141d2d9c0(*(uint64_u *)&g_149e24fb8, *(uint16_u *)&g_149e24fc2);
    *(uint64_u *)&g_149e24fb8 = 0;
    *(uint32_u *)&g_149e24fc0 = 0;
    return sub_145ad0480(a1);
}

int8_t sub_145ad0480(void *a1)
{
    uint8_t local_a8[9];
    uint8_t local_90[127];

    sub_145ad04e0(local_a8);
    *(uint8_t *)&local_a8[8] = *(uint8_t *)&local_a8[8] | 1;
    *(ptr_u *)local_90 = (void *)&g_149e24f98;
    *(uint64_u *)&local_90[8] = 0;
    *(uint32_u *)&local_90[120] = 0;
    *(uint32_u *)&local_90[123] = 0;
    return sub_141621a70(local_a8, a1, "zmt", local_90);
}

void sub_145ad04e0(struct s_145ad04e0_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146b82618;
    return;
}
