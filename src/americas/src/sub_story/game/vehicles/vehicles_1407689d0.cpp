#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407689d0.h"
#include "americas/src/sub_story/game/audio/audio_140765e40.h"
#include "americas/src/sub_story/game/audio/audio_14076cd50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/task/ai_1453ba3e0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void class_146510530::vf5()
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm7;
    uint128_t xmm6;
    int32_t v1;
    uint32_t v2, v3, v7, v11, v13, v20, v24, v26;
    uint64_t v4, v5, v6, v10, v18, v22, v23, v30, v32, v34;
    void *v8, *v9, *v12, *v14, *v21, *v25, *v27;
    uint128_t v15, v29, v31;
    struct class_1465104b0 *v16;
    struct class_1465104b0 *v17;
    float v19, v28;
    uint8_t v33;
    uint8_t local_b8[4];
    uint8_t local_b4[60];
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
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
    local_58 = xmm7;
    local_68 = xmm6;
    v1 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf3__purecall)(this);
    if (v1 < 2) {
        return;
    }
    v2 = ((uint64_t)(uint32_t)v1 << 2) - 4;
    v3 = v1 - 1;
    *(uint32_u *)&local_b4[48] = v2;
    if (__builtin_expect(!!(v2 > 2048), 0)) {
        *(uint64_u *)&local_b4[28] = v3;
        v4 = sub_144f97130((uint64_t)v3 << 2);
        v5 = (uint64_t)local_b8;
    } else {
        v6 = ((uint64_t)v2 + 15) & 0xfffffffffffffff0;
        __chkstk();
        v5 = (uint64_t)local_b8 - v6;
        *(uint64_u *)&local_b4[28] = v3;
        v4 = v5;
    }
    *(uint64_u *)&local_b4[36] = v4;
    sub_140768db0(this, v4);
    v7 = this->f0x24_32;
    v8 = ((char *)((void *)this)) + 16;
    *(ptr_u *)&local_b4[20] = ((char *)((void *)this)) + 80;
    v9 = (void *)this->f0x28_64;
    *(ptr_u *)&local_b4[12] = ((char *)((void *)this)) + 48;
    *(uint64_u *)&local_b4[4] = (uint32_t)v1;
    v10 = v5 - 16;
    *(ptr_u *)v10 = &local_70;
    sub_140767480(v7, v9, 0, local_b4, __unset(stack_28));
    v11 = this->f0x44_32;
    v12 = (void *)this->f0x48_64;
    *(ptr_u *)v10 = &local_6c;
    sub_140767480(v11, v12, 0, local_b4, __unset(stack_28));
    v13 = this->f0x64_32;
    v14 = (void *)this->f0x68_64;
    *(ptr_u *)v10 = &local_74;
    sub_140767480(v13, v14, 0, local_b4, __unset(stack_28));
    v15 = local_70;
    *(ptr_u *)&local_b4[52] = v8;
    sub_140768d20(((struct class_1465104b0 *)(v8)), 0, 0.0, v15);
    v16 = ((struct class_1465104b0 *)(*(ptr_u *)&local_b4[20]));
    v17 = ((struct class_1465104b0 *)(*(ptr_u *)&local_b4[12]));
    sub_140768d20(v17, 0, 0.0, local_6c);
    sub_140768d20(v16, 0, 0.0, local_74);
    v18 = 1;
    v19 = 0.0f;
    do {
        v20 = this->f0x24_32;
        v21 = (void *)this->f0x28_64;
        v22 = (uint32_t)v18;
        v23 = v5 - 16;
        *(ptr_u *)v23 = &local_70;
        sub_140767480(v20, v21, (uint32_t)v18, local_b4, __unset(stack_28));
        v24 = this->f0x44_32;
        v25 = (void *)this->f0x48_64;
        *(ptr_u *)v23 = &local_6c;
        sub_140767480(v24, v25, (uint32_t)v18, local_b4, __unset(stack_28));
        v26 = this->f0x64_32;
        v27 = (void *)this->f0x68_64;
        *(ptr_u *)v23 = &local_74;
        sub_140767480(v26, v27, (uint32_t)v18, local_b4, __unset(stack_28));
        if (__builtin_expect(!!(*(uint64_u *)&local_b4[28] != v18), 0)) {
            v28 = *(float_u *)(*(uint64_u *)&local_b4[36] + (v18 << 2) - 4) / this->f0xb0_f32 + v19;
            v29 = ~(uint128_t)(uint32_t)-(int32_t)(v28 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v28)), 0, 32);
            v30 = v5 - 32;
            sub_140768d20(((struct class_1465104b0 *)(*(uint64_u *)&local_b4[52])), (uint32_t)v18, v29, local_70);
            sub_140768d20(v17, (uint32_t)v18, v29, local_6c);
            v31 = local_74;
            v19 = as_f32((uint32_t)v29);
        } else {
            v30 = v5 - 32;
            sub_140768d20(((struct class_1465104b0 *)(*(uint64_u *)&local_b4[52])), v3, 1.0f, local_70);
            sub_140768d20(v17, v3, 1.0f, local_6c);
            v22 = v3;
            v29 = 0x3f800000;
            v31 = local_74;
        }
        sub_140768d20(v16, v22, v29, v31);
        v18 = v18 + 1;
        v5 = v30 + 32;
    } while (*(uint64_u *)&local_b4[4] != v18);
    v32 = *(uint64_u *)&local_b4[36];
    v33 = (v32 == 0) | (*(uint32_u *)&local_b4[48] < 2049);
    if (v33 == 0) {
        sub_144d9c130(v32);
        v34 = __clobbered_rdx;
    } else {
        v34 = (__clobbered_rdx & 0xffffffffffffff00) | v33;
    }
    ((struct class_1465104b0 *)((struct class_1465104b0 *)*(uint64_u *)&local_b4[52]))->vf6(v34, __noarg, __noarg);
    ((struct class_1465104b0 *)(v17))->vf6(__noarg, __noarg, __noarg);
    ((struct class_1465104b0 *)(v16))->vf6(__noarg, __noarg, __noarg);
    return;
}

void sub_140768d20(struct s_140768d20_0 *a1, uint32_t a2, float a3, float a4)
{
    struct s_140768d20_32 *v1;
    uint64_t v2;
    float v3;

    v1 = (struct s_140768d20_32 *)a1->f0x8_64;
    if (v1->f0x28_16 > a2) {
        v2 = v1->f0x20_64 + (uint64_t)a2 * 20;
        v3 = *(float_u *)v2;
        *(float_u *)v2 = a3;
        *(float_u *)(v2 + 4) = a4;
        if (as_f32((uint32_t)((uint128_t)as_u32(v3 - a3) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1e-6f) {
            sub_1453ba580(a1); return;
        }
    }
    return;
}

void class_1465104b0::vf6(uint64_t a2, uint8_t a3, uint128_t a4)
{
    sub_14076cdc0(((struct class_1463dc0e0 *)(this)));
    sub_1453ba3e0(this, __noarg, a3, a4); return;
}

int32_t class_146510530::vf3()
{
    int32_t v1, v2, v3, v4;

    v1 = this->f0x24_32;
    v2 = this->f0x44_32;
    v3 = this->f0x64_32;
    v4 = v1 > v2 ? v1 : v2;
    return v4 <= v3 ? v3 : v4;
}

void sub_140768db0(struct class_146510530 *a1, uint64_t a2)
{
    int32_t v1, v18, v31;
    uint32_t v2, v4, v6, v9, v34, v43;
    void *v3, *v7, *v10, *v14, *v15, *v16;
    uint128_t v5, v8, v11, v17, v21, v22, v23, v24, v25, v30, v35, v36, v37, v38, v39;
    float v12, v19, v20, v26, v27, v28, v29, v32, v33, v40, v41, v42;
    uint64_t v13;
    uint8_t local_110[8];
    uint8_t local_100[8];

    v1 = ((uint32_t (*)(FD_ANYARGS))a1->vt->vf3__purecall)(a1);
    if (__builtin_expect(!!(v1 < 2), 1)) {
        return;
    }
    a1->f0xb0_32 = 0;
    v2 = a1->f0x24_32;
    v3 = (void *)a1->f0x28_64;
    v4 = v1 - 1;
    *(ptr_u *)local_100 = v3;
    v5 = sub_140769150(v2, v3, 0, 0.0f);
    v6 = a1->f0x44_32;
    v7 = (void *)a1->f0x48_64;
    v8 = sub_140769150(v6, v7, 0, 0.0f);
    v9 = a1->f0x64_32;
    v10 = (void *)a1->f0x68_64;
    v11 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v5, v8, 0, 4, 2, 3), sub_140769150(v9, v10, 0, 0.0f), 0, 1, 4, 3), v5, 0, 1, 2, 4);
    if (a2 != 0) {
        *(uint64_u *)local_110 = a2;
        v12 = 0.0f;
        v13 = 0;
        for (;;) {
            v14 = (void *)a1->f0x28_64;
            v15 = (void *)a1->f0x48_64;
            v16 = (void *)a1->f0x68_64;
            *(float_u *)local_100 = v12;
            v17 = v11;
            v18 = 1;
            v19 = 0.0f;
            do {
                v20 = 0.033333335f * (float)v18;
                v21 = sub_140769150(v2, v14, (uint32_t)v13, v20);
                v22 = sub_140769150(v6, v15, (uint32_t)v13, v20);
                v11 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v21, v22, 0, 4, 2, 3), sub_140769150(v9, v16, (uint32_t)v13, v20), 0, 1, 4, 3), v21, 0, 1, 2, 4);
                v23 = v_fsub32x4(v11, v17);
                v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
                v27 = as_f32(rsqrtss(as_u32(v26)));
                v28 = v19 + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v26) & as_u32(f32_fma(f32_fma(-0.5f, v27 * v27 * v26, 0.5f), v27, v27) * v26));
                v17 = v11;
                v18 = v18 + 1;
                v19 = v28;
            } while (v18 != 31);
            v29 = *(float_u *)local_100;
            *(float_u *)(*(uint64_u *)local_110 + (v13 << 2)) = v28;
            v13 = v13 + 1;
            v12 = v28 + v29;
            if (v13 == v4) {
                a1->f0xb0_f32 = v12;
                return;
            }
        }
    }
    *(uint32_u *)local_110 = 0;
    v12 = 0.0f;
    for (;;) {
        v30 = v11;
        v31 = 1;
        v32 = 0.0f;
        do {
            v33 = (float)v31 * 0.033333335f;
            v34 = *(uint32_u *)local_110;
            v35 = sub_140769150(v2, ((void *)(*(uint64_u *)local_100)), v34, v33);
            v36 = sub_140769150(v6, v7, v34, v33);
            v11 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v35, v36, 0, 4, 2, 3), sub_140769150(v9, v10, v34, v33), 0, 1, 4, 3), v35, 0, 1, 2, 4);
            v37 = v_fsub32x4(v11, v30);
            v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v40 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)));
            v41 = as_f32(rsqrtss(as_u32(v40)));
            v42 = v32 + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v40) & as_u32(f32_fma(f32_fma(-0.5f, v41 * v41 * v40, 0.5f), v41, v41) * v40));
            v30 = v11;
            v31 = v31 + 1;
            v32 = v42;
        } while (v31 != 31);
        v12 = v42 + v12;
        v43 = *(uint32_u *)local_110 + 1;
        *(uint32_u *)local_110 = v43;
        if (v43 == v4) {
            a1->f0xb0_f32 = v12;
            return;
        }
    }
}

uint128_t sub_140769150(uint32_t a1, void *a2, uint32_t a3, uint128_t a4)
{
    void *v1;
    uint128_t v2;

    if (__builtin_expect(!!((int32_t)a1 < 1), 1)) {
        return 0;
    }
    if (a1 <= a3) {
        return 0;
    }
    v1 = ((char *)(a2)) + (uint64_t)a3 * 96;
    if (*(uint64_u *)v1 == 0) {
        v2 = 0;
    } else {
        if (a3 + 1 < a1) {
            return sub_14519d380(((struct s_14519d380_0 *)(v1)), a4);
        }
        v2 = *(uint32_u *)(*(uint64_u *)(((char *)(v1)) + 8) + 4);
    }
    return v2;
}
