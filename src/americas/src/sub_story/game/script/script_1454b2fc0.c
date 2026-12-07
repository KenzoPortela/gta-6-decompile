#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1454b2fc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/scene/scene_1400725c0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcb20.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/camera/camera_1407e7cc0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/task/ai_1453e2820.h"

void sub_1454b2fc0(void)
{
    uint32_t v1, v4, v10, v12;
    uint128_t v2;
    struct s_1407e7cc0_0 *v3;
    struct s_1454b2fc0_32 *v5;
    uint64_t v6, v7, v11;
    struct s_1454b2fc0_33 *v8;
    uint8_t v9;
    uint8_t local_8a8[72];
    uint32_t local_860;
    uint32_t local_85c;
    uint8_t local_858[16];
    uint8_t local_848[2056];

    v1 = *(uint32_u *)&g_14a94378c;
    *(uint32_u *)&g_14aa557d8 = 0;
    *(uint8_t *)&g_14aa55be4 = 0;
    *(uint32_u *)&g_14aa55bdc = v1;
    sub_144ec37c0(local_858);
    v2 = *(uint32_u *)&g_14aa55be0;
    v3 = *(ptr_u *)&g_14a9ec940;
    local_860 = 0;
    local_85c = 384;
    v4 = (uint32_t)sub_1453e2820(v3, local_858, v2, local_848, 256, &local_85c, &local_860, 0);
    if (v4 == 0) {
        return;
    }
    v5 = *(ptr_u *)&g_14abbe8c8;
    v6 = 0;
    v7 = *(uint32_u *)&g_14aa557d8;
    do {
        v8 = (struct s_1454b2fc0_33 *)sub_145310cd0(*(uint64_u *)(*(uint64_u *)(local_8a8 + (v6 << 3) + 96) - 1780));
        v9 = v8->f0xfa_8;
        if (v9 > 6 || !(((uint32_t)98 >> ((uint32_t)v9 & 0x1f)) & 1)) {
            v10 = v7 + 1;
            *(uint32_u *)&g_14aa557d8 = v10;
            v11 = ((uint64_t)(uint32_t)v7 << 2) + (uint64_t)g_14aa557dc;
            *(uint32_u *)v11 = 0x1ffff;
            v12 = (uint32_t)(((uint64_t)v8 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
            *(uint32_u *)v11 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
            v7 = v10;
        }
        v6 = v6 + 1;
    } while (v4 != v6);
    return;
}
