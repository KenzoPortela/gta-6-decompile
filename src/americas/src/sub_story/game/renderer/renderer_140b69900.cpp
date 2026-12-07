#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140b69900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aac10.h"
#include "americas/src/sub_story/game/stats/stats_14044f2b0.h"
#include "americas/src/sub_story/game/stats/stats_1404f1ae0.h"
#include "americas/src/sub_story/game/system/system_140512ae0.h"
#include "americas/src/sub_story/game/audio/audio_14076ff70.h"
#include "americas/src/sub_story/game/renderer/renderer_1407c5c40.h"
#include "americas/src/sub_story/game/audio/audio_1407fb6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6a600.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6a610.h"
#include "americas/src/sub_story/game/renderer/renderer_1419aa970.h"
#include "americas/src/sub_story/game/renderer/renderer_144204540.h"
#include "americas/src/sub_story/game/scene/scene_144db8640.h"
#include "americas/src/sub_story/game/audio/audio_144eb9380.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ab0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/peds/peds_1450ea1c0.h"
#include "americas/src/sub_story/game/audio/audio_145220e30.h"
#include "americas/src/sub_story/game/scene/scene_1452a1570.h"
#include "americas/src/sub_story/game/camera/camera_1453e9e70.h"
#include "americas/src/sub_story/game/peds/peds_1453ede80.h"
#include "americas/src/sub_story/game/scene/scene_14548ee10.h"

__regs_t class_1465c0c10::sub_140b69900(uint8_t a2)
{
    uint128_t v1, v3, v6, v10;
    void *v2, *v4;
    uint64_t v5, v8;
    int32_t v7;
    struct s_140b69900_32 *v9;

    v1 = *(uint32_u *)this->f0xd8_64;
    *(uint128_t *)this->f0xe8_64 = v_shuffle32x4(v_shuffle32x4(v1, (uint128_t)*(uint32_u *)this->f0xe0_64, 0, 4, 2, 3), v1, 0, 1, 4, 4);
    v2 = (void *)this->f0xe8_64;
    v3 = *(uint128_t *)v2;
    v4 = ((char *)((void *)this)) + 240;
    *(uint128_t *)v4 = v3;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v5 = ((uint64_t)(sub_1450ea1c0()));
        if (v5 != ((uint64_t)(sub_145073c10()))) {
            v6 = *(uint32_u *)this->f0x100_64;
            *(uint128_t *)v4 = v_shuffle32x4(v_shuffle32x4(v6, (uint128_t)*(uint32_u *)this->f0x108_64, 0, 4, 2, 3), v6, 0, 1, 4, 4);
            *(uint128_t *)v2 = *(uint128_t *)v4;
        }
        return __tailcall(this->sub_140b6a610());
    }
    v7 = this->f0xc_32;
    v8 = sub_140006170(v7);
    if ((uint8_t)v8 != 0) {
        v9 = ((struct class_1465b66a0 *)(*(ptr_u *)(this->f0x10_64 + ((uint64_t)(v7 - 1) << 3))));
        if (__builtin_expect(!!((v9->f0x24_8 & 1) != 0), 0)) {
            this->sub_140b6a610();
            sub_1419aaaa0(v9);
        }
        this->sub_140b69a10();
        this->sub_140b69e10((uint64_t)(&v8));
        v10 = this->f0x90_32;
        v3 = v_shuffle32x4(v_shuffle32x4(v10, (uint128_t)this->f0xac_32, 0, 4, 2, 3), v10, 0, 1, 4, 4);
        *(uint128_t *)v4 = v3;
    }
    return __regs(  v8,   v3);
}

void class_1465c0c10::sub_140b69a10()
{
    uint64_t v1, v14;
    struct s_140b69a10_32 *v2;
    struct s_140b69a10_33 *v3, *v17, *v29;
    float v4, v6, v8, v9, v10, v11, v12, v13, v16, v20, v21, v22, v23, v24, v25, v26, v27, v28, v30, v31,
        v32, v33, v34, v35, v36, v37, v38;
    uint8_t v5, v7, v15;
    uint128_t v18, v19;

    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v1);
    v2 = ((struct s_140b69a10_32 *)(*(ptr_u *)(this->f0x10_64 + ((uint64_t)(this->f0xc_32 - 1) << 3))));
    v3 = (struct s_140b69a10_33 *)v2->f0x10_64;
    v4 = v3->f0x30_f32;
    if (!(v4 >= 0.0f)) {
        v5 = 0;
    } else {
        v5 = v3->f0x34_f32 >= v4;
    }
    v6 = *(float_u *)(sub_145220e30() + 96);
    v7 = *(uint8_t *)(sub_144eb9b00() + 36);
    if (v5 == 0) {
        v8 = 1.0f;
    } else {
        v9 = v3->f0x34_f32;
        v10 = v3->f0x3c_f32;
        v11 = v3->f0x38_f32;
        v12 = v9 - v4;
        if (__builtin_expect(!!(v12 >= 1e-6f), 0)) {
            v13 = (v6 - v4) / v12;
            v8 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v13 < 0.0f) & as_u32(f32_min_x86(1.0f, v13))), v10 - v11, v11);
        } else {
            v8 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v9 <= v6), (uint128_t)as_u32(v10), (uint128_t)as_u32(v11)));
        }
    }
    v14 = sub_140b69ce0(((struct s_140b69ce0_0 *)(this->f0x38_64)), v3);
    v15 = v7 & 2;
    if (__builtin_expect(!!(v15 != 0 || (uint8_t)v14 != 0), 0)) {
        if (v15 != 0) {
            v8 = 1.0f;
        }
        this->f0x17c_f32 = v8;
        this->f0x180_32 = v1;
        v16 = v2->f0x20_f32;
        v17 = (struct s_140b69a10_33 *)v2->f0x10_64;
        v18 = sub_1407fd370(this);
        v19 = sub_144208cf0(this);
        v20 = v17->f0x20_f32;
        v21 = v17->f0x24_f32;
        v22 = f32_max_x86(as_f32((uint32_t)v19), as_f32((uint32_t)v18));
        v23 = v16 * v17->f0x2c_f32;
        v24 = v16 * v17->f0x28_f32;
        v25 = v21 - v20;
        if (v25 >= 1e-6f) {
            v26 = (v22 - v20) / v25;
            v27 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v26 < 0.0f) & as_u32(f32_min_x86(1.0f, v26))), v23 - v24, v24);
        } else {
            v27 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v21 <= v22), (uint128_t)as_u32(v23), (uint128_t)as_u32(v24)));
        }
        this->f0x180_32 = (uint32_t)v1 + (uint32_t)f32_to_i64_trunc(v27 * 1000.0f);
    } else {
        v28 = ((float)(int64_t)(uint64_t)(uint32_t)v1 - (float)(int64_t)(uint64_t)this->f0x180_32) * 0.001f;
        if (__builtin_expect(!!(0.0f > v28), 0)) {
            this->f0x17c_32 = 0x3f800000;
        } else {
            v29 = (struct s_140b69a10_33 *)v2->f0x10_64;
            v30 = v29->f0x10_f32;
            v31 = v29->f0x14_f32;
            v32 = v29->f0x1c_f32;
            v34 = v31 - v30;
            v33 = v29->f0x18_f32;
            if (v34 >= 1e-6f) {
                v35 = (v6 - v30) / v34;
                v36 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v35 < 0.0f) & as_u32(f32_min_x86(1.0f, v35))), v32 - v33, v33);
            } else {
                v36 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v31 <= v6), (uint128_t)as_u32(v32), (uint128_t)as_u32(v33)));
            }
            if (__builtin_expect(!!(!(v36 > 0.0f)), 0)) {
                this->f0x17c_32 = 0;
            } else {
                if (!(v36 >= 1e-6f)) {
                    v37 = as_f32((uint32_t)~(int32_t)-(int32_t)(v36 <= v28) & as_u32(v8));
                } else {
                    v38 = v28 / v36;
                    v37 = f32_fma(-as_f32((uint32_t)(~insert128(__clobbered_xmm5, (uint32_t)-(int32_t)(v38 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v38)), 0, 32))), v8, v8);
                }
                this->f0x17c_f32 = v37;
            }
        }
    }
    return;
}

int8_t sub_140b69ce0(struct s_140b69ce0_0 *a1, void *a2)
{
    struct s_140b69ce0_32 *v1;
    uint8_t v2;
    uint32_t v3;
    uint128_t v4, v5;
    uint64_t local_48;
    uint64_t local_40;

    if (__builtin_expect(!!(*(uint8_t *)(((char *)(a2)) + 65) == 1), 0)) {
        v1 = (struct s_140b69ce0_32 *)sub_140512ae0();
        if (v1 == NULL) {
            v2 = 0;
        } else {
            sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_40, v1->f0x2a6c_16, v1->f0x2a6e_8);
            sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_48, v1->f0x2a68_16, v1->f0x2a6a_8);
            v3 = *(uint32_u *)&g_14a9b3f50;
            ((uint64_t (*)(FD_ANYARGS))sub_144db8640)(sub_14501bc50(((struct s_140250010_38 *)(local_40))), 0, v3,   &v4);
            if (__builtin_expect(!!(!(1e-6f >= f32_max_x86(as_f32((uint32_t)(v4 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v4)))), 0)) {
                v2 = 1;
            } else {
                ((uint64_t (*)(FD_ANYARGS))sub_144db8640)(sub_14501bc50(((struct s_140250010_38 *)(local_48))), 0, v3,   &v5);
                v2 = !(1e-6f >= f32_max_x86(as_f32((uint32_t)(v5 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v5)));
            }
        }
    } else if (*(uint8_t *)(((char *)(a2)) + 64) != 0) {
        v2 = a1->f0x8c_f32 > 1e-12f;
    } else {
        v2 = a1->f0x94_8;
    }
    return v2;
}

void class_1465c0c10::sub_140b69e10(uint64_t x1)
{
    void *v1, *v4;
    uint64_t v2, v18;
    float v3, v6, v8, v10, v11, v12, v14, v15, v16, v17, v23, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v40;
    uint128_t v5, v9, v19, v21, v22, v38, v39, v41, v42, v44, v45, v46;
    struct s_140b69e10_32 *v7;
    bool v13, v24;
    struct s_140b69e10_33 *v20;
    int32_t v25, v43;

    v2 = this->f0xc_32 - 1;
    v1 = (void *)this->f0x10_64;
    v3 = *(float_u *)this->f0x100_64;
    v4 = (void *)this->f0x108_64;
    if (*(uint8_t *)this->f0x168_64 != 1) {
        v5 = (uint128_t)as_u32(v3);
    } else {
        v6 = v3 + *(float_u *)this->f0x160_64;
        v5 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v6 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v6 + 3.1415927f), (uint128_t)as_u32(v6), (uint128_t)as_u32(v6 + 6.2831855f)), (uint128_t)as_u32(v6 + -6.2831855f));
    }
    v7 = ((struct s_140b69e10_32 *)(*(ptr_u *)(((char *)(v1)) + (v2 << 3))));
    v8 = *(float_u *)v4;
    if (*(uint8_t *)this->f0x170_64 != 1) {
        v9 = (uint128_t)as_u32(v8);
    } else {
        v9 = sub_1452a1570(v8 + *(float_u *)this->f0x158_64);
    }
    sub_14548ee10(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 184)), v9, *(uint32_u *)(v7->f0x10_64 + 68), 1.0f, 0);
    v10 = *(float_u *)(this->f0x40_64 + 40);
    if (!(v10 > -1.0f)) {
        v11 = -1.5707964f;
    } else if (!(1.0f > v10)) {
        v11 = 1.5707964f;
    } else {
        v11 = as_f32((uint32_t)as_u128(asinf(v10)));
    }
    v12 = this->f0x17c_f32;
    v13 = f32_unordered(v12, 0.0f);
    if (f32_lessgreater(v12, 0.0f)) {
        v14 = 1.0f;
    } else if (v13) {
        v14 = 1.0f;
    } else if (!(*(float_u *)(v7->f0x10_64 + 72) >= 0.0f)) {
        v14 = 1.0f;
    } else {
        v15 = this->f0x178_f32;
        if (!(f32_max_x86(as_f32(as_u32(v15) ^ 0x80000000), v15) > 1e-6f)) {
            v14 = 1.0f;
        } else {
            v16 = as_f32((uint32_t)v9) - v11;
            v17 = f32_max_x86(as_f32((uint32_t)(insert128(v9, as_u32(v16), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v16);
            if (!(v17 > 1e-6f)) {
                v14 = 1.0f;
            } else if (!(f32_max_x86(as_f32((uint32_t)(v9 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v9)) > 1e-6f)) {
                v14 = 1.0f;
            } else {
                ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v18);
                v19 = this->f0xb8_32;
                v20 = (struct s_140b69e10_33 *)v7->f0x10_64;
                v21 = v_fsub32x4(v_shuffle32x4(v9, (uint128_t)this->f0x178_32, 0, 4, 2, 3), v_shuffle32x4(v19, v19, 0, 0, 0, 0));
                v22 = v_select32x4(v_fcmp_olt32x4(v21, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v21, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
                v23 = as_f32((uint32_t)v_shuffle32x4(v22, v22, 1, 1, 3, 3));
                v24 = f32_unordered(as_f32((uint32_t)v22), v23);
                if ((f32_lessgreater(as_f32((uint32_t)v22), v23) || v24) && v17 > v20->f0x48_f32) {
                    this->f0x184_32 = v18;
                }
                v25 = v20->f0x4c_32;
                v26 = (float)(int64_t)(uint64_t)(v20->f0x50_32 + v25);
                v27 = (float)(int64_t)(uint64_t)v25;
                v28 = (float)(int64_t)(uint64_t)((uint32_t)v18 - this->f0x184_32);
                v29 = v26 - v27;
                if (__builtin_expect(!!(!(v29 >= 1e-6f)), 0)) {
                    if (v28 >= v26) {
                        v30 = -0.5f;
                        v12 = this->f0x17c_f32;
                        v14 = 0.5f - v30;
                        goto L_b21;
                    }
                } else {
                    v31 = (v28 - v27) / v29;
                    if (__builtin_expect(!!(!(0.0f > v31)), 0)) {
                        v32 = f32_min_x86(1.0f, v31);
                        if (v32 > 0.0f) {
                            if (1.0f > v32) {
                                v33 = as_f32((uint32_t)as_u128(cosf(v32 * 3.1415927f))) * 0.5f;
                                v14 = 0.5f - v33;
                                v12 = this->f0x17c_f32;
                                goto L_b21;
                            }
                            v34 = -0.5f;
                            v12 = this->f0x17c_f32;
                            v14 = 0.5f - v34;
                            goto L_b21;
                        }
                    }
                }
                v35 = 0.5f;
                v12 = this->f0x17c_f32;
                v14 = 0.5f - v35;
            }
        }
    }
L_b21:
    this->f0x178_32 = v9;
    v36 = (1.0f - v12) * *(float_u *)this->f0x110_64;
    v37 = v36 * v7->f0x18_f32;
    ((void (*)(FD_ANYARGS))sub_140b6a2b0)(((char *)((void *)this)) + 72, *(uint32_u *)this->f0x128_64, *(uint32_u *)this->f0x118_64, 1.0f, 0,   &v38);
    v39 = insert128(0x3f800000, as_u32(v37 * as_f32((uint32_t)v38)), 0, 32);
    v40 = v36 * v14 * v7->f0x1c_f32;
    ((void (*)(FD_ANYARGS))sub_140b6a2b0)(((char *)((void *)this)) + 100, *(uint32_u *)this->f0x130_64, *(uint32_u *)this->f0x120_64, 1.0f, 0,   &v41);
    v42 = insert128(0x3f800000, as_u32(v40 * as_f32((uint32_t)v41)), 0, 32);
    v43 = *(uint32_u *)this->f0xd8_64;
    v44 = sub_1453ede80(v43, v5, v39);
    v45 = sub_1453ede80(*(uint32_u *)this->f0xe0_64, v9, v42);
    sub_140b6a4f0(this->f0x17c_32, v44, v43, *(uint32_u *)this->f0x138_64, *(uint32_u *)this->f0x140_64, ((uint64_t)(((char *)((void *)this)) + 128)), ((uint64_t)(v7)));
    sub_140b6a4f0(this->f0x17c_32, v45, *(uint32_u *)this->f0xe0_64, *(uint32_u *)this->f0x148_64, *(uint32_u *)this->f0x150_64, ((uint64_t)(((char *)((void *)this)) + 156)), ((uint64_t)(v7)));
    v46 = this->f0x80_32;
    *(uint128_t *)this->f0xe8_64 = v_shuffle32x4(v_shuffle32x4(v46, (uint128_t)this->f0x9c_32, 0, 4, 2, 3), v46, 0, 1, 4, 4);
    return;
}

void sub_140b6a2b0(struct s_140b6a2b0_0 *a1, float a2, float a3, float a4, uint8_t a5)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v18;
    uint128_t v15, v16, v17;

    v1 = *(float_u *)((a5 != 0 ? (uint64_t)&g_14a958358 : (uint64_t)&g_14abbef40) + 12) * a1->f0x18_f32;
    a1->f0x8_f32 = a3;
    v2 = f32_max_x86(0.0f, a4);
    a1->f0xc_f32 = v2;
    a1->f0x10_f32 = a2;
    v3 = a1->f0x0_f32;
    v4 = v3 - a2;
    if (__builtin_expect(!!(!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3)), f32_max_x86(as_f32(as_u32(a2) ^ 0x80000000), a2)) * 1e-6f >= f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4)) || (v5 = a1->f0x4_f32, !(1e-6f > f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5)))), 0)) {
        if (!(1e-6f > a3)) {
            v6 = v2 * f32_sqrt(a3);
            v7 = f32_fma(-v6, v6, a3);
            if (__builtin_expect(!!(!(v7 >= 1e-6f)), 0)) {
                v8 = f32_sqrt(f32_max_x86(as_f32(as_u32(v7) ^ 0x80000000), 0.0f)) - v6;
                v9 = v4 * as_f32((uint32_t)as_u128(expf(v1 * v8)));
                v10 = v9 * v8;
            } else {
                v11 = as_f32(rsqrtss(as_u32(v7)));
                v12 = f32_sqrt(v7);
                v13 = f32_fma(v4, v6, a1->f0x4_f32) * (v11 * -0.5f) * f32_fma(v11, v7 * v11, -3.0f);
                v14 = v1 * v12;
                v15 = sinf(v14);
                v16 = cosf(v14);
                v17 = expf(v1 * as_f32(as_u32(v6) ^ 0x80000000));
                v18 = f32_fma(v13, as_f32((uint32_t)v15), v4 * as_f32((uint32_t)v16));
                v10 = f32_fma(-v12, f32_fma(-v13, as_f32((uint32_t)v16), v4 * as_f32((uint32_t)v15)), -(v6 * v18)) * as_f32((uint32_t)v17);
                v9 = v18 * as_f32((uint32_t)v17);
            }
            a1->f0x4_f32 = v10;
            a1->f0x0_f32 = a2 + v9;
        } else {
            a1->f0x0_f32 = a2;
            a1->f0x4_32 = 0;
        }
    } else {
        a1->f0x0_f32 = a2;
    }
    a1->f0x18_32 = 0x3f800000;
    return;
}

__regs_t sub_140b6a4f0(uint128_t a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint32_t v1;
    struct s_1453e9e70_0 *v2;
    struct s_140b6a4f0_33 *v3;
    struct s_140b6a4f0_32 *v4;
    uint64_t v5;

    v1 = a5;
    v2 = (struct s_1453e9e70_0 *)a6;
    v3 = (struct s_140b6a4f0_33 *)a7;
    if (as_f32((uint32_t)a1) >= 0.999999f) {
        sub_1453e9e70(v2, a3);
    } else {
        sub_140b6a600(v2, a3);
        ((void (*)(FD_ANYARGS))sub_14548ee10)(v2, a2, a4, v1, 0,   &a1);
    }
    v4 = (struct s_140b6a4f0_32 *)v3->f0x10_64;
    if (__builtin_expect(!!(v4->f0x42_8 == 1), 0)) {
        v5 = sub_145073ad0(1, 1, 0);
        return __tailcall(sub_140b6a600(v2, sub_1453ede80(a3, a2, insert128(__clobbered_xmm4, as_u32((float)*(int32_u *)(g_14a94518c + ((uint64_t)(uint8_t)v5 << 2)) * *(float_u *)&g_14a945150), 0, 32))));
    }
    return __regs(  (uint64_t)v4,   a1);
}
