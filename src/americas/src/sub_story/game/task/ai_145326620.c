#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145326620.h"
#include "americas/src/sub_story/game/task/ai_1405e53a0.h"
#include "americas/src/sub_story/game/task/ai_1405e56d0.h"
#include "americas/src/sub_story/game/network/network_1416e9b70.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_145326a80.h"
#include "americas/src/sub_story/game/physics/physics_145326aa0.h"

int32_t sub_145326620(struct s_145326620_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v3, v4;
    void *v5;

    v1 = a1->f0x2170_16;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (uint64_t)v1 * 240;
        v4 = 0;
        v2 = 0;
        do {
            v5 = (void *)(a1->f0x2168_64 + v4);
            if (*(int32_u *)(v5 + 216) <= 35) {
                sub_1453268b0(a1, v5);
                v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (uint8_t)sub_145326aa0(a1, v5, *(uint32_u *)(v5 + 220), 0));
            }
            v4 = v4 + 240;
        } while (v3 != v4);
    }
    a1->f0x22e5_8 = (int32_t)a1->f0x22dc_32 > 0;
    a1->f0x2445_8 = (int32_t)a1->f0x243c_32 > 0;
    a1->f0x25a5_8 = (int32_t)a1->f0x259c_32 > 0;
    a1->f0x2705_8 = (int32_t)a1->f0x26fc_32 > 0;
    a1->f0x2865_8 = (int32_t)a1->f0x285c_32 > 0;
    a1->f0x29c5_8 = (int32_t)a1->f0x29bc_32 > 0;
    a1->f0x2b25_8 = (int32_t)a1->f0x2b1c_32 > 0;
    a1->f0x2c85_8 = (int32_t)a1->f0x2c7c_32 > 0;
    a1->f0x2de5_8 = (int32_t)a1->f0x2ddc_32 > 0;
    a1->f0x2f45_8 = (int32_t)a1->f0x2f3c_32 > 0;
    a1->f0x30a5_8 = (int32_t)a1->f0x309c_32 > 0;
    a1->f0x3205_8 = (int32_t)a1->f0x31fc_32 > 0;
    a1->f0x3365_8 = (int32_t)a1->f0x335c_32 > 0;
    a1->f0x34c5_8 = (int32_t)a1->f0x34bc_32 > 0;
    a1->f0x3625_8 = (int32_t)a1->f0x361c_32 > 0;
    a1->f0x3785_8 = (int32_t)a1->f0x377c_32 > 0;
    a1->f0x38e5_8 = (int32_t)a1->f0x38dc_32 > 0;
    a1->f0x3a45_8 = (int32_t)a1->f0x3a3c_32 > 0;
    a1->f0x3ba5_8 = (int32_t)a1->f0x3b9c_32 > 0;
    a1->f0x3d05_8 = (int32_t)a1->f0x3cfc_32 > 0;
    a1->f0x3e65_8 = (int32_t)a1->f0x3e5c_32 > 0;
    a1->f0x3fc5_8 = (int32_t)a1->f0x3fbc_32 > 0;
    a1->f0x4125_8 = (int32_t)a1->f0x411c_32 > 0;
    a1->f0x4285_8 = (int32_t)a1->f0x427c_32 > 0;
    a1->f0x43e5_8 = (int32_t)a1->f0x43dc_32 > 0;
    a1->f0x4545_8 = (int32_t)a1->f0x453c_32 > 0;
    a1->f0x46a5_8 = (int32_t)a1->f0x469c_32 > 0;
    a1->f0x4805_8 = (int32_t)a1->f0x47fc_32 > 0;
    a1->f0x4965_8 = (int32_t)a1->f0x495c_32 > 0;
    a1->f0x4ac5_8 = (int32_t)a1->f0x4abc_32 > 0;
    a1->f0x4c25_8 = (int32_t)a1->f0x4c1c_32 > 0;
    a1->f0x4d85_8 = (int32_t)a1->f0x4d7c_32 > 0;
    a1->f0x4ee5_8 = (int32_t)a1->f0x4edc_32 > 0;
    a1->f0x5045_8 = (int32_t)a1->f0x503c_32 > 0;
    a1->f0x51a5_8 = (int32_t)a1->f0x519c_32 > 0;
    a1->f0x5305_8 = (int32_t)a1->f0x52fc_32 > 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void sub_1453268b0(struct s_1453268b0_0 *a1, struct s_1453268b0_1 *a2)
{
    float v1, v5, v6, v12;
    uint8_t v2;
    uint32_t v3;
    bool v4, v10;
    uint128_t v7, v8, v9, v13, v14, v15;
    uint64_t v11, v16;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if ((a2->f0x14_8 & 1) != 0) {
        return;
    }
    local_78 = *(uint128_t *)((void *)a2 + 112);
    if ((uint8_t)sub_145326a80(&local_78) == 0) {
        return;
    }
    v1 = a1->f0x1dec_f32;
    v2 = a1->f0x6165_8;
    v3 = a2->f0xd8_32;
    v4 = (int32_t)v3 > 35;
    if (!v4) {
        v5 = a1->f0x1dcc_f32;
        v6 = v5 * v5;
        sub_144fa06a0(VCALL(a2, 5)(a2), &local_58);
        v7 = v_fsub32x4(*(uint128_t *)((void *)a1 + 7808), local_58);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        if (!(v6 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))))) {
            return;
        }
    }
    v10 = v3 >= v2;
    if (v10) {
        if ((uint8_t)sub_1416e9df0(a1->f0x6120_64) != 0) {
            return;
        }
        a1->f0x1ee0_16 = a1->f0x1ee0_16 + 1;
    } else {
        a1->f0x1ee0_16 = a1->f0x1ee0_16 + 1;
        v11 = (uint64_t)a1 + (int64_t)(int32_t)a2->f0xd8_32 * 352 + 8920;
        *(uint32_u *)v11 = *(uint32_u *)v11 + 1;
    }
    v12 = v1 * v1;
    sub_1405e56d0(a1, &local_88);
    if (v4) {
        if (!(1e-6f > v12)) {
            if (*(uint8_t *)((void *)a1 + (int64_t)(int32_t)a2->f0xd8_32 * 352 + 8933) == 0) {
                return;
            }
        }
    } else if (!(1e-6f > v12)) {
        sub_144fa06a0(VCALL(a2, 5)(a2, &local_88), &local_68);
        v13 = v_fsub32x4(local_88, local_68);
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        if (!(v12 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))))) {
            return;
        }
    }
    a1->f0x1f10_16 = a1->f0x1f10_16 + 1;
    if (!v10) {
        v16 = (uint64_t)a1 + (int64_t)(int32_t)a2->f0xd8_32 * 352 + 8924;
        *(uint32_u *)v16 = *(uint32_u *)v16 + 1;
    }
    return;
}
