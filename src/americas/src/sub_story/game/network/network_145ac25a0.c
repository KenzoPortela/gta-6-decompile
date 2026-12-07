#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ac25a0.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_14087ec40.h"
#include "americas/src/sub_story/game/task/ai_140d72970.h"
#include "americas/src/sub_story/game/audio/audio_140f10590.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/game/camera/camera_14185e930.h"
#include "americas/src/sub_story/game/network/network_141a14e00.h"
#include "americas/src/sub_story/game/scene/scene_141d2acb0.h"
#include "americas/src/sub_story/game/task/ai_142839a90.h"
#include "americas/src/sub_story/game/audio/audio_143b4bcc0.h"
#include "americas/src/sub_story/game/system/system_144e52400.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"

void sub_145ac25a0(void)
{
    uint64_t v1, v2, v3, v4;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v2;
    sub_144e52400(&g_14a951580, (uint32_t)v2 & 0x7fff);
    *(uint8_t *)&g_14a95159c = 1;
    *(uint64_u *)&g_14a951594 = 0;
    *(uint32_u *)&g_14928db58 = 0;
    *(uint64_u *)&g_14a951510 = 0xbf800000bf800000;
    *(uint32_u *)&g_14a951518 = 0x40000000;
    ((void (*)(FD_ANYARGS))sub_145ac26e0)(128);
    v3 = *(uint64_u *)&g_146df5b88;
    v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    *(uint64_u *)&g_146df5b88 = v4;
    sub_144e52400(&g_14928dac8, (uint32_t)v4 & 0x7fff);
    ((void (*)(FD_ANYARGS))sub_145ac2650)(200); return;
}

void sub_145ac2650(void)
{
    sub_145ac2670();
    *(uint32_u *)&g_1492db148 = 0;
    return;
}

void sub_145ac2670(void)
{
    struct s_145ac26a0_0 *v1;

    v1 = (struct s_145ac26a0_0 *)sub_144f97130(136);
    if (v1 == NULL) {
        return;
    }
    sub_145ac26a0(v1); return;
}

struct s_145ac26a0_0 *sub_145ac26a0(struct s_145ac26a0_0 *a1)
{
    a1->f0x10_64 = 0;
    *(uint128_u *)a1 = 0;
    a1->f0x80_32 = 0;
    a1->f0x83_32 = 0;
    *(ptr_u *)&g_14a02df78 = a1;
    sub_141d2acb0(a1);
    return a1;
}

void sub_145ac26e0(void)
{
    struct s_145ac26e0_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4, v5, v7;
    struct s_145ac26e0_33 *v6;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = (void *)v1->f0x8_64;
    v3 = v1->f0x10_32;
    v4 = sub_1450cef40(v2, v3, 0xf89539c, 1);
    v5 = sub_1450cef40(v2, v3, 0xf89539c, (uint32_t)v4);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 156), 156);
    v6 = (struct s_145ac26e0_33 *)sub_144f97130(56);
    if (v6 != NULL) {
        v6->f0x20_64 = 0;
        sub_1416cbe00(v6, (uint32_t)v5, 160);
    }
    v7 = local_18;
    *(ptr_u *)&g_14928dac0 = v6;
    sub_144fd9d80(v7);
    return;
}
