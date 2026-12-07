#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14586dcd0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/renderer/renderer_14018a7e0.h"
#include "americas/src/sub_story/game/peds/peds_1402dd990.h"
#include "americas/src/sub_story/game/task/ai_140500e50.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/task/ai_140ac4310.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37510.h"
#include "americas/src/sub_story/game/peds/peds_141cfc8a0.h"
#include "americas/src/sub_story/game/network/network_141d26950.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425bef70.h"
#include "americas/src/sub_story/game/renderer/renderer_142913630.h"
#include "americas/src/sub_story/game/scene/scene_142e62230.h"
#include "americas/src/sub_story/game/scene/scene_142e669e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/scene/scene_145043930.h"
#include "americas/src/sub_story/game/script/script_1453c62e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145543660.h"

void sub_14586dcd0(void)
{
    uint64_t v1, v2, v3;

    sub_14586ddd0();
    *(uint64_u *)&g_147c84470 = sub_14586dd70(0x13d694b0);
    *(uint64_u *)&g_147c84478 = sub_14586dd70(0x75990658);
    v1 = sub_14586dd70(0x9eaefcc6);
    v2 = *(uint64_u *)&g_147c84470;
    *(uint64_u *)&g_147c84480 = v1;
    if (v2 == 0) {
        v3 = *(uint64_u *)&g_14a958670;
        *(uint64_u *)&g_147c84470 = v3;
        *(uint64_u *)&g_147c84478 = v3;
        *(uint64_u *)&g_147c84480 = v3;
    }
    *(uint64_u *)&g_147c84498 = 0x4500000045000000;
    *(uint64_u *)((void *)&g_147c84498 + 8) = 0x4500000045000000;
    sub_14586de20();
    sub_141b37510(509, &g_147c84638, 3); return;
}

uint64_t sub_14586dd70(uint32_t a1)
{
    uint32_t local_14;

    if ((uint8_t)sub_144e7ac10(&g_1476aaad0) == 0) {
        return 0;
    }
    sub_1453c62e0(&g_1476aaad0, &local_14);
    return sub_145543660(*(uint64_u *)sub_14003b530(&g_14ab42e88, local_14), a1);
}

void sub_14586ddd0(void)
{
    sub_141d26950();
    sub_141cfc8a0(&g_147c84450, 0x8145b314);
    *(uint16_u *)&g_147c84448 = (uint16_t)sub_1408e8930(0x6387eb32, 0);
    *(uint16_u *)&g_147c8444a = (uint16_t)sub_1408e8930(0xbc29dff3, 0);
    *(uint16_u *)&g_147c84468 = 0;
    return;
}

void sub_14586de20(void)
{
    *(uint16_u *)&g_147c84640 = (uint16_t)sub_1408e8930(0xbf23ac71, 0);
    *(uint16_u *)&g_147c84642 = (uint16_t)sub_1408e8930(0x41dd4ade, 0);
    *(uint16_u *)&g_147c84644 = (uint16_t)sub_1408e8930(0x67351b47, 0);
    *(uint16_u *)&g_147c84646 = (uint16_t)sub_1408e8930(0xe6df642e, 3);
    *(uint16_u *)&g_147c84648 = (uint16_t)sub_1408e8930(0x62a97cc, 0);
    return;
}
