#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1424e88a0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1414890f0.h"
#include "americas/src/sub_story/game/physics/physics_1424e8790.h"

void sub_1424e88a0(struct s_1424e88a0_0 *a1, uint64_t a2, uint32_t a3)
{
    uint128_t v1;
    bool v2;
    uint8_t local_84[72];
    uint8_t local_3c[20];
    uint8_t local_28[8];

    sub_1414890f0(local_84);
    sub_1424e8790(a2, local_84);
    v1 = *(uint128_u *)&local_3c[4];
    a1->f0x14_32 = 0;
    v2 = a3 == 0;
    *(uint128_u *)a1 = v_select32x4(v_shl32x4(v_shuffle8x16((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), *(uint128_u *)&local_84[56], v1);
    a1->f0x10_32 = *(uint32_u *)(v2 ? (uint64_t)local_3c : (uint64_t)local_28);
    return;
}
