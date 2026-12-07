#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e2ed90.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/system/system_140513ef0.h"
#include "americas/src/sub_story/game/network/network_140e18c40.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e2f3b0.h"
#include "americas/src/sub_story/game/scene/scene_145149940.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"

int32_t sub_144e2ed90(struct s_144e2ed90_0 *a1, int32_t a2, float a3, uint128_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t rbx;
    uint32_t v1, v3, v8, v9, v15, v16, v17, v25, v28, v29, v30, v34, v35, v36, v40, v42;
    uint8_t v2;
    void *v4, *v11, *v22, *v43, *v44, *v45;
    uint64_t v5, v33;
    bool v6, v21;
    float v7, v13, v14, v18, v19, v24, v26, v27, v32, v37, v38, v41;
    uint128_t v10, v23, v31;
    struct s_144e2ce30_0 *v12;
    int32_t v20, v39;
    uint8_t local_19d;
    uint32_t local_19c;
    uint8_t local_198[16];
    uint8_t local_188[16];
    uint8_t local_178[32];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = a1->f0x4_32;
    v2 = ((int32_t)v1 > a2) & ((a2 > -1) & ((int32_t)v1 > 0));
    v3 = (rbx & 0xffffffffffffff00) | v2;
    if (v2 != 1) {
        return v3;
    }
    v4 = (void *)a8;
    v5 = (uint32_t)a2;
    if (a1->f0xa30_8 == 1) {
        if (as_f32((uint32_t)sub_140e1b3f0(a1)) > 1e-6f) {
            v6 = !(as_f32((uint32_t)a4) >= 0.0f);
            local_19c = v1 - 1;
            v7 = as_f32((uint32_t)(a4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            if (!v6) {
                v8 = 1;
                v9 = ((uint64_t)(uint32_t)-(int32_t)v6 & 0xffffffffffffff00) | 1;
                goto L_b4;
            }
            v10 = (uint128_t)as_u32(a3);
            v11 = (void *)a1 + 16;
            *(uint128_t *)local_178 = 0;
            local_f8 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
            v12 = v11 + v5 * 80;
            sub_144e2ce30(v12, local_188, local_178, &local_f8);
            v13 = *(float_u *)local_188;
            if (v13 >= v7) {
                v14 = v7;
                v15 = as_u32(a3);
                goto L_b35;
            }
            v16 = (uint32_t)-(int32_t)v6 | 1;
            v15 = (uint32_t)~(int32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a4)) & 0x3f800000;
            v17 = a2 < 1 ? local_19c : (uint32_t)(a2 - 1);
            v18 = v7 - v13;
            for (;;) {
                v5 = v17;
                *(uint128_t *)local_178 = 0;
                local_138 = v_shuffle32x4((uint128_t)v15, (uint128_t)v15, 0, 0, 0, 0);
                v12 = v11 + v5 * 80;
                sub_144e2ce30(v12, local_188, local_178, &local_138);
                v19 = *(float_u *)local_188;
                if (v19 >= v18) {
                    v14 = v18;
                    goto L_b35;
                }
                v20 = v17 + v16;
                v17 = v20 >= (int32_t)v1 ? 0 : (v20 < 0 ? local_19c : (uint32_t)v20);
                v18 = v18 - v19;
            }
        }
    }
    v21 = !(as_f32((uint32_t)a4) >= 0.0f);
    v7 = as_f32((uint32_t)(a4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    if (v21) {
        v22 = (void *)a1 + 16;
        v23 = (uint128_t)as_u32(a3);
        *(uint128_t *)local_178 = 0;
        local_e8 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
        v12 = v22 + v5 * 80;
        sub_144e2ce30(v12, local_188, local_178, &local_e8);
        v24 = *(float_u *)local_188;
        if (v24 >= v7) {
            v14 = v7;
            v15 = as_u32(a3);
            goto L_b20;
        }
        v25 = a2 - 1;
        if (v25 < v1) {
            v5 = v25;
            v26 = v7 - v24;
            for (;;) {
                *(uint128_t *)local_178 = 0;
                local_128 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                v12 = v22 + (uint64_t)(uint32_t)v5 * 80;
                sub_144e2ce30(v12, local_188, local_178, &local_128);
                v27 = *(float_u *)local_188;
                if (v27 >= v26) {
                    v14 = v26;
                    v15 = 0x3f800000;
                    goto L_b35;
                }
                v28 = (uint32_t)v5 - 1;
                if (v28 >= v1) {
                    v4 = (void *)a8;
                    break;
                }
                v5 = v28;
                v26 = v26 - v27;
            }
        }
        sub_145149940(v22, local_198, 0);
        *(uint128_t *)a5 = *(uint128_t *)local_198;
        local_d8 = 0;
        sub_1451ba8a0(v22, local_198, &local_d8);
        *(uint128_t *)a6 = *(uint128_t *)local_198;
        v29 = 0;
        v30 = 0;
        goto L_b17;
    }
    local_19c = v1 - 1;
    v8 = (uint32_t)-(int32_t)v21 | 1;
    v9 = 0;
L_b4:
    v31 = (uint128_t)as_u32(a3);
    local_158 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
    v12 = (void *)a1 + v5 * 80 + 16;
    local_108 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    sub_144e2ce30(v12, local_198, &local_158, &local_108);
    v32 = *(float_u *)local_198;
    if (!(v32 >= v7)) {
        v33 = (uint64_t)a1 + 16;
        v34 = a2 + v8;
        if ((uint8_t)v9 != 0) {
            if ((int32_t)v34 >= (int32_t)v1) {
                v35 = 0;
            } else {
                v35 = (int32_t)v34 < 0 ? local_19c : v34;
            }
        } else {
            if (v34 >= v1) {
                v36 = v1;
                goto L_b16;
            }
            v35 = v34;
        }
        *(ptr_u *)&local_178[24] = a1;
        local_19d = v2;
        *(uint64_u *)&local_178[16] = v1;
        v5 = v35;
        v37 = v7 - v32;
        for (;;) {
            local_158 = 0;
            local_148 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            v12 = (struct s_144e2ce30_0 *)((uint64_t)(uint32_t)v5 * 80 + v33);
            sub_144e2ce30(v12, local_198, &local_158, &local_148);
            v38 = *(float_u *)local_198;
            if (v38 >= v37) break;
            v39 = (uint32_t)v5 + v8;
            if ((uint8_t)v9 != 0) {
                if (v39 >= *(int32_u *)&local_178[16]) {
                    v40 = 0;
                } else {
                    v40 = v39 < 0 ? local_19c : (uint32_t)v39;
                }
            } else {
                v40 = v39;
            }
            v36 = *(uint64_u *)&local_178[16];
            if (((v40 < v36) | (uint8_t)v9) == 0) {
                a1 = *(ptr_u *)&local_178[24];
                v3 = (v33 & 0xffffffffffffff00) | local_19d;
                goto L_b16;
            }
            v5 = v40;
            v9 = v9;
            v37 = v37 - v38;
        }
        v41 = v37;
        v15 = 0;
        v3 = (v33 & 0xffffffffffffff00) | local_19d;
        goto L_b5;
    L_b16:
        sub_145149940((uint64_t)(v36 - 1) * 80 + v33, local_198, 3);
        *(uint128_t *)a5 = *(uint128_t *)local_198;
        v42 = a1->f0x4_32;
        local_c8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        sub_1451ba8a0((uint64_t)(v42 - 1) * 80 + v33, local_198, &local_c8);
        v4 = (void *)a8;
        *(uint128_t *)a6 = *(uint128_t *)local_198;
        v29 = a1->f0x4_32 - 1;
        v30 = 0x3f800000;
        goto L_b17;
    }
    v41 = v7;
    v15 = as_u32(a3);
L_b5:
    v4 = (void *)a8;
    v43 = (void *)a7;
    v44 = (void *)a5;
    *(uint128_t *)local_198 = 0;
    goto L_b6;
L_b35:
    v4 = (void *)a8;
L_b20:
    v44 = (void *)a5;
    v43 = (void *)a7;
    *(uint128_t *)local_198 = 0;
    v41 = as_f32(as_u32(v14) ^ 0x80000000);
L_b6:
    local_a8 = v_shuffle32x4((uint128_t)v15, (uint128_t)v15, 0, 0, 0, 0);
    local_118 = v_shuffle32x4((uint128_t)as_u32(v41), (uint128_t)as_u32(v41), 0, 0, 0, 0);
    sub_144e2f3b0(v12, &local_a8, &local_118, v44, local_198);
    local_b8 = *(uint128_t *)local_198;
    sub_1451ba8a0(v12, local_188, &local_b8);
    *(uint128_t *)a6 = *(uint128_t *)local_188;
    *(uint32_u *)v43 = *(uint32_u *)local_198;
    *(uint32_u *)v4 = v5;
    return v3;
L_b17:
    v45 = (void *)a7;
    *(uint32_u *)v4 = v29;
    *(uint32_u *)v45 = v30;
    return v3;
}
