#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141810670.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_140f57fb0.h"
#include "americas/src/sub_story/game/peds/peds_144e91b90.h"
#include "americas/src/sub_story/game/peds/peds_14501ae20.h"
#include "americas/src/sub_story/game/audio/audio_14513bd30.h"
#include "americas/src/sub_story/game/audio/audio_14513c360.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_141810670(struct s_1418106a0_0 *a1)
{
    if ((uint8_t)sub_1418106a0(a1) == 0) {
        return;
    }
    sub_1418106e0(*(uint64_u *)&g_14a9e88c0, a1); return;
}

int32_t sub_1418106a0(struct s_1418106a0_0 *a1)
{
    uint32_t v1;

    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), *(uint128_u *)a1)) & 7) == 0) {
        v1 = 0;
    } else if (a1->f0x10_32 == 0 || a1->f0x58_64 == 0) {
        v1 = 0;
    } else {
        v1 = 0.0f != a1->f0x14_f32;
    }
    return v1;
}

void sub_1418106e0(void *a1, struct s_1418106e0_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    float v1, v7, v8, v13, v14, v15, v18, v20, v39;
    uint64_t v2, v4, v6, v9, v10, v11, v12, v19, v45;
    int32_t v3, v32, v43;
    int64_t v5;
    uint128_t v16;
    uint32_t v17, v21, v22, v23, v24, v25, v26, v28, v29, v30, v31, v33, v34, v35, v37, v38, v40, v41,
        v42, v46;
    void *v27, *v36, *v44;
    uint64_t local_e8;
    uint8_t local_e0[104];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm8;
    local_68 = xmm7;
    local_78 = xmm6;
    *(ptr_u *)local_e0 = a2;
    v1 = a2->f0x14_f32;
    *(float_u *)&local_e0[8] = v1;
    *(float_u *)&local_e0[12] = v1 * v1;
    v2 = a2->f0x60_64;
    *(uint64_u *)&local_e0[24] = v2;
    v3 = a2->f0x10_32;
    if (v2 == 0) {
        v4 = (uint64_t)(((int64_t)v3 << 2) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v2 = (uint64_t)&local_e8 - v4;
        *(uint64_u *)&local_e0[24] = v2;
    }
    if (v3 >= 1) {
        v5 = 0;
        do {
            v6 = v5 << 2;
            *(uint32_u *)(a2->f0x58_64 + v6) = 0xffffffff;
            *(uint32_u *)(v2 + v6) = 0x7f7fffff;
            v5 = v5 + 1;
        } while (v5 < (int32_t)a2->f0x10_32);
    }
    v7 = a2->f0x4_f32;
    v8 = a2->f0x0_f32;
    v9 = sub_144e91d50(v8);
    v10 = (uint32_t)v9;
    v11 = sub_144e91d80(v7);
    v12 = (uint32_t)v11;
    v13 = v8 - as_f32((uint32_t)sub_14513c130((uint32_t)v9));
    v14 = f32_min_x86(v13, as_f32((uint32_t)sub_14513c130((uint32_t)v9 + 1)) - v8);
    v15 = f32_min_x86(v14, v7 - as_f32((uint32_t)sub_14513c140((uint32_t)v11)));
    v16 = sub_14513c140((uint32_t)v11 + 1);
    v17 = (uint32_t)v11 * 60;
    v18 = f32_min_x86(v15, as_f32((uint32_t)v16) - v7);
    *(uint16_u *)&local_e0[16] = v17 + (uint32_t)v9;
    sub_141810a60(a1, local_e0);
    if (__builtin_expect(!!(*(float_u *)&local_e0[12] > v18 * v18), 0)) {
        v19 = v17 + v10;
        *(uint32_u *)&local_e0[92] = 3;
        *(uint32_u *)&local_e0[100] = 1;
        *(ptr_u *)&local_e0[56] = a1;
        local_e8 = v12;
        *(uint32_u *)&local_e0[80] = v19 - 61;
        *(uint32_u *)&local_e0[84] = v19 - 59;
        *(uint64_u *)&local_e0[32] = (uint32_t)v11 - 1;
        *(uint32_u *)&local_e0[88] = v19 - 60;
        *(uint64_u *)&local_e0[40] = (uint32_t)(v19 + 60);
        *(uint64_u *)&local_e0[48] = v10;
        *(uint64_u *)&local_e0[64] = 1;
        v20 = v18;
        for (;;) {
            v21 = *(uint64_u *)&local_e0[64];
            v22 = (uint32_t)v9 - v21;
            v23 = (uint32_t)v12 - v21;
            *(uint32_u *)&local_e0[96] = v21 + (uint32_t)v12;
            if (v22 <= 59 && (int32_t)v23 <= *(int32_u *)&local_e0[96]) {
                v24 = v23;
                v25 = *(uint32_u *)&local_e0[80];
                v26 = *(uint32_u *)&local_e0[92];
                do {
                    if (__builtin_expect(!!(v24 <= 79), 0)) {
                        *(uint16_u *)&local_e0[16] = v25;
                        sub_141810a60(*(uint64_u *)&local_e0[56], local_e0);
                    }
                    v24 = v24 + 1;
                    v25 = v25 + 60;
                    v26 = v26 - 1;
                } while (v26 != 0);
            }
            v27 = *(ptr_u *)&local_e0[56];
            v28 = (uint32_t)*(uint64_u *)&local_e0[64] + (uint32_t)v9;
            *(uint32_u *)&local_e0[76] = v28;
            if (v28 <= 59 && (int32_t)v23 <= *(int32_u *)&local_e0[96]) {
                v29 = 0;
                v30 = *(uint32_u *)&local_e0[84];
                do {
                    if (__builtin_expect(!!((uint32_t)*(uint64_u *)&local_e0[32] + v29 <= 79), 0)) {
                        *(uint16_u *)&local_e0[16] = v30;
                        sub_141810a60(v27, local_e0);
                    }
                    v31 = v29 + 1;
                    v29 = v31;
                    v30 = v30 + 60;
                } while (*(uint32_u *)&local_e0[92] != v29);
            }
            if (v23 <= 79) {
                v32 = v22 + 1;
                if (v32 < *(int32_u *)&local_e0[76]) {
                    v33 = v32;
                    v34 = *(uint32_u *)&local_e0[88];
                    v35 = *(uint32_u *)&local_e0[100];
                    do {
                        if (__builtin_expect(!!(v33 <= 59), 0)) {
                            *(uint16_u *)&local_e0[16] = v34;
                            sub_141810a60(*(uint64_u *)&local_e0[56], local_e0);
                        }
                        v33 = v33 + 1;
                        v34 = v34 + 1;
                        v35 = v35 - 1;
                    } while (v35 != 0);
                }
            }
            v36 = *(ptr_u *)&local_e0[56];
            v12 = local_e8;
            if (*(uint32_u *)&local_e0[96] <= 79 && (int32_t)(v22 + 1) < *(int32_u *)&local_e0[76]) {
                v37 = 0;
                do {
                    if ((uint32_t)*(uint64_u *)&local_e0[48] + v37 <= 59) {
                        *(uint16_u *)&local_e0[16] = (uint32_t)*(uint64_u *)&local_e0[40] + v37;
                        sub_141810a60(v36, local_e0);
                    }
                    v38 = v37 + 1;
                    v37 = v38;
                } while (*(uint32_u *)&local_e0[100] != v37);
            }
            v39 = v20 + 512.0f;
            v20 = v39;
            if (v39 * v39 > *(float_u *)&local_e0[12]) break;
            v40 = *(uint64_u *)&local_e0[32];
            v41 = *(uint64_u *)&local_e0[64];
            *(uint32_u *)&local_e0[80] = *(uint32_u *)&local_e0[80] - 61;
            *(uint32_u *)&local_e0[92] = *(uint32_u *)&local_e0[92] + 2;
            *(uint32_u *)&local_e0[84] = *(uint32_u *)&local_e0[84] - 59;
            *(uint32_u *)&local_e0[88] = *(uint32_u *)&local_e0[88] - 61;
            *(uint64_u *)&local_e0[32] = v40 - 1;
            *(uint32_u *)&local_e0[100] = *(uint32_u *)&local_e0[100] + 2;
            v42 = *(uint64_u *)&local_e0[40];
            *(uint64_u *)&local_e0[64] = v41 + 1;
            *(uint64_u *)&local_e0[40] = v42 + 59;
            *(uint64_u *)&local_e0[48] = (uint32_t)*(uint64_u *)&local_e0[48] - 1;
            if (v41 == 4) break;
        }
    }
    v43 = a2->f0x10_32;
    a2->f0x68_32 = v43;
    if (v43 >= 1) {
        v44 = (void *)a2->f0x58_64;
        v45 = (uint32_t)v43;
        for (;;) {
            if (*(uint16_u *)(v44 + ((uint64_t)(uint32_t)v45 << 2) - 4) != 0xffff) break;
            v46 = v45 - 1;
            a2->f0x68_32 = v46;
            if ((int32_t)v45 > 1) {
                v45 = v46;
            } else {
                break;
            }
        }
    }
    return;
}

void sub_141810a60(void *a1, struct s_141810a60_1 *a2)
{
    uint16_t v1, v4;
    uint64_t v2, v21, v22, v28, v29, v30, v31;
    struct s_141810a60_32 *v3;
    struct s_141810a60_33 *v5;
    float v6, v7, v16, v18, v19, v20;
    uint32_t v8, v9, v23;
    void *v10, *v12, *v24, *v32;
    uint32_t v11, v33;
    uint128_t v13, v14, v15, v17;
    int64_t v25, v26, v27;
    uint32_t local_90;
    uint32_t local_8c;

    v1 = a2->f0x10_16;
    if (v1 > 4799) {
        return;
    }
    v2 = (uint64_t)a1 + ((uint64_t)v1 << 3) + 3120;
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x8_16;
    if ((v3->f0x48_16 | v4) == 0) {
        return;
    }
    v5 = (struct s_141810a60_33 *)a2->f0x0_64;
    local_90 = v4;
    local_8c = 0;
    v6 = a2->f0x8_f32;
    v7 = v5->f0x4_f32;
    sub_14513c360(a1, v1, v7 - v6, v6 + v7, &local_8c, &local_90);
    v8 = local_8c;
    v9 = local_90;
    if (v8 >= v9) {
        return;
    }
    v10 = (void *)v5 + 72;
    v11 = v8;
    do {
        v12 = (void *)(*(uint64_u *)*(uint64_u *)v2 + (uint64_t)v11 * 52);
        v13 = v_fsub32x4(*(uint128_u *)v12, *(uint128_u *)v5);
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
        if (v5->f0x4c_8 == 1) {
            v17 = v_shuffle64x2(v13, v13, 1, 2);
            if (as_f32((uint32_t)v17) > 0.0f || v5->f0x4d_8 == 0) {
                v18 = v5->f0x50_f32;
                v19 = as_f32((uint32_t)(v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                if (v19 > v18) {
                    v20 = f32_fma(v19 - v18, v5->f0x54_f32, f32_sqrt(v16));
                    v16 = v20 * v20;
                }
            }
        }
        if (v16 >= a2->f0xc_f32) goto continue_b7;
        v21 = v5->f0x18_64;
        if (v21 == 0) {
            v22 = sub_14501b560(v12, v5->f0x28_32, v5->f0x2c_32, v5->f0x30_32, v5->f0x34_32, v5->f0x40_32, v5->f0x44_32, v10);
        } else {
            v22 = ((fn_t)v21)(v12, v5->f0x20_64);
        }
        if ((uint8_t)v22 == 0) goto continue_b7;
        v23 = v5->f0x10_32;
        if (v23 < 1) goto continue_b7;
        v24 = (void *)a2->f0x18_64;
        v25 = v23;
        for (;;) {
            if (!(*(float_u *)(v24 + (v25 << 2) - 4) > v16)) break;
            if (v25 <= 1) {
                v25 = 0;
                break;
            }
            v25 = v25 - 1;
        }
        if ((int32_t)v25 >= v23) goto continue_b7;
        if (v23 - 1 <= (int32_t)v25) {
            v26 = (uint32_t)v25;
        } else {
            v26 = (int32_t)v25;
            v27 = (int64_t)v23 - 1;
            do {
                v28 = v27 << 2;
                v29 = v5->f0x58_64 + v28;
                *(uint32_u *)v29 = *(uint32_u *)(v29 - 4);
                v30 = a2->f0x18_64 + v28;
                *(uint32_u *)v30 = *(uint32_u *)(v30 - 4);
                v27 = v27 - 1;
            } while (v27 > v26);
        }
        v31 = v26 << 2;
        *(uint32_u *)(v5->f0x58_64 + v31) = *(uint32_u *)(v12 + 20);
        v32 = (void *)a2->f0x18_64;
        *(float_u *)(v32 + v31) = v16;
        a2->f0xc_f32 = f32_min_x86(a2->f0xc_f32, *(float_u *)(v32 + ((int64_t)(int32_t)v5->f0x10_32 << 2) - 4));
    continue_b7:
        v33 = v11 + 1;
        v11 = v33;
    } while (v11 != (uint32_t)v9);
    return;
}
