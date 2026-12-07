#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418d3290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140acfe80.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/text/PrecisionAimContext.h"
#include "americas/src/sub_story/game/renderer/renderer_141124c20.h"
#include "americas/src/sub_story/game/animation/animation_141124d40.h"
#include "americas/src/sub_story/game/network/network_141513d90.h"
#include "americas/src/sub_story/game/animation/animation_142821c70.h"
#include "americas/src/sub_story/game/animation/animation_142821f50.h"
#include "americas/src/sub_story/game/scene/scene_1430b0cf0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"

int8_t sub_1418d3290(struct class_1462f70a0 *a1, void *a2)
{
    uint64_t rbp;
    void *v1;
    bool v2;
    struct s_1418d3290_32 *v3, *v4;
    uint128_t v5, v6, v10, v13, v16, v18;
    struct s_144e2d5a0_0 *v7;
    struct s_1418d3290_33 *v8;
    uint32_t v9, v12;
    struct s_1418d3290_34 *v11;
    float v14, v15, v17;
    uint8_t local_15c[4];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[174];

    v1 = *(ptr_u *)&g_14a951b70;
    v2 = v1 != NULL;
    if (!v2) {
        return v2 & (uint8_t)rbp;
    }
    if ((uint8_t)sub_1418d3550(a1->f0xb0_64, v1) != 0) {
        v3 = (struct s_1418d3290_32 *)a1->f0xb0_64;
        v4 = (struct s_1418d3290_32 *)sub_144d9f7c0(v3->f0x9c_32);
        if (v4 == NULL) {
            rbp = 0;
        } else {
            sub_141124c20(&local_118, v3);
            v5 = local_118;
            v6 = v_fmul32x4(v5, v5);
            if (0.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))) {
                rbp = 0;
            } else {
                *(v256_u *)&local_108[112] = v256(0, 0, 0, 0);
                *(v256_u *)&local_108[96] = v256(0, 0, 0, 0);
                *(v256_u *)&local_108[64] = v256(0, 0, 0, 0);
                *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_108 = v256(0, 0, 0, 0);
                *(ptr_u *)&local_108[144] = v1;
                *(uint128_u *)&local_108[152] = 0;
                *(uint64_u *)&local_108[166] = 0;
                sub_142821c70(a1, local_108);
                if (*(float_u *)&local_108[160] > 25.0f) {
                    rbp = 0;
                } else {
                    v7 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v4);
                    if (0.0f >= as_f32((uint32_t)sub_144e2d5a0(v7, v4->f0x8_64 & 0xfffffffffffffff0, local_15c, 0, 0))) {
                        rbp = 0;
                        return v2 & (uint8_t)rbp;
                    }
                    v8 = (struct s_1418d3290_33 *)sub_145033e90(v4);
                    v9 = v8->f0x10_32;
                    local_138 = *(uint128_t *)v8;
                    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_138, v9, 1,   &v10);
                    v11 = (struct s_1418d3290_34 *)sub_144ecfea0(v4);
                    v12 = v11->f0x10_32;
                    local_148 = *(uint128_t *)v11;
                    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_148, v12, 1,   &v13);
                    v14 = as_f32((uint32_t)v10) - as_f32((uint32_t)v13);
                    v15 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v14), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                    v16 = fmodf(v15 + v14, 6.2831855f);
                    v17 = as_f32((uint32_t)v16) - v15;
                    v18 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v17 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v16, as_u32(v17), 0, 32));
                    if (f32_max_x86(as_f32((uint32_t)(v18 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v18)) > 1.0471976f) {
                        rbp = 0;
                    } else if ((uint8_t)sub_141124d40(a1->f0xb0_64, v4, v1, 0, 0, 0x40a00000, 1, 0) == 0) {
                        rbp = 0;
                    } else {
                        sub_1430ba0c0();
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 29))(v1)   != 0) {
                            sub_142821f50(a1->f0xb0_64, v1, local_108);
                        }
                        local_158 = *(uint128_t *)(a1->f0xb0_64 + 112);
                        sub_144dc3790(&local_158, &local_128);
                        *(uint128_t *)a2 = v_fsub32x4(*(uint128_t *)&local_108[128], local_128);
                        rbp = 1;
                    }
                }
            }
        }
    } else {
        rbp = 0;
    }
    return v2 & (uint8_t)rbp;
}

int8_t sub_1418d3550(struct s_1418d3550_0 *a1, void *a2)
{
    uint32_t v1, v4;
    struct s_1418d3550_32 *v2;
    struct s_1418d3550_33 *v3;
    struct s_1418d3550_35 *v5;
    struct s_1418d3550_36 *v6;
    uint128_t v7;
    uint8_t local_2c[4];
    uint128_t local_28;

    v1 = a1->f0x9c_32;
    local_28 = *(uint128_t *)((void *)a1 + 112);
    if ((uint8_t)sub_140b8d9f0(&local_28, v1) != 0) {
    L_b2:
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 20))(a2)   != 0) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 24))(a2)   != 0) {
        return 0;
    }
    v2 = (struct s_1418d3550_32 *)VCALL(a2, 1)(a2);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1418d3550_33 *)sub_144fbbe70(v2->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    if (*(uint8_t *)(v3->f0x50_64 + 13) != 1) {
        return 0;
    }
    if ((uint8_t)sub_1415140c0(v3, 1) == 0) {
        return 0;
    }
    v4 = a1->f0x9c_32;
    v5 = (struct s_1418d3550_35 *)sub_144fa1860(v4);
    if (v5 == NULL || (v5->f0xe6b_8 & 0x20) == 0) {
        v6 = (struct s_1418d3550_36 *)sub_144d9f7c0(v4);
        if (v6 != NULL) {
            if ((v6->f0x175_8 & 0x40) != 0) goto L_b2;
            v7 = ((uint128_t (*)(FD_ANYARGS))sub_144e2d5a0)((void *)v6 + 5264, a1, local_2c, 2, 0,   &v6);
            if (as_f32((uint32_t)v7) > 3.0f) goto L_b2;
        }
        return 1;
    }
    return 0;
}
