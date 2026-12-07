#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143c225d0.h"
#include "americas/src/sub_story/game/audio/audio_140063820.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/scene/scene_140955e40.h"
#include "americas/src/sub_story/game/audio/audio_144ea6770.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/weapons/weapons_145866a60.h"

void sub_143c225d0(void *a1, float a2)
{
    uint128_t v1;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[48];
    uint8_t local_f8[52];

    ((struct class_1465283f0 *)((struct class_1465283f0 *)local_f8))->ctor_5();
    v1 = (uint128_t)as_u32(a2);
    *(uint32_u *)&local_f8[32] = 1;
    *(uint64_u *)&local_f8[40] = 0;
    *(uint32_u *)&local_f8[48] = 0;
    *(uint8_t *)&local_f8[36] = 1;
    local_138 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    *(ptr_u *)local_f8 = (void *)&g_146719470;
    *(uint64_u *)local_128 = 0x3f800000;
    *(uint64_u *)&local_128[8] = 0;
    *(uint64_u *)&local_128[16] = 0x3f80000000000000;
    *(uint64_u *)&local_128[24] = 0;
    *(uint64_u *)&local_128[32] = 0;
    *(uint64_u *)&local_128[40] = 0x3f800000;
    local_148 = *(uint128_t *)a1;
    sub_144ea6fe0(((struct class_1466d3c90 *)(local_f8)), &local_148, local_128, &local_138);
    sub_145866b10(local_f8, 0);
    ((struct class_146719690 *)((struct class_146719690 *)local_f8))->dtor();
    return;
}
