#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2c020.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/physics/physics_1402c15c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14037c640.h"
#include "americas/src/sub_story/game/network/network_14037c7d0.h"
#include "americas/src/sub_story/game/network/network_14037c7f0.h"
#include "americas/src/sub_story/game/physics/physics_14037c890.h"
#include "americas/src/sub_story/game/physics/physics_14037cb00.h"
#include "americas/src/sub_story/game/vfx/vfx_140865b30.h"
#include "americas/src/sub_story/game/physics/physics_1409e3340.h"
#include "americas/src/sub_story/game/renderer/renderer_14111a5f0.h"
#include "americas/src/sub_story/game/physics/physics_14172afb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/animation/animation_141c45c40.h"
#include "americas/src/sub_story/game/physics/physics_144808760.h"
#include "americas/src/sub_story/game/physics/physics_144808780.h"
#include "americas/src/sub_story/game/physics/physics_1448087b0.h"
#include "americas/src/sub_story/game/physics/physics_1448087c0.h"
#include "americas/src/sub_story/game/physics/physics_1448087f0.h"
#include "americas/src/sub_story/game/physics/physics_144808810.h"
#include "americas/src/sub_story/game/physics/physics_144808840.h"
#include "americas/src/sub_story/game/physics/physics_144808870.h"
#include "americas/src/sub_story/game/physics/physics_144808890.h"
#include "americas/src/sub_story/game/physics/physics_1448088c0.h"
#include "americas/src/sub_story/game/physics/physics_1448088f0.h"
#include "americas/src/sub_story/game/physics/physics_144808910.h"
#include "americas/src/sub_story/game/physics/physics_144808940.h"
#include "americas/src/sub_story/game/physics/physics_144808970.h"
#include "americas/src/sub_story/game/physics/physics_1448089a0.h"
#include "americas/src/sub_story/game/peds/peds_1448089d0.h"
#include "americas/src/sub_story/game/peds/peds_14480bc40.h"
#include "americas/src/sub_story/game/peds/peds_14480c050.h"
#include "americas/src/sub_story/game/physics/physics_14480c4d0.h"
#include "americas/src/sub_story/game/physics/physics_14480c770.h"
#include "americas/src/sub_story/game/physics/physics_14480d990.h"
#include "americas/src/sub_story/game/audio/audio_14480dad0.h"
#include "americas/src/sub_story/game/vfx/vfx_14480ed50.h"
#include "americas/src/sub_story/game/physics/physics_144814d00.h"
#include "americas/src/sub_story/game/scene/scene_145108fa0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2c3a0.h"
#include "americas/src/sub_story/game/physics/physics_145e71a40.h"
#include "americas/src/sub_story/game/physics/physics_145e71a90.h"

int32_t sub_145a2c020(void)
{
    uint64_t v1, v2;

    *(uint64_u *)&g_149e4f5c8 = 0;
    *(uint8_t *)&g_149e4f5d0 = 0;
    *(uint8_t *)&g_149e4f5d8 = 0;
    atexit(sub_144808760);
    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_149e4f5e0 = (void *)sub_145e71a40;
    *(ptr_u *)&g_14abce390 = (void *)&g_149e4f5e0;
    *(uint64_u *)&g_149e4f5e8 = v1;
    sub_145a2c3a0(&g_149e4f5f8, 2, sub_144808780, sub_14037c7d0);
    sub_141c45c40(&g_149fe6510);
    atexit(sub_1448087b0);
    sub_145a2c3a0(&g_149e4f6a0, 1, sub_1448087c0, sub_14037c7f0);
    *(uint64_u *)&g_149e4f6d8 = 0;
    *(uint8_t *)&g_149e4f6e0 = 0;
    *(uint8_t *)&g_149e4f6e8 = 0;
    atexit(sub_1448087f0);
    sub_145a2c3a0(&g_149e4f6f0, 1, sub_144808810, sub_1402541e0);
    sub_145a2c3a0(&g_149e4f728, 2, sub_144808840, sub_145109160);
    *(uint64_u *)&g_149e4f760 = 0;
    *(uint8_t *)&g_149e4f768 = 0;
    *(uint8_t *)&g_149e4f770 = 0;
    atexit(sub_144808870);
    sub_145a2c3a0(&g_149e4f778, 1, sub_144808890, sub_1402c15e0);
    sub_145a2c3a0(&g_149e4f7b0, 2, sub_1448088c0, sub_1448088f0);
    sub_145a2c3a0(&g_149e4f7e8, 3, sub_144808910, sub_1402c15c0);
    sub_145a2c3a0(&g_149e4f820, 4, sub_144808940, sub_1402c1600);
    sub_145a2c3a0(&g_149e4f858, 5, sub_144808970, sub_1409e3340);
    sub_145a2c3a0(&g_149e4f890, 6, sub_1448089a0, sub_14111a5f0);
    sub_145a2c3a0(&g_149e4f8c8, 8, sub_1448089d0, sub_14172afb0);
    sub_145a2c3a0(&g_149e4f900, 7, sub_144808a00, sub_144808a30);
    *(uint64_u *)&g_149e4f938 = 0;
    *(uint8_t *)&g_149e4f940 = 0;
    *(uint8_t *)&g_149e4f948 = 0;
    atexit(sub_144808a50);
    sub_145a2c3a0(&g_149e4f950, 1, sub_144808a70, sub_14037cb20);
    sub_145a2c3a0(&g_149e4f988, 2, sub_144808aa0, sub_14037cb00);
    sub_145a2c3a0(&g_149e4f9c0, 4, sub_144808ad0, sub_14037c9f0);
    sub_145a2c3a0(&g_149e4f9f8, 3, sub_144808b00, sub_144808b30);
    v2 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_149e4fa30 = (void *)sub_145e71a50;
    *(ptr_u *)&g_149e4fa50 = (void *)sub_145e71a70;
    *(ptr_u *)&g_149e4fa40 = (void *)sub_145e71a60;
    *(uint128_u *)&g_149e4fa80 = 0;
    *(ptr_u *)&g_149e4fa48 = (void *)&g_149e4fa30;
    *(ptr_u *)&g_149e4fa60 = (void *)sub_145e71a80;
    *(ptr_u *)&g_149e4fa70 = (void *)sub_145e71a90;
    *(ptr_u *)&g_149e4fa68 = (void *)&g_149e4fa50;
    *(ptr_u *)&g_14abce390 = (void *)&g_149e4fa70;
    *(uint64_u *)&g_149e4fa38 = v2;
    *(ptr_u *)&g_149e4fa58 = (void *)&g_149e4fa40;
    *(ptr_u *)&g_149e4fa78 = (void *)&g_149e4fa60;
    return atexit(sub_144808b50);
}
