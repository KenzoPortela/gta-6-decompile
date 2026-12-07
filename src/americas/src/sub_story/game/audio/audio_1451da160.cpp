#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451da160.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/physics/physics_140051bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc200.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_140320100.h"
#include "americas/src/sub_story/game/script/script_14068b830.h"
#include "americas/src/sub_story/game/renderer/renderer_140a0f6d0.h"
#include "americas/src/sub_story/game/task/ai_143bec150.h"
#include "americas/src/sub_story/game/peds/peds_144e332b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47950.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47bd0.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_146514d80::vf6(struct s_1451da160_1 *a2, struct class_1462e6510 *a3, uint64_t a4, uint8_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint8_t a9)
{
    uint32_t v1, v32, v33;
    uint8_t v2, v3;
    uint64_t v4, v14, v15, v16, v23, v24, v26, v27, v28, v30;
    uint128_t v5, v7, v8, v9, v10, v25;
    void *v6, *v17;
    float v11, v12, v13, v19, v21;
    struct s_1451da160_35 *v18;
    bool v20;
    int64_t v22;
    struct s_1451da160_36 *v29, *v31;
    uint128_t local_98;

    v1 = a8;
    v2 = a5;
    v3 = a9;
    *(uint128_u *)(((char *)((void *)this)) + 760) = 0;
    v4 = ((struct class_146514c20 *)((struct class_146514c20 *)this))->vf6(((struct s_1407b64d0_1 *)(a2)), a3, __noarg, v2, 0, __noarg, v1, v3, (uint64_t)(0));
    if (__builtin_expect(!!((uint8_t)v4 == 0), 1)) {
        return v4;
    }
    this->sub_1451da510();
    v5 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    v6 = *(ptr_u *)&g_149c3b740;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (this->f0x194_32 != 0) {
        v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v8 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v5), *(uint128_u *)(((char *)(v6)) + ((uint32_t)((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) != 0) << 4) + 32));
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
        v12 = as_f32(rsqrtss(as_u32(v11)));
        v13 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v11) & as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11)) * 0.016666668f;
        v14 = 0;
        v15 = 0;
        do {
            sub_1451da550(((struct s_143bec150_0 *)(this->f0x1a0_64 + v14)), a3->f0x9c_32);
            v16 = this->f0x1a0_64 + v14;
            if (*(uint8_t *)(v16 + 7) == 0 && v13 >= 1.0f) {
                v17 = (void *)(v16 + 4);
                if (*(uint8_t *)v17 != 0) {
                    *(uint16_u *)v17 = 256;
                    *(uint8_t *)(v16 + 6) = 0;
                }
            }
            if (*(uint8_t *)(v16 + 5) != 1) goto continue_b10;
            v18 = ((struct s_1451da160_35 *)(*(ptr_u *)(this->f0x70_64 + (v15 << 3) + 8)));
            if (v18->f0x50_64 == 0) goto continue_b10;
            v19 = v18->f0x1c_f32;
            v20 = f32_unordered(v19, 0.0f);
            v21 = f32_min_x86(0.004255319f * (float)(int32_t)(uint32_t)*(uint8_t *)(v16 + 4), 1.0f);
            if (f32_lessgreater(v19, 0.0f) || v20) {
                v22 = this->f0x310_32;
                v23 = v16 + 32;
                if (v21 > 0.01f) goto L_b26;
            } else {
                v22 = this->f0x30c_32;
                v23 = v16 + 16;
                if (v21 > 0.01f) goto L_b26;
            }
            v24 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
            sub_1451da710(((struct s_1451da710_0 *)(v18)), v22, ((void *)(v23)), v24);
            goto continue_b10;
        L_b26:
            v25 = *(uint128_t *)v23;
            local_98 = v_fmuladd32x4(v_fmul32x4(v25, u128(0xbe4ccccc3ba3d700, 0x3ba3d700be4ccccc)), v_shuffle32x4((uint128_t)as_u32(v21), (uint128_t)as_u32(v21), 0, 0, 0, 0), v25);
            v26 = (uint64_t)&local_98;
            v27 = 0;
            sub_1451da710(((struct s_1451da710_0 *)(v18)), v22, ((void *)(v26)), v27);
        continue_b10:
            v15 = v15 + 1;
            v14 = v14 + 80;
        } while (v15 < this->f0x194_32);
    }
    v28 = (uint64_t)this->vt->vf44;
    if (v28 != (uint64_t)class_146514d80__vf44) {
        ((fn_t)v28)(this, a2);
    } else {
        class_146514d80__vf44(this, ((struct s_140320100_1 *)(a2)));
    }
    v29 = (struct s_1451da160_36 *)sub_144e333d0(32, 4, 1, 1);
    this->f0x300_64 = (uint64_t)v29;
    sub_1451da650(((struct s_1451da650_0 *)(((char *)((void *)this)) + 792)), ((struct s_140005a50_0 *)(v29)));
    sub_1451da650(((struct s_1451da650_0 *)(((char *)((void *)this)) + 832)), ((struct s_140005a50_0 *)(this->f0x300_64 + 16)));
    v30 = sub_1450903f0(this->f0x170_32);
    v31 = (struct s_1451da160_36 *)this->f0x300_64;
    if (__builtin_expect(!!((uint8_t)v30 != 0), 0)) {
        v32 = ((uint32_t)v31->f0xe_16 << 16) | 0x7c;
        v33 = ((uint32_t)v31->f0x1e_16 << 16) | 0x7c;
    } else {
        v32 = 0xffff;
        v33 = 0xffff;
    }
    v31->f0xc_32 = v32 & 0xff00ffff;
    v31->f0x1c_32 = v33 & 0xff00ffff;
    v4 = (uint32_t)v4;
    if (*(float_u *)&g_14908f71c > a2->f0x810_f32) {
        v31->f0xc_32 = v32 | 0xff0000;
        v31->f0x1c_32 = v33 | 0xff0000;
    }
    return v4;
}

void class_146514d80::sub_1451da510()
{
    if (__builtin_expect(!!(this->f0x36c_32 != 0), 0)) {
        this->sub_14068b910(((char *)((void *)this)) + 904, 0);
        this->f0x36c_32 = 0;
    }
    return;
}

void sub_1451da550(struct s_1451da550_0 *a1, uint32_t a2)
{
    struct s_1451da550_32 *v1;
    void *v2;
    struct s_1451da550_33 *v3;
    uint8_t v4, v7, v8, v12;
    uint64_t v5;
    float v6, v10, v11;
    struct s_1451da550_34 *v9;

    v1 = (struct s_1451da550_32 *)sub_14515d910(a2);
    if (v1 == NULL) {
        a1->f0x5_8 = 0;
    } else {
        v2 = (void *)v1->f0x98_64;
        v3 = (struct s_1451da550_33 *)sub_1400bc200(v1->f0x94_32, v2, a1->f0x0_32);
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            if (__builtin_expect(!!(a1->f0x4_8 != 0), 0)) {
                a1->f0x4_8 = 0;
                v4 = 1;
            } else {
                v4 = 0;
            }
            a1->f0x5_8 = v4;
            a1->f0x6_8 = 0;
        } else {
            v5 = v3->f0x1190_64;
            if (__builtin_expect(!!((v5 >> 38) & 1), 0)) {
                v6 = 1.0f;
                v7 = f32_to_i32_trunc(f32_min_x86(1.0f, v6) * 255.0f);
                v8 = 127;
            } else {
                v9 = (struct s_1451da550_34 *)v3->f0x1180_64;
                v7 = 1;
                v10 = v9->f0x3c_f32;
                if (__builtin_expect(!!(v10 != 0.0f), 1)) {
                    v8 = 1;
                    v11 = f32_max_x86(0.0f, f32_min_x86(1.0f, v9->f0x60_f32 / v10) * (1.0f - v3->f0x12d0_f32));
                    if (v11 > 0.0f) {
                        v7 = f32_to_i32_trunc(f32_min_x86(1.0f, v11) * 255.0f);
                        v8 = 127;
                    }
                } else {
                    v8 = 1;
                }
            }
            if (a1->f0x4_8 != v7) {
                a1->f0x4_8 = v7;
                v12 = 1;
            } else {
                v12 = 0;
            }
            a1->f0x5_8 = v12;
            a1->f0x6_8 = v8;
            a1->f0x7_8 = (uint8_t)(v5 >> 38) & 1;
        }
    }
    return;
}

void sub_1451da650(struct s_1451da650_0 *a1, struct s_1451da650_1 *a2)
{
    uint32_t v1, v4, v6;
    struct s_1451da650_32 *v2;
    struct s_1451da650_34 *v3;
    struct s_1451da650_36 *v5;

    if (a2 == NULL) {
        return;
    }
    if ((uint8_t)sub_1451da6f0(((void *)(a1->f0x0_64))) == 0) {
        a1->f0x18_64 = 0;
        *(uint128_u *)&a1->f0x8_64 = 0;
        v1 = 0;
    } else {
        v2 = (struct s_1451da650_32 *)a1->f0x8_64;
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = (*(uint64_u *)(v2->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5;
        }
    }
    a2->f0x0_32 = v1;
    v3 = (struct s_1451da650_34 *)a1->f0x10_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = (*(uint64_u *)(v3->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5;
    }
    a2->f0x4_32 = v4;
    v5 = (struct s_1451da650_36 *)a1->f0x18_64;
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v6 = (*(uint64_u *)(v5->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5;
    }
    a2->f0x8_32 = v6;
    return;
}

int8_t sub_1451da6f0(void *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return (*(uint32_u *)a1 & 0x1fffffff) != 0;
}

void sub_1451da710(struct s_1451da710_0 *a1, int32_t a2, void *a3, uint8_t a4)
{
    uint32_t v1;
    uint16_t v2, v3;
    uint64_t v4;

    v1 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
    v2 = a1->f0x8e_16;
    if (__builtin_expect(!!(a4 == 0), 0)) {
        v3 = v2 | v1;
    } else {
        v3 = ~v1 & v2;
    }
    a1->f0x8e_16 = v3;
    v4 = ((uint64_t)(sub_144f48a00(((void *)(a1->f0x48_64)), (uint32_t)a2)));
    *(uint128_t *)(v4 + 32) = *(uint128_t *)a3;
    return;
}
