#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453c4390.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/frontend/frontend_140789fe0.h"

void sub_1453c4390(void *a1, struct s_1453c4390_1 *a2, struct s_1453c4390_2 *a3, int32_t a4, uint64_t a5, uint64_t a6)
{
    uint128_t xmm11;
    void *v1, *v19, *v21;
    uint64_t v2, v3, v11, v14, v18, v31;
    uint128_t v4, v9, v12, v13, v28;
    uint32_t v5, v6, v8, v10, v16, v17, v22;
    float v7, v20, v23, v34;
    int32_t v15, v26, v27, v32, v33;
    uint8_t v24, v25;
    bool v29, v30;
    uint32_t local_d4;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint128_t local_b8;

    v1 = (void *)a6;
    v2 = (int64_t)a4 << 4;
    v3 = v2 + (uint64_t)g_146bd0670;
    v4 = *(uint128_t *)v3;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, 0)) & 7) == 0) {
        *(uint128_t *)v1 = 0;
    } else {
        v5 = a3->f0x8_32;
        if (v5 == 0) {
            return;
        }
        v6 = a2->f0x44_32;
        v7 = *(float_u *)(g_146bd0678 + v2);
        v8 = a2->f0x40_32;
        v9 = v_shuffle32x4(v4, v4, 0, 0, 5, 5);
        v10 = a2->f0x48_32;
        v11 = a3->f0x0_64;
        v12 = v_eq32x4(xmm11, xmm11);
        local_c8 = v3;
        local_c0 = v11;
        local_d0 = v6;
        local_d4 = v6 * v8;
        v13 = v_shuffle32x4((uint128_t)(v8 - 1), (uint128_t)(v6 - 1), 1, 0, 5, 4);
        v14 = 0;
        v15 = v6;
        v16 = v10 - 1;
        v17 = v5;
        do {
            v18 = v14 << 2;
            v19 = v1 + v18;
            v20 = *(float_u *)v19;
            if (v20 == 0.0f) goto continue_b15;
            v21 = (void *)local_c0;
            *(uint32_u *)v19 = 0;
            v22 = *(uint32_u *)(v21 + v18);
            if ((int32_t)v22 < 0 || (int32_t)v22 >= (int32_t)a2->f0x4c_32) goto continue_b15;
            v23 = *(float_u *)(a1 + ((uint64_t)(v22 >> 2) << 4) + ((uint64_t)(v22 & 3) << 2));
            if (v23 == -1.0f) goto continue_b15;
            v24 = !(v7 > 0.0f);
            v25 = !(0.0f > v7);
            v26 = local_d4;
            v27 = (int32_t)v22 / v26;
            v28 = insert128((uint128_t)(uint32_t)((int32_t)v22 % v26 / v15), (uint32_t)((int32_t)v22 % v15), 32, 32);
            v29 = v27 != 0;
            v30 = (uint32_t)v27 != v16;
            if ((~v_shl32x4((v12 ^ v_eq32x4(v13, v_shuffle32x4(v28, v28, 0, 0, 1, 1))) | v_shuffle32x4(v_fcmp_uge32x4(v9, 0), v_fcmp_uge32x4(0, v9), 0, 5, 2, 7), 31) & v12 & u128(0x8000000080000000, 0x8000000080000000)) != 0 || (v29 | v25) == 0 || (v30 | v24) == 0) goto continue_b15;
            local_b8 = *(uint128_t *)local_c8;
            v31 = sub_1453c4640(a2->f0x40_32, a2->f0x44_32, &local_b8);
            v32 = (uint32_t)v31 + v22;
            v16 = v16;
            v15 = local_d0;
            v33 = v32 > -1 ? (uint32_t)v32 : (uint32_t)(v31 + v22 + 3);
            v34 = *(float_u *)(a1 + ((uint64_t)(uint32_t)(v33 >> 2) << 4) + ((uint64_t)(v32 - ((uint32_t)v33 & 0xfffffffc)) << 2));
            if (v34 != -1.0f) {
                *(uint32_u *)(a5 + v18) = v32;
                *(uint32_u *)v19 = 0x3f800000;
                v17 = a3->f0x8_32;
            } else {
                v17 = v17;
            }
        continue_b15:
            v14 = v14 + 1;
        } while (v14 < v17);
    }
    return;
}

int32_t sub_1453c4640(uint32_t a1, uint32_t a2, struct s_1453c4640_2 *a3)
{
    float v1, v2, v3;

    v1 = a3->f0x0_f32;
    v2 = a3->f0x4_f32;
    v3 = a3->f0x8_f32;
    return (f32_to_i32_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v3 < 0.0f), 0xbf800000, ~(uint128_t)(uint32_t)-(int32_t)(v3 == 0.0f) & 0x3f800000))) * a1 + f32_to_i32_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 < 0.0f), 0xbf800000, ~(uint128_t)(uint32_t)-(int32_t)(v1 == 0.0f) & 0x3f800000)))) * a2 + f32_to_i32_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 < 0.0f), 0xbf800000, ~(uint128_t)(uint32_t)-(int32_t)(v2 == 0.0f) & 0x3f800000)));
}
