#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c39820.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140060540.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/task/ai_140629aa0.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/peds/peds_140ca3d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140f49760.h"
#include "americas/src/sub_story/game/task/ai_1416786f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/scene/scene_141db1b50.h"
#include "americas/src/sub_story/game/task/ai_141f66290.h"
#include "americas/src/sub_story/game/audio/audio_143c39da0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084030.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084070.h"
#include "americas/src/sub_story/game/streaming/streaming_144cacd80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145861470.h"
#include "americas/src/sub_story/game/animation/animation_145a5d9a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145dab6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145dab740.h"
#include "americas/src/sub_story/game/renderer/renderer_145dab760.h"
#include "americas/src/sub_story/game/renderer/renderer_145dab7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145dab800.h"
#include "americas/src/sub_story/game/renderer/renderer_145dab850.h"
#include "americas/src/sub_story/game/renderer/renderer_145dab8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145dab8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145dab940.h"
#include "americas/src/sub_story/game/renderer/renderer_145dab990.h"
#include "americas/src/sub_story/game/scene/scene_145dab9e0.h"
#include "americas/src/sub_story/game/scene/scene_145daba30.h"
#include "americas/src/sub_story/game/scene/scene_145daba80.h"
#include "americas/src/sub_story/game/scene/scene_145dabad0.h"
#include "americas/src/sub_story/game/scene/scene_145dabb20.h"
#include "americas/src/sub_story/game/scene/scene_145dabb70.h"
#include "americas/src/sub_story/game/scene/scene_145dabbc0.h"
#include "americas/src/sub_story/game/scene/scene_145dabc10.h"
#include "americas/src/sub_story/game/scene/scene_145dabc60.h"
#include "americas/src/sub_story/game/scene/scene_145dabcb0.h"

uint64_t sub_143c39820(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = *(uint64_u *)&g_14abba398;
    *(ptr_u *)&g_1492d7a58 = (void *)sub_145dab740;
    v2 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_1492d7a48 = 0;
    *(ptr_u *)&g_1492d7a50 = (void *)sub_140004380;
    *(ptr_u *)&g_1492d7ca0 = (void *)sub_145dab6f0;
    *(ptr_u *)&g_1492d7a78 = (void *)sub_145a5da80;
    *(uint64_u *)&g_1492d7a98 = 0;
    *(uint64_u *)&g_1492d7a88 = 0;
    *(uint64_u *)&g_1492d7aa8 = 0;
    *(uint128_u *)&g_1492d7af0 = 0;
    *(ptr_u *)&g_1492d7a68 = (void *)sub_145dab750;
    *(ptr_u *)&g_1492d7a90 = (void *)sub_140004380;
    *(ptr_u *)&g_1492d7aa0 = (void *)sub_144084070;
    *(ptr_u *)&g_1492d7ab0 = (void *)sub_144084030;
    *(uint64_u *)&g_1492d7ca8 = v1;
    *(ptr_u *)&g_1492d7ab8 = (void *)sub_145a5da10;
    *(ptr_u *)&g_14abce390 = (void *)&g_1492d7ac8;
    *(uint64_u *)&g_1492d7a60 = v2;
    *(ptr_u *)&g_1492d7a70 = (void *)&g_1492d7a58;
    *(ptr_u *)&g_1492d7ac8 = (void *)sub_145a5d9a0;
    *(ptr_u *)&g_1492d7a80 = (void *)&g_1492d7a68;
    *(ptr_u *)&g_1492d7ac0 = (void *)&g_1492d7a78;
    *(ptr_u *)&g_1492d7cb8 = (void *)sub_145dab760;
    *(ptr_u *)&g_1492d7cc0 = (void *)&g_1492d7ca0;
    *(ptr_u *)&g_1492d7ad0 = (void *)&g_1492d7ab8;
    *(ptr_u *)&g_14abba398 = (void *)&g_1492d7cb8;
    atexit(sub_143c39da0);
    v3 = *(uint64_u *)&g_14abba398;
    *(ptr_u *)&g_1492d7cc8 = (void *)sub_145dab7b0;
    *(ptr_u *)&g_14abba398 = (void *)&g_1492d7cc8;
    *(uint64_u *)&g_1492d7cd0 = v3;
    *(uint64_u *)&g_1492d7b10 = 127;
    *(uint64_u *)&g_1492d7b08 = 0xffffffff00000000;
    *(ptr_u *)&g_1492d7ce8 = (void *)sub_145dab850;
    *(ptr_u *)&g_1492d7cf8 = (void *)sub_145dab8a0;
    *(uint32_u *)&g_1492d7b18 = 0;
    *(uint32_u *)&g_1492d7b24 = 1000;
    v4 = *(uint64_u *)&g_14abba398;
    *(ptr_u *)&g_1492d7cd8 = (void *)sub_145dab800;
    *(ptr_u *)&g_1492d7d08 = (void *)sub_145dab8f0;
    *(ptr_u *)&g_1492d7d18 = (void *)sub_145dab940;
    *(ptr_u *)&g_1492d7cf0 = (void *)&g_1492d7cd8;
    *(ptr_u *)&g_14abba398 = (void *)&g_1492d7d18;
    *(ptr_u *)&g_1492d7d10 = (void *)&g_1492d7cf8;
    *(uint64_u *)&g_1492d7ce0 = v4;
    *(ptr_u *)&g_1492d7d00 = (void *)&g_1492d7ce8;
    *(ptr_u *)&g_1492d7d20 = (void *)&g_1492d7d08;
    sub_144cacd80(&g_1492d7b40);
    sub_144cacd80(&g_1492d7b68);
    *(uint32_u *)&g_1492d7b90 = 0;
    *(uint64_u *)&g_1492d7b98 = 127;
    *(uint64_u *)&g_1492d7ba0 = 127;
    *(uint64_u *)&g_1492d7ba8 = 0xffffffffffffffff;
    *(uint8_t *)&g_1492d7bb0 = 0;
    v5 = *(uint64_u *)&g_14abba398;
    *(ptr_u *)&g_1492d7d28 = (void *)sub_145dab990;
    *(ptr_u *)&g_1492d7d48 = (void *)sub_145daba30;
    v6 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1492d7d38 = (void *)sub_145dab9e0;
    *(ptr_u *)&g_1492d7d40 = (void *)&g_1492d7d28;
    *(ptr_u *)&g_14abba398 = (void *)&g_1492d7d48;
    *(ptr_u *)&g_1492d7bc8 = (void *)sub_145861540;
    *(uint64_u *)&g_1492d7d30 = v5;
    *(uint64_u *)&g_1492d7bd0 = v6;
    *(ptr_u *)&g_14abce390 = (void *)&g_1492d7bc8;
    *(ptr_u *)&g_1492d7d50 = (void *)&g_1492d7d38;
    *(uint64_u *)&g_14ab3fef0 = 127;
    *(uint64_u *)&g_14ab3fee8 = 0xffffffff00000000;
    *(uint32_u *)&g_14ab3fef8 = 0;
    *(uint32_u *)&g_14ab3ff04 = 1000;
    *(uint64_u *)&g_149f15fa8 = 127;
    *(uint64_u *)&g_149f15fa0 = 0xffffffff00000000;
    *(uint32_u *)&g_149f15fb0 = 0;
    *(uint32_u *)&g_149f15fbc = 1000;
    *(uint64_u *)&g_14ab45e68 = 127;
    *(uint64_u *)&g_14ab45e60 = 0xffffffff00000000;
    *(uint32_u *)&g_14ab45e70 = 0;
    *(uint32_u *)&g_14ab45e7c = 1000;
    *(uint64_u *)&g_1492d7be0 = 127;
    *(uint64_u *)&g_1492d7bd8 = 0xffffffff00000000;
    *(uint32_u *)&g_1492d7be8 = 0;
    *(uint32_u *)&g_1492d7bf4 = 1000;
    *(uint64_u *)&g_14ab440e8 = 127;
    *(uint64_u *)&g_14ab440e0 = 0xffffffff00000000;
    *(uint32_u *)&g_14ab440f0 = 0;
    *(uint32_u *)&g_14ab440fc = 1000;
    *(uint64_u *)&g_1492d7c00 = 127;
    *(uint64_u *)&g_1492d7bf8 = 0xffffffff00000000;
    *(uint32_u *)&g_1492d7c08 = 0;
    *(uint32_u *)&g_1492d7c14 = 1000;
    *(uint64_u *)&g_14ab41f80 = 127;
    *(uint64_u *)&g_14ab41f78 = 0xffffffff00000000;
    *(uint32_u *)&g_14ab41f88 = 0;
    *(uint32_u *)&g_14ab41f94 = 1000;
    *(uint32_u *)&g_14aaf3f28 = 0;
    *(uint64_u *)&g_14aaf3f30 = 127;
    *(uint64_u *)&g_14aaf3f38 = 127;
    *(ptr_u *)&g_1492d7d68 = (void *)sub_145dabad0;
    *(uint32_u *)&g_1492d7c28 = 0;
    v7 = *(uint64_u *)&g_14abba398;
    *(ptr_u *)&g_1492d7d58 = (void *)sub_145daba80;
    *(ptr_u *)&g_14abba398 = (void *)&g_1492d7d68;
    *(ptr_u *)&g_1492d7d70 = (void *)&g_1492d7d58;
    *(uint64_u *)&g_1492d7d60 = v7;
    *(uint64_u *)&g_1492d7c30 = 127;
    *(uint64_u *)&g_1492d7c38 = 127;
    *(uint128_u *)&g_1492d7c48 = 0;
    v8 = *(uint64_u *)&g_14abba398;
    *(ptr_u *)&g_1492d7d80 = (void *)sub_145dabb20;
    *(ptr_u *)&g_14abba398 = (void *)&g_1492d7d80;
    *(uint64_u *)&g_1492d7d88 = v8;
    atexit(sub_143c39dd0);
    *(uint32_u *)&g_1492d7c58 = 0;
    *(uint64_u *)&g_1492d7c60 = 127;
    *(uint64_u *)&g_1492d7c68 = 127;
    *(uint128_u *)&g_1492d7c70 = 0;
    atexit(sub_143c39e00);
    *(uint32_u *)&g_1492d7c80 = 0;
    *(uint64_u *)&g_1492d7c88 = 127;
    *(uint64_u *)&g_1492d7c90 = 127;
    v9 = *(uint64_u *)&g_14abba398;
    *(ptr_u *)&g_1492d7d98 = (void *)sub_145dabb70;
    *(ptr_u *)&g_1492d7dc0 = (void *)sub_145dabc10;
    *(ptr_u *)&g_1492d7db0 = (void *)sub_145dabbc0;
    *(ptr_u *)&g_1492d7db8 = (void *)&g_1492d7d98;
    *(ptr_u *)&g_1492d7dd0 = (void *)sub_145dabc60;
    *(ptr_u *)&g_1492d7de0 = (void *)sub_145dabcb0;
    *(ptr_u *)&g_1492d7dd8 = (void *)&g_1492d7dc0;
    *(ptr_u *)&g_14abba398 = (void *)&g_1492d7de0;
    *(uint64_u *)&g_1492d7da0 = v9;
    *(ptr_u *)&g_1492d7dc8 = (void *)&g_1492d7db0;
    *(ptr_u *)&g_1492d7de8 = (void *)&g_1492d7dd0;
    return (uint64_t)&g_1492d7dc0;
}
