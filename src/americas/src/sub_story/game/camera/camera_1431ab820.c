#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1431ab820.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/animation/animation_1431ab810.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/camera/camera_14549f490.h"

void sub_1431ab820(struct s_1431ab820_0 *a1, float a2, float a3)
{
    a1->f0x0_32 = as_u32(a2);
    a1->f0x4_32 = as_u32(a3);
    a1->f0x8_8 = a1->f0x8_8 | 1;
    return;
}

void sub_1431ab830(struct s_144d9e2f0_0 *a1)
{
    uint64_t local_10;

    sub_144debac0(&local_10, sub_144d9e2f0(a1, 0x7e44dcfc));
    sub_144debd30(local_10);
    return;
}

void sub_1431ab870(struct s_144d9e2f0_0 *a1)
{
    uint64_t local_10;

    sub_144debac0(&local_10, sub_144d9e2f0(a1, 0x4efb17fa));
    sub_144debd30(local_10);
    return;
}

uint64_t sub_1431ab8b0(uint128_t a1, uint128_t a2, uint128_t a3)
{
    uint32_t v1;

    v1 = v_fcmp_ole32x4(a2, a1) & v_fcmp_ole32x4(a1, a3);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

float sub_1431ab8d0(float a1, uint128_t a2, uint128_t a3)
{
    uint128_t v1, v2, v3;

    v1 = (uint128_t)as_u32(a1);
    v2 = v_fsub32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), v_shuffle32x4(a2, a3, 0, 4, 2, 3));
    v3 = v_fmax_x86_32x4(v2 ^ u128(0x8000000080000000, 0x8000000080000000), v2);
    return f32_min_x86(as_f32((uint32_t)v3), as_f32((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 3, 3)));
}

int32_t sub_1431ab900(struct s_144d9e2f0_0 *a1, struct s_144d9e2f0_0 *a2, uint128_t a3)
{
    uint64_t rsi;
    uint32_t v1;
    uint128_t v2, v3, v4, v5, v8;
    uint64_t v6, v7;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a2 == NULL) {
        return v1;
    }
    ((void (*)(FD_ANYARGS))sub_1431ab830)(a2,   &v2);
    ((void (*)(FD_ANYARGS))sub_1431ab870)(a2,   &v3);
    ((void (*)(FD_ANYARGS))sub_1431ab830)(a1,   &v4);
    ((void (*)(FD_ANYARGS))sub_1431ab870)(a1,   &v5);
    v6 = sub_1431ab8b0(a3, v4, v5);
    v7 = sub_1431ab8b0(a3, v2, v3);
    if ((uint8_t)v6 == 0) {
        if ((uint8_t)v7 != 0) {
            return 0;
        }
    } else if ((uint8_t)v7 == 0) {
        return v1;
    }
    v8 = sub_1431ab8d0(a3, v2, v3);
    if (as_f32((uint32_t)v8) > as_f32((uint32_t)sub_1431ab8d0(a3, v4, v5))) {
        return v1;
    }
    return 0;
}

int8_t sub_1431aba00(struct s_1431ab810_0 *a1, struct s_1431aba00_1 *a2, uint128_t a3)
{
    struct s_1431aba00_32 *v1;
    int32_t v2, v3, v5, v9, v10;
    uint32_t v4;
    struct s_1431aba00_33 *v6, *v8;
    uint64_t v7;
    uint8_t local_68[44];

    sub_1431ab810(a1);
    *(uint64_u *)local_68 = a2->f0x40_64;
    *(uint64_u *)&local_68[8] = 0xffffffff;
    *(uint64_u *)&local_68[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_68[24] = 0;
    *(uint64_u *)&local_68[32] = 0x3f80000000000000;
    *(uint32_u *)&local_68[40] = 0x8d4febaf;
    sub_144dd6e40(local_68);
    v1 = *(ptr_u *)local_68;
    v2 = *(uint32_u *)&local_68[8];
    v3 = v1->f0x1c_32 & 0x7fffffff;
    if (((v2 >= v3) | (v2 < *(int32_u *)&local_68[16])) != 0) {
        return 0;
    }
    v4 = v2;
    v5 = v3;
    v6 = NULL;
    for (;;) {
        v7 = v1->f0x20_64;
        if (v7 == 1) break;
        if (v7 == 0xffffffffffffffe0 - (uint64_t)v1) break;
        v8 = (void *)v1 + 32 + v7 + (uint64_t)(uint32_t)((int32_t)(v4 + *(uint32_u *)&local_68[12]) % v5) * 80;
        v6 = (uint8_t)sub_1431ab900(v8, v6, a3) != 0 ? v8 : v6;
        sub_14549f490(local_68);
        v9 = *(uint32_u *)&local_68[8];
        if (v9 < *(int32_u *)&local_68[16]) {
            v4 = v9;
            break;
        }
        v1 = *(ptr_u *)local_68;
        v10 = v1->f0x1c_32 & 0x7fffffff;
        if (v9 >= v10) {
            v4 = v9;
            break;
        }
        v4 = v9;
        v5 = v10;
    }
    if (v6 != NULL) {
        sub_1431ab820(a1, v6->f0x48_32, v6->f0x4c_32);
        return 1;
    }
    return 0;
}
