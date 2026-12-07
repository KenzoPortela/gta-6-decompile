#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b8a170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140314430.h"
#include "americas/src/sub_story/game/network/network_1403dd120.h"
#include "americas/src/sub_story/game/vfx/vfx_140410be0.h"
#include "americas/src/sub_story/game/task/ai_14060bf10.h"
#include "americas/src/sub_story/game/script/script_14080eda0.h"
#include "americas/src/sub_story/game/audio/audio_140d344b0.h"
#include "americas/src/sub_story/game/scene/scene_140ecbab0.h"
#include "americas/src/sub_story/game/camera/camera_140f0c770.h"
#include "americas/src/sub_story/game/renderer/renderer_14175cfd0.h"
#include "americas/src/sub_story/game/peds/peds_1417b0be0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418343e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf3280.h"
#include "americas/src/sub_story/game/renderer/renderer_141d9a6a0.h"
#include "americas/src/sub_story/game/task/ai_141edf030.h"
#include "americas/src/sub_story/game/scene/scene_141feaea0.h"
#include "americas/src/sub_story/game/scene/scene_141feb470.h"
#include "americas/src/sub_story/game/physics/physics_142a77640.h"
#include "americas/src/sub_story/game/script/script_142efcc60.h"
#include "americas/src/sub_story/game/audio/audio_142efed10.h"
#include "americas/src/sub_story/game/script/script_142f65de0.h"
#include "americas/src/sub_story/game/system/system_1454e7170.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145b8a170(void)
{
    *(ptr_u *)&g_149e24fe0 = (void *)&g_1463a1f60;
    *(v256_u *)&g_149e24ff0 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_149e25010 = 0;
    sub_141d9a6a0();
    *(ptr_u *)&g_149e24ff0 = (void *)&g_149e24fe0;
    *(v256_u *)&g_149e25020 = v256(0, 0, 0, 0);
    sub_145b8a320();
    *(ptr_u *)&g_149e25018 = (void *)&g_149e24fe0;
    *(uint32_u *)&g_149e25308 = 0;
    *(uint64_u *)&g_149e25300 = 0;
    *(v256_u *)&g_149e25040 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e25060 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e25080 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e250a0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e250c0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e250e0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e25100 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_149e25318 = 127;
    *(uint64_u *)&g_149e25310 = 0xffffffff00000000;
    *(uint32_u *)&g_149e25320 = 0;
    *(uint32_u *)&g_149e2532c = 1000;
    *(uint64_u *)&g_149e25338 = 127;
    *(uint64_u *)&g_149e25330 = 0xffffffff00000000;
    *(uint32_u *)&g_149e25340 = 0;
    *(uint32_u *)&g_149e2534c = 1000;
    *(uint64_u *)&g_149e25358 = 127;
    *(uint64_u *)&g_149e25350 = 0xffffffff00000000;
    *(uint32_u *)&g_149e25360 = 0;
    *(uint32_u *)&g_149e2536c = 1000;
    *(v256_u *)&g_149e25430 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e25370 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e25390 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e253b0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e253d0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e253f0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e25410 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e25440 = v256(0, 0, 0, 0);
    ((struct class_1461a4830 *)((struct class_1461a4830 *)&g_149e25460))->ctor();
    *(uint128_t *)&g_149e25470 = 0;
    *(uint64_u *)&g_149e25480 = 0x6400001d4c;
    *(uint128_u *)&g_149e25488 = 0;
    *(uint128_u *)&g_149e25494 = 0;
    *(uint128_u *)&g_149e254a8 = 0;
    sub_145b8a330();
    *(uint8_t *)&g_149e25659 = 1;
    return;
}

void sub_145b8a320(void)
{
    *(ptr_u *)&g_149e25020 = (void *)sub_142efed10;
    return;
}

void sub_145b8a330(void)
{
    *(uint64_u *)&g_149e254c0 = 0;
    *(uint32_u *)&g_149e254c8 = 0;
    *(uint16_u *)&g_149e254d0 = 0;
    *(uint8_t *)&g_149e254d2 = 1;
    *(v256_u *)&g_149e254d8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e254f8 = v256(0, 0, 0, 0);
    *(uint16_u *)&g_149e25518 = 0;
    *(v256_u *)&g_149e25520 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_149e25540 = 0;
    *(v256_u *)&g_149e255a8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e25548 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e25568 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e25588 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e255b2 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_149e255d8 = (void *)&g_149e254c0;
    sub_145b8a460();
    *(uint64_u *)&g_149e255f0 = 0;
    *(uint128_t *)&g_149e255e0 = 0;
    *(uint32_u *)&g_149e255f8 = 0xffffffff;
    *(uint64_u *)&g_149e25600 = 0;
    *(uint128_t *)&g_149e25610 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)&g_149e25620 = 0;
    }
    *(uint64_u *)&g_149e25628 = 0;
    *(uint32_u *)&g_149e25630 = 0;
    *(uint8_t *)&g_149e25634 = 0;
    *(uint128_u *)&g_149e25638 = 0;
    return;
}

void sub_145b8a460(void)
{
    *(ptr_u *)&g_149e255a8 = (void *)&g_149e255d8;
    return;
}
