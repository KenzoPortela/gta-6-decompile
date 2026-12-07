#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141c7b900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/physics/physics_140051f40.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/peds/peds_1402e34b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406127e0.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/scene/scene_14107ffc0.h"
#include "americas/src/sub_story/game/audio/audio_14179b460.h"
#include "americas/src/sub_story/game/system/system_141b564a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4a990.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/animation/animation_142bae560.h"
#include "americas/src/sub_story/game/network/network_142bae570.h"
#include "americas/src/sub_story/game/physics/physics_1448aa100.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_145bee9c0.h"
#include "americas/src/sub_story/game/audio/audio_145c0f150.h"

void sub_141c7b900(void)
{
    struct s_145bee9f0_0 *v1;
    struct s_145c0f150_0 *v2;
    struct s_141c7b900_33 *v3;
    uint64_t v4;
    struct s_1448b3d50_0 *v5;
    uint32_t v6, v7;
    uint8_t v8;

    v1 = (struct s_145bee9f0_0 *)sub_144f97130(328);
    if (v1 != NULL) {
        sub_145bee9c0(v1);
    }
    *(ptr_u *)&g_147c17a00 = v1;
    v2 = (struct s_145c0f150_0 *)sub_144f97130(0x8078);
    if (v2 != NULL) {
        sub_145c0f150(v2);
    }
    *(ptr_u *)&g_149975a40 = v2;
    v3 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v4 = sub_1450cef40(((void *)(v3->f0x8_64)), v3->f0x10_32, 0x6586f87c, 1);
    sub_141d4a990();
    v5 = (struct s_1448b3d50_0 *)sub_144f97130(56);
    if (v5 != NULL) {
        sub_1448b3d50(v5, ((struct s_14003aff0_32 *)(&g_14633b9d0)), (int64_t)(int32_t)v4);
    }
    *(ptr_u *)&g_147c17970 = v5;
    sub_14107fff0();
    if (*(int32_u *)&g_147c17aa8 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        return;
    }
    sub_1455db8cc(&g_147c17aa8);
    if (*(uint32_u *)&g_147c17aa8 != -1) {
        return;
    }
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147c17a08))->ctor(0x9ddb7771);
    *(ptr_u *)&g_147c17a08 = (void *)&g_146719cd0;
    *(uint16_u *)&g_147c17a38 = 0;
    v6 = *(uint32_u *)&g_147c17a14;
    if ((*(uint64_u *)&g_147c17a28 | *(uint64_u *)&g_147c17a18) == 0) {
        v7 = *(uint32_u *)&g_147c17a10;
    } else {
        v7 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_147c17a30))(&g_147c17a18);
    }
    v8 = (uint8_t)sub_1409d3e70(v7 + v6, 0);
    *(uint8_t *)&g_147c17a38 = v8;
    *(ptr_u *)&g_147c17a08 = (void *)&g_1465b5a10;
    *(ptr_u *)&g_147c17a40 = (void *)sub_142bae560;
    *(ptr_u *)&g_147c17a90 = (void *)sub_1406127e0;
    *(ptr_u *)&g_147c17a98 = (void *)sub_145220e00;
    *(uint64_u *)&g_147c17aa0 = 0;
    if (v8 != 0) {
        ((fn_t)*(uint64_u *)&g_147c17a40)(&g_1465b5a01, &g_147c17a40, sub_145220e00, sub_1406127e0);
    }
    atexit(sub_142bae570);
    sub_1455db934(&g_147c17aa8); return;
}
