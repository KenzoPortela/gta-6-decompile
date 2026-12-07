#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140833d60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/audio/audio_140047c00.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb70.h"
#include "americas/src/sub_story/game/camera/camera_14013b300.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/control/control_14044da70.h"
#include "americas/src/sub_story/game/control/control_14060c7a0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/camera/camera_1406bc850.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/camera/camera_1408cecd0.h"
#include "americas/src/sub_story/game/network/network_140dc7410.h"
#include "americas/src/sub_story/game/peds/peds_1410432e0.h"
#include "americas/src/sub_story/game/audio/audio_1410433e0.h"
#include "americas/src/sub_story/game/audio/audio_141043870.h"
#include "americas/src/sub_story/game/streaming/streaming_141130590.h"
#include "americas/src/sub_story/game/task/ai_1416a2f10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"
#include "americas/src/sub_story/game/renderer/renderer_145338a50.h"
#include "americas/src/sub_story/game/audio/audio_145513db0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456db060.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456db080.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456db0a0.h"

void class_14626b050::vf144()
{
    sub_140833d90(((struct class_1467149b0 *)(this)));
    if (__builtin_expect(!!(this->f0x15c_8 != 0), 0)) {
        return;
    }
    sub_1408342a0(((struct class_1467149b0 *)(this)), 0); return;
}

void sub_140833d90(struct class_1467149b0 *a1)
{
    struct s_140833d90_32 *v1;
    uint64_t v2, v7, v10;
    void *v3;
    struct s_140833d90_33 *v4;
    uint32_t v5, v6, v12, v13, v16;
    uint8_t v8, v11, v14, v15;
    int8_t v9;
    uint128_t v17;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_140833d90_32 *)a1->vt->vf147__purecall(a1);
    if (__builtin_expect(!!(v1->f0x7c_8 == 1), 0)) {
        a1->vt->vf145(a1, 0);
    }
    if ((a1->f0x113_8 & 0x10) == 0) {
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))a1->vt->vf167)(a1)   != 0), 0)) {
            sub_1456db080(v1->f0x64_32);
            a1->f0x113_8 = a1->f0x113_8 | 0x10;
        }
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))a1->vt->vf166)(a1)   != 0), 0)) {
        v2 = sub_14060cf30(a1);
        v3 = (void *)(uint64_t)a1->vt;
        if ((uint8_t)v2 == 0) {
            ((struct class_1467149b0_vtbl *)v3)->vf73(a1, &local_58);
        } else {
            ((struct class_1467149b0_vtbl *)v3)->vf72(a1, &local_58);
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_58)) & 7) != 0) {
            v4 = (struct s_140833d90_33 *)a1->vt->vf147__purecall(a1);
            v5 = a1->f0x10_32;
            if (__builtin_expect(!!((uint8_t)sub_14060c7a0(v5) == 0), 0)) {
                v6 = f32_to_i64_trunc(v4->f0x10_f32 * 1000.0f);
                v7 = (v6 > 5000 ? v6 : 5000) + *(uint32_u *)&g_14abbef40;
            } else {
                v7 = 0;
            }
            local_48 = local_58;
            sub_140834920(&local_48, v7, a1, v5);
        }
        a1->f0x112_8 = a1->f0x112_8 | 0x80;
    }
    v8 = a1->f0x113_8;
    if (__builtin_expect(!!((v8 & 0x20) != 0), 1)) {
        v9 = v8;
    } else {
        v10 = a1->vt->vf168(a1);
        v11 = a1->f0x113_8;
        if ((uint8_t)v10 != 0) {
            v12 = v1->f0x94_32;
            v13 = *(uint32_u *)&g_149e25660;
            *(uint32_u *)&g_149e25660 = v13 > v12 ? v13 : v12;
            v14 = v11 | 0x20;
            a1->f0x113_8 = v14;
            v9 = v14;
        } else {
            v9 = v11;
        }
    }
    if (__builtin_expect(!!((v9 & 0x40) == 0), 1)) {
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))a1->vt->vf170)(a1)   != 0), 0)) {
            sub_1456db0a0(v1->f0xa4_32, v1->f0xac_32);
            v15 = a1->f0x113_8 | 0x40;
            a1->f0x113_8 = v15;
            v9 = v15;
        } else {
            v9 = a1->f0x113_8;
        }
    }
    if (v9 >= 0) {
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))a1->vt->vf171)(a1)   != 0), 0)) {
            sub_1456db060(v1->f0xa8_32);
            a1->f0x113_8 = a1->f0x113_8 | 0x80;
        }
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))a1->vt->vf169)(a1)   != 0), 0)) {
        v16 = a1->f0x10_32;
        v17 = *(uint32_u *)(a1->vt->vf147__purecall(a1)   + 84);
        sub_141130590(((char *)((void *)a1)) + 192, *(uint32_u *)(a1->vt->vf147__purecall(a1)   + 80), v17, v16, 0, 0);
        a1->f0x113_8 = a1->f0x113_8 | 1;
    }
    return;
}

uint64_t class_146282d00__vf147(void)
{
    return (uint64_t)&g_1477b8aa0;
}

int8_t sub_140834010(struct class_146262dd0 *a1)
{
    bool v1;

    v1 = *(uint32_u *)(a1->vt->vf147__purecall(a1)   + 164) != 0;
    return v1;
}

int8_t sub_140834030(struct class_146262dd0 *a1)
{
    bool v1;

    v1 = *(uint32_u *)(a1->vt->vf147__purecall(a1)   + 148) != 0;
    return v1;
}

int8_t sub_140834050(struct s_140834050_0 *a1)
{
    uint8_t v1;
    struct s_140834050_32 *v2;

    if (__builtin_expect(!!((a1->f0x113_8 & 1) != 0), 0)) {
        v1 = 0;
    } else {
        v2 = (struct s_140834050_32 *)VCALL(a1, 147)(a1);
        v1 = v2->f0x50_f32 > 0.0f;
    }
    return v1;
}

uint64_t class_14628e5e0__vf147(void)
{
    return (uint64_t)&g_1477b8930;
}

int8_t sub_140834090(struct s_140834090_0 *a1)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(*(uint8_t *)(VCALL(a1, 147)(a1)   + 138) == 1), 0)) {
        v1 = sub_14060cf30(a1);
        if ((uint8_t)v1 != 0) {
            v2 = VCALL(a1, 57)(a1);
            v1 = (v2 & 0xffffffffffffff00) | 1;
            if (v2 != 0) {
                return v1;
            }
        }
        v1 = (v1 & 0xffffffffffffff00) | (uint8_t)((int8_t)a1->f0x112_8 > -1);
    } else {
        v1 = 0;
    }
    return v1;
}

int8_t sub_1408340f0(struct class_146262dd0 *a1)
{
    uint128_t v1, v2, v4;
    float v3;
    uint8_t v5;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!(*(uint32_u *)(a1->vt->vf147__purecall(a1)   + 168) != 0 && (a1->f0x10_32 != 160 || a1->f0x158_32 != 33)), 1)) {
        sub_145513db0(&local_28);
        a1->vt->vf72(a1, &local_38);
        v1 = v_fsub32x4(local_28, local_38);
        v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v3 = a1->f0xf8_f32;
        v4 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        v5 = v3 * v3 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    } else {
        v5 = 0;
    }
    return v5;
}

int8_t sub_140834180(struct s_140834180_0 *a1)
{
    uint32_t v1, v5, v6;
    uint64_t v2, v7;
    struct s_145338a50_0 *v3;
    struct s_140834180_33 *v4;

    if (__builtin_expect(!!(*(uint32_u *)(VCALL(a1, 147)(a1)   + 100) == 0), 1)) {
        return 0;
    }
    v1 = a1->f0xf0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_145338a50_0 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    v7 = sub_145338a50(v3);
    if ((uint8_t)v7 != 0) {
        return 1;
    }
    return 0;
}

int8_t sub_140834220(struct s_140834090_0 *a1)
{
    struct s_140834220_32 *v1;
    uint64_t v2;

    if ((uint8_t)sub_140834090(a1) != 0) {
        v1 = (struct s_140834220_32 *)sub_145245780(a1);
        if (v1 != NULL) {
            v2 = sub_144e52850(v1->f0x9c_32);
            if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
                return 1;
            }
        }
    }
    return 0;
}

uint64_t class_146290110__vf147(void)
{
    return (uint64_t)&g_1477b1d60;
}

uint64_t class_146266430__vf147(void)
{
    return (uint64_t)&g_1477b4d88;
}

void class_146262dd0::vf145(uint8_t a2)
{
    if (this->f0x158_32 != 33) {
        sub_1408342a0(((struct class_1467149b0 *)(this)), a2); return;
    }
    return;
}

uint64_t class_146290680__vf147(void)
{
    return (uint64_t)&g_1477b1e18;
}

void sub_1408342a0(struct class_1467149b0 *a1, uint64_t a2)
{
    uint128_t xmm9;
    struct s_1408342a0_33 *v1;
    uint32_t v2, v18, v27, v33, v42, v48;
    struct s_1408342a0_34 *v3, *v46, *v53;
    float v4, v17;
    struct s_140872980_1 *v5;
    void *v6, *v14;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v22, v23, v24, v25, v28, v29, v30, v32, v37, v38, v39, v40,
        v43, v45;
    int32_t v15, v16, v19, v20, v21, v26, v31, v34, v35, v36, v41, v44;
    uint8_t v47;
    uint64_t v49;
    struct s_1408342a0_42 *v50;
    struct s_1408342a0_38 *v51;
    struct s_1408342a0_35 *v52;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[120];

    v1 = (struct s_1408342a0_33 *)a1->vt->vf147__purecall(a1);
    v2 = v1->f0x5c_32;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_1408342a0_34 *)a1->f0x100_64;
    v4 = f32_max_x86(a1->f0xf8_f32, v1->f0x2c_f32) * *(float_u *)&g_146907284;
    if (v3 == NULL) {
        if (a1->f0x108_8 != 0 || !(v4 >= 1e-6f)) {
            return;
        }
        if (v1->f0x8c_8 != 1) {
            local_118 = v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0);
            *(uint64_u *)local_e8 = 0x3f800000;
            *(uint64_u *)&local_e8[8] = 0;
            *(uint64_u *)&local_e8[24] = 0;
            *(uint64_u *)&local_e8[16] = 0x3f80000000000000;
            *(uint64_u *)&local_e8[32] = 0;
            *(uint64_u *)&local_e8[40] = 0x3f800000;
            local_128 = *(uint128_t *)&a1->f0xc0_64;
            v5 = (struct s_140872980_1 *)sub_1410432e0(&local_128, local_e8, &local_118);
        } else {
            v6 = *(ptr_u *)&g_14ab56e38;
            if (v6 == NULL) {
                v7 = a1->f0xc0_64;
                v8 = 0;
            } else {
                v9 = *(uint128_t *)(((char *)(v6)) + 80);
                v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                v13 = rsqrtps(v12);
                local_158 = *(uint128_t *)(((char *)(v6)) + 112);
                sub_144dc3790(&local_158, local_e8);
                v7 = *(uint64_u *)local_e8;
                v8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9);
            }
            v14 = ((char *)((void *)a1)) + 192;
            v15 = f32_to_i32_trunc(f32_round_floor(as_f32((uint32_t)v7)));
            v16 = f32_to_i32_trunc(f32_round_floor(as_f32((uint32_t)v_shuffle32x4(v7, v7, 1, 1, 3, 3))));
            v17 = as_f32((uint32_t)v_shuffle32x4(v8, v8, 1, 1, 3, 3));
            if (!(as_f32((uint32_t)v8) > f32_max_x86(as_f32(as_u32(v17) ^ 0x80000000), v17))) {
                v18 = v16 >> 5;
                v20 = !(v17 > 0.0f) + v18;
                v19 = (uint32_t)v15 & 0xffffffe0;
                v21 = v18 - (v17 > 0.0f);
                v22 = insert128(__clobbered_xmm5, as_u32((float)v19), 0, 32);
                v23 = insert128(__clobbered_xmm5, as_u32((float)(v19 - 32)), 0, 32);
                v24 = insert128(__clobbered_xmm5, as_u32((float)(v19 + 32)), 0, 32);
                v25 = insert128(__clobbered_xmm5, as_u32((float)(v19 + 64)), 0, 32);
                v27 = ~(v21 > v20 ? v21 : v20) + v21;
                v26 = v21 << 5;
                v28 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                v29 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                do {
                    v30 = insert128(xmm9, as_u32((float)v26), 0, 32);
                    v31 = v26 + 32;
                    v32 = insert128(xmm9, as_u32((float)v31), 0, 32);
                    v28 = v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v28, v_shuffle32x4(v_shuffle32x4(v23, v30, 0, 4, 2, 3), v23, 0, 1, 4, 4)), v_shuffle32x4(v_shuffle32x4(v22, v30, 0, 4, 2, 3), v22, 0, 1, 4, 4)), v_shuffle32x4(v_shuffle32x4(v24, v30, 0, 4, 2, 3), v24, 0, 1, 4, 4));
                    v29 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v29, v_shuffle32x4(v_shuffle32x4(v22, v32, 0, 4, 2, 3), v22, 0, 1, 4, 4)), v_shuffle32x4(v_shuffle32x4(v24, v32, 0, 4, 2, 3), v24, 0, 1, 4, 4)), v_shuffle32x4(v_shuffle32x4(v25, v32, 0, 4, 2, 3), v25, 0, 1, 4, 4));
                    v26 = v31;
                    v27 = v27 + 1;
                } while (v27 != 0);
            } else {
                v33 = v15 >> 5;
                v34 = (uint32_t)v16 & 0xffffffe0;
                v35 = !(as_f32((uint32_t)v8) > 0.0f) + v33;
                v36 = v33 - (as_f32((uint32_t)v8) > 0.0f);
                v37 = insert128(__clobbered_xmm5, as_u32((float)v34), 0, 32);
                v38 = insert128(__clobbered_xmm5, as_u32((float)(v34 - 32)), 0, 32);
                v39 = insert128(__clobbered_xmm5, as_u32((float)(v34 + 32)), 0, 32);
                v40 = insert128(__clobbered_xmm5, as_u32((float)(v34 + 64)), 0, 32);
                v41 = v36 << 5;
                v42 = ~(v36 > v35 ? v36 : v35) + v36;
                v28 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                v29 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                do {
                    v43 = insert128(xmm9, as_u32((float)v41), 0, 32);
                    v44 = v41 + 32;
                    v45 = insert128(xmm9, as_u32((float)v44), 0, 32);
                    v28 = v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v28, v_shuffle32x4(v_shuffle32x4(v43, v38, 0, 4, 2, 3), v43, 0, 1, 4, 4)), v_shuffle32x4(v_shuffle32x4(v43, v37, 0, 4, 2, 3), v43, 0, 1, 4, 4)), v_shuffle32x4(v_shuffle32x4(v43, v39, 0, 4, 2, 3), v43, 0, 1, 4, 4));
                    v29 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v29, v_shuffle32x4(v_shuffle32x4(v45, v37, 0, 4, 2, 3), v45, 0, 1, 4, 4)), v_shuffle32x4(v_shuffle32x4(v45, v39, 0, 4, 2, 3), v45, 0, 1, 4, 4)), v_shuffle32x4(v_shuffle32x4(v45, v40, 0, 4, 2, 3), v45, 0, 1, 4, 4));
                    v41 = v44;
                    v42 = v42 + 1;
                } while (v42 != 0);
            }
            local_f8 = v_shuffle32x4(u128(0x4120000041200000, 0x4120000041200000), v_fsub32x4(v29, v28), 4, 5, 2, 3);
            *(uint64_u *)local_e8 = 0x3f800000;
            *(uint64_u *)&local_e8[8] = 0;
            *(uint64_u *)&local_e8[24] = 0;
            *(uint64_u *)&local_e8[16] = 0x3f80000000000000;
            *(uint64_u *)&local_e8[32] = 0;
            *(uint64_u *)&local_e8[40] = 0x3f800000;
            local_108 = *(uint128_t *)v14;
            v5 = (struct s_140872980_1 *)sub_1416a2f10(&local_108, local_e8, &local_f8);
        }
        sub_140872980(((char *)((void *)a1)) + 256, v5);
        v46 = (struct s_1408342a0_34 *)a1->f0x100_64;
        if (v46 == NULL) {
            return;
        }
        a1->f0x108_8 = 1;
        v46->f0x30_32 = v1->f0x8_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v47 = v1->f0x7f_8;
            v48 = a1->f0x10_32;
            v49 = (uint8_t)a2 != 0 ? (uint32_t)2 : 64;
            *(uint32_u *)local_e8 = 1;
        } else {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v47 = v1->f0x7f_8;
                v48 = a1->f0x10_32;
                v49 = (uint8_t)a2 != 0 ? (uint32_t)2 : 64;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    *(uint32_u *)local_e8 = 1;
                } else {
                    sub_1455db994();
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                        *(uint32_u *)local_e8 = 1;
                    } else {
                        sub_1455db994();
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v50 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            *(uint32_u *)local_e8 = 1;
                            if (v50->f0x8_8 != 0) goto L_b24;
                            sub_1455db994();
                            goto L_b24;
                        }
                        *(uint32_u *)local_e8 = 1;
                    }
                }
            } else {
                v47 = v1->f0x7f_8;
                v48 = a1->f0x10_32;
                v49 = (uint8_t)a2 != 0 ? (uint32_t)2 : 64;
                *(uint32_u *)local_e8 = 1;
            }
        }
    L_b24:
        *(uint64_u *)&local_e8[4] = 0x14000080;
        *(uint128_u *)&local_e8[16] = 0;
        *(uint32_u *)&local_e8[32] = 0;
        *(v256_u *)&local_e8[72] = v256(0, 0, 0, 0);
        *(v256_u *)&local_e8[40] = v256(0, 0, 0, 0);
        *(v256_u *)&local_e8[88] = v256(0, 0, 0, 0);
        v51 = (struct s_1408342a0_38 *)sub_1410433e0(((struct class_1465283f0 *)(a1->f0x100_64)), ((struct s_141043640_1 *)(local_e8)), v49, 2, v48, v2, v47, 1);
        if (v51 != NULL) {
            v51->f0xa8_8 = v1->f0x7e_8;
            v51->f0xac_64 = v1->f0xb0_64;
            sub_141043870(((struct s_1406bc0f0_0 *)(v51)), v1->f0x7d_8); return;
        }
    } else if (v1->f0x7d_8 == 0) {
        v52 = (struct s_1408342a0_35 *)sub_1406bc870(v3);
        if (v52 != NULL) {
            local_138 = *(uint128_t *)&a1->f0xc0_64;
            VCALL(v3, 16)(v3, &local_138);
            v53 = (struct s_1408342a0_34 *)a1->f0x100_64;
            local_148 = v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0);
            VCALL(v53, 18)(v53, &local_148);
            v52->f0xa4_32 = v2;
        }
    }
    return;
}

int8_t class_146262dd0::vf166()
{
    struct s_1408348e0_32 *v1;
    uint64_t v2;

    if ((uint8_t)sub_140834090(((struct class_14626b050 *)(this))) != 0) {
        v1 = (struct s_1408348e0_32 *)this->vf58();
        if (v1 != NULL) {
            v2 = sub_144e52850(v1->f0x9c_32);
            if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
                return 1;
            }
        }
    }
    return 0;
}

void sub_140834920(void *a1, uint32_t a2, struct class_1467149b0 *a3, uint32_t a4)
{
    uint32_t v1;
    uint64_t v2, v5, v12, v18;
    struct s_140834920_32 *v3;
    float v4, v10;
    uint32_t v6, v13, v14, v16, v19;
    uint128_t v7, v8, v9, v11, v17, v20;
    bool v15;
    uint32_t local_f8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint8_t local_98[16];

    v1 = *(uint32_u *)&g_1477b1180;
    v2 = a2;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        local_e0 = 0xffffffff;
        local_e4 = 0xffffffff;
        local_dc = 0xffffffff;
        v3 = (struct s_140834920_32 *)g_1477b10c0;
        v4 = 3.4028235e38f;
        v5 = 0;
        for (;;) {
            if ((uint8_t)sub_14044db50(v3) != 0) {
                v6 = v3->f0x10_32;
                if ((uint8_t)sub_14044db80(v6, v3->f0x20_64) == 0) {
                    v7 = v_fsub32x4(*(uint128_t *)v3, *(uint128_u *)a1);
                    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
                    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                    v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
                    if (100.0f > v10) {
                        if (__builtin_expect(!!(9.0f > v10), 1)) {
                            v11 = *(uint128_t *)a1;
                            v12 = (uint64_t)local_a8;
                            v2 = v6 > a2 ? v6 : a2;
                            goto L_b12;
                        }
                        if (v4 > v10) {
                            local_e0 = v5;
                            v4 = v10;
                            goto continue_b8;
                        }
                    }
                    v13 = v6 - *(uint32_u *)&g_14abbef40;
                    v14 = local_dc;
                    v15 = v13 < v14;
                    v16 = v15 ? (uint32_t)v5 : local_e4;
                    local_dc = v15 ? v13 : v14;
                    local_e4 = v16;
                    goto continue_b8;
                }
            }
            v11 = *(uint128_t *)a1;
            v12 = (uint64_t)local_98;
            goto L_b12;
        continue_b8:
            v5 = v5 + 1;
            if ((uint32_t)v1 == v5) {
                if (v1 != 4) goto L_140834a30;
                if (local_e0 > 3) {
                    if (local_e4 > 3) {
                        return;
                    }
                    v17 = *(uint128_t *)a1;
                    v12 = (uint64_t)local_d8;
                    v3 = ((struct s_14044da70_32 *)(((char *)((void *)g_1477b10c0)) + (uint64_t)local_e4 * 48));
                } else {
                    v18 = (uint64_t)local_e0 * 48;
                    v19 = *(uint32_u *)(g_1477b10d0 + v18);
                    v17 = *(uint128_t *)a1;
                    v12 = (uint64_t)local_c8;
                    v2 = v19 > a2 ? v19 : a2;
                    v3 = ((struct s_14044da70_32 *)(((char *)((void *)g_1477b10c0)) + v18));
                }
                *(uint128_t *)v12 = v17;
                local_f8 = a4;
                break;
            }
            v3 = ((struct s_14044da70_32 *)(((char *)((void *)v3)) + 48));
        }
        v2 = (uint32_t)v2;
        sub_140834b60(v3, ((void *)(v12)), v2, a3, local_f8);
        return;
    }
L_140834a30:
    *(uint32_u *)&g_1477b1180 = v1 + 1;
    v20 = *(uint128_t *)a1;
    local_f8 = a4;
    local_b8 = v20;
    v3 = ((struct s_14044da70_32 *)(((char *)((void *)g_1477b10c0)) + (int64_t)v1 * 48));
    v12 = (uint64_t)&local_b8;
    sub_140834b60(v3, ((void *)(v12)), v2, a3, local_f8);
    return;
L_b12:
    *(uint128_t *)v12 = v11;
    local_f8 = a4;
    v2 = (uint32_t)v2;
    sub_140834b60(v3, ((void *)(v12)), v2, a3, local_f8);
    return;
}

void sub_140834b60(struct s_140834b60_0 *a1, void *a2, uint32_t a3, struct class_1467149b0 *a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    *(uint128_t *)a1 = *(uint128_t *)a2;
    a1->f0x10_32 = a3;
    sub_1408cecd0(((struct s_1408cecd0_0 *)(((char *)((void *)a1)) + 24)), ((struct s_140032130_34 *)(a4)));
    a1->f0x28_32 = v1;
    return;
}

int32_t class_146262dd0::vf171()
{
    if (this->f0x158_32 != 33) {
        return sub_1408340f0(this);
    }
    return 0;
}
