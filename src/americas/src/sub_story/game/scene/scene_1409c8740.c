#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1409c8740.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144e9c050.h"
#include "americas/src/sub_story/game/peds/peds_1450af8d0.h"
#include "americas/src/sub_story/game/system/system_1452e7790.h"
#include "americas/src/sub_story/game/physics/physics_1454400d0.h"

int32_t sub_1409c8740(struct s_1409c8740_0 *a1, struct s_1409c8740_1 *a2, int32_t a3, uint8_t a4)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v20, v21;
    bool v9;
    float v18, v19;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;

    if ((uint32_t)sub_144dc06c0(a1->f0x2b08_32) == 0) {
        v1 = a1->f0x2af0_32;
    } else {
        local_98 = *(uint128_t *)(a1->f0x0_64 + 112);
        sub_144dc3790(&local_98, &local_a8);
        v1 = sub_1409c8910(a2, &local_a8, 0, a2->f0x14_32);
        if (((a4 ^ 1) | ((uint32_t)v1 != 2)) != 0) {
            return v1;
        }
        if ((uint8_t)sub_1450b0320(a1, 0) == 0 || (int32_t)(a2->f0x14_32 - 1) <= a3) {
            return 2;
        }
        sub_1452e7790(a2, (uint32_t)a3, &local_58, &local_68, 0);
        sub_1452e7790(a2, (uint32_t)(a3 + 1), local_78, local_88, 0);
        v2 = local_58;
        v3 = local_a8;
        v4 = v_fsub32x4(v3, v2);
        v5 = v_fmul32x4(v4, v4);
        v6 = local_68;
        v7 = v_fsub32x4(v3, v6);
        v8 = v_fmul32x4(v7, v7);
        v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
        if (!v9) {
            v2 = v6;
        }
        v10 = v_fsub32x4(*(uint128_t *)(v9 ? (uint64_t)local_78 : (uint64_t)local_88), v2);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = rsqrtps(v13);
        v15 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v10);
        v16 = v_shuffle32x4(v_fmul32x4(v15, v_fsub32x4(v3, v2)), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
        if (!(v18 > -0.2f)) {
            v1 = 2;
        } else {
            v19 = *(float_u *)&g_14a94fb4c;
            v20 = v_fmuladd32x4(v15, v_shuffle32x4((uint128_t)as_u32(v18), (uint128_t)as_u32(v18), 0, 0, 0, 0), v_fsub32x4(v2, v3));
            v21 = v_fmul32x4(v20, v20);
            v1 = (uint32_t)!(v19 * v19 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)))) << 1;
        }
    }
    return v1;
}

int8_t sub_1409c8910(struct s_1409c8910_0 *a1, void *a2, int32_t a3, int32_t a4)
{
    uint128_t v1;
    uint32_t v2, v5;
    uint64_t v3, v6;
    bool v4;
    uint8_t local_58[8];
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a2;
    local_38 = v1;
    v2 = (uint32_t)sub_1454400d0(a1, &local_38, (uint32_t)a3, (uint32_t)a4, 1);
    if (v2 == 0) {
        sub_1452e7790(a1, 0, &local_48, local_58, 0);
        v3 = local_48;
        v4 = !(0.0f > as_f32((uint32_t)sub_144e9caa0(v1, v_shuffle32x4(v1, v1, 1, 1, 3, 3), *(uint32_u *)local_58, *(uint32_u *)&local_58[4], (uint32_t)v3, (uint32_t)(v3 >> 32))));
    } else {
        if (v2 == -1) {
            return 2;
        }
        v5 = a1->f0x14_32;
        if (v2 != v5 - 2) {
            return v2 != v5 - 1;
        }
        sub_1452e7790(a1, v2 + 1, &local_48, local_58, 0);
        v6 = local_48;
        v4 = !(as_f32((uint32_t)sub_144e9caa0(v1, v_shuffle32x4(v1, v1, 1, 1, 3, 3), *(uint32_u *)local_58, *(uint32_u *)&local_58[4], (uint32_t)v6, (uint32_t)(v6 >> 32))) > 0.0f);
    }
    return !v4;
}
