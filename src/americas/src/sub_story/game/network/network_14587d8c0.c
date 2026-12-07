#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14587d8c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/task/ai_14018a490.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/script/script_140748680.h"
#include "americas/src/sub_story/game/renderer/renderer_141153270.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/audio/audio_1419ecd00.h"
#include "americas/src/sub_story/game/script/script_141b84df0.h"
#include "americas/src/sub_story/game/audio/audio_1430f42b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1435e4e80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1435e4eb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_14587db70.h"
#include "americas/src/sub_story/game/system/system_145a89d30.h"

int32_t sub_14587d8c0(void)
{
    uint64_t v1, v2, v3;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        *(uint32_u *)&g_14908ff98 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        *(uint32_u *)&g_14a15e2c0 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        *(uint32_u *)&g_14a03165c = 0;
    }
    sub_14587db70();
    atexit(sub_1435e4e80);
    *(uint32_u *)&g_148ef79a0 = 0;
    sub_14587dd60();
    atexit(sub_1435e4eb0);
    *(uint32_u *)&g_148ef7c20 = 0;
    *(uint64_u *)&g_148ef7c28 = sub_1419ecd00();
    atexit(sub_1435e4ec0);
    *(uint64_u *)&g_148ef7c70 = 0;
    *(uint64_u *)&g_148ef7c90 = 0;
    *(uint64_u *)&g_148ef7c80 = 0;
    *(uint64_u *)&g_148ef7c60 = 0;
    *(uint64_u *)&g_148ef7ca0 = 0;
    *(ptr_u *)&g_148ef7c78 = (void *)sub_140004380;
    *(ptr_u *)&g_148ef7c88 = (void *)sub_140004380;
    *(ptr_u *)&g_148ef7c68 = (void *)sub_140004380;
    *(ptr_u *)&g_148ef7cc0 = (void *)sub_145a89e80;
    *(ptr_u *)&g_148ef7c98 = (void *)sub_140004380;
    *(ptr_u *)&g_148ef7ca8 = (void *)sub_140004380;
    *(ptr_u *)&g_148ef7cc8 = (void *)&g_148ef7cb0;
    *(ptr_u *)&g_148ef7cd0 = (void *)sub_145a8a000;
    *(ptr_u *)&g_148ef7cb0 = (void *)sub_145a89ef0;
    v3 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_148ef7ce0 = (void *)sub_145a89f40;
    *(ptr_u *)&g_148ef7ce8 = (void *)&g_148ef7cd0;
    *(ptr_u *)&g_148ef7d00 = (void *)sub_145a89d30;
    *(ptr_u *)&g_148ef7cf0 = (void *)sub_145a89da0;
    *(ptr_u *)&g_148ef7d08 = (void *)&g_148ef7cf0;
    *(ptr_u *)&g_14abce390 = (void *)&g_148ef7d00;
    *(uint64_u *)&g_148ef7cb8 = v3;
    *(ptr_u *)&g_148ef7cd8 = (void *)&g_148ef7cc0;
    *(ptr_u *)&g_148ef7cf8 = (void *)&g_148ef7ce0;
    sub_141b84df0();
    atexit(sub_1435e4ed0);
    *(uint64_u *)&g_148ef7d18 = 127;
    *(uint64_u *)&g_148ef7d10 = 0xffffffff00000000;
    *(uint32_u *)&g_148ef7d20 = 0;
    *(uint32_u *)&g_148ef7d2c = 1000;
    *(uint32_u *)&g_148ef7d38 = 0;
    *(uint64_u *)&g_148ef7d40 = 127;
    *(uint64_u *)&g_148ef7d48 = 127;
    *(uint128_u *)&g_148ef7d50 = 0;
    return atexit(sub_1435e52f0);
}
