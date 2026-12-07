#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c7bbe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038cef0.h"
#include "americas/src/sub_story/game/network/network_142962a80.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"
#include "americas/src/sub_story/game/network/network_14522be80.h"

int32_t sub_143c7bbe0(struct s_143c7bbe0_0 *a1, struct s_143c7bbe0_1 *a2, uint64_t a3)
{
    uint64_t rsi;
    uint32_t v1, v2, v5, v6, v31, v39;
    uint64_t v3, v7;
    struct s_143c7bbe0_32 *v4;
    struct s_143c7bbe0_33 *v8;
    struct s_143c7bbe0_34 *v9;
    struct s_143c7bbe0_35 *v10;
    uint8_t v11, v12, v13;
    uint128_t v14, v15, v16, v17, v18, v20, v21, v22, v27, v28, v29, v40, v43, v44;
    float v19, v23, v24, v25, v26, v30, v45;
    struct s_143c7bbe0_36 *v32;
    struct s_144f3ea40_0 *v33;
    struct s_143c7bbe0_37 *v34;
    bool v35;
    struct s_143c7bbe0_38 *v36;
    int32_t v37, v41;
    struct s_143c7bbe0_39 *v38;
    void *v42;
    uint128_t local_188;
    uint8_t local_178[48];
    uint8_t local_148[16];
    uint8_t local_12c[4];
    uint128_t local_128;
    uint128_t local_118;
    uint64_t local_108;
    uint128_t local_f8;

    v1 = a1->f0x19e0_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    v3 = (uint64_t)v1 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return v2;
    }
    v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v4 == NULL) {
        return v2;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) != v1 >> 22) {
        return v2;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) != v6 || v4->f0x0_64 == 0) {
        return v2;
    }
    if (a1->f0x14_32 == 0) {
        return v2;
    }
    *(uint64_u *)&local_178[40] = a3;
    v7 = 0;
    for (;;) {
        v8 = *(ptr_u *)((void *)a1 + (v7 << 3) + 24);
        if (v8 == NULL) goto continue_b38;
        v9 = (struct s_143c7bbe0_34 *)v8->f0x10_64;
        if (v9 == NULL) goto continue_b38;
        v10 = (struct s_143c7bbe0_35 *)sub_144dd7510(v9->f0x9c_32);
        if ((((void *)v10 == a2) | (v10 == NULL)) != 0) goto continue_b38;
        v11 = a2->f0xfa_8;
        v12 = (uint8_t)((uint32_t)0x718d >> (v11 & 0x1f)) & (v11 < 15);
        v13 = v10->f0xfa_8;
        if (v13 > 14 || !(((uint32_t)0x718d >> ((uint32_t)v13 & 0x1f)) & 1)) {
            if (v12 != 0) goto continue_b38;
        } else if (v12 == 0) goto continue_b38;
        *(uint128_t *)local_178 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(local_178, &local_188);
        local_128 = *(uint128_t *)((void *)v10 + 112);
        sub_144dc3790(&local_128, &local_f8);
        v14 = local_f8;
        v15 = v_fsub32x4(v14, local_188);
        v16 = v_fmul32x4(v15, v15);
        v17 = (uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
        v19 = *(float_u *)&g_1492dcdd8;
        if (as_f32((uint32_t)v18) > v19 * v19) goto continue_b38;
        VCALL(a2, 142)(a2, local_148, 0);
        VCALL(v10, 142)(v10, &local_108, 0);
        v20 = v_fmul32x4((uint128_t)local_108, (uint128_t)*(uint64_u *)local_148);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) > 0.5f) goto continue_b38;
        sub_144fe3470(local_148, v10, 0);
        v21 = *(uint128_t *)local_148;
        v22 = v_fmul32x4(v21, v21);
        v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
        v24 = as_f32(rsqrtss(as_u32(v23)));
        if (!(1.0f > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v23) & as_u32(f32_fma(f32_fma(-0.5f, v24 * v24 * v23, 0.5f), v24, v24) * v23)))) {
            v25 = as_f32(rsqrtss((uint32_t)v18));
            v26 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v18)), 0, 32) & insert128(v18, as_u32(as_f32((uint32_t)v18) * f32_fma(f32_fma(-0.5f, as_f32((uint32_t)v18) * (v25 * v25), 0.5f), v25, v25)), 0, 32)));
            if (v26 > 1.0f) {
                v27 = v_shuffle32x4(v16, 0, 0, 1, 2, 7);
                v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                v29 = v_fmul32x4(v_fmul32x4(v21, v15 ^ u128(0x8000000080000000, 0x8000000080000000)), rsqrtps(v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))));
                v30 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)));
                if (0.0f > v30) goto L_b37;
                if (v26 / v30 > 3.0f) goto L_b37;
            }
            v31 = v10->f0x9c_32;
            v32 = (struct s_143c7bbe0_36 *)sub_144fe39f0(v31);
            if (v32 != NULL) {
                v33 = (struct s_144f3ea40_0 *)v32->f0x78_64;
                if (sub_1451a56d0(v33) != 0) {
                    v34 = (struct s_143c7bbe0_37 *)sub_144eb7510(v33, 475);
                    v35 = v34 == NULL;
                    if (v35 || v34->f0x314_32 != a2->f0x9c_32) {
                        v36 = (struct s_143c7bbe0_38 *)sub_14522be80(v31);
                        if (v36 != NULL) {
                            v37 = v36->f0x15f0_32;
                            if (v37 >= 1 && v36->f0x1730_8 == 1) {
                                *(ptr_u *)&local_178[32] = v36;
                                if ((uint8_t)sub_14038cef0(v36) != 0) {
                                    v38 = *(ptr_u *)&local_178[32];
                                    v39 = *(uint32_u *)&g_1492dcddc;
                                    v40 = local_188;
                                    *(ptr_u *)&local_178[24] = v34;
                                    v41 = v38->f0x1684_32;
                                    local_118 = v40;
                                    if ((uint8_t)sub_140377340(v38, &local_118, v39, local_12c, ~(v41 >> 31) & v41, v37 - 1) != 0 && (*(uint64_u *)&local_178[24] == 0 || (~*(uint32_u *)(*(uint64_u *)&local_178[24] + 788) & 0x1ffff) == 0)) break;
                                    goto continue_b38;
                                }
                                v42 = *(ptr_u *)&local_178[32];
                                v43 = v_fmul32x4(v15, v_fsub32x4(v_fsub32x4(v14, *(uint128_u *)(v42 + 5952)), *(uint128_u *)(v42 + 5904)));
                                v44 = (uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                                if ((v_fcmp_uge32x4(0, v_shuffle32x4(v44, v44, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                    v45 = *(float_u *)&g_1492dcddc;
                                    if (!(as_f32((uint32_t)v18) > v45 * v45) && (v35 || (~v34->f0x314_32 & 0x1ffff) == 0)) break;
                                }
                            }
                        }
                    }
                }
            }
        }
    L_b37:
    continue_b38:
        v7 = v7 + 1;
        if (v7 >= a1->f0x14_32) {
            return v2;
        }
    }
    *(ptr_u *)*(uint64_u *)&local_178[40] = v10;
    return 0;
}
