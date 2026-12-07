#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14173aab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140610990.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/network/network_145126410.h"

int8_t sub_14173aab0(struct s_14173aab0_0 *a1, uint8_t a2, float a3, uint128_t a4)
{
    struct s_14173aab0_32 *v1;
    uint32_t v2, v21, v24;
    float v3, v15, v16, v17, v18, v26, v27, v29;
    struct s_14173aab0_33 *v4;
    uint128_t v5, v6, v13, v14, v22, v25, v28;
    struct s_14173aab0_34 *v7;
    struct s_14173aab0_40 *v8;
    void *v9, *v11;
    uint64_t v10, v12;
    uint8_t v19;
    struct s_14173aab0_36 *v20;
    struct s_14173aab0_37 *v23;
    uint128_t local_78;
    uint128_t local_68;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_14173aab0_32 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x149c_32;
    if (v2 != 0) {
        if (v2 != 5) {
            return 0;
        }
        v3 = v1->f0x1490_f32;
        if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v3) ^ u128(0x8000000080000000, 0x8000000080000000))), v3))) {
            return 0;
        }
    }
    v4 = (struct s_14173aab0_33 *)v1->f0x28d8_64;
    if (v4 == NULL) {
        v5 = 0x3d32b8c2;
    } else {
        v5 = v4->f0x50_32;
    }
    v6 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= as_f32((uint32_t)a4)), v5, a4);
    v7 = (struct s_14173aab0_34 *)sub_145126e40((void *)v1 + 8144);
    if ((uint8_t)(uint64_t)v7 != 0) {
        v7 = (struct s_14173aab0_34 *)sub_1402648b0(sub_144e6e9f0(sub_144e6ea40(*(uint32_u *)(v1->f0x1fd0_64 + 156))), 0x6e2a4a53);
        if ((uint32_t)(uint64_t)v7 == 8192 || (uint32_t)(uint64_t)v7 == 0x4000) {
            v7 = *(ptr_u *)(*(uint64_u *)(sub_144da10f0(a1->f0x9c_32) + 1640) + 32);
            if (v7 != NULL) {
                if (v7->f0x68_32 != 0) {
                    v8 = (struct s_14173aab0_40 *)v7->f0x20_64;
                    if (v8 != NULL) {
                        v7 = (struct s_14173aab0_34 *)VCALL(v8, 1)(v8, 0x342fb499);
                        if ((uint8_t)(uint64_t)v7 != 0 && v8->f0x68_32 != 0) {
                            v9 = (void *)v8->f0x20_64;
                            if (v9 != NULL) {
                                v10 = VCALL(v9, 1)(v9, 0x3cb118);
                                if ((uint8_t)v10 == 0) {
                                    if (a2 == 0) {
                                        return 1;
                                    }
                                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 1))(v9, 0x34dce2c2)   == 0) goto L_14173ab86;
                                }
                                v11 = (void *)v1 + 4944;
                                v12 = sub_140611de0(v11, 2);
                                if ((uint8_t)v12 == 0) {
                                    return 0;
                                }
                                v13 = *(uint128_t *)v11;
                                v14 = v_fmul32x4(v13, v13);
                                v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
                                v16 = as_f32(rsqrtss(as_u32(v15)));
                                if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v15), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v16 * v16 * v15, -0.5f, 0.5f), v16, v16) * v15), 0, 32))) > a3) {
                                    return 0;
                                }
                                v17 = v1->f0x1378_f32;
                                v18 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v17) ^ u128(0x8000000080000000, 0x8000000080000000))), v17);
                                v19 = !(v18 > as_f32((uint32_t)v6));
                                if (v18 > as_f32((uint32_t)v6)) {
                                    return v19;
                                }
                                if (a2 != 0) goto L_14173ab86;
                                return v19;
                            }
                        }
                    }
                }
            }
        }
    }
    if (a2 == 0) {
        return 1;
    }
L_14173ab86:
    v20 = (struct s_14173aab0_36 *)sub_144ecfea0(v1);
    v21 = v20->f0x10_32;
    local_68 = *(uint128_t *)v20;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_68, v21, 1,   &v22);
    v23 = (struct s_14173aab0_37 *)sub_145033e90(v1);
    v24 = v23->f0x10_32;
    local_78 = *(uint128_t *)v23;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_78, v24, 1,   &v25);
    v26 = as_f32((uint32_t)v25) - as_f32((uint32_t)v22);
    v27 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v26), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v28 = fmodf(v27 + v26, 6.2831855f);
    v29 = as_f32((uint32_t)v28) - v27;
    return !(as_f32((uint32_t)v_select32x4(insert128(v28, (uint32_t)-(int32_t)(v29 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v28, as_u32(v29), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > as_f32((uint32_t)v6));
}
