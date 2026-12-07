#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145250f70.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/task/ai_14005c400.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140087e90.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/audio/audio_140111480.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbae10.h"
#include "americas/src/sub_story/game/task/ai_1452514a0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t sub_145250f70(struct s_145250f70_0 *a1, struct s_145250f70_1 *a2, void *a3, uint64_t a4)
{
    struct s_145251010_0 *v1;
    uint32_t v2;
    uint64_t v3, v4;
    uint8_t local_80[16];
    uint8_t local_70[16];
    uint8_t local_60[12];
    uint8_t local_50[44];

    v1 = (struct s_145251010_0 *)a1->f0x18_64;
    if (v1 == NULL) {
        return VCALL(a2, 10)(a2, a2, a3, a4);
    }
    v3 = a1->f0x90_64;
    v2 = a1->f0x7c_32;
    *(uint64_u *)local_60 = v3;
    *(uint32_u *)&local_60[8] = v2;
    v4 = (int32_t)a1->f0x78_32;
    *(uint64_u *)&local_70[8] = v3 + (v4 << 2);
    *(uint32_u *)local_70 = v2;
    *(uint32_u *)local_80 = v2;
    *(uint64_u *)&local_80[8] = v3 + (v4 << 3);
    *(ptr_u *)local_50 = (void *)a1 + 120;
    *(ptr_u *)&local_50[8] = local_60;
    *(ptr_u *)&local_50[16] = local_70;
    *(ptr_u *)&local_50[24] = local_80;
    *(ptr_u *)&local_50[32] = a3;
    *(uint32_u *)&local_50[40] = a4;
    return sub_145251010(v1, a2, local_50);
}

uint64_t sub_145251010(struct s_145251010_0 *a1, struct s_145251030_1 *a2, struct s_145251030_2 *a3)
{
    uint64_t v1;

    v1 = *(uint64_u *)(a1->f0x0_64 + 360);
    if (v1 != (uint64_t)class_14667eb80__vf45) {
        return ((fn_t)v1)(a1, a2, a3, class_14667eb80__vf45);
    }
    return ((uint64_t (*)(FD_ANYARGS))class_14667eb80__vf45)((struct class_14667eb80 *)a1, a2, a3, class_14667eb80__vf45);
}

uint64_t class_14667eb80__vf45(struct class_14667eb80 *self, struct s_145251030_1 *a2, struct s_145251030_2 *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1;
    uint64_t v2, v3, v4, v6;
    void *v5;
    uint8_t local_48[8];
    uint8_t local_40[12];
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = rsi;
    local_28 = rdi;
    local_30 = rbx;
    v1 = *(uint32_u *)(a3->f0x0_64 + 4);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return VCALL(a2, 10)(a2, a2, a3);
    }
    v2 = (uint64_t)v1 << 2;
    v3 = (v2 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v4 = (uint64_t)local_48 - v3;
    v5 = *(ptr_u *)a3->f0x8_64;
    if (v1 == 1) {
        *(uint32_u *)v4 = *(uint32_u *)v5;
    } else if (v1 != 2) {
        memcpy(v4, v5, v2);
    } else {
        *(uint64_u *)v4 = *(uint64_u *)v5;
    }
    *(uint64_u *)local_40 = v4;
    *(uint32_u *)&local_40[8] = v1;
    if (__builtin_expect(!!((uint8_t)sub_145251280(local_40) == 0), 0)) {
        v6 = VCALL(a2, 10)(a2);
    } else {
        v6 = sub_145251120(self, a2, a3, local_40);
    }
    return v6;
}

uint64_t sub_145251120(struct class_14667eb80 *a1, struct s_145251120_1 *a2, struct s_145251120_2 *a3, void *a4)
{
    uint32_t v1, v10, v11;
    uint64_t v2, v6, v9, v12;
    uint8_t v3;
    struct s_140087e90_16 *v4;
    struct class_14655f2f0 *v5;
    uint128_t v7, v8;
    uint64_t local_58;
    uint32_t local_50;

    v1 = *(uint32_u *)(a3->f0x0_64 + 4);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return VCALL(a2, 10)(a2);
    }
    v2 = 0;
    v3 = 1;
    do {
        v4 = (struct s_140087e90_16 *)(uint64_t)((uint32_t)*(uint16_u *)(*(uint64_u *)(a3->f0x0_64 + 8) + ((int64_t)(int32_t)v2 << 1)) << 4);
        v5 = *(ptr_u *)((void *)v4 + a1->f0x60_64);
        if (v5 == NULL) goto continue_b9;
        v6 = v2 << 2;
        v7 = *(uint32_u *)(*(uint64_u *)(a3->f0x18_64 + 8) + v6);
        v8 = *(uint32_u *)(*(uint64_u *)(a3->f0x10_64 + 8) + v6);
        v9 = (uint64_t)v5->vt->vf6__purecall;
        if (v9 != (uint64_t)class_14655f2f0__vf6) {
            v10 = a3->f0x28_32;
            local_58 = a3->f0x20_64;
            local_50 = v10;
            v4 = (struct s_140087e90_16 *)((fn_t)v9)(v5, a2, v8, v7);
        } else {
            v4 = (struct s_140087e90_16 *)class_14655f2f0__vf6(v5, a2, v8, v7);
        }
        if (__builtin_expect(!!((v3 & 1) == 0), 0)) {
            v11 = *(uint32_u *)(*(uint64_u *)a4 + v6);
            v12 = *(uint64_u *)(a2->f0x0_64 + 8);
            if (v12 != (uint64_t)class_14668b450__vf1) {
                v4 = (struct s_140087e90_16 *)((fn_t)v12)(a2, v11);
            } else {
                v4 = (struct s_140087e90_16 *)class_14668b450__vf1((struct class_14668b450 *)a2, v11);
            }
        }
        v3 = 0;
    continue_b9:
        v2 = v2 + 1;
    } while (v1 != (uint32_t)v2);
    if ((v3 & 1) == 0) {
        return (uint64_t)v4;
    }
    return VCALL(a2, 10)(a2);
}

struct s_140087e90_16 *class_14668b450__vf1(struct class_14668b450 *self, uint128_t a2)
{
    struct s_140087e90_0 *v1;
    uint128_t local_20;

    v1 = (struct s_140087e90_0 *)self->f0x8_64;
    local_20 = 0;
    return (struct s_140087e90_16 *)sub_140087e90(v1, 0, a2, 1, 0, __unset(stack_30), __unset(stack_38), 0);
}

int8_t sub_145251280(struct s_145251280_0 *a1)
{
    uint32_t v1, v31;
    uint64_t v2, v7, v10, v27, v33;
    uint32_t v3;
    uint8_t v4;
    void *v5, *v29, *v35;
    v256_t v6, v8, v9, v13, v14, v15, v16, v18, v21, v22, v23;
    uint128_t v11, v12, v17, v19, v20, v24, v25;
    float v26, v28, v30, v32, v34, v36, v37;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = sub_1452514a0(a1->f0x0_64, v1);
    if ((uint8_t)v2 == 0) {
        return 0;
    }
    v3 = a1->f0x8_32;
    v4 = 1;
    if (__builtin_expect(!!(v3 < 1), 1)) {
        return v4;
    }
    v5 = (void *)a1->f0x0_64;
    v6 = concat256_128(__clobbered_ymm5h, __clobbered_xmm5);
    v7 = (uint32_t)(v3 + 7) & 0xfffffff8;
    v8 = zext256_64((uint64_t)((int64_t)v3 - 1));
    v9 = xor256(v_shuffle64x4(v8, v8, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v10 = 0;
    v11 = 0;
    v12 = 0;
    do {
        v13 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
        v14 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v13, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v13, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
        v15 = v_shuffle64x4(v14, v14, 0, 2, 1, 3);
        v16 = xor256(v15, v_eq32x8(v6, v6));
        v17 = ((uint128_t)v_truncsats32to16x4(extract128_256(v16, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v16));
        v18 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v17, v17, 0, 2, 1, 3)), 31);
        __unknown("unlifted vmaskmovps mem=read",   v5,   v10,   trunc128_256(v18),   extract128_256(v18, 128),   &v19,   &v20);
        v10 = v10 + 8;
        v21 = concat256_128(v12, v11);
        v22 = v_fadd32x8(concat256_128(v19, v20), v21);
        v11 = trunc128_256(v22);
        v12 = extract128_256(v22, 128);
    } while (v7 != v10);
    v23 = v_select32x8(v_shuffle64x4(v15, v15, 0, 2, 1, 3), v21, v22);
    v24 = v_fadd32x4(v_shuffle32x4(extract128_256(v23, 128), trunc128_256(v23), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v23, 128), trunc128_256(v23), 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = f32_min_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))), 1.0f);
    if (!(v26 > 0.999f)) {
        v27 = 0;
        v28 = as_f32((uint32_t)~(int32_t)-(int32_t)(0.999f < v26) & as_u32(1.0f - v26));
        do {
            v29 = v5 + (v27 << 2);
            v30 = *(float_u *)v29;
            v28 = v30 + v28;
            if (!(v28 > 0.001f)) {
                v31 = 0;
                v28 = 0.0f;
            } else {
                v32 = v30 / v28;
                v31 = (uint32_t)~(int32_t)-(int32_t)(v32 < 0.0f) & as_u32(f32_min_x86(1.0f, v32));
            }
            *(uint32_u *)v29 = v31;
            v27 = v27 + 1;
        } while ((uint64_t)v3 != v27);
        return v4;
    }
    v33 = 0;
    v34 = 0.0f;
    for (;;) {
        v35 = v5 + (v33 << 2);
        v36 = *(float_u *)v35;
        v34 = v36 + v34;
        v37 = v36 / v34;
        if (!(v37 > 1.0f) && !(0.0f > v37) && v34 > 0.001f) goto continue_b10;
        if (!(v34 > 0.001f)) {
            v37 = 0.0f;
            v34 = 0.0f;
        } else {
            v37 = as_f32((uint32_t)~(int32_t)-(int32_t)(v37 < 0.0f) & as_u32(f32_min_x86(1.0f, v37)));
        }
    continue_b10:
        *(float_u *)v35 = v37;
        v33 = v33 + 1;
        if ((uint64_t)v3 == v33) {
            return v4;
        }
    }
}
