#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141a1c870.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/control/control_141a1cc30.h"
#include "americas/src/sub_story/game/control/control_141a1cda0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_141a1c870(struct s_141a1c870_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v14, v23, v31;
    uint64_t v2, v3, v4, v5, v6, v8, v9, v11, v12, v16, v17, v18;
    struct s_141a1c870_32 *v7, *v15;
    void *v10;
    struct s_141a1cda0_0 *v13;
    uint128_t v19, v20, v21, v22, v24, v25, v26, v27, v28, v29, v30, v32, v33, v34, v35, v36;
    float v37;
    uint8_t local_148[144];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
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
    local_58 = xmm12;
    local_68 = xmm11;
    local_78 = xmm10;
    local_88 = xmm9;
    local_98 = xmm8;
    local_a8 = xmm7;
    local_b8 = xmm6;
    v1 = a1->f0x294_32;
    if (v1 == 0) {
        v2 = (uint64_t)local_148;
        v3 = 0;
        v4 = 0;
        v5 = 0;
    } else {
        v6 = (uint64_t)v1 * 224;
        v7 = (struct s_141a1c870_32 *)a1->f0x298_64;
        v8 = 0;
        v9 = 0;
        do {
            v10 = (void *)v7 + v8;
            if (*(uint32_u *)(v10 + 196) == 1) {
                v9 = (uint32_t)v9 + ((*(uint16_u *)(v10 + 62) == 0xffff) | (*(uint16_u *)(v10 + 60) == 0xffff));
            }
            v8 = v8 + 224;
        } while (v6 != v8);
        if ((uint32_t)v9 == 0) {
            v11 = 0;
            v4 = 0;
            v2 = (uint64_t)local_148;
            v3 = 0;
            v5 = 0;
        } else {
            v3 = (uint32_t)(v9 * 9);
            v12 = v3 << 4;
            __chkstk();
            v4 = (uint64_t)local_148 - v12;
            __chkstk();
            v2 = v4 - v12;
            v11 = 0;
            v5 = v2;
        }
        do {
            if (v7->f0xc4_32 != 1) goto continue_b11;
            if (v7->f0x3c_16 == 0xffff || v7->f0x3e_16 == 0xffff) {
                sub_141a1cc30(v7, ((uint64_t)(uint32_t)(v11 * 9) << 4) + v4);
                v11 = (uint32_t)v11 + 1;
            }
        continue_b11:
            v7 = (void *)v7 + 224;
            v6 = v6 - 224;
        } while (v6 != 0);
    }
    v13 = (struct s_141a1cda0_0 *)a1->f0x78_64;
    *(uint64_u *)(v2 - 16) = v5;
    sub_141a1cda0(v13, 0, (uint32_t)v3, v4, __unset(stack_28));
    v14 = a1->f0x294_32;
    if (v14 == 0) {
        return;
    }
    v15 = (struct s_141a1c870_32 *)a1->f0x298_64;
    v16 = 0;
    v17 = (uint64_t)v14 * 224;
    do {
        if (v15->f0xc4_32 != 1) goto continue_b20;
        if (v15->f0x3c_16 != 0xffff && v15->f0x3e_16 != 0xffff) goto continue_b20;
        v18 = v16 * 9;
        *(uint128_t *)((void *)v15 + 48) = *(uint128_t *)(v5 + ((uint64_t)(uint32_t)v18 << 4));
        *(uint128_t *)((void *)v15 + 64) = *(uint128_t *)(v5 + ((uint64_t)(uint32_t)(v18 + 1) << 4));
        *(uint128_t *)((void *)v15 + 80) = *(uint128_t *)(v5 + ((uint64_t)(uint32_t)(v18 + 2) << 4));
        *(uint128_t *)((void *)v15 + 96) = *(uint128_t *)(v5 + ((uint64_t)(uint32_t)(v18 + 3) << 4));
        *(uint128_t *)((void *)v15 + 112) = *(uint128_t *)(v5 + ((uint64_t)(uint32_t)(v18 + 4) << 4));
        *(uint128_t *)((void *)v15 + 128) = *(uint128_t *)(v5 + ((uint64_t)(uint32_t)(v18 + 5) << 4));
        *(uint128_t *)((void *)v15 + 144) = *(uint128_t *)(v5 + ((uint64_t)(uint32_t)(v18 + 6) << 4));
        *(uint128_t *)((void *)v15 + 160) = *(uint128_t *)(v5 + ((uint64_t)(uint32_t)(v18 + 7) << 4));
        *(uint128_t *)((void *)v15 + 176) = *(uint128_t *)(v5 + ((uint64_t)(uint32_t)(v18 + 8) << 4));
        sub_14048eea0(v15, a1, local_148);
        v19 = *(uint128_t *)local_148;
        v20 = *(uint128_t *)&local_148[16];
        v21 = *(uint128_t *)&local_148[32];
        v22 = *(uint128_t *)&local_148[48];
        v23 = v15->f0xcc_32;
        v24 = *(uint128_t *)&local_148[64];
        v25 = *(uint128_t *)&local_148[80];
        v26 = *(uint128_t *)&local_148[96];
        v27 = *(uint128_t *)&local_148[112];
        v28 = *(uint128_t *)&local_148[128];
        v29 = v_fmin_x86_32x4(v28, v_fmin_x86_32x4(v27, v_fmin_x86_32x4(v26, v_fmin_x86_32x4(v25, v_fmin_x86_32x4(v24, v_fmin_x86_32x4(v22, v_fmin_x86_32x4(v21, v_fmin_x86_32x4(v20, v_fmin_x86_32x4(v19, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff))))))))));
        v30 = v_fmax_x86_32x4(v28, v_fmax_x86_32x4(v27, v_fmax_x86_32x4(v26, v_fmax_x86_32x4(v25, v_fmax_x86_32x4(v24, v_fmax_x86_32x4(v22, v_fmax_x86_32x4(v21, v_fmax_x86_32x4(v20, v_fmax_x86_32x4(v19, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff))))))))));
        if (v23 != 1) {
            if (v23 != 2) {
                v31 = 0x3f800000;
            } else {
                v32 = v_fsub32x4(v30, v29);
                v31 = v_shuffle32x4(v32, v32, 1, 1, 3, 3);
            }
        } else {
            v33 = v_fsub32x4(v30, v29);
            v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v37 = as_f32(rsqrtss((uint32_t)v36));
            v31 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v36)), 0, 32) & insert128(v36, as_u32(f32_fma(f32_fma(-0.5f, v37 * v37 * as_f32((uint32_t)v36), 0.5f), v37, v37) * as_f32((uint32_t)v36)), 0, 32);
        }
        v15->f0x4_32 = v31;
        v16 = (uint32_t)v16 + 1;
    continue_b20:
        v15 = (void *)v15 + 224;
        v17 = v17 - 224;
    } while (v17 != 0);
    return;
}
