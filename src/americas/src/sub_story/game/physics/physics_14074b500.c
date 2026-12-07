#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14074b500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140bfbdb0.h"
#include "americas/src/sub_story/game/physics/physics_144e99360.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14074b500(void *a1, uint128_t a2, void *a3, void *a4)
{
    uint32_t v1, v2;
    uint32_t local_40;
    uint32_t local_3c;
    uint128_t local_38;

    local_38 = *(uint128_t *)a1;
    sub_14074b6b0(&local_38, a2, a3, a4);
    sub_14074b5d0(&local_3c);
    sub_14074b640(&local_40);
    v1 = local_40;
    v2 = local_3c;
    sub_14074b570(a3, v2, v1);
    sub_14074b570(a4, v2, v1); return;
}

void sub_14074b570(void *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4;

    v1 = *(uint32_u *)a1;
    v2 = a3 >> 17;
    v3 = v1 >> 17;
    v4 = a2 >> 17;
    *(uint32_u *)a1 = ((v3 < v4 ? v4 : ((uint16_t)v3 < (uint16_t)v2 ? v3 : v2)) << 17) + ((uint64_t)(uint16_t)((uint16_t)(v1 >> 1) < (uint16_t)(a2 >> 1) ? a2 >> 1 : ((uint16_t)(v1 >> 1) >= (uint16_t)(a3 >> 1) ? a3 >> 1 : v1 >> 1)) << 1) + 1;
    return;
}

void sub_14074b5d0(void *a1)
{
    if (__builtin_expect(!!(*(int32_u *)&g_14a15e2e8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14a15e2e8);
        if (*(uint32_u *)&g_14a15e2e8 == -1) {
            *(uint32_u *)&g_14a15e2e4 = 0xfff6fff6;
            sub_1455db934(&g_14a15e2e8);
        }
    }
    sub_140bfc940(a1, *(uint32_u *)&g_14a15e2e4); return;
}

void sub_14074b640(void *a1)
{
    if (__builtin_expect(!!(*(int32_u *)&g_14a15e2f0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14a15e2f0);
        if (*(uint32_u *)&g_14a15e2f0 == -1) {
            *(uint32_u *)&g_14a15e2ec = 0xa000a;
            sub_1455db934(&g_14a15e2f0);
        }
    }
    sub_140bfc940(a1, *(uint32_u *)&g_14a15e2ec); return;
}

void sub_14074b6b0(void *a1, float a2, void *a3, void *a4)
{
    uint128_t v1, v2;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (uint128_t)as_u32(a2);
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    local_48 = v_fsub32x4(*(uint128_t *)a1, v2);
    sub_144e99360(&local_5c, &local_48);
    *(uint32_u *)a3 = local_5c;
    local_58 = v_fadd32x4(v2, *(uint128_u *)a1);
    sub_144e99360(&local_5c, &local_58);
    *(uint32_u *)a4 = local_5c;
    return;
}
