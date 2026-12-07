#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14121d170.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_14044f330.h"
#include "americas/src/sub_story/game/renderer/renderer_1404cf920.h"
#include "americas/src/sub_story/game/network/network_1404cfc50.h"
#include "americas/src/sub_story/game/scene/scene_1406353b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_1450ea820.h"
#include "americas/src/sub_story/game/network/network_145103d50.h"
#include "americas/src/sub_story/game/network/network_1452d6070.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void class_14634d3f0::vf6(struct s_140051d40_34 *a2, uint64_t a3)
{
    float v1;
    uint128_t v2, v3, v4, v5, v6, v7;
    uint8_t local_4138[104];
    uint8_t local_40c8[96];
    uint128_t local_4068;
    uint128_t local_4058;
    uint128_t local_4048;
    uint8_t local_4030[16388];

    __chkstk();
    local_4068 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_4068, &local_4048);
    local_4058 = local_4048;
    sub_1404cfb40(this, a2, &local_4058);
    v1 = this->f0xc0_f32;
    v2 = local_4058;
    v3 = local_4048;
    *(ptr_u *)local_4138 = a2;
    *(uint64_u *)&local_4138[8] = a3;
    *(uint32_u *)&local_4030[16384] = 0;
    *(uint128_t *)&local_4138[16] = v2;
    v4 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x4120000041200000, 0x4120000041200000));
    v5 = v_shuffle32x4(v2, v4, 0, 1, 2, 4);
    v6 = (uint32_t)v4;
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    *(v256_u *)&local_4138[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4138[48] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_4138[80] = 0xffffffff;
    *(uint64_u *)&local_4138[84] = 0;
    *(uint32_u *)&local_4138[92] = 0;
    *(ptr_u *)&local_4138[96] = local_4030;
    *(uint128_t *)&local_4138[48] = v3;
    *(uint128_t *)local_40c8 = v_fsub32x4(v5, v7);
    *(uint128_t *)&local_40c8[16] = v_fadd32x4(v7, v5);
    *(uint128_t *)&local_40c8[32] = v5;
    *(uint64_u *)&local_40c8[80] = 0;
    *(uint64_u *)&local_40c8[88] = 0x100000000;
    if (this->f0x94_8 == 1) {
        sub_140637630(local_40c8, ((uint64_t)(sub_1452d6080)), local_4138, 20, ((uint64_t)(&g_14aad4060)), 3, 1, 4, 4);
        sub_1404d05a0(this, ((struct s_1404d05a0_1 *)(local_4030)));
    } else {
        sub_140637630(local_40c8, ((uint64_t)(sub_145103d60)), local_4138, 16, ((uint64_t)(&g_14aad4060)), 3, 1, 4, 4);
        sub_1450eaaa0(this);
    }
    return;
}
