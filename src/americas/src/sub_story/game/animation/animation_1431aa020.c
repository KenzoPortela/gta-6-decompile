#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431aa020.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"

void sub_1431aa020(struct s_144d9e2f0_0 *a1, struct s_1431aa020_1 *a2)
{
    uint128_t v1, v2, v3, v4;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;

    a2->f0x0_64 = 0xbf800000bf800000;
    *(uint64_u *)((void *)a2 + 8) = 0xbf800000bf800000;
    sub_144debac0(&local_40, sub_144d9e2f0(a1, 0x1a6e9946));
    ((int8_t (*)(FD_ANYARGS))sub_144debd30)(local_40,   &v1);
    sub_144debac0(&local_48, sub_144d9e2f0(a1, 0x3fca4459));
    ((int8_t (*)(FD_ANYARGS))sub_144debd30)(local_48,   &v2);
    v3 = v_shuffle32x4(v1, v2, 0, 4, 2, 3);
    a2->f0x0_64 = v_select32x4(v_fcmp_olt32x4(v3, u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v3));
    sub_144debac0(&local_50, sub_144d9e2f0(a1, 0x82b90d8d));
    ((int8_t (*)(FD_ANYARGS))sub_144debd30)(local_50,   &v4);
    a2->f0x8_32 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v4))), 0, 32));
    return;
}
