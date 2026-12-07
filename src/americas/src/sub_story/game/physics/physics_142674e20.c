#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142674e20.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14047b2c0.h"
#include "americas/src/sub_story/game/physics/physics_140654c80.h"
#include "americas/src/sub_story/game/network/network_1408aedb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"

void sub_142674e20(void *a1, float a2, float a3, float a4, uint32_t a5)
{
    uint128_t v1, v17, v30;
    float v2, v5, v6, v9, v22, v27;
    uint32_t v3, v4, v7, v8, v10, v11, v12, v13, v14, v15, v16, v20, v23, v28, v29, v31, v32;
    void *v18;
    uint64_t v19, v21, v24;
    struct s_142674e20_32 *v25;
    struct s_142674e20_33 *v26;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint8_t local_cc[20];

    v1 = *(uint128_t *)&g_1476d5af0;
    v2 = as_f32(a5);
    v4 = *(uint32_u *)&g_1476d5b34;
    v3 = *(uint32_u *)&g_1476d5b30;
    *(ptr_u *)&local_cc[4] = a1;
    v5 = 1.0f / *(float_u *)&g_1476d5b10;
    v6 = 1.0f / *(float_u *)&g_1476d5b14;
    v7 = v3 - 1;
    v8 = v4 - 1;
    v9 = *(float_u *)&g_1476d5af4;
    v10 = f32_to_i64_trunc(f32_round_floor((a2 - as_f32((uint32_t)v1)) * v5));
    v11 = v10 >= v7 ? v7 : v10;
    v12 = f32_to_i64_trunc(f32_round_floor((a3 - v9) * v6));
    v13 = v12 >= v8 ? v8 : v12;
    v14 = f32_to_i64_trunc(f32_round_floor((a4 - as_f32((uint32_t)v1)) * v5));
    v15 = v14 < v7 ? v14 : v7;
    v16 = f32_to_i64_trunc(f32_round_floor((v2 - v9) * v6));
    local_d8 = v16 < v8 ? v16 : v8;
    if (v13 > v16 || v11 > v14) {
        v17 = u128(0x7fc000007fc00000, 0x7fc000007fc00000);
        *(uint128_t *)*(uint64_u *)&local_cc[4] = v17;
        return;
    }
    v18 = *(ptr_u *)&g_1476d5b48;
    *(uint64_u *)&local_cc[12] = v11;
    v19 = v11;
    v20 = v13;
    v21 = v3 * v13;
    v22 = as_f32((uint32_t)v_shuffle64x2(v1, v1, 1, 2));
    v17 = u128(0x7fc000007fc00000, 0x7fc000007fc00000);
    for (;;) {
        if (__builtin_expect(!!(v3 > (uint32_t)v19 && v4 > v20), 1)) {
            v23 = *(uint32_u *)(v18 + ((uint64_t)(uint32_t)(v21 + v19) << 2));
            if ((~v23 & 0x3fffff) != 0) {
                v24 = sub_144da24a0(&g_148002788, v23);
                if (__builtin_expect(!!(v24 != 0), 0)) {
                    v25 = *(ptr_u *)v24;
                    if (__builtin_expect(!!(v25 != NULL), 1)) {
                        v26 = (struct s_142674e20_33 *)v25->f0x10_64;
                        if (v26 != NULL) {
                            sub_1426750d0(v26, local_cc, &local_d0, &local_d4, a2, a3, a4, v2);
                            v27 = as_f32(local_d4);
                            if (__builtin_expect(!!(v27 > v22), 0)) {
                                v28 = local_d0;
                                if (v26->f0x4_32 <= v28) {
                                    v22 = v27;
                                } else {
                                    v29 = *(uint32_u *)local_cc;
                                    if (v26->f0x0_32 <= v29) {
                                        v22 = v27;
                                    } else {
                                        v30 = v_fmuladd32x4(v_fadd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_sitof32x4(insert128((uint128_t)v29, v28, 32, 32))), (uint128_t)v26->f0x8_64, (uint128_t)v26->f0x10_64);
                                        v22 = v27;
                                        v17 = v_shuffle32x4(v_shuffle32x4(v30, (uint128_t)as_u32(v27), 0, 1, 4, 3), v30, 0, 1, 2, 4);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        v31 = (uint32_t)v19 + 1;
        if (v31 <= v15) {
            v19 = v31;
        } else {
            v32 = v20 + 1;
            if (v32 > local_d8) break;
            v19 = *(uint64_u *)&local_cc[12];
            v20 = v32;
            v21 = (uint32_t)v21 + v3;
        }
    }
    *(uint128_t *)*(uint64_u *)&local_cc[4] = v17;
    return;
}

void sub_1426750d0(struct s_1426750d0_0 *a1, void *a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    float v1, v2, v3, v4, v5, v6, v7, v12;
    int32_t v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v30, v31, v32;
    uint8_t v23, v36;
    uint32_t v24, v37;
    void *v25, *v26, *v28, *v34;
    uint64_t v27, v33, v35;
    uint16_t v29;

    v1 = as_f32(a7);
    v2 = as_f32(a6);
    v3 = as_f32(a8);
    v4 = as_f32(a5);
    *(uint32_u *)a2 = 0xffffffff;
    v5 = a1->f0x10_f32;
    *(uint32_u *)a3 = 0xffffffff;
    v6 = a1->f0x40_f32;
    v7 = a1->f0x44_f32;
    v9 = a1->f0x4_32;
    v8 = a1->f0x0_32;
    v10 = v8 - 1;
    v11 = f32_to_i32_trunc(f32_round_floor((v4 - v5) * v6));
    v12 = a1->f0x14_f32;
    v13 = v9 - 1;
    v14 = v11 < 0 ? 0 : (v11 < v10 ? v11 : v10);
    v15 = f32_to_i32_trunc(f32_round_floor((v2 - v12) * v7));
    v16 = f32_to_i32_trunc(f32_round_ceil((v1 - v5) * v6));
    v17 = v15 < 0 ? 0 : (v15 < v13 ? v15 : v13);
    v18 = v16 - 1;
    v19 = f32_to_i32_trunc(f32_round_ceil((v3 - v12) * v7));
    v20 = v16 < 1 ? 0 : (v18 < v10 ? v18 : v10);
    v21 = v19 - 1;
    v22 = v19 < 1 ? 0 : (v21 < v13 ? v21 : v13);
    if (__builtin_expect(!!(v14 > v20), 0)) {
        v23 = 0;
    } else if (((v8 > 0) & (v9 > 0) & (v17 <= v22)) != 1) {
        v23 = 0;
    } else {
        *(uint32_u *)a2 = v14;
        *(uint32_u *)a3 = v17;
        v24 = v22 + 1;
        v25 = (void *)a1->f0x48_64;
        v26 = (void *)a1->f0x50_64;
        v27 = v17;
        v23 = 0;
        do {
            v28 = v25 + (v27 << 3);
            v29 = *(uint16_u *)v28;
            v30 = v29 + (uint64_t)*(uint16_u *)(v28 + 2) - 1;
            v31 = v14 > v29 ? (uint32_t)v14 : (uint32_t)v29;
            v32 = v20 < v30 ? v20 : v30;
            if (v31 > v32) goto continue_b8;
            v33 = *(int32_u *)(v28 + 4) + (uint64_t)v26;
            v34 = (void *)(v31 + v33);
            v35 = (uint32_t)v31;
            for (;;) {
                v36 = *(uint8_t *)v34;
                v37 = (v33 & 0xffffffffffffff00) | v36;
                if (v23 < v36) {
                    *(uint32_u *)a2 = v35;
                    *(uint32_u *)a3 = v27;
                    v23 = v37;
                }
                v33 = (uint32_t)(v35 + 1);
                if ((int32_t)v35 < v32) {
                    v34 = v34 + 1;
                    v35 = v33;
                } else {
                    break;
                }
            }
        continue_b8:
            v27 = v27 + 1;
        } while (v24 != (uint32_t)v27);
    }
    *(uint32_u *)a4 = (uint32_t)sub_144e78af0(a1->f0x18_32, a1->f0x30_32, v23);
    return;
}

void sub_142675290(void *a1, float a2, float a3, float a4)
{
    uint8_t v1;
    float v2, v3, v4, v5;
    uint32_t v6, v7;
    uint128_t v8, v9;
    uint8_t local_74[4];
    uint32_t local_70;
    uint32_t local_6c;

    v1 = *(uint8_t *)&g_1476d5b50;
    *(uint64_u *)a1 = 0x7fc000007fc00000;
    *(uint64_u *)(a1 + 8) = 0x7fc000007fc00000;
    if (v1 != 1) {
        return;
    }
    v2 = a2 - a4;
    v3 = a4 + a2;
    v4 = a3 - a4;
    v5 = a4 + a3;
    sub_142674e20(a1, v2, v4, v3, v5);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)a1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        return;
    }
    sub_1426750d0(&g_1476d58d0, &local_6c, &local_70, local_74, v2, v4, v3, v5);
    v6 = local_70;
    v7 = local_6c;
    ((uint64_t (*)(FD_ANYARGS))sub_144e7a5d0)(&g_1476d58d0, v7, v6,   &v8);
    if (*(uint32_u *)&g_1476d58d4 <= v6 || *(uint32_u *)&g_1476d58d0 <= v7) {
        v9 = 0;
    } else {
        v9 = v_fmuladd32x4((uint128_t)*(uint64_u *)&g_1476d58d8, v_fadd32x4(v_sitof32x4(insert128((uint128_t)v7, v6, 32, 32)), u128(0x3f0000003f000000, 0x3f0000003f000000)), (uint128_t)*(uint64_u *)&g_1476d58e0);
    }
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v9, v9, 0, 1, 6, 4), v8, 0, 1, 4, 3);
    return;
}
