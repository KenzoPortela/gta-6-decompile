#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c50a90.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/frontend/frontend_14169b100.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d32880.h"
#include "americas/src/sub_story/game/network/network_141dfca40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142723ef0.h"
#include "americas/src/sub_story/game/task/ai_143c4c8b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2fc20.h"
#include "americas/src/sub_story/game/animation/animation_145a60490.h"
#include "americas/src/sub_story/game/task/ai_145a65e20.h"
#include "americas/src/sub_story/game/peds/peds_145a79610.h"
#include "americas/src/sub_story/game/task/ai_145c50e30.h"
#include "americas/src/sub_story/game/scene/scene_145dabdc0.h"
#include "americas/src/sub_story/game/scene/scene_145dabdd0.h"
#include "americas/src/sub_story/game/scene/scene_145dabde0.h"
#include "americas/src/sub_story/game/scene/scene_145dabdf0.h"

int32_t sub_145c50a90(void)
{
    uint64_t v1, v3, v4, v5;
    v256_t v2;

    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1492d7df0 = (void *)sub_145a65f20;
    *(ptr_u *)&g_1492d7e00 = (void *)sub_145a65f70;
    *(ptr_u *)&g_1492d7e20 = (void *)sub_145a65e20;
    *(ptr_u *)&g_1492d7e08 = (void *)&g_1492d7df0;
    *(ptr_u *)&g_1492d7e10 = (void *)sub_145a65e90;
    *(ptr_u *)&g_1492d7e28 = (void *)&g_1492d7e10;
    *(ptr_u *)&g_14abce390 = (void *)&g_1492d7e20;
    *(uint64_u *)&g_1492d7df8 = v1;
    *(ptr_u *)&g_1492d7e18 = (void *)&g_1492d7e00;
    sub_145c50e30(((struct s_1400c0460_35 *)(&g_1492d7e30)));
    atexit(sub_143c4c8b0);
    v2 = *(v256_u *)&g_1465382b8;
    *(uint16_u *)&g_1492d80e0 = 16;
    *(v256_u *)&g_1492d80c0 = v2;
    atexit(sub_143c4c8c0);
    v3 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_1492d8148 = 0;
    *(ptr_u *)&g_1492d8150 = (void *)sub_140004380;
    *(uint64_u *)&g_1492d8188 = 0;
    *(ptr_u *)&g_1492d8168 = (void *)sub_145a2fc90;
    *(ptr_u *)&g_14abce390 = (void *)&g_1492d8168;
    *(uint32_u *)&g_1492d8190 = 0;
    *(ptr_u *)&g_1492d8158 = (void *)sub_145a2fc20;
    *(ptr_u *)&g_1492d8170 = (void *)&g_1492d8158;
    *(uint64_u *)&g_1492d8160 = v3;
    atexit(sub_143c4c8f0);
    v4 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_1492d8200 = 0;
    *(uint64_u *)&g_1492d8210 = 0;
    *(uint64_u *)&g_1492d8220 = 0;
    *(uint64_u *)&g_1492d8278 = 0;
    *(uint32_u *)&g_1492d8280 = 0;
    *(ptr_u *)&g_1492d81a8 = (void *)sub_145a2fd90;
    *(ptr_u *)&g_1492d81b8 = (void *)sub_145dabdd0;
    *(ptr_u *)&g_1492d8198 = (void *)sub_145dabdc0;
    *(ptr_u *)&g_1492d81c8 = (void *)sub_145a2fde0;
    *(ptr_u *)&g_1492d81d8 = (void *)sub_145dabde0;
    *(ptr_u *)&g_1492d81b0 = (void *)&g_1492d8198;
    *(ptr_u *)&g_1492d81e8 = (void *)sub_145a2fe30;
    *(ptr_u *)&g_1492d8208 = (void *)sub_140004380;
    *(ptr_u *)&g_1492d81d0 = (void *)&g_1492d81b8;
    *(uint64_u *)&g_1492d81a0 = v4;
    *(ptr_u *)&g_1492d8218 = (void *)sub_140004380;
    *(ptr_u *)&g_1492d8228 = (void *)sub_140004380;
    *(ptr_u *)&g_1492d81f0 = (void *)&g_1492d81d8;
    *(ptr_u *)&g_1492d81c0 = (void *)&g_1492d81a8;
    *(ptr_u *)&g_1492d8240 = (void *)sub_145a60500;
    *(ptr_u *)&g_1492d8230 = (void *)sub_145a60490;
    *(ptr_u *)&g_1492d8248 = (void *)&g_1492d8230;
    *(ptr_u *)&g_1492d81e0 = (void *)&g_1492d81c8;
    *(ptr_u *)&g_1492d8250 = (void *)sub_145a60570;
    *(ptr_u *)&g_1492d8260 = (void *)sub_145a605f0;
    *(ptr_u *)&g_1492d8268 = (void *)&g_1492d8250;
    *(ptr_u *)&g_1492d8238 = (void *)&g_1492d81e8;
    *(ptr_u *)&g_14abce390 = (void *)&g_1492d8260;
    *(ptr_u *)&g_1492d8258 = (void *)&g_1492d8240;
    atexit(sub_143c4c910);
    v5 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_1492d8298 = 0;
    *(uint64_u *)&g_1492d82a8 = 0;
    *(uint64_u *)&g_1492d82f0 = 0;
    *(uint32_u *)&g_1492d82f8 = 0;
    *(ptr_u *)&g_1492d82a0 = (void *)sub_140004380;
    *(ptr_u *)&g_1492d8288 = (void *)sub_145dabdf0;
    *(ptr_u *)&g_1492d82b0 = (void *)sub_140004380;
    *(ptr_u *)&g_1492d82b8 = (void *)sub_145a79610;
    *(ptr_u *)&g_1492d82c0 = (void *)&g_1492d8288;
    *(ptr_u *)&g_1492d82d8 = (void *)sub_145a796f0;
    *(ptr_u *)&g_1492d82c8 = (void *)sub_145a79680;
    *(ptr_u *)&g_1492d82e0 = (void *)&g_1492d82c8;
    *(uint64_u *)&g_1492d8290 = v5;
    *(ptr_u *)&g_14abce390 = (void *)&g_1492d82d8;
    *(ptr_u *)&g_1492d82d0 = (void *)&g_1492d82b8;
    atexit(sub_143c4c930);
    ((struct class_1465379d0 *)((struct class_1465379d0 *)&g_1492d8300))->ctor();
    return atexit(sub_143c4c950);
}
