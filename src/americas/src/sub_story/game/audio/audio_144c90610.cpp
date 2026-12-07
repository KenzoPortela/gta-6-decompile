#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c90610.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140063820.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/scene/scene_140955e40.h"
#include "americas/src/sub_story/game/weapons/weapons_141d17c80.h"
#include "americas/src/sub_story/game/audio/audio_144ea6770.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"

void sub_144c90610(struct s_144c90610_0 *a1)
{
    uint128_t v1;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[48];
    uint8_t local_e8[52];

    ((struct class_1465283f0 *)((struct class_1465283f0 *)local_e8))->ctor_5();
    *(uint32_u *)&local_e8[32] = 1;
    *(uint64_u *)&local_e8[40] = 0;
    *(uint32_u *)&local_e8[48] = 0;
    *(uint8_t *)&local_e8[36] = 1;
    *(ptr_u *)local_e8 = (void *)&g_146719470;
    v1 = a1->f0x14_32;
    local_128 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    *(uint64_u *)local_118 = 0x3f800000;
    *(uint64_u *)&local_118[8] = 0;
    *(uint64_u *)&local_118[16] = 0x3f80000000000000;
    *(uint64_u *)&local_118[24] = 0;
    *(uint64_u *)&local_118[32] = 0;
    *(uint64_u *)&local_118[40] = 0x3f800000;
    local_138 = *(uint128_t *)a1;
    sub_144ea6fe0(((struct class_1466d3c90 *)(local_e8)), &local_138, local_118, &local_128);
    sub_141d17c80(((struct s_140052c00_37 *)(local_e8)), (int64_t)(int32_t)a1->f0x10_32);
    ((struct class_146719690 *)((struct class_146719690 *)local_e8))->dtor();
    return;
}
