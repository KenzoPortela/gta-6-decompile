#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142672050.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_1406353b0.h"
#include "americas/src/sub_story/game/task/ai_140fdba70.h"
#include "americas/src/sub_story/game/script/script_1429de830.h"

void *sub_142672050(float a1, float a2, float a3, float a4, uint64_t a5)
{
    uint64_t v1;
    uint8_t local_28[34];

    v1 = a5;
    *(float_u *)local_28 = a1;
    *(float_u *)&local_28[4] = a2;
    *(float_u *)&local_28[8] = a3;
    *(float_u *)&local_28[12] = a4;
    *(uint64_u *)&local_28[16] = v1;
    *(uint64_u *)&local_28[24] = 0x3feffffe00000010;
    *(uint16_u *)&local_28[32] = 0;
    return (void *)sub_1426720a0(local_28);
}

void *sub_1426720a0(struct s_1426720a0_0 *a1)
{
    float v1, v3;
    uint128_t v2, v4, v6, v7, v8;
    uint32_t v5;
    uint8_t v9;
    uint32_t local_ec;
    uint8_t local_e8[46];
    uint8_t local_b8[96];

    v1 = a1->f0x8_f32;
    v2 = a1->f0x0_64;
    v3 = a1->f0xc_f32;
    if (!(-200.0f >= v1)) {
        v4 = (uint128_t)as_u32(v1);
    } else {
        v4 = sub_140fdba70(v2, v_shuffle32x4(v2, v2, 1, 1, 3, 3));
    }
    local_ec = 0x3fffff;
    sub_1400bf810(a1->f0x10_64, &local_ec, 0);
    v5 = local_ec & 0x3fffff;
    *(float_u *)local_e8 = v3 * v3 * 4.0f;
    v6 = v_shuffle32x4(v2, v4, 0, 1, 4, 3);
    *(uint64_u *)&local_e8[8] = 0;
    *(uint128_t *)&local_e8[16] = v_shuffle32x4(v6, v2, 0, 1, 2, 4);
    *(uint32_u *)&local_e8[32] = v5 != 0x3fffff ? v5 : 0xffffffff;
    *(uint8_t *)&local_e8[36] = 1;
    v7 = v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0);
    v8 = v_shuffle32x4(v6, v7, 0, 1, 2, 7);
    *(uint32_u *)&local_e8[40] = a1->f0x1c_32;
    *(uint8_t *)&local_e8[44] = a1->f0x20_8;
    v9 = a1->f0x21_8;
    *(uint128_t *)local_b8 = v_fsub32x4(v8, v7);
    *(uint128_t *)&local_b8[16] = v_fadd32x4(v7, v8);
    *(uint128_t *)&local_b8[32] = v8;
    *(uint64_u *)&local_b8[80] = 0;
    *(uint64_u *)&local_b8[88] = 0x100000000;
    *(uint8_t *)&local_e8[45] = v9;
    sub_140637630(local_b8, sub_1429de830, local_e8, a1->f0x18_32, &g_14aad4060, 3, 1, 0, 32);
    return *(ptr_u *)&local_e8[8];
}
