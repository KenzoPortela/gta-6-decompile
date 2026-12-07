#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a5efc0.h"
#include "americas/src/sub_story/game/frontend/frontend_140088240.h"
#include "americas/src/sub_story/game/stats/stats_14034d990.h"
#include "americas/src/sub_story/game/task/ai_141cf6530.h"
#include "americas/src/sub_story/game/task/ai_144f00b30.h"

void sub_145a5efc0(struct s_145a5efc0_0 *a1, uint8_t a2, uint8_t a3, struct s_145a5efc0_3 *a4, uint32_t a5)
{
    uint128_t v1, v3, v5, v7, v13, v14, v15, v16, v17, v18, v20, v22, v23, v25, v26, v27, v28;
    float v2, v6;
    uint32_t v4, v12, v19, v24, v29;
    uint64_t v8, v9;
    uint16_t v10, v21;
    int64_t v11;
    uint16_t local_104;
    uint16_t local_102;
    uint32_t local_100;
    uint16_t local_fa;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(uint128_t *)a1;
    v2 = *(float_u *)&g_149250458;
    v3 = *(uint128_t *)&a1->f0x10_32;
    v4 = a5;
    v5 = v_fsub32x4(v3, v1);
    v6 = as_f32((uint32_t)v_shuffle64x2(v5, v5, 1, 2)) + -0.15f;
    v7 = insert128(0xbdcccccd, as_u32(-0.1f + a1->f0x14_f32 - (v2 + a1->f0x4_f32)), 0, 32);
    local_100 = as_u32(v6);
    v8 = sub_14034dde0(insert128(0xbdcccccd, as_u32(-0.1f + as_f32((uint32_t)v3) - (as_f32((uint32_t)v1) + v2)), 0, 32), v6, a3, 0);
    v9 = sub_14034dde0(v7, v6, a3, 0);
    v10 = a4->f0x8_16;
    local_102 = v9;
    v11 = v10 + ((uint64_t)((uint16_t)v9 + (uint32_t)(uint16_t)v8) << 1);
    if ((uint32_t)v11 > a4->f0xa_16) {
        ((void (*)(FD_ANYARGS))sub_144f00b30)(a4, v11, v10, 0);
    }
    a4->f0x8_16 = v11;
    if (v4 == -1) {
        a5 = (uint32_t)sub_140088240();
    }
    v12 = *(uint32_u *)&g_1492504f4;
    local_fa = v10;
    v13 = *(uint128_t *)a1;
    v14 = insert128(v13, as_u32(as_f32((uint32_t)v13) + 0.1f), 0, 32);
    v15 = v_shuffle32x4(v13, *(uint128_u *)&a1->f0x10_32, 4, 5, 2, 3);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 1, 6, 4), u128(0xbdcccccd3e19999a, 0xbdcccccdbdcccccd));
    local_98 = v16;
    local_88 = v_shuffle32x4(v_shuffle32x4(v16, v14, 4, 1, 2, 3), v14, 0, 1, 2, 4);
    local_104 = v8;
    sub_141cf6530(a4, v10, &local_fa, &a5, &local_100, &local_88, &local_98, v12, (uint16_t)v8, a2, a3);
    v17 = insert128(0xbdcccccd, as_u32(-0.1f + a1->f0x10_f32), 0, 32);
    v18 = v_fadd32x4((uint128_t)a1->f0x4_64, u128(0x3e19999a3dcccccd, 0x3e19999a3dcccccd));
    v19 = *(uint32_u *)&g_1492504f4;
    v20 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v17, insert128(0xbdcccccd, as_u32(-0.1f + a1->f0x14_f32), 0, 32), 0, 4, 2, 3), v18, 0, 1, 5, 7), v17, 0, 1, 2, 4);
    local_b8 = v_shuffle32x4(v_shuffle32x4(insert128(v17, (uint64_t)v18, 64, 64), v18, 0, 2, 5, 7), v17, 0, 1, 2, 4);
    local_a8 = v20;
    v21 = local_102;
    sub_141cf6530(a4, v10, &local_fa, &a5, &local_100, &local_a8, &local_b8, v19, v21, a2, a3);
    v22 = *(uint128_u *)a1;
    v23 = insert128(0xbdcccccd, as_u32(-0.1f + a1->f0x10_f32), 0, 32);
    v24 = *(uint32_u *)&g_1492504f4;
    v25 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 1, 2, 0), u128(0x3dcccccd3e19999a, 0x3dcccccd3dcccccd));
    local_d8 = v25;
    local_c8 = v_shuffle32x4(v_shuffle32x4(v25, v23, 4, 1, 2, 3), v23, 0, 1, 2, 4);
    sub_141cf6530(a4, v10, &local_fa, &a5, &local_100, &local_c8, &local_d8, v24, local_104, a2, a3);
    v26 = *(uint128_t *)a1;
    v27 = insert128(v26, as_u32(as_f32((uint32_t)v26) + 0.1f), 0, 32);
    v28 = v_fadd32x4(v_shuffle32x4(v26, v26, 1, 2, 6, 7), u128(0x3e19999a3dcccccd, 0x3e19999a3dcccccd));
    v29 = *(uint32_u *)&g_1492504f4;
    local_f8 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v27, insert128(0xbdcccccd, as_u32(-0.1f + a1->f0x14_f32), 0, 32), 0, 4, 2, 3), v28, 0, 1, 5, 7), v27, 0, 1, 2, 4);
    local_e8 = v_shuffle32x4(v_shuffle32x4(insert128(v27, (uint64_t)v28, 64, 64), v28, 0, 2, 5, 7), v27, 0, 1, 2, 4);
    sub_141cf6530(a4, v10, &local_fa, &a5, &local_100, &local_e8, &local_f8, v29, v21, a2, a3);
    return;
}
