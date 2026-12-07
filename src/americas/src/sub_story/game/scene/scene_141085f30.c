#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141085f30.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/system/system_1454f1de0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t sub_141085f30(struct s_141085f30_0 *a1, uint32_t a2, int32_t a3, void *a4, uint64_t a5, uint8_t a6, uint8_t a7, uint8_t a8, uint64_t a9)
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
    uint64_t v1, v9, v10, v11, v12, v15, v16, v27, v28, v29, v39, v41, v43;
    void *v2, *v6, *v14, *v17, *v18, *v30, *v40, *v45;
    uint8_t v3, v4, v8, v13;
    uint32_t v5, v42, v44, v46;
    uint16_t v7;
    uint128_t v19, v20, v21, v22, v23, v24, v25, v26, v31, v32, v33, v34, v35, v36, v37, v38;
    uint128_t local_a8;
    uint8_t local_98[24];
    uint32_t local_7c;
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
    v1 = a2;
    v2 = (void *)a1->f0x30_64;
    v3 = a7;
    v4 = a6;
    v5 = (r13 & 0xffffffffffffff00) | v4;
    v6 = (void *)a5;
    *(ptr_u *)&local_98[16] = a1;
    v7 = *(uint16_u *)(v2 + v1 * 22 + 8);
    if (v7 == 0) {
        v8 = a3 > 7;
        if ((v8 & v3) != 0) {
            local_7c = 0xffff;
            v9 = (uint64_t)&local_a8;
            v10 = 0;
            goto L_b4;
        }
        v9 = (uint64_t)&local_a8;
        v11 = (v1 & 0xffffffffffffff00) | v8;
        v10 = 0;
    } else {
        v12 = (uint32_t)v7 << 5;
        __chkstk();
        v9 = (uint64_t)&local_a8 - v12;
        v13 = a3 > 7;
        if ((v13 & v3) != 0) {
            v14 = v2 + __clobbered_r10;
            v15 = v9;
            do {
                *(uint64_u *)v15 = 0x7f7fffff7f7fffff;
                *(uint64_u *)((void *)v15 + 8) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(v15 + 16) = 0xff7fffffff7fffff;
                *(uint64_u *)((void *)(v15 + 16) + 8) = 0xff7fffffff7fffff;
                v15 = v15 + 32;
            } while (v15 != (uint64_t)&local_a8);
            if (v4 != 0) {
                v11 = ((uint32_t)*(uint16_u *)(v14 + 10) << 5) + a1->f0x60_64 + 14;
                v16 = 0;
                do {
                    v17 = (void *)(v11 + v16);
                    v18 = (void *)a5;
                    v19 = *(uint128_t *)(v18 + ((uint32_t)*(uint16_u *)(v17 - 14) << 4));
                    v20 = *(uint128_t *)(v18 + ((uint32_t)*(uint16_u *)(v17 - 12) << 4));
                    v21 = *(uint128_t *)(v18 + ((uint32_t)*(uint16_u *)(v17 - 10) << 4));
                    v22 = *(uint128_t *)(v18 + ((uint32_t)*(uint16_u *)(v17 - 8) << 4));
                    v23 = *(uint128_t *)(v18 + ((uint32_t)*(uint16_u *)(v17 - 6) << 4));
                    v24 = *(uint128_t *)(v18 + ((uint32_t)*(uint16_u *)(v17 - 4) << 4));
                    v25 = *(uint128_t *)(v18 + ((uint32_t)*(uint16_u *)(v17 - 2) << 4));
                    v26 = *(uint128_t *)(v18 + ((uint32_t)*(uint16_u *)v17 << 4));
                    v27 = v9 + v16;
                    *(uint128_t *)v27 = v_fmin_x86_32x4(v26, v_fmin_x86_32x4(v25, v_fmin_x86_32x4(v24, v_fmin_x86_32x4(v23, v_fmin_x86_32x4(v22, v_fmin_x86_32x4(v21, v_fmin_x86_32x4(v20, v19)))))));
                    *(uint128_t *)(v27 + 16) = v_fmax_x86_32x4(v26, v_fmax_x86_32x4(v25, v_fmax_x86_32x4(v24, v_fmax_x86_32x4(v23, v_fmax_x86_32x4(v22, v_fmax_x86_32x4(v21, v_fmax_x86_32x4(v20, v19)))))));
                    v16 = v16 + 32;
                } while (v12 != v16);
                a4 = (void *)__clobbered_r11;
                v10 = v9;
                a1 = *(ptr_u *)&local_98[16];
                v6 = (void *)a5;
            } else {
                v11 = *(uint16_u *)(v14 + 6);
                v28 = ((uint32_t)*(uint16_u *)(v14 + 10) << 5) + a1->f0x60_64 + 14;
                v29 = 0;
                do {
                    v30 = (void *)(v28 + v29);
                    v31 = *(uint128_t *)(v6 + ((*(uint16_u *)(v30 - 14) - v11) << 4));
                    v32 = *(uint128_t *)(v6 + ((*(uint16_u *)(v30 - 12) - v11) << 4));
                    v33 = *(uint128_t *)(v6 + ((*(uint16_u *)(v30 - 10) - v11) << 4));
                    v34 = *(uint128_t *)(v6 + ((*(uint16_u *)(v30 - 8) - v11) << 4));
                    v35 = *(uint128_t *)(v6 + ((*(uint16_u *)(v30 - 6) - v11) << 4));
                    v36 = *(uint128_t *)(v6 + ((*(uint16_u *)(v30 - 4) - v11) << 4));
                    v37 = *(uint128_t *)(v6 + ((*(uint16_u *)(v30 - 2) - v11) << 4));
                    v38 = *(uint128_t *)(v6 + ((*(uint16_u *)v30 - v11) << 4));
                    v39 = v9 + v29;
                    *(uint128_t *)v39 = v_fmin_x86_32x4(v38, v_fmin_x86_32x4(v37, v_fmin_x86_32x4(v36, v_fmin_x86_32x4(v35, v_fmin_x86_32x4(v34, v_fmin_x86_32x4(v33, v_fmin_x86_32x4(v32, v31)))))));
                    *(uint128_t *)(v39 + 16) = v_fmax_x86_32x4(v38, v_fmax_x86_32x4(v37, v_fmax_x86_32x4(v36, v_fmax_x86_32x4(v35, v_fmax_x86_32x4(v34, v_fmax_x86_32x4(v33, v_fmax_x86_32x4(v32, v31)))))));
                    v29 = v29 + 32;
                } while (v12 != v29);
                a4 = (void *)__clobbered_r11;
                v10 = v9;
            }
        } else {
            a4 = (void *)__clobbered_r11;
            v11 = (v12 & 0xffffffffffffff00) | v13;
            v10 = 0;
        }
    }
    local_7c = 0xffff;
    if (a3 < 1) {
        return v11;
    }
L_b4:
    v40 = (void *)a9;
    v41 = 0;
    v42 = 0xffff;
    v43 = (uint32_t)a3;
    for (;;) {
        *(uint128_t *)local_98 = 0;
        v44 = a8 == 0 ? 0xffffffff : v42;
        local_a8 = *(uint128_t *)(a4 + v41);
        *(uint64_u *)(v9 - 32) = v10;
        *(uint32_u *)(v9 - 40) = v44;
        *(uint8_t *)(v9 - 48) = v5;
        *(ptr_u *)(v9 - 16) = local_98;
        *(ptr_u *)(v9 - 24) = &local_7c;
        sub_1410862f0(a1, &local_a8, (uint32_t)v1, v6, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48));
        v6 = (void *)a5;
        a1 = *(ptr_u *)&local_98[16];
        v45 = v40 + v41;
        *(uint16_u *)(v45 + 12) = v1;
        v46 = local_7c;
        *(uint16_u *)(v45 + 14) = v46;
        *(uint128_t *)v45 = v_shuffle32x4(*(uint128_t *)local_98, *(uint128_u *)v45, 0, 1, 2, 7);
        if (v43 == 1) {
            return v46;
        }
        v41 = v41 + 16;
        v42 = v46;
        v1 = (uint32_t)v1;
        v5 = v5;
        v43 = v43 - 1;
    }
}

void sub_1410862f0(struct s_1410862f0_0 *a1, uint64_t a2, uint32_t a3, void *a4, uint8_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    void *v1, *v2, *v4, *v5, *v13, *v16, *v27;
    uint32_t v3, v9, v22;
    uint16_t v6, v7;
    float v8;
    uint64_t v10, v11, v12, v15, v23, v24, v25;
    uint128_t v14, v17, v18, v19, v20, v21, v26, v28;
    uint64_t local_180;
    uint8_t local_178[32];
    uint8_t local_158[128];
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[32];

    v1 = (void *)a8;
    v2 = (void *)a1->f0x30_64;
    *(ptr_u *)&local_178[24] = a1;
    local_180 = a2;
    v3 = a6;
    *(uint32_u *)v1 = 0xffff;
    v4 = v2 + (uint64_t)a3 * 22;
    v5 = v4 + 8;
    v6 = *(uint16_u *)v5;
    if ((int32_t)v3 < 0) {
        v7 = v6;
        v8 = 3.4028235e38f;
    } else if (v6 <= v3) {
        v7 = v6;
        v8 = 3.4028235e38f;
    } else {
        v9 = *(uint16_u *)(v4 + 10) + v3;
        v10 = ((uint64_t)v9 << 5) + *(uint64_u *)(*(uint64_u *)&local_178[24] + 96);
        if (a5 != 0) {
            *(uint128_t *)local_158 = *(uint128_t *)(a4 + ((uint32_t)*(uint16_u *)v10 << 4));
            *(uint128_t *)&local_158[16] = *(uint128_t *)(a4 + ((uint32_t)*(uint16_u *)(v10 + 2) << 4));
            *(uint128_t *)&local_158[32] = *(uint128_t *)(a4 + ((uint32_t)*(uint16_u *)(v10 + 4) << 4));
            *(uint128_t *)&local_158[48] = *(uint128_t *)(a4 + ((uint32_t)*(uint16_u *)(v10 + 6) << 4));
            *(uint128_t *)&local_158[64] = *(uint128_t *)(a4 + ((uint32_t)*(uint16_u *)(v10 + 8) << 4));
            *(uint128_t *)&local_158[80] = *(uint128_t *)(a4 + ((uint32_t)*(uint16_u *)(v10 + 10) << 4));
            *(uint128_t *)&local_158[96] = *(uint128_t *)(a4 + ((uint32_t)*(uint16_u *)(v10 + 12) << 4));
            v11 = *(uint16_u *)(v10 + 14);
        } else {
            v12 = *(uint16_u *)(v4 + 6);
            *(uint128_t *)local_158 = *(uint128_t *)(a4 + ((*(uint16_u *)v10 - v12) << 4));
            *(uint128_t *)&local_158[16] = *(uint128_t *)(a4 + ((*(uint16_u *)(v10 + 2) - v12) << 4));
            *(uint128_t *)&local_158[32] = *(uint128_t *)(a4 + ((*(uint16_u *)(v10 + 4) - v12) << 4));
            *(uint128_t *)&local_158[48] = *(uint128_t *)(a4 + ((*(uint16_u *)(v10 + 6) - v12) << 4));
            *(uint128_t *)&local_158[64] = *(uint128_t *)(a4 + ((*(uint16_u *)(v10 + 8) - v12) << 4));
            *(uint128_t *)&local_158[80] = *(uint128_t *)(a4 + ((*(uint16_u *)(v10 + 10) - v12) << 4));
            *(uint128_t *)&local_158[96] = *(uint128_t *)(a4 + ((*(uint16_u *)(v10 + 12) - v12) << 4));
            v11 = *(uint16_u *)(v10 + 14) - v12;
        }
        v13 = (void *)local_180;
        *(uint128_t *)&local_158[112] = *(uint128_t *)(a4 + (v11 << 4));
        *(uint64_u *)local_178 = 0x3f0000003f000000;
        *(uint64_u *)&local_178[8] = 0x3f0000003f000000;
        local_c8 = *(uint128_t *)v13;
        ((void (*)(FD_ANYARGS))sub_1454f1de0)(local_158, &local_c8, local_178, local_b8, 10,   &v14);
        if (1e-6f >= as_f32((uint32_t)v14)) {
            *(uint32_u *)a8 = v9;
            *(uint128_t *)a9 = *(uint128_t *)local_178;
            return;
        }
        if (!(3.4028235e38f > as_f32((uint32_t)v14))) {
            v7 = v6;
            v8 = 3.4028235e38f;
        } else {
            *(uint32_u *)a8 = v9;
            *(uint128_t *)a9 = *(uint128_t *)local_178;
            v7 = *(uint16_u *)v5;
            v8 = as_f32((uint32_t)v14);
        }
    }
    if (v7 == 0) {
        return;
    }
    v15 = 0;
    v16 = (void *)(a7 + 16);
    do {
        if (v3 == (uint32_t)v15) goto continue_b17;
        if (a7 != 0) {
            v17 = *(uint128_t *)(v16 - 16);
            v18 = *(uint128_t *)v16;
            v19 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v17, v18), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v18, v17), *(uint128_u *)local_180) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            if (!(v8 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))))) goto continue_b17;
        }
        v22 = *(uint16_u *)(v4 + 10) + v15;
        v23 = ((uint64_t)v22 << 5) + *(uint64_u *)(*(uint64_u *)&local_178[24] + 96);
        if (a5 == 0) {
            v24 = *(uint16_u *)(v4 + 6);
            *(uint128_t *)local_158 = *(uint128_t *)(a4 + ((*(uint16_u *)v23 - v24) << 4));
            *(uint128_t *)&local_158[16] = *(uint128_t *)(a4 + ((*(uint16_u *)(v23 + 2) - v24) << 4));
            *(uint128_t *)&local_158[32] = *(uint128_t *)(a4 + ((*(uint16_u *)(v23 + 4) - v24) << 4));
            *(uint128_t *)&local_158[48] = *(uint128_t *)(a4 + ((*(uint16_u *)(v23 + 6) - v24) << 4));
            *(uint128_t *)&local_158[64] = *(uint128_t *)(a4 + ((*(uint16_u *)(v23 + 8) - v24) << 4));
            *(uint128_t *)&local_158[80] = *(uint128_t *)(a4 + ((*(uint16_u *)(v23 + 10) - v24) << 4));
            *(uint128_t *)&local_158[96] = *(uint128_t *)(a4 + ((*(uint16_u *)(v23 + 12) - v24) << 4));
            v25 = *(uint16_u *)(v23 + 14) - v24;
        } else {
            *(uint128_t *)local_158 = *(uint128_t *)(a4 + ((uint32_t)*(uint16_u *)v23 << 4));
            *(uint128_t *)&local_158[16] = *(uint128_t *)(a4 + ((uint32_t)*(uint16_u *)(v23 + 2) << 4));
            *(uint128_t *)&local_158[32] = *(uint128_t *)(a4 + ((uint32_t)*(uint16_u *)(v23 + 4) << 4));
            *(uint128_t *)&local_158[48] = *(uint128_t *)(a4 + ((uint32_t)*(uint16_u *)(v23 + 6) << 4));
            *(uint128_t *)&local_158[64] = *(uint128_t *)(a4 + ((uint32_t)*(uint16_u *)(v23 + 8) << 4));
            *(uint128_t *)&local_158[80] = *(uint128_t *)(a4 + ((uint32_t)*(uint16_u *)(v23 + 10) << 4));
            *(uint128_t *)&local_158[96] = *(uint128_t *)(a4 + ((uint32_t)*(uint16_u *)(v23 + 12) << 4));
            v25 = *(uint16_u *)(v23 + 14);
        }
        v26 = *(uint128_t *)(a4 + (v25 << 4));
        v27 = (void *)local_180;
        *(uint64_u *)local_178 = 0x3f0000003f000000;
        *(uint64_u *)&local_178[8] = 0x3f0000003f000000;
        *(uint128_t *)&local_158[112] = v26;
        local_d8 = *(uint128_t *)v27;
        ((void (*)(FD_ANYARGS))sub_1454f1de0)(local_158, &local_d8, local_178, local_b8, 10,   &v28);
        if (1e-6f >= as_f32((uint32_t)v28)) {
            *(uint32_u *)a8 = v22;
            *(uint128_t *)a9 = *(uint128_t *)local_178;
            return;
        }
        if (v8 > as_f32((uint32_t)v28)) {
            *(uint32_u *)a8 = v22;
            *(uint128_t *)a9 = *(uint128_t *)local_178;
            v7 = *(uint16_u *)v5;
            v8 = as_f32((uint32_t)v28);
        }
    continue_b17:
        v15 = v15 + 1;
        v16 = v16 + 32;
    } while (v15 < v7);
    return;
}
