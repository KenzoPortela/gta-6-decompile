#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145934e90.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#include "americas/src/sub_story/game/audio/audio_14000eac0.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/peds/peds_1400c7ff0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6230.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad1e0.h"
#include "americas/src/sub_story/game/system/system_140327e00.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/audio/audio_1404f9e50.h"
#include "americas/src/sub_story/game/audio/audio_1404f9e70.h"
#include "americas/src/sub_story/game/task/ai_1406908f0.h"
#include "americas/src/sub_story/game/peds/peds_1407c2e40.h"
#include "americas/src/sub_story/game/system/system_140885e10.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/physics/physics_140b803f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14157d2a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/renderer/renderer_141962470.h"
#include "americas/src/sub_story/game/animation/animation_141c45c40.h"
#include "americas/src/sub_story/game/scene/scene_1447a8a90.h"
#include "americas/src/sub_story/game/scene/scene_1447a8ab0.h"
#include "americas/src/sub_story/game/scene/scene_1447a8ae0.h"
#include "americas/src/sub_story/game/scene/scene_1447a8af0.h"
#include "americas/src/sub_story/game/scene/scene_1447a8b20.h"
#include "americas/src/sub_story/game/animation/animation_1447a8b30.h"
#include "americas/src/sub_story/game/animation/animation_1447a8b60.h"
#include "americas/src/sub_story/game/animation/animation_1447a8b70.h"
#include "americas/src/sub_story/game/animation/animation_1447a8ba0.h"
#include "americas/src/sub_story/game/animation/animation_1447a8bb0.h"
#include "americas/src/sub_story/game/animation/animation_1447a8be0.h"
#include "americas/src/sub_story/game/animation/crFrameFilters.h"
#include "americas/src/sub_story/game/system/system_1447aac80.h"
#include "americas/src/sub_story/game/physics/physics_1447ab260.h"
#include "americas/src/sub_story/game/physics/physics_1447ab850.h"
#include "americas/src/sub_story/game/audio/audio_1447ac190.h"
#include "americas/src/sub_story/game/animation/animation_1447ac370.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/audio/audio_144f87510.h"
#include "americas/src/sub_story/game/animation/animation_144f92420.h"
#include "americas/src/sub_story/game/frontend/frontend_14503b300.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/animation/animation_145935320.h"
#include "americas/src/sub_story/game/animation/animation_145935330.h"
#include "americas/src/sub_story/game/animation/animation_145a5b450.h"
#include "americas/src/sub_story/game/physics/physics_145e712a0.h"

struct s_145935320_0 *sub_145934e90(void)
{
    uint64_t v1;
    uint8_t local_38[32];

    v1 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_149e4e828 = 0;
    *(ptr_u *)&g_149e4e830 = (void *)sub_140004380;
    *(ptr_u *)&g_149e4e848 = (void *)sub_145e712b0;
    *(ptr_u *)&g_149e4e868 = (void *)sub_145a5b4c0;
    *(uint128_u *)&g_14abbebc8 = 0;
    *(uint64_u *)&g_149e4e880 = 0;
    *(uint16_u *)&g_149e4e888 = 0;
    *(uint16_u *)&g_149e4e890 = 0;
    *(ptr_u *)&g_149e4e838 = (void *)sub_145e712a0;
    *(ptr_u *)&g_149e4e858 = (void *)sub_145a5b530;
    *(ptr_u *)&g_149e4e850 = (void *)&g_149e4e838;
    *(ptr_u *)&g_14abce390 = (void *)&g_149e4e868;
    *(uint64_u *)&g_149e4e840 = v1;
    *(ptr_u *)&g_149e4e870 = (void *)&g_149e4e858;
    *(ptr_u *)&g_149e4e860 = (void *)&g_149e4e848;
    atexit(sub_1447a8a90);
    sub_145935330(&g_149e4e898, 1, sub_1447a8ab0, sub_1447a8ae0);
    sub_145935330(&g_149e4e8b8, 2, sub_1447a8af0, sub_1447a8b20);
    sub_145935330(&g_149e4e8d8, 3, sub_1447a8b30, sub_1447a8b60);
    sub_145935330(&g_149e4e8f8, 4, sub_1447a8b70, sub_1447a8ba0);
    sub_145935330(&g_149e4e918, 5, sub_1447a8bb0, sub_1447a8be0);
    sub_145935330(&g_149e4e938, 6, sub_1447a8bf0, sub_1447a8c20);
    sub_145935330(&g_149e4e958, 11, sub_1447a8c30, sub_1447a8c60);
    sub_145935330(&g_149e4e978, 15, sub_1447a8c70, sub_1447a8ca0);
    sub_145935330(&g_149e4e998, 13, sub_1447a8cb0, sub_1447a8ce0);
    *(uint64_u *)&g_149e4e9c0 = 127;
    *(uint64_u *)&g_149e4e9b8 = 0xffffffff00000000;
    *(uint32_u *)&g_149e4e9c8 = 0;
    *(uint32_u *)&g_149e4e9d4 = 1000;
    *(v256_u *)&g_149e4e9d8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e4e9e8 = v256(0, 0, 0, 0);
    ((int32_t (*)(FD_ANYARGS))atexit)(sub_1447a8cf0, 13, 176, 224);
    *(uint128_u *)&g_149e4ea10 = 0;
    *(uint64_u *)&g_149e4ea20 = 0;
    *(ptr_u *)&g_149e4ea08 = (void *)&g_149e4ea08;
    atexit(sub_1447a8d00);
    *(uint64_u *)&g_149e4ea40 = *(uint64_u *)&g_149e4ea08;
    *(uint8_t *)&g_149e4ea48 = 0;
    *(uint128_u *)&g_149e4ea28 = 0;
    *(uint32_u *)&g_149e4ea38 = 0;
    atexit(sub_1447a8d30);
    sub_141c45c40(&g_149e4ea68);
    atexit(sub_1447a8dd0);
    sub_145935330(&g_149e4ea88, 14, sub_1447a8de0, sub_14157d400);
    *(uint64_u *)&g_149e4eab0 = 0;
    *(uint8_t *)&g_149e4eab8 = 0;
    *(uint8_t *)&g_149e4eac0 = 0;
    ((int32_t (*)(FD_ANYARGS))atexit)(sub_1447a8e10, 14, 224, 0);
    sub_141c45c40(&g_149e4eac8);
    atexit(sub_1447a8e30);
    sub_145935320(&g_14abc3ac0, 11);
    sub_141c45c40(&g_149e4eae0);
    atexit(sub_1447a8e40);
    sub_145935320(&g_14ab7f600, 8);
    sub_141c45c40(&g_149e4eaf8);
    atexit(sub_1447a8e50);
    sub_145935320(&g_149e4eb10, 5);
    sub_141c45c40(&g_149e4eb20);
    atexit(sub_1447a8e60);
    sub_145935320(&g_14abc3ab0, 1);
    *(ptr_u *)&g_149e4eb40 = (void *)sub_1401086f0;
    *(ptr_u *)&g_149e4eb38 = (void *)sub_141962c20;
    sub_141c45c40(&g_149e4eb48);
    atexit(sub_1447a8e70);
    sub_145935320(&g_149e4eb60, 7);
    sub_141c45c40(&g_149e4eb70);
    atexit(sub_1447a8e80);
    sub_145935320(&g_149e4eb88, 6);
    sub_144dd57c0(local_38, 0, sub_140004380, 0, 0);
    *(ptr_u *)&local_38[24] = (void *)sub_1404f9e70;
    *(v256_u *)&g_149e4eb98 = *(v256_u *)local_38;
    sub_141c45c40(&g_149e4ebe8);
    atexit(sub_1447a8e90);
    sub_145935320(&g_14a95df40, 3);
    sub_141c45c40(&g_149e4ec00);
    atexit(sub_1447a8ea0);
    sub_141c45c40(&g_149e4ec28);
    atexit(sub_1447a8eb0);
    return (struct s_145935320_0 *)sub_145935320(&g_14a95df30, 12);
}
