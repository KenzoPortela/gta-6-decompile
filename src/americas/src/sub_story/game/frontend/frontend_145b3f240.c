#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3f240.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/script/script_140e12db0.h"
#include "americas/src/sub_story/game/weapons/weapons_140fb6c20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141895e90.h"
#include "americas/src/sub_story/game/renderer/renderer_141a68330.h"
#include "americas/src/sub_story/game/network/network_141d65d30.h"
#include "americas/src/sub_story/game/network/network_141d65dc0.h"
#include "americas/src/sub_story/game/audio/audio_142a8ccc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"
#include "americas/src/sub_story/game/audio/audio_14580f960.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a6070.h"

void sub_145b3f240(void)
{
    struct s_145b3f460_0 *v1;
    uint32_t v2, v3;
    uint32_t local_10;
    uint32_t local_c;

    v1 = (struct s_145b3f460_0 *)sub_144f97130(3128);
    if (v1 != NULL) {
        sub_145b3f460(v1);
    }
    *(ptr_u *)&g_14ab739c0 = v1;
    if ((uint8_t)sub_14580f960("MaxSlotsToUseForConversations_audSSBT_Small", &local_10) == 0) {
        v2 = 4;
    } else {
        v2 = local_10;
    }
    *(uint32_u *)&g_147bc8360 = v2;
    if ((uint8_t)sub_14580f960("MaxSlotsToUseForConversations_audSSBT_Large", &local_c) == 0) {
        v3 = 1;
    } else {
        v3 = local_c;
    }
    *(uint32_u *)&g_147bc8364 = v3;
    *(uint8_t *)&g_147bc8310 = 0;
    *(uint8_t *)&g_147bc8311 = 0;
    sub_140e12db0(&g_147bc82b0, 0x3d7d75ff, 0.1f);
    sub_140e12db0(&g_147bc82d0, 0xab4c1d97, 2000.0f);
    sub_140e12db0(&g_147bc82e0, 0x77abd102, 1.0f);
    sub_140e12db0(&g_147bc82f0, 0x54ddd759, 10.0f);
    sub_140e12db0(&g_14ab7ec90, 0x5d068069, 10000.0f);
    sub_140e12db0(&g_147bc8300, 0x63a3056, 0.0);
    sub_140e12db0(&g_147bc82c0, 0x398aa852, -9.0f);
    sub_140e12db0(&g_147bc8314, 0xba793794, 30.0f);
    sub_145271bd0(&g_147bc8328, 0x80aa5e4d);
    sub_141d65dc0();
    sub_145b3f3b0();
    sub_145b3f420();
    sub_145b3f3b0();
    sub_145b3f4b0(); return;
}

void sub_145b3f3b0(void)
{
    sub_145b3f3c0(); return;
}

void sub_145b3f3c0(void)
{
    sub_140e12db0(&g_147bc83b0, 0xea7a87c7, 1000.0f);
    sub_140e12db0(&g_147bc83c0, 0x71a9de8b, 1000.0f);
    sub_140e12db0(&g_147bc83d0, 0x8be519c, 1000.0f); return;
}

void sub_145b3f420(void)
{
    sub_1400fd6e0(&g_14ab739c8);
    *(uint8_t *)&g_14ab73a18 = 0;
    sub_141a68460(&g_14ab73a08, 0x80a210b5);
    sub_140522430(&g_14ab739c8); return;
}

struct s_145b3f460_0 *sub_145b3f460(struct s_145b3f460_0 *a1)
{
    sub_141d65d30(a1);
    a1->f0xa50_32 = 0;
    a1->f0xb78_32 = 0;
    a1->f0xc00_32 = 0;
    a1->f0xc08_64 = 0;
    a1->f0xc10_32 = 0;
    a1->f0xc28_64 = 0;
    *(uint128_u *)((void *)a1 + 3096) = 0;
    return a1;
}

void sub_145b3f4b0(void)
{
    struct s_145b3f4b0_32 *v1;
    struct s_145b3f4b0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145b3f4b0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x79c760fe, 36);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 544);
    }
    v4 = local_10;
    *(ptr_u *)&g_147bc8018 = v1;
    sub_144fd9d80(v4);
    return;
}
