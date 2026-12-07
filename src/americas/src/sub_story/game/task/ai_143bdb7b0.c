#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143bdb7b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140676e10.h"
#include "americas/src/sub_story/game/peds/peds_144f7ab60.h"
#include "americas/src/sub_story/game/peds/peds_144f7ad70.h"
#include "americas/src/sub_story/game/task/ai_14535cea0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_143bdb7b0(struct s_143bdb7b0_0 *a1, uint64_t a2, struct s_143bdb7b0_2 *a3, uint32_t a4)
{
    uint64_t r14;
    uint64_t r12;
    uint32_t v1, v2, v10, v12, v16, v19, v23, v26, v29;
    uint128_t v3, v5, v6, v7, v33, v34, v35;
    uint64_t v4, v9;
    uint8_t v8, v11, v15, v17, v22, v24, v27, v30, v31;
    struct s_143bdb7b0_34 *v13;
    struct s_143bdb7b0_35 *v14;
    void *v18, *v25, *v32;
    struct s_143bdb7b0_37 *v20;
    struct s_143bdb7b0_38 *v21;
    struct s_144f7ab60_0 *v28;
    uint32_t local_c8;
    uint32_t local_c4;
    uint8_t local_c0[4];
    uint8_t local_bc[4];
    uint8_t local_b8[48];

    v1 = a1->f0x1204_32;
    *(uint64_u *)&local_b8[40] = a2;
    *(ptr_u *)&local_b8[24] = a1;
    if (v1 > (uint8_t)a4) {
        v2 = a4;
    } else {
        v2 = (uint32_t)sub_14535cea0(v1, *(uint64_u *)(*(uint64_u *)&local_b8[24] + 4616), a3);
    }
    if ((uint8_t)v2 == 255) {
        sub_144f7ad70(a3->f0x8_32, a3->f0xc_8, local_b8, (void *)a3 + 16);
        v3 = *(uint128_t *)local_b8;
        sub_144f7ad70(a3->f0x8_32, a3->f0xc_8, local_b8, (void *)a3 + 32);
        v4 = (r14 & 0xffffffffffffff00) | 1;
        v5 = *(uint128_t *)local_b8;
    } else {
        v4 = 0;
        v3 = 0;
        v5 = 0;
    }
    *(ptr_u *)&local_b8[32] = a3;
    if (v1 == 0) {
        v6 = 0;
        v7 = 0;
    } else {
        *(uint32_u *)local_bc = v2;
        *(uint32_u *)local_c0 = v2;
        local_c8 = v1;
        v8 = v4;
        v9 = 0;
        v10 = v1;
        v11 = 1;
        v6 = 0;
        v7 = 0;
        for (;;) {
            if ((v8 & 1) == 0) {
                v12 = (*(uint8_t *)local_c0 - (uint32_t)v9) % v10;
                v13 = *(ptr_u *)&local_b8[24];
                *(uint32_u *)local_c0 = v12;
                v14 = (struct s_143bdb7b0_35 *)sub_1406771b0(v13->f0x1204_32, v13->f0x1208_64, (uint8_t)v12);
                v8 = 1;
                if (v14 != NULL) {
                    local_c4 = v4;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v15 = v14->f0x59_8;
                    v16 = (r12 & 0xffffffffffffff00) | v15;
                    v17 = v14->f0x56_8;
                    v18 = (void *)v14 + 16;
                    sub_144f7ad70(v14->f0x8_32, v14->f0xc_8, local_b8, v18);
                    v7 = *(uint128_t *)local_b8;
                    if ((v17 & 0x20) != 0) {
                        sub_144f7ad70(v14->f0x8_32, v14->f0xc_8, local_b8, v18);
                        v3 = *(uint128_t *)local_b8;
                    } else {
                        v16 = (r12 & 0xffffffffffffff00) | (v15 & 1);
                        v8 = v16;
                    }
                    v4 = local_c4;
                    v10 = local_c8;
                    r12 = v16;
                }
            }
            if (((uint8_t)v4 & 1) == 0) {
                v19 = ((uint32_t)v9 + *(uint8_t *)local_bc) % v10;
                v20 = *(ptr_u *)&local_b8[24];
                *(uint32_u *)local_bc = v19;
                v21 = (struct s_143bdb7b0_38 *)sub_1406771b0(v20->f0x1204_32, v20->f0x1208_64, (uint8_t)v19);
                if (v21 == NULL) {
                    v4 = (v4 & 0xffffffffffffff00) | 1;
                } else {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v22 = v21->f0x60_8;
                    v23 = (r12 & 0xffffffffffffff00) | v22;
                    v24 = v21->f0x5d_8;
                    v25 = (void *)v21 + 32;
                    sub_144f7ad70(v21->f0x8_32, v21->f0xc_8, local_b8, v25);
                    v6 = *(uint128_t *)local_b8;
                    if ((v24 & 0x20) != 0) {
                        sub_144f7ad70(v21->f0x8_32, v21->f0xc_8, local_b8, v25);
                        v4 = ((uint64_t)local_b8 & 0xffffffffffffff00) | 1;
                        v10 = local_c8;
                        r12 = v23;
                        v5 = *(uint128_t *)local_b8;
                    } else {
                        r12 = (r12 & 0xffffffffffffff00) | (v22 & 1);
                        v4 = (uint32_t)r12;
                        v10 = local_c8;
                    }
                }
            }
            if ((v8 & 1) != 0 && ((uint8_t)v4 & 1) != 0) break;
            v9 = v11;
            if (v10 > v11) {
                v11 = v9 + 1;
            } else {
                break;
            }
        }
    }
    v26 = movemask32x4(v_fcmp_oeq32x4(v3, 0));
    v27 = ~(uint8_t)v26;
    if ((v27 & 7) != 0) {
        v28 = *(ptr_u *)&local_b8[32];
    } else {
        v28 = *(ptr_u *)&local_b8[32];
        v29 = movemask32x4(v_fcmp_oeq32x4(v5, 0));
        v30 = ~(uint8_t)v29;
        if ((v30 & 7) == 0) {
            v3 = v7;
            v5 = v6;
        }
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) == 0) {
        v31 = 1;
    } else if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v5)) & 7) != 0) {
        sub_144f7ab60(v28, local_b8);
        v32 = *(ptr_u *)&local_b8[40];
        v33 = *(uint128_t *)local_b8;
        v34 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v33, v33, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v33, v33, 1, 2, 4, 7), u128(0x8000000080000000, 0x80000000bf800000))), (uint128_t)(uint64_t)v_fmuladd32x4(v_fadd32x4(v3, v5), u128(0xbf000000bf000000, 0xbf000000bf000000), *(uint128_u *)v32)), 0, 0, 1, 2, 7);
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v31 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))) >= 0.0f;
    } else {
        v31 = 0;
    }
    return v31;
}
