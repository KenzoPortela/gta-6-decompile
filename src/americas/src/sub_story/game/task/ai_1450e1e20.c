#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1450e1e20.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014c50.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/renderer/renderer_14003e7a0.h"
#include "americas/src/sub_story/game/audio/audio_14004c170.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/physics/physics_14017ec10.h"
#include "americas/src/sub_story/game/peds/peds_140217bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403a8f50.h"
#include "americas/src/sub_story/game/scene/scene_1404a9b80.h"
#include "americas/src/sub_story/game/system/system_1404aa040.h"
#include "americas/src/sub_story/game/system/system_1404aa530.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/peds/peds_140da0e50.h"
#include "americas/src/sub_story/game/renderer/renderer_141800b10.h"
#include "americas/src/sub_story/game/peds/peds_144dad2c0.h"
#include "americas/src/sub_story/game/system/system_144e35ec0.h"
#include "americas/src/sub_story/game/audio/audio_144e4be50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144e4bf10.h"
#include "americas/src/sub_story/game/audio/audio_144e982b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f38920.h"
#include "americas/src/sub_story/game/renderer/renderer_144f38960.h"
#include "americas/src/sub_story/game/renderer/renderer_14503ae80.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1450e1e20(struct s_1450e1e20_0 *a1, void *a2, struct s_1450e1f00_2 *a3, void *a4)
{
    uint32_t v1;
    uint64_t v2, v3, v5, v7;
    void *v4;
    struct class_1466d17a0 *v6;

    v1 = ~a1->f0x1b0_32 & a1->f0x180_32 & 0x38000000;
    if (v1 == 0) {
        return;
    }
    v2 = ctz64((uint64_t)v1);
    v3 = v1;
    v4 = a2;
    for (;;) {
        v5 = a1->f0x180_64;
        v6 = *(ptr_u *)(a1->f0x188_64 + (popcnt64((uint8_t)v2 > 63 ? v5 : v5 & (shl64(1, (uint8_t)v2) - 1)) << 3));
        v7 = (uint64_t)v6->vt->vf19;
        if (__builtin_expect(!!(v7 != (uint64_t)class_1466d1840__vf19), 0)) {
            if (v7 != (uint64_t)class_1466d17a0__vf19) {
                if (v7 != (uint64_t)class_1466d18e0__vf19) {
                    ((fn_t)v7)(v6, a2, a3, a4);
                } else {
                    class_1466d18e0__vf19((struct class_1466d18e0 *)v6, a2, a3, a4);
                }
            } else {
                class_1466d17a0__vf19(v6, v4, a3, a4);
            }
        } else {
            class_1466d1840__vf19((struct class_1466d1840 *)v6, a2, a3, a4);
        }
        v3 = v3 & ~((uint64_t)1 << (v2 & 0x3f));
        v2 = ctz64(v3);
        if (v3 == 0) break;
        v4 = (void *)__clobbered_rdx;
    }
    return;
}

int32_t class_1466d17a0__vf19(struct class_1466d17a0 *self, uint64_t a2, struct s_1450e1f00_2 *a3, void *a4)
{
    uint64_t rbx;
    uint8_t v1;
    struct s_144f38960_0 *v2;
    uint32_t v3;
    void *v4, *v5, *v10;
    uint64_t v6, v7;
    uint128_t v8, v9, v12, v13, v14, v15;
    struct s_1450e1f00_32 *v11;
    uint8_t local_68[12];

    v1 = self->f0x14_8;
    if (v1 != 0) {
        return (rbx & 0xffffffffffffff00) | (v1 ^ 1);
    }
    v2 = (struct s_144f38960_0 *)a3->f0x90_64;
    sub_1450e1ff0(v2);
    sub_144dad2c0(a3, local_68);
    v3 = *(uint32_u *)&local_68[8];
    if (v3 == 0) {
        return (rbx & 0xffffffffffffff00) | (v1 ^ 1);
    }
    v4 = a4 + 16;
    v5 = *(ptr_u *)local_68;
    v6 = (int64_t)v3 * 176;
    v7 = 0;
    v8 = *(uint128_t *)a4;
    v9 = *(uint128_t *)v4;
    do {
        v10 = v5 + v7;
        v11 = (struct s_1450e1f00_32 *)sub_144f38920(v2, *(uint8_t *)(v10 + 124));
        if (v11 != NULL) {
            v12 = v11->f0x2c_32;
            v13 = *(uint128_t *)(v10 + 16);
            __unknown("unlifted vcvtph2ps",   *(uint64_u *)(v10 + 88),   &v14);
            v15 = v_fmul32x4(v14, v_shuffle32x4(v12, v12, 0, 0, 0, 0));
            v8 = v_fmin_x86_32x4(v_fsub32x4(v13, v15), v8);
            v9 = v_fmax_x86_32x4(v_fadd32x4(v15, v13), v9);
            *(uint128_t *)a4 = v8;
            *(uint128_t *)v4 = v9;
        }
        v7 = v7 + 176;
    } while (v6 != v7);
    return (rbx & 0xffffffffffffff00) | (v1 ^ 1);
}

__regs_t sub_1450e1ff0(struct s_144f38960_0 *a1)
{
    uint64_t rbx;
    uint128_t xmm0;
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v5, v7;
    struct s_1450e2050_0 *v6;
    uint8_t local_30[12];

    sub_144f38960(a1, local_30);
    v1 = *(uint32_u *)&local_30[8];
    if (v1 != 0) {
        v2 = *(ptr_u *)local_30;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        v5 = (rbx & 0xffffffffffffff00) | 1;
        for (;;) {
            v6 = *(ptr_u *)(v2 + v4);
            if (v6 != NULL) {
                v7 = ((int32_t (*)(FD_ANYARGS))sub_1450e2050)(v6,   &xmm0);
                v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & (uint8_t)v7);
            }
            v4 = v4 + 8;
            if (v3 == v4) {
                return __regs(  (uint32_t)((v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1)),   xmm0);
            }
        }
    }
    v5 = (rbx & 0xffffffffffffff00) | 1;
    return __regs(  (uint32_t)((v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1)),   xmm0);
}

int32_t sub_1450e2050(struct s_1450e2050_0 *a1)
{
    uint64_t rbx;
    uint64_t rdx;
    struct s_1450e2050_32 *v1;
    uint64_t v2, v4, v9, v12, v13;
    uint16_t v3, v5;
    struct s_1450e2050_33 *v6;
    struct s_1450e2050_34 *v7;
    uint8_t v8;
    uint64_t v10;
    void *v11;

    v1 = (struct s_1450e2050_32 *)a1->f0x10_64;
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = v1->f0x18_16;
    if (v3 == 0) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v4 = 0;
    v5 = v3;
    do {
        v6 = *(ptr_u *)(v1->f0x10_64 + (v4 << 3));
        v7 = *(ptr_u *)v6->f0x0_64;
        if (v7 == NULL) goto continue_b11;
        v8 = v7->f0x1_8;
        rdx = (rdx & 0xffffffffffffff00) | v8;
        if (v8 == 0) goto continue_b11;
        v9 = 0;
        do {
            v10 = *(uint64_u *)(v6->f0x10_64 + (v9 << 3));
            if (v10 > -1) goto continue_b9;
            v11 = (void *)((uint64_t)v10 & 0x7fffffffffffffff);
            if (v11 != NULL) {
                v12 = *(uint64_u *)&g_14a92da40;
                v13 = sub_1450e2130(v11);
                v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (((fn_t)*(uint64_u *)(*(uint64_u *)&g_146b16378 + 304))(v12, v13, 0)   != 0));
                rdx = v7->f0x1_8;
            }
        continue_b9:
            v9 = v9 + 1;
        } while (v9 < (uint8_t)rdx);
        v5 = v1->f0x18_16;
    continue_b11:
        v4 = v4 + 1;
    } while (v4 < v5);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

uint64_t sub_1450e2130(struct s_1450e2130_0 *a1)
{
    struct s_1450e2130_32 *v1;

    v1 = *(ptr_u *)(g_14929cf20 + ((uint64_t)a1->f0x4_8 << 3));
    return *(uint64_u *)(v1->f0x10_64 + (((uint64_t)a1 - v1->f0x0_64) & 0x7fffffff8));
}

int32_t class_1466d1840__vf19(struct class_1466d1840 *self, uint64_t a2, struct s_1450e2160_2 *a3, void *a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint8_t v1, v16, v17, v22, v33, v57, v58, v84;
    uint64_t v2, v8, v10, v12, v13, v14, v15, v20, v23, v24, v59, v60, v61, v87;
    struct s_1450e2160_32 *v3;
    int32_t v4;
    uint32_t v5, v6, v9, v11, v18, v19, v27, v28, v29, v32, v54, v55, v56, v83;
    struct s_1450e2160_33 *v7;
    void *v21, *v25, *v26, *v63, *v65, *v82, *v85, *v86;
    uint128_t v30, v31, v34, v35, v36, v37, v38, v39, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v62, v64, v66, v67, v68, v69, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80,
        v81;
    float v40;
    v256_t v70;
    uint8_t local_178[32];
    uint8_t local_158[12];
    uint64_t local_148;
    uint32_t local_140;
    uint32_t local_13c;
    uint8_t local_138[72];
    uint8_t local_f0[8];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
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
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = self->f0x3e_8;
    v2 = (rbx & 0xffffffffffffff00) | v1;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 ^ 1);
    }
    v3 = (struct s_1450e2160_32 *)a3->f0x90_64;
    sub_144dad2c0(a3, local_158);
    v4 = *(uint32_u *)&local_158[8];
    *(uint32_u *)local_f0 = 0;
    if (v4 < 1) {
        v5 = 0;
    } else {
        *(uint8_t *)&local_f0[6] = v1;
        *(uint64_u *)&local_138[24] = a2;
        *(uint64_u *)&local_138[56] = v4;
        *(ptr_u *)&local_138[16] = a3;
        sub_1450e29a0(a3, &local_140, &local_13c);
        v6 = local_140;
        v7 = *(ptr_u *)&g_14a943760;
        v8 = *(uint64_u *)&local_138[56];
        v9 = local_13c - v6;
        *(uint32_u *)&local_138[64] = v6;
        v10 = v7->f0x29500_8;
        *(uint64_u *)local_138 = 0;
        v11 = v9 + 1;
        v12 = (uint32_t)((v10 << 3) + 15) & 0xfffffff0;
        __chkstk();
        v13 = (uint64_t)local_178 - v12;
        *(uint64_u *)&local_138[40] = v13;
        local_148 = v13;
        *(uint32_u *)(v13 - 16) = v8;
        sub_1450e29c0((void *)v7 + 0x29528, local_138, &local_148, local_f0, __unset(stack_28));
        v14 = v8 << 4;
        __chkstk();
        v15 = v13 - v14;
        v16 = self->f0x39_8;
        v17 = v3->f0x410_8;
        v18 = self->f0x1c_32;
        *(ptr_u *)&local_138[32] = v3;
        if (__builtin_expect(!!(v16 == 1), 0)) {
            v19 = v18 - 4;
            if (__builtin_expect(!!(v19 > 7), 0)) {
                *(uint8_t *)&local_f0[7] = (v18 & 0xfffffffe) == 8;
            } else {
                *(uint8_t *)&local_f0[7] = 1;
                if (!(((uint32_t)207 >> (v19 & 0x1f)) & 1)) {
                    *(uint8_t *)&local_f0[7] = (v18 & 0xfffffffe) == 8;
                }
            }
        } else {
            *(uint8_t *)&local_f0[7] = (v18 & 0xfffffffe) == 8;
        }
        v20 = *(uint64_u *)local_138 + 148;
        v21 = *(ptr_u *)local_158;
        v22 = v17 & 0xfe;
        *(uint64_u *)&local_138[48] = v15;
        *(uint64_u *)&local_138[8] = v8 * 176;
        *(float_u *)&local_138[68] = 1.0f / (float)(int64_t)(uint64_t)v11;
        v23 = 0;
        v24 = v15;
        do {
            v25 = v21 + v23;
            v26 = v25 + 140;
            v27 = *(uint32_u *)v26;
            v28 = v27 * 0x19660d + 0x74fcab6d;
            v29 = v27 * 0x17385ca9 + 0x875a954f;
            __unknown("unlifted vcvtph2ps",   *(uint64_u *)(v25 + 88),   &v30,   &v31);
            v32 = ((v29 >> 16) ^ v29) * 0x19660d + ((v28 >> 16) ^ v28);
            v33 = *(uint8_t *)&local_f0[7];
            v34 = (uint128_t)as_u32(as_f32(((v32 >> 9) ^ (v32 >> 25)) | 0x3f800000) + -1.0f);
            *(v256_u *)local_178 = concat256_128(v30, v31);
            if (__builtin_expect(!!(v33 != 0), 0)) {
                v35 = *(uint128_t *)(v25 + 64);
                v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
                v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                v39 = rsqrtps(v38);
                v40 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v38) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v38));
                if (!(v40 > 1.1920929e-7f)) {
                    v41 = u128(0x3f800000, 0x0);
                } else {
                    v42 = v_shuffle32x4((uint128_t)as_u32(v40), (uint128_t)as_u32(v40), 0, 0, 0, 0);
                    v43 = rcpps(v42);
                    v41 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v43, v42, u128(0xbf800000bf800000, 0xbf800000bf800000))), v43, v43), v35);
                }
                v44 = v_shuffle32x4(v41, v_shuffle32x4((uint128_t)as_u32(v40), (uint128_t)as_u32(v40), 0, 0, 0, 0), 0, 1, 2, 7);
            } else {
                __unknown("unlifted vcvtph2ps",   *(uint64_u *)(v25 + 80),   &v44);
            }
            v45 = *(uint128_t *)v25;
            v46 = *(uint128_t *)(v25 + 16);
            v47 = *(uint128_t *)(v25 + 32);
            *(uint32_u *)(v20 - 124) = (uint32_t)(v46 >> 64);
            *(uint64_u *)(v20 - 132) = v46;
            *(uint32_u *)(v20 - 108) = (uint32_t)(v45 >> 64);
            *(uint64_u *)(v20 - 116) = v45;
            *(uint32_u *)(v20 - 40) = (uint32_t)(v47 >> 64);
            *(uint64_u *)(v20 - 48) = v47;
            *(uint128_u *)(v20 - 36) = v44;
            __unknown("unlifted vcvtph2ps",   *(uint64_u *)(v25 + 96),   &v48);
            v49 = v_fmuladd32x4(v48, u128(0x3f72a76f3f72a76f, 0x3f72a76f3f72a76f), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
            v50 = (v49 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
            v51 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(0, v49), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v50, v_fmuladd32x4(v50, v_fmuladd32x4(v50, v_fmuladd32x4(v50, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v50, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x4(v_add32x4(v_lshr32x4(v49, 23) & u128(0xff000000ff, 0xff000000ff), u128(0xffffff81ffffff81, 0xffffff81ffffff81)))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
            v52 = v_ftosi_rne32x4(v_fadd32x4(v51, u128(0xbf000000bf000000, 0xbf000000bf000000)));
            v53 = v_fsub32x4(v51, v_sitof32x4(v52));
            *(uint128_u *)(v20 - 148) = v_shuffle32x4(v_select32x4(v_fcmp_ole32x4(v48, u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(v48, u128(0x3d9e83913d9e8391, 0x3d9e83913d9e8391)), v_fmul32x4(v_fmuladd32x4(v53, v_fmuladd32x4(v53, v_fmuladd32x4(v53, v_fmuladd32x4(v53, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v52, 23), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v48, 0, 1, 2, 7);
            v54 = self->f0x8_32;
            v55 = self->f0xc_32;
            v56 = *(uint32_u *)v26;
            v57 = *(uint8_t *)(v25 + 123);
            v58 = *(uint8_t *)(v25 + 122);
            v59 = v15 - 8;
            *(uint32_u *)v59 = *(uint32_u *)(v25 + 76);
            v60 = v15 - 16;
            *(uint32_u *)v60 = v56;
            v61 = sub_1450e28e0(v58, v57, v54, v55, __unset(stack_28), __unset(stack_30));
            v62 = trunc128_256(*(v256_u *)local_178);
            *(uint32_u *)(v20 - 100) = v61;
            v63 = (void *)(v20 - 120);
            *(uint128_u *)(v20 - 20) = v62;
            __unknown("unlifted vcvtph2ps",   *(uint64_u *)(v25 + 104),   &v64);
            *(uint128_u *)v20 = v64;
            *(float_u *)(v20 - 4) = 1.0f / *(float_u *)(v25 + 152);
            *(uint32_u *)(v20 - 96) = *(int16_u *)(v25 + 168);
            v65 = (void *)(v20 - 104);
            v66 = *(uint32_u *)(v25 + 12);
            v67 = (uint128_t)as_u32(f32_min_x86(f32_max_x86(*(float_u *)(v25 + 28), 0.0f), 1.0f));
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v25 + 144),   &v68);
            v69 = insert128(v68, as_u32(as_f32((uint32_t)v68) + *(float_u *)(v25 + 48)), 0, 32);
            *(ptr_u *)v59 = v65;
            *(ptr_u *)v60 = v63;
            sub_1450e28a0(v69, v67, v66, v34, __unset(stack_28), __unset(stack_30));
            if (v22 == 2) {
                v34 = insert128(u128(0x7fffff007fffff, 0x7fffff007fffff), as_u32((float)(int64_t)(uint64_t)(*(uint32_u *)v26 - *(uint32_u *)&local_138[64]) * *(float_u *)&local_138[68]), 0, 32);
            }
            v70 = *(v256_u *)local_178;
            v23 = v23 + 176;
            v20 = v20 + 164;
            *(uint128_t *)v24 = v_shuffle32x4(v46, v34, 0, 1, 2, 4);
            v71 = v_fmul32x4(v_shuffle32x4(trunc128_256(v70), trunc128_256(v70), 1, 1, 5, 5), u128(0x80000000bf800000, 0x8000000080000000));
            v72 = trunc32_256(v70);
            v73 = v_fmul32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(trunc128_256(v70), trunc128_256(v70), 2, 2, 6, 6));
            v74 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(0x3f800000, v_shuffle32x4(trunc128_256(v70), trunc128_256(v70), 3, 3, 7, 7), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0)), u128(0x3f800000, 0x0), v_fadd32x4(v71, v73)))));
            v75 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
            v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
            v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
            v78 = rsqrtps(v77);
            v79 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v77) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v78, v78), v77), u128(0x3f0000003f000000, 0x3f0000003f000000)), v78, v78), v77);
            v80 = v_shuffle32x4(v_fadd32x4(v_fadd32x4(v71, v_fadd32x4(v46, v73)), v74), v79, 0, 1, 2, 7);
            v81 = v_shuffle32x4(v79, v79, 3, 3, 7, 7);
            *(uint128_t *)a4 = v_fmin_x86_32x4(v_fsub32x4(v80, v81), *(uint128_u *)a4);
            v82 = a4 + 16;
            *(uint128_t *)v82 = v_fmax_x86_32x4(v_fadd32x4(v80, v81), *(uint128_u *)v82);
            v24 = v24 + 16;
        } while (*(uint64_u *)&local_138[8] != v23);
        v83 = *(uint32_u *)local_f0;
        v84 = *(uint8_t *)(*(uint64_u *)&local_138[32] + 1040);
        v85 = *(ptr_u *)&local_138[40];
        v86 = *(ptr_u *)&local_138[48];
        v87 = *(uint64_u *)&local_138[56];
        *(uint32_u *)v60 = v83;
        sub_1450e2a10(v84, v85, v86, v87, __unset(stack_28));
        a3 = *(ptr_u *)&local_138[16];
        sub_144e982b0(*(uint64_u *)&local_138[24], a3);
        v5 = v83;
        v2 = (v20 & 0xffffffffffffff00) | *(uint8_t *)&local_f0[6];
    }
    a3->f0x26c_32 = v5;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 ^ 1);
}

void sub_1450e28a0(uint128_t a1, uint128_t a2, uint128_t a3, uint128_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint128_t v3;

    v1 = (void *)a6;
    v2 = (void *)a5;
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(a1, a4, 0, 4, 2, 3), a3, 0, 1, 4, 3), a2, 0, 1, 2, 4),   0,   &v3);
    *(uint32_u *)v2 = v3;
    *(uint32_u *)v1 = (uint32_t)(v3 >> 32);
    return;
}

uint64_t sub_1450e28e0(uint8_t a1, uint8_t a2, float a3, float a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v3, v4;
    float v5, v6;

    v1 = a5;
    v2 = v1 * 0x19660d + 0x9336bae9;
    v3 = v1 * 0x17385ca9 + 0x82155107;
    v4 = ((v3 >> 16) ^ v3) * 0x19660d + ((v2 >> 16) ^ v2);
    v5 = as_f32(((v4 >> 9) ^ (v4 >> 25)) | 0x3f800000) + -1.0f;
    v6 = v5 * 10.0f;
    return ((uint32_t)(a3 >= v5) << 31) | (((uint32_t)f32_to_i64_trunc(as_f32(a6) * 16384.0f) << 16) | (((uint32_t)a2 << 8) | a1)) | ((uint32_t)(a4 >= v6 - f32_round_trunc(v6)) << 30);
}

void sub_1450e29a0(void *a1, void *a2, void *a3)
{
    void *v1;

    v1 = a1 + ((int64_t)*(int32_u *)&g_146dcc3a4 << 2);
    *(uint32_u *)a2 = *(uint32_u *)(v1 + 988);
    *(uint32_u *)a3 = *(uint32_u *)(v1 + 996);
    return;
}

void sub_1450e29c0(struct s_1450e29c0_0 *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    uint32_t v1, v2;
    uint8_t v3;
    uint64_t v4, v5, v6;

    v1 = a5;
    v2 = atomic_add32((uint64_t)&a1->f0x18_32, v1);
    *(uint32_u *)a4 = v2;
    *(uint64_u *)a2 = a1->f0x4_32 * v2 + a1->f0x40_64;
    v3 = a1->f0x14_8;
    if (v3 != 0) {
        v4 = v2 * a1->f0xc_32;
        v5 = (uint32_t)v3 << 3;
        v6 = 0;
        do {
            *(uint64_u *)(*(uint64_u *)a3 + v6) = *(uint64_u *)(a1->f0x80_64 + (v6 << 3)) + v4;
            v6 = v6 + 8;
        } while (v5 != v6);
    }
    return;
}

void sub_1450e2a10(uint8_t a1, void *a2, void *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    if (a1 == 1) {
        sub_1450e2a80(a2, a3, a4, v1); return;
    }
    if (a1 > 4) {
        return;
    }
    switch ((uint64_t)a1) {
    case 0:
        sub_140217bb0(a2, a3, a4, v1); return;
    case 1:
        break;
    case 2:
        sub_1450e3320(a2, a3, a4, v1); return;
    case 3:
        sub_1450e4570(a2, a3, a4, v1); return;
    case 4:
        sub_1450e34f0(a2, a3, a4, v1); return;
    default:
        __unreachable();
    }
    return;
}

void sub_1450e2a80(void *a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    struct s_1450e2a80_32 *v1;
    uint8_t v2, v13;
    uint64_t v3, v5, v6, v7, v8, v9, v10, v11, v12, v14, v18, v19, v23, v24, v25, v26, v27, v29;
    void *v4, *v28;
    uint128_t v15, v16, v20, v21, v22;
    uint32_t v17;
    uint8_t local_88[48];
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
    local_58 = xmm6;
    v1 = *(ptr_u *)&g_14a943760;
    *(uint32_u *)&local_88[44] = a4;
    *(ptr_u *)&local_88[16] = a1;
    v2 = v1->f0x29500_8;
    if (v2 == 0) {
        return;
    }
    v3 = a3;
    v4 = (void *)v1 + 0x29508;
    v5 = v3 << 3;
    if (__builtin_expect(!!(a3 != 0), 1)) {
        v6 = *(uint32_u *)&local_88[44];
        *(uint64_u *)&local_88[24] = (v5 + 15) & 0xfffffffffffffff0;
        v7 = (uint64_t)local_88;
        v8 = 0;
        v9 = v5;
        v10 = v2;
        for (;;) {
            v11 = *(uint64_u *)&local_88[24];
            __chkstk();
            v7 = v7 - v11;
            v12 = *(uint64_u *)(v4 + ((uint32_t)*(uint8_t *)*(uint64_u *)&g_14a943ab0 << 4)) + (v8 << 7);
            v13 = (uint8_t)*(uint32_u *)(v12 + 108) & 2;
            if (!(v13 != 0)) {
                v23 = 0;
                do {
                    v24 = v7 + (v23 << 3);
                    *(uint32_u *)(v24 + 4) = v6 + v23;
                    *(uint32_u *)v24 = 0;
                    v23 = v23 + 1;
                } while (v3 != v23);
            } else {
                v14 = *(uint64_u *)(v12 + 100);
                v15 = *(uint32_u *)(v12 + 96);
                v16 = v_shuffle32x4(v_shuffle32x4(insert128(v15, v14, 64, 64), (uint128_t)v14, 0, 2, 5, 7), v15, 0, 1, 2, 4);
                v17 = *(uint32_u *)&local_88[44];
                v18 = 0;
                do {
                    v19 = v7 + v18;
                    *(uint32_u *)(v19 + 4) = v17;
                    v20 = v_fsub32x4(*(uint128_t *)(a2 + (v18 << 1)), v16);
                    v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                    *(uint32_u *)v19 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                    v18 = v18 + 8;
                    v17 = v17 + 1;
                } while (v9 != v18);
            }
            if (__builtin_expect(!!(v13 != 0), 1)) {
                *(uint64_u *)&local_88[32] = v10;
                *(uint64_u *)&local_88[8] = v9;
                sub_1450e2cb0(v7, v7 + v5, v3);
                v9 = *(uint64_u *)&local_88[8];
                v10 = *(uint64_u *)&local_88[32];
            }
            memcpy(*(uint64_u *)(*(uint64_u *)&local_88[16] + (v8 << 3)), v7, v9);
            v8 = v8 + 1;
            if (__builtin_expect(!!(v8 == v10), 1)) {
                return;
            }
        }
    }
    *(uint64_u *)&local_88[32] = (uint32_t)v2 << 4;
    *(uint64_u *)&local_88[24] = (v5 + 15) & 0xfffffffffffffff0;
    v25 = (uint64_t)local_88;
    v26 = 0;
    do {
        v27 = *(uint64_u *)&local_88[24];
        v28 = *(ptr_u *)&local_88[16];
        __chkstk();
        v25 = v25 - v27;
        if ((*(uint8_t *)(*(uint64_u *)(v4 + ((uint32_t)*(uint8_t *)*(uint64_u *)&g_14a943ab0 << 4)) + (v26 << 3) + 108) & 2) != 0) {
            sub_1450e2cb0(v25, v25 + v5, v3);
        }
        memcpy(*(uint64_u *)v28, v25, v5);
        v29 = *(uint64_u *)&local_88[32];
        v26 = v26 + 16;
        *(ptr_u *)&local_88[16] = v28 + 8;
    } while (v29 != v26);
    return;
}

void sub_1450e2cb0(struct s_1450e2cb0_0 *a1, struct s_1450e2cb0_0 *a2, uint64_t a3)
{
    uint64_t v1, v8, v10, v11, v12, v15, v16, v17, v18, v20, v22, v23, v26, v30, v31, v33, v37, v38, v45,
        v50, v51, v52, v54, v55, v56, v57, v60, v61, v67, v69, v75, v82, v87;
    struct s_1450e2cb0_0 *v2, *v4, *v9, *v39, *v40, *v41, *v42, *v47, *v49, *v53, *v80, *v81, *v83, *v84,
        *v85, *v86, *v88, *v89;
    void *v3, *v13, *v19, *v24, *v25, *v27, *v28, *v32, *v34, *v64, *v66, *v74, *v77;
    uint64_t v5, v58, v59, v62, v63, v65, v68, v70, v71, v72, v73, v76;
    float v6, v7, v14, v21, v29, v35, v36, v43, v44, v46, v48;
    bool v78, v79;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 256), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                v3 = (void *)a2 - 8;
                v4 = (void *)a1 + ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 4 << 3);
                v5 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 3;
                if (__builtin_expect(!!(v5 < 41), 0)) {
                    v6 = v4->f0x0_f32;
                    if (!(v6 > a1->f0x0_f32)) {
                        v7 = v6;
                    } else {
                        v8 = v4->f0x0_64;
                        v4->f0x0_64 = a1->f0x0_64;
                        a1->f0x0_64 = v8;
                        v7 = v4->f0x0_f32;
                    }
                    if (!(*(float_u *)v3 > v7)) {
                        v9 = v4;
                    } else {
                        v10 = *(uint64_u *)v3;
                        *(uint64_u *)v3 = v4->f0x0_64;
                        v4->f0x0_64 = v10;
                        if (!(as_f32((uint32_t)v10) > a1->f0x0_f32)) {
                            v9 = v4;
                        } else {
                            v4->f0x0_64 = a1->f0x0_64;
                            a1->f0x0_64 = v10;
                            v9 = v4;
                        }
                    }
                } else {
                    v11 = v5 + 1;
                    v12 = v11 & 0xfffffffffffffff8;
                    v13 = (void *)a1 + v12;
                    v14 = *(float_u *)v13;
                    v15 = v11 >> 3;
                    if (v14 > a1->f0x0_f32) {
                        v16 = *(uint64_u *)v13;
                        *(uint64_u *)v13 = a1->f0x0_64;
                        a1->f0x0_64 = v16;
                        v14 = *(float_u *)v13;
                    }
                    v17 = v15 << 1;
                    v18 = v15 << 4;
                    v19 = (void *)a1 + v18;
                    if (*(float_u *)v19 > v14) {
                        v20 = *(uint64_u *)v19;
                        *(uint64_u *)v19 = *(uint64_u *)v13;
                        *(uint64_u *)v13 = v20;
                        if (as_f32((uint32_t)v20) > a1->f0x0_f32) {
                            *(uint64_u *)v13 = a1->f0x0_64;
                            a1->f0x0_64 = v20;
                        }
                    }
                    v21 = v4->f0x0_f32;
                    v22 = -v15;
                    if (v21 > *(float_u *)((void *)v4 - v12)) {
                        v23 = v4->f0x0_64;
                        v24 = (void *)v4 + (v22 << 3);
                        v4->f0x0_64 = *(uint64_u *)v24;
                        *(uint64_u *)v24 = v23;
                        v21 = v4->f0x0_f32;
                    }
                    v25 = (void *)v4 + v12;
                    if (*(float_u *)v25 > v21) {
                        *(uint64_u *)v25 = v4->f0x0_64;
                        v26 = *(uint64_u *)v25;
                        v4->f0x0_64 = v26;
                        v27 = (void *)v4 + (v22 << 3);
                        if (as_f32((uint32_t)v26) > *(float_u *)v27) {
                            *(uint64_u *)v27 = v26;
                            v4->f0x0_64 = *(uint64_u *)v27;
                        }
                    }
                    v28 = v3 + (v22 << 3);
                    v29 = *(float_u *)v28;
                    v30 = -v17;
                    if (v29 > *(float_u *)(v3 - v18)) {
                        v31 = *(uint64_u *)v28;
                        v32 = v3 + (v30 << 3);
                        *(uint64_u *)v32 = v31;
                        *(uint64_u *)v28 = *(uint64_u *)v32;
                        v29 = *(float_u *)v28;
                    }
                    if (*(float_u *)v3 > v29) {
                        *(uint64_u *)v3 = *(uint64_u *)v28;
                        v33 = *(uint64_u *)v3;
                        *(uint64_u *)v28 = v33;
                        v34 = v3 + (v30 << 3);
                        if (as_f32((uint32_t)v33) > *(float_u *)v34) {
                            *(uint64_u *)v28 = *(uint64_u *)v34;
                            *(uint64_u *)v34 = v33;
                        }
                    }
                    v35 = v4->f0x0_f32;
                    if (!(v35 > *(float_u *)v13)) {
                        v36 = v35;
                    } else {
                        v37 = v4->f0x0_64;
                        v4->f0x0_64 = *(uint64_u *)v13;
                        *(uint64_u *)v13 = v37;
                        v36 = v4->f0x0_f32;
                    }
                    if (!(*(float_u *)v28 > v36)) {
                        v9 = v4;
                    } else {
                        v38 = *(uint64_u *)v28;
                        *(uint64_u *)v28 = v4->f0x0_64;
                        v4->f0x0_64 = v38;
                        if (!(as_f32((uint32_t)v38) > *(float_u *)v13)) {
                            v9 = v4;
                        } else {
                            v4->f0x0_64 = *(uint64_u *)v13;
                            *(uint64_u *)v13 = v38;
                            v9 = v4;
                        }
                    }
                }
                while ((uint64_t)v9 > (uint64_t)a1) {
                    v39 = (void *)v9 - 8;
                    if (f32_lessgreater(v9->f0x0_f32, v39->f0x0_f32)) break;
                    v9 = v39;
                }
                v40 = (void *)v4 + 8;
                while ((uint64_t)v40 < (uint64_t)a2) {
                    if (f32_lessgreater(v9->f0x0_f32, v40->f0x0_f32)) break;
                    v40 = (void *)v40 + 8;
                }
                v41 = v40;
                v42 = v9;
                for (;;) {
                    if (__builtin_expect(!!((uint64_t)v40 < (uint64_t)a2), 0)) {
                        v43 = v40->f0x0_f32;
                        v44 = v9->f0x0_f32;
                        if (!(v44 > v43)) {
                            if (v43 > v44) goto L_b43;
                            if (v40 != v41) {
                                v45 = v41->f0x0_64;
                                v41->f0x0_64 = v40->f0x0_64;
                                v40->f0x0_64 = v45;
                            }
                            v41 = (void *)v41 + 8;
                        }
                        v40 = (void *)v40 + 8;
                        continue;
                    }
                L_b43:
                    if ((uint64_t)v42 > (uint64_t)a1) {
                        for (;;) {
                            v46 = v9->f0x0_f32;
                            v47 = (void *)v42 - 8;
                            v48 = v47->f0x0_f32;
                            if (__builtin_expect(!!(!(v48 > v46)), 0)) {
                                if (v46 > v48) break;
                                v49 = (void *)v9 - 8;
                                if (v42 == v9) {
                                    v9 = v49;
                                } else {
                                    v50 = v49->f0x0_64;
                                    v49->f0x0_64 = v47->f0x0_64;
                                    v47->f0x0_64 = v50;
                                    v9 = v49;
                                }
                            }
                            if ((uint64_t)v47 <= (uint64_t)a1) goto L_b51;
                            v42 = v47;
                        }
                    }
                    v47 = v42;
                L_b51:
                    if (v40 == a2 && v47 == a1) break;
                    if (__builtin_expect(!!(v47 == a1), 0)) {
                        if (v41 != v40) {
                            v51 = v9->f0x0_64;
                            v9->f0x0_64 = v41->f0x0_64;
                            v41->f0x0_64 = v51;
                        }
                        v52 = v9->f0x0_64;
                        v9->f0x0_64 = v40->f0x0_64;
                        v40->f0x0_64 = v52;
                        v40 = (void *)v40 + 8;
                        v9 = (void *)v9 + 8;
                        v41 = (void *)v41 + 8;
                        v42 = a1;
                    } else {
                        v42 = (void *)v47 - 8;
                        if (v40 == a2) {
                            v53 = (void *)v9 - 8;
                            v54 = v53->f0x0_64;
                            if (v47 != v9) {
                                v55 = v42->f0x0_64;
                                v42->f0x0_64 = v54;
                                v53->f0x0_64 = v55;
                                v54 = v55;
                            }
                            v41 = (void *)v41 - 8;
                            v53->f0x0_64 = v41->f0x0_64;
                            v41->f0x0_64 = v54;
                            v9 = v53;
                        } else {
                            v56 = v40->f0x0_64;
                            v40->f0x0_64 = v42->f0x0_64;
                            v42->f0x0_64 = v56;
                            v40 = (void *)v40 + 8;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if (__builtin_expect(!!((int64_t)((uint64_t)v9 - (uint64_t)a1) < (int64_t)((uint64_t)v2 - (uint64_t)v41)), 0)) {
                    sub_1450e2cb0(a1, v9, a3);
                    v2 = a2;
                    a1 = v41;
                } else {
                    sub_1450e2cb0(v41, a2, a3);
                    v2 = v9;
                    a2 = v9;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 257) goto L_b1;
            } while (a3 != 0);
        }
        v57 = (v1 >> 3) - 1;
        v58 = v57 >> 1;
        v59 = v1 >> 4;
        for (;;) {
            v60 = v59 - 1;
            v61 = *(uint64_u *)((void *)a1 + (v59 << 3) - 8);
            if (v59 > v58) {
                v62 = v60;
            } else {
                v63 = v60;
                do {
                    v64 = (void *)a1 + (v63 << 4);
                    if (*(float_u *)(v64 + 16) > *(float_u *)(v64 + 8)) {
                        v62 = (v63 << 1) + 1;
                    } else {
                        v62 = (v63 << 1) + 2;
                    }
                    *(uint64_u *)((void *)a1 + (v63 << 3)) = *(uint64_u *)((void *)a1 + (v62 << 3));
                    v63 = v62;
                } while (v63 < v58);
            }
            if (((uint8_t)v1 & 8) == 0 && v62 == v58) {
                *(uint64_u *)((void *)a1 + (v58 << 3)) = *(uint64_u *)((void *)a1 + (v1 & 0xfffffffffffffff8) - 8);
                v62 = v57;
            }
            if (v62 >= v59) {
                for (;;) {
                    v65 = (v62 - 1) >> 1;
                    v66 = (void *)a1 + (v65 << 3);
                    if (!(*(float_u *)v66 > as_f32((uint32_t)v61))) break;
                    *(uint64_u *)((void *)a1 + (v62 << 3)) = *(uint64_u *)v66;
                    if (v65 < v59) {
                        v62 = v65;
                        goto continue_b100;
                    }
                    v62 = v65;
                }
            }
        continue_b100:
            *(uint64_u *)((void *)a1 + (v62 << 3)) = v61;
            if (v59 > 1) {
                v59 = v60;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
            return;
        }
        do {
            a2 = (void *)a2 - 8;
            v67 = a2->f0x0_64;
            a2->f0x0_64 = a1->f0x0_64;
            v68 = (uint64_t)a2 - (uint64_t)a1;
            v69 = v68 >> 3;
            v70 = v69 - 1;
            v71 = v70 >> 1;
            if (v71 < 1) {
                v72 = 0;
            } else {
                v73 = 0;
                do {
                    v74 = (void *)a1 + (v73 << 4);
                    if (*(float_u *)(v74 + 16) > *(float_u *)(v74 + 8)) {
                        v72 = (v73 << 1) + 1;
                    } else {
                        v72 = (v73 << 1) + 2;
                    }
                    *(uint64_u *)((void *)a1 + (v73 << 3)) = *(uint64_u *)((void *)a1 + (v72 << 3));
                    v73 = v72;
                } while (v73 < v71);
            }
            if (((uint8_t)v68 & 8) == 0 && v72 == v71) {
                *(uint64_u *)((void *)a1 + (v71 << 3)) = *(uint64_u *)((void *)a1 + (v69 << 3) - 8);
                v72 = v70;
            }
            if (v72 < 1) goto continue_b118;
            for (;;) {
                v75 = v72 - 1;
                v76 = v75 >> 1;
                v77 = (void *)a1 + (v76 << 3);
                if (!(*(float_u *)v77 > as_f32((uint32_t)v67))) break;
                *(uint64_u *)((void *)a1 + (v72 << 3)) = *(uint64_u *)v77;
                if (v75 <= 1) {
                    v72 = 0;
                    break;
                }
                v72 = v76;
            }
        continue_b118:
            *(uint64_u *)((void *)a1 + (v72 << 3)) = v67;
        } while (v68 > 8);
        return;
    }
L_b1:
    v78 = (void *)&a1->f0x8_64 != a2;
    v79 = a1 != a2;
    if (__builtin_expect(!!(a1 != a2 && (void *)&a1->f0x8_64 != a2), 0)) {
        v80 = a1;
        v81 = (void *)a1 + 8;
        for (;;) {
            v82 = v80->f0x8_64;
            if (__builtin_expect(!!(as_f32((uint32_t)v82) > a1->f0x0_f32), 0)) {
                sub_14503ae80(a1, v81, (void *)v80 + 16);
                v83 = a1;
            } else {
                if (!(as_f32((uint32_t)v82) > *(float_u *)((void *)v81 - 8))) {
                    v83 = v81;
                    goto continue_b9;
                }
                v84 = v81;
                for (;;) {
                    v83 = (void *)v84 - 8;
                    v84->f0x0_64 = v83->f0x0_64;
                    if (as_f32((uint32_t)v82) > *(float_u *)((void *)v84 - 16)) {
                        v84 = v83;
                    } else {
                        break;
                    }
                }
            }
        continue_b9:
            v83->f0x0_64 = v82;
            if ((void *)&v81->f0x8_64 == a2) {
                return;
            }
            v80 = v81;
            v81 = (void *)v81 + 8;
        }
    }
    if ((v79 & v78) != 1) {
        return;
    }
    v85 = a1;
    v86 = (void *)a1 + 8;
    for (;;) {
        v87 = v85->f0x8_64;
        if (as_f32((uint32_t)v87) > a1->f0x0_f32) {
            sub_14503ae80(a1, v86, (void *)v85 + 16);
            v88 = a1;
        } else {
            if (!(as_f32((uint32_t)v87) > *(float_u *)((void *)v86 - 8))) {
                v88 = v86;
                goto continue_b81;
            }
            v89 = v86;
            for (;;) {
                v88 = (void *)v89 - 8;
                v89->f0x0_64 = v88->f0x0_64;
                if (as_f32((uint32_t)v87) > *(float_u *)((void *)v89 - 16)) {
                    v89 = v88;
                } else {
                    break;
                }
            }
        }
    continue_b81:
        v88->f0x0_64 = v87;
        if ((void *)&v86->f0x8_64 != a2) {
            v85 = v86;
            v86 = (void *)v86 + 8;
        } else {
            break;
        }
    }
    return;
}

uint64_t sub_1450e3320(void *a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_1450e3320_32 *v1;
    uint8_t v2, v10;
    uint64_t v3, v5, v6, v7, v8, v9, v12, v13, v14, v15, v17, v18, v19;
    void *v4, *v16;
    uint32_t v11;
    uint8_t local_68[40];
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
    v1 = *(ptr_u *)&g_14a943760;
    *(uint32_u *)&local_68[36] = a4;
    v2 = v1->f0x29500_8;
    *(uint64_u *)&local_68[24] = v2;
    if (v2 == 0) {
        return v2;
    }
    v3 = a3;
    v4 = (void *)v1 + 0x29508;
    v5 = v3 << 3;
    *(ptr_u *)&local_68[16] = v4;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v6 = *(uint32_u *)&local_68[36];
        *(uint64_u *)&local_68[8] = (v5 + 15) & 0xfffffffffffffff0;
        v7 = (uint64_t)local_68;
        v8 = 0;
        for (;;) {
            v9 = *(uint64_u *)&local_68[8];
            __chkstk();
            v7 = v7 - v9;
            v10 = (uint8_t)*(uint32_u *)(*(uint64_u *)(v4 + ((uint32_t)*(uint8_t *)*(uint64_u *)&g_14a943ab0 << 4)) + (v8 << 7) + 108) & 2;
            if (__builtin_expect(!!(v10 != 0), 0)) {
                v11 = *(uint32_u *)&local_68[36];
                v12 = 0;
                do {
                    v13 = v7 + v12;
                    *(uint32_u *)(v13 + 4) = v11;
                    *(uint32_u *)v13 = *(uint32_u *)(a2 + (v12 << 1) + 12);
                    v12 = v12 + 8;
                    v11 = v11 + 1;
                } while (v5 != v12);
            } else {
                v14 = 0;
                do {
                    v15 = v7 + (v14 << 3);
                    *(uint32_u *)(v15 + 4) = v6 + v14;
                    *(uint32_u *)v15 = 0;
                    v14 = v14 + 1;
                } while (v3 != v14);
            }
            if (v10 != 0) {
                sub_1450e2cb0(v7, v7 + v5, v3);
                v4 = *(ptr_u *)&local_68[16];
            }
            v16 = (void *)memcpy(*(uint64_u *)(a1 + (v8 << 3)), v7, v5);
            v8 = v8 + 1;
            if (v8 == *(uint64_u *)&local_68[24]) {
                return (uint64_t)v16;
            }
        }
    }
    v17 = (v5 + 15) & 0xfffffffffffffff0;
    *(uint64_u *)&local_68[24] = (uint32_t)*(uint64_u *)&local_68[24] << 4;
    v18 = (uint64_t)local_68;
    v19 = 0;
    do {
        __chkstk();
        v18 = v18 - v17;
        if ((*(uint8_t *)(*(uint64_u *)(v4 + ((uint32_t)*(uint8_t *)*(uint64_u *)&g_14a943ab0 << 4)) + (v19 << 3) + 108) & 2) != 0) {
            sub_1450e2cb0(v18, v18 + v5, v3);
        }
        v16 = (void *)memcpy(*(uint64_u *)a1, v18, v5);
        v19 = v19 + 16;
        v4 = *(ptr_u *)&local_68[16];
        a1 = a1 + 8;
    } while (*(uint64_u *)&local_68[24] != v19);
    return (uint64_t)v16;
}

uint64_t sub_1450e34f0(void *a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_1450e34f0_32 *v1;
    uint8_t v2, v18;
    uint64_t v3, v5, v7, v8, v9, v12, v13, v14, v17, v20, v21, v22, v23;
    void *v4, *v10, *v11, *v24;
    uint32_t v6, v15, v16, v19;
    uint8_t local_68[40];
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
    v1 = *(ptr_u *)&g_14a943760;
    *(ptr_u *)&local_68[16] = a1;
    v2 = v1->f0x29500_8;
    *(uint64_u *)&local_68[32] = v2;
    if (v2 == 0) {
        return v2;
    }
    v3 = a3;
    v4 = (void *)v1 + 0x29508;
    v5 = v3 << 3;
    if (a3 == 0) {
        v6 = *(uint64_u *)&local_68[32];
        *(uint64_u *)&local_68[24] = (v5 + 15) & 0xfffffffffffffff0;
        *(uint64_u *)&local_68[32] = v6 << 4;
        v7 = (uint64_t)local_68;
        v8 = 0;
        for (;;) {
            v9 = *(uint64_u *)&local_68[24];
            __chkstk();
            v7 = v7 - v9;
            if (__builtin_expect(!!((*(uint8_t *)(*(uint64_u *)(v4 + ((uint32_t)*(uint8_t *)*(uint64_u *)&g_14a943ab0 << 4)) + (v8 << 3) + 108) & 2) != 0), 1)) {
                sub_1450e2cb0(v7, v7 + v5, v3);
            }
            v10 = *(ptr_u *)&local_68[16];
            v11 = (void *)memcpy(*(uint64_u *)v10, v7, v5);
            v8 = v8 + 16;
            *(ptr_u *)&local_68[16] = v10 + 8;
            if (__builtin_expect(!!(*(uint64_u *)&local_68[32] == v8), 1)) {
                return (uint64_t)v11;
            }
        }
    }
    v12 = a4;
    *(uint64_u *)&local_68[8] = v12;
    *(uint64_u *)&local_68[24] = (v5 + 15) & 0xfffffffffffffff0;
    v13 = (uint64_t)local_68;
    v14 = 0;
    v15 = v12;
    v16 = v3;
    do {
        v17 = *(uint64_u *)&local_68[24];
        __chkstk();
        v13 = v13 - v17;
        v18 = (uint8_t)*(uint32_u *)(*(uint64_u *)(v4 + ((uint32_t)*(uint8_t *)*(uint64_u *)&g_14a943ab0 << 4)) + (v14 << 7) + 108) & 2;
        if (__builtin_expect(!!(v18 != 0), 0)) {
            v19 = v15;
            v20 = 0;
            do {
                v21 = v13 + v20;
                *(uint32_u *)(v21 + 4) = v19;
                *(uint32_u *)v21 = *(uint32_u *)(a2 + (v20 << 1) + 12);
                v20 = v20 + 8;
                v19 = v19 + 1;
            } while (v5 != v20);
        } else {
            v22 = 0;
            do {
                v23 = v13 + (v22 << 3);
                *(uint32_u *)(v23 + 4) = v12 + v22;
                *(uint32_u *)v23 = 0;
                v22 = v22 + 1;
            } while (v3 != v22);
        }
        if (v18 != 0) {
            *(ptr_u *)local_68 = a2;
            sub_1450e2cb0(v13, v13 + v5, v3);
            v16 = v16;
            v12 = *(uint64_u *)&local_68[8];
            v15 = v15;
            a2 = *(ptr_u *)local_68;
        }
        v24 = *(ptr_u *)(*(uint64_u *)&local_68[16] + (v14 << 3));
        if (__builtin_expect(!!(v16 != 1), 0)) {
            v11 = (void *)memcpy(v24, v13, v5);
            v12 = *(uint64_u *)&local_68[8];
        } else {
            v11 = *(ptr_u *)v13;
            *(ptr_u *)v24 = v11;
        }
        v14 = v14 + 1;
    } while (v14 != *(uint64_u *)&local_68[32]);
    return (uint64_t)v11;
}

int32_t class_1466d18e0__vf19(struct class_1466d18e0 *self, uint64_t a2, struct s_1450e3700_2 *a3, void *a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint8_t v1, v95, v153;
    uint64_t v2, v3, v13, v14, v15, v16, v17, v25, v33, v52, v60, v62, v63, v67, v96, v97, v122, v123,
        v133, v134, v135, v147, v157, v159, v160, v161;
    int32_t v4;
    uint32_t v5, v6, v9, v10, v30, v37, v38, v39, v43, v45, v46, v50, v55, v56, v69, v71, v72, v79, v80,
        v93, v94, v104, v105, v106, v107, v130, v141, v154, v158;
    struct s_1450e3700_32 *v7;
    struct s_1450e3700_33 *v8;
    struct s_1450e3700_41 *v11;
    struct s_1450e3700_34 *v12;
    uint128_t v18, v20, v26, v27, v28, v29, v31, v35, v44, v47, v48, v49, v54, v57, v58, v59, v65, v68,
        v74, v75, v76, v82, v83, v84, v88, v89, v90, v91, v92, v98, v99, v100, v101, v102, v108, v109,
        v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v124, v125, v126, v128,
        v129, v137, v138, v139, v140, v145, v149, v150, v151;
    struct s_144e36e50_0 *v19;
    struct s_1450e3700_35 *v21;
    struct s_1450e3700_36 *v22;
    uint16_t v23;
    struct s_1450e3700_40 *v24;
    void *v32, *v34, *v36, *v41, *v51, *v61, *v64, *v66, *v73, *v81, *v103, *v152, *v155, *v156;
    struct s_1450e3700_37 *v40;
    struct s_144e4bf10_0 *v42;
    int64_t v53;
    bool v70, v87;
    float v77, v78, v85, v86, v131, v132, v142, v143, v144, v146;
    struct s_1450e3700_38 *v127;
    v256_t v136, v148;
    uint128_t local_278;
    uint128_t local_268;
    uint8_t local_258[48];
    uint8_t local_220[12];
    uint8_t local_210[88];
    uint8_t local_1b0[104];
    uint32_t local_144;
    uint8_t local_140[24];
    uint8_t local_124[60];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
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
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = self->f0x73_8;
    v2 = (rbx & 0xffffffffffffff00) | v1;
    if (v1 != 0) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 ^ 1);
    }
    v3 = a3->f0x90_64;
    *(ptr_u *)&local_124[36] = self;
    sub_144dad2c0(a3, local_220);
    v4 = *(uint32_u *)&local_220[8];
    *(uint32_u *)local_124 = 0;
    if (v4 < 1) {
        *(uint32_u *)&local_124[44] = 0;
    } else {
        *(uint64_u *)&local_1b0[80] = v3;
        *(uint64_u *)&local_1b0[72] = a2;
        *(uint32_u *)&local_124[4] = v4;
        local_144 = 0;
        *(uint32_u *)local_140 = 0;
        if (v4 == 1) {
            v5 = 0;
            v6 = 1;
        } else {
            sub_1450e29a0(a3, &local_144, local_140);
            v5 = local_144;
            v6 = *(uint32_u *)local_140 + 1;
        }
        v7 = *(ptr_u *)&local_1b0[80];
        v8 = *(ptr_u *)&local_1b0[72];
        v9 = *(uint32_u *)&local_124[4];
        *(uint32_u *)&local_124[8] = v5;
        v10 = v7->f0x180_64;
        if (__builtin_expect(!!((v10 >> 17) & 1), 0)) {
            v11 = *(ptr_u *)(v7->f0x188_64 + ((uint64_t)popcnt32(v10 & 0x1ffff) << 3));
            if (v11 == NULL) {
                *(uint32_u *)&local_124[32] = 0;
            } else {
                *(uint32_u *)&local_124[32] = ((uint64_t)v11 & 0xffffffffffffff00) | (uint8_t)(v11->f0x48_32 != 0);
            }
        } else {
            *(uint32_u *)&local_124[32] = 0;
        }
        v12 = *(ptr_u *)&g_14a943760;
        v13 = v12->f0x29500_8;
        *(uint64_u *)&local_1b0[24] = v13;
        v14 = (uint32_t)((v13 << 3) + 15) & 0xfffffff0;
        __chkstk();
        v15 = (uint64_t)&local_278 - v14;
        *(uint64_u *)&local_1b0[32] = v15;
        *(uint64_u *)local_210 = v15;
        *(uint32_u *)(v15 - 16) = v9;
        sub_1450e29c0((void *)v12 + 0x29528, local_1b0, local_210, local_124, __unset(stack_28));
        *(uint64_u *)&local_1b0[64] = v9;
        v16 = (uint64_t)v9 << 4;
        __chkstk();
        v17 = v15 - v16;
        v18 = v8->f0xc3c_32;
        v19 = (struct s_144e36e50_0 *)a3->f0x98_64;
        *(uint64_u *)&local_1b0[56] = v17;
        v20 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v21 = (struct s_1450e3700_35 *)sub_144e36e50(v19);
        v22 = *(ptr_u *)&local_124[36];
        v23 = v22->f0x18_16;
        if (v23 != 0) {
            v24 = (struct s_1450e3700_40 *)v22->f0x10_64;
            v25 = (uint64_t)v23 - 1;
            v26 = *(uint128_t *)((void *)v24 + ((uint64_t)(uint32_t)v25 << 5) + 16);
            if (v23 != 1) {
                v27 = v24->f0x20_32;
                v28 = *(uint128_t *)&v24->f0x20_32;
                v29 = *(uint128_t *)((void *)v24 + 48);
                if (__builtin_expect(!!((v_fcmp_uge32x4(v20, v_shuffle32x4(v27, v27, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                    v30 = *(uint128_t *)v24;
                    v31 = v29;
                    v29 = *(uint128_t *)((void *)v24 + 16);
                } else {
                    v32 = (void *)v24 + 80;
                    v30 = v28;
                    for (;;) {
                        v33 = v25 - 1;
                        if (v25 == 1) goto L_b9;
                        v34 = v32 - 16;
                        v35 = *(uint32_u *)v34;
                        v28 = *(uint128_t *)v34;
                        v31 = *(uint128_t *)v32;
                        v32 = v32 + 32;
                        if ((v_fcmp_uge32x4(v20, v_shuffle32x4(v35, v35, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                        v25 = v33;
                        v30 = v28;
                        v29 = v31;
                    }
                }
                v26 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_fsub32x4(v20, v_shuffle32x4((uint128_t)v30, (uint128_t)v30, 0, 0, 0, 0))), v_fsub32x4(v31, v29), v29);
            }
        } else {
            v36 = (void *)v22->f0x28_64;
            if (__builtin_expect(!!(v36 == NULL), 1)) {
                v26 = 0;
            } else {
                v26 = *(uint128_t *)v36;
            }
        }
    L_b9:
        v37 = v6 - *(uint32_u *)&local_124[8];
        *(uint8_t *)&local_124[51] = v1;
        if (v21 != NULL) {
            v38 = v21->f0x28_32;
            if (v38 != 0) {
                v39 = v22->f0x30_32;
                v40 = *(ptr_u *)(v21->f0x20_64 + ((uint64_t)(v39 % v38) << 3));
                v41 = (void *)v8 + 944;
                while (v40 != NULL) {
                    if (v39 != v40->f0x0_32) goto continue_1450e394e;
                    v42 = (struct s_144e4bf10_0 *)v40->f0x8_64;
                    if (v42 == NULL) break;
                    local_278 = v20;
                    local_268 = v26;
                    *(ptr_u *)(v17 - 16) = v41;
                    sub_144e4bf10(v42, local_258, &local_268, &local_278, __unset(stack_28));
                    v26 = *(uint128_t *)local_258;
                    v22 = *(ptr_u *)&local_124[36];
                    break;
                continue_1450e394e:
                    v40 = (struct s_1450e3700_37 *)v40->f0x10_64;
                }
            }
        }
        v43 = a3->f0x10_32;
        *(ptr_u *)&local_1b0[48] = a3;
        v44 = v8->f0x2b4_32;
        *(uint64_u *)&local_140[8] = 0;
        *(uint64_u *)&local_140[16] = 0;
        v45 = v43 * 0x19660d + 0x18cc9dfc;
        v46 = v43 * 0x17385ca9 + 0xd0cb09d;
        v47 = v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v26);
        v48 = (uint32_t)v47;
        v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
        v50 = ((v46 >> 16) ^ v46) * 0x19660d + ((v45 >> 16) ^ v45);
        v51 = *(ptr_u *)local_220;
        v52 = *(uint64_u *)local_1b0;
        *(uint8_t *)&local_124[50] = v7->f0x410_8 & 0xfe;
        *(uint64_u *)&local_1b0[8] = v52;
        *(ptr_u *)&local_1b0[16] = v51 - 352;
        *(uint32_u *)&local_124[44] = *(uint32_u *)local_124;
        v53 = *(uint64_u *)&local_1b0[64];
        v54 = (uint128_t)as_u32(as_f32(((v50 >> 9) ^ (v50 >> 25)) | 0x3f800000) + -1.0f);
        v55 = a3->f0x84_32;
        *(uint128_t *)&local_1b0[88] = v_fmuladd32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_fsub32x4(v_shuffle32x4(v47, v47, 1, 1, 5, 5), v49), v49);
        *(uint32_u *)&local_124[52] = v55;
        *(uint64_u *)&local_210[8] = 0xffffff81ffffff81;
        *(uint64_u *)&local_210[16] = 0xffffff81ffffff81;
        *(uint64_u *)&local_210[24] = 0x7fffff007fffff;
        *(uint64_u *)&local_210[32] = 0x7fffff007fffff;
        *(uint64_u *)&local_210[40] = 0x3f8000003f800000;
        *(uint64_u *)&local_210[48] = 0x3f8000003f800000;
        *(float_u *)&local_140[4] = 1.0f / (float)(int64_t)(uint64_t)v37;
        *(uint64_u *)&local_124[12] = 0x3f8000003f800000;
        *(uint64_u *)&local_124[20] = 0x3f8000003f800000;
        *(uint32_u *)&local_124[28] = 0;
        v56 = 0;
        v57 = 0;
        v58 = 0;
        v59 = 0;
        for (;;) {
            v60 = v53 * 176;
            v61 = *(ptr_u *)&local_1b0[16];
            v62 = v53 - 1;
            *(uint64_u *)&local_1b0[40] = v62;
            v63 = v60 + (uint64_t)v51;
            v64 = (void *)(v63 - 160);
            v65 = *(uint128_t *)v64;
            v66 = (void *)(v63 - 176);
            v67 = v53 != 1 ? (uint64_t)v61 + v60 : 0;
            v68 = v_shuffle32x4(v65, v65, 3, 3, 7, 7);
            if (__builtin_expect(!!((*(uint8_t *)(v63 - 37) & 0x40) != 0), 0)) {
                v69 = v22->f0x60_32;
                v70 = v53 == 0;
                if (__builtin_expect(!!(v70 || v69 == 1), 0)) {
                    *(uint32_u *)&local_124[56] = *(uint32_u *)&local_124[52];
                    if (v69 == 1) {
                        *(float_u *)&local_124[56] = f32_fma(as_f32((uint32_t)v68), *(float_u *)&local_1b0[88], *(float_u *)&local_124[52]);
                    }
                    v71 = *(uint32_u *)(v63 - 100);
                    *(uint64_u *)&local_140[8] = ((uint64_t)v69 & 0xffffffffffffff00) | *(uint8_t *)(v63 - 54);
                    *(uint64_u *)&local_140[16] = ((uint64_t)v69 & 0xffffffffffffff00) | *(uint8_t *)(v63 - 53);
                    *(uint32_u *)&local_124[28] = v71;
                    if (__builtin_expect(!!(v70), 1)) {
                        v58 = 0;
                    } else {
                        v72 = *(uint64_u *)&local_1b0[40];
                        v58 = 0;
                        for (;;) {
                            if (v72 == 0) break;
                            v73 = v51 + (uint64_t)v72 * 176;
                            if ((uint64_t)v73 == 176 || (*(uint8_t *)(v73 - 37) & 0x40) != 0) break;
                            v74 = v_fsub32x4(*(uint128_t *)(v73 - 160), *(uint128_u *)(v73 + 16));
                            v75 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
                            v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                            v77 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7)));
                            v78 = as_f32(rsqrtss(as_u32(v77)));
                            v58 = insert128(v58, as_u32(as_f32((uint32_t)v58) + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v77) & as_u32(f32_fma(f32_fma(v78 * v78 * v77, -0.5f, 0.5f), v78, v78) * v77))), 0, 32);
                            if (__builtin_expect(!!((int32_t)v72 > 0), 0)) {
                                v72 = v72 - 1;
                            } else {
                                break;
                            }
                        }
                    }
                    v22 = *(ptr_u *)&local_124[36];
                    *(uint64_u *)&local_124[12] = 0x3f8000003f800000;
                    *(uint64_u *)&local_124[20] = 0x3f8000003f800000;
                    v59 = v65;
                    v57 = 0;
                } else {
                    v79 = *(uint32_u *)(v63 - 100);
                    *(uint64_u *)&local_140[8] = ((uint64_t)v69 & 0xffffffffffffff00) | *(uint8_t *)(v63 - 54);
                    *(uint64_u *)&local_140[16] = ((uint64_t)v69 & 0xffffffffffffff00) | *(uint8_t *)(v63 - 53);
                    *(uint32_u *)&local_124[28] = v79;
                    v80 = v62;
                    v58 = 0;
                    for (;;) {
                        if (v80 == 0) break;
                        v81 = v51 + (uint64_t)v80 * 176;
                        if ((uint64_t)v81 == 176 || (*(uint8_t *)(v81 - 37) & 0x40) != 0) break;
                        v82 = v_fsub32x4(*(uint128_t *)(v81 - 160), *(uint128_u *)(v81 + 16));
                        v83 = v_shuffle32x4(v_fmul32x4(v82, v82), 0, 0, 1, 2, 7);
                        v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
                        v85 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7)));
                        v86 = as_f32(rsqrtss(as_u32(v85)));
                        v58 = insert128(v58, as_u32(as_f32((uint32_t)v58) + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v85) & as_u32(f32_fma(f32_fma(-0.5f, v86 * v86 * v85, 0.5f), v86, v86) * v85))), 0, 32);
                        if ((int32_t)v80 > 0) {
                            v80 = v80 - 1;
                        } else {
                            break;
                        }
                    }
                    *(uint32_u *)&local_124[56] = *(uint32_u *)&local_124[52];
                    *(uint64_u *)&local_124[12] = 0x3f8000003f800000;
                    *(uint64_u *)&local_124[20] = 0x3f8000003f800000;
                    v59 = v65;
                    v57 = 0;
                }
            } else {
                *(uint32_u *)&local_124[56] = v56;
            }
            *(uint128_t *)&local_210[72] = v58;
            v87 = v67 == 0;
            if (v87) {
                v88 = v65;
            } else if ((*(uint8_t *)(v67 + 139) & 0x40) != 0) {
                v88 = v65;
            } else {
                v68 = *(uint32_u *)(v67 + 28);
                v88 = *(uint128_t *)(v67 + 16);
            }
            v89 = *(uint128_t *)v66;
            v90 = *(uint128_t *)(v63 - 144);
            v91 = *(uint64_u *)(v63 - 88);
            v92 = *(uint64_u *)(v63 - 80);
            v93 = *(uint32_u *)&local_124[28];
            v94 = *(uint64_u *)&local_140[16];
            v95 = *(uint8_t *)&local_124[32];
            *(uint128_t *)&local_210[56] = v68;
            if (v95 != 0) {
                v96 = *(uint64_u *)&local_140[8];
                v97 = v94;
            } else {
                v93 = *(uint32_u *)(v63 - 100);
                v96 = *(uint8_t *)(v63 - 54);
                v97 = *(uint8_t *)(v63 - 53);
            }
            __unknown("unlifted vcvtph2ps",   v92,   &v98);
            v99 = *(uint128_t *)&local_210[40];
            __unknown("unlifted vcvtph2ps",   v91,   &v100,   &v101);
            v102 = v_fsub32x4(v90, v65);
            v103 = (void *)(v63 - 36);
            v104 = *(uint32_u *)v103;
            v105 = v104 * 0x19660d + 0x74fcab6d;
            v106 = v104 * 0x17385ca9 + 0x875a954f;
            v107 = ((v106 >> 16) ^ v106) * 0x19660d + ((v105 >> 16) ^ v105);
            v108 = v_fmuladd32x4(v98, u128(0x3f72a76f3f72a76f, 0x3f72a76f3f72a76f), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
            v109 = v108 & *(uint128_u *)&local_210[24];
            *(v256_u *)&local_258[16] = concat256_128(v100, v101);
            v110 = v_fmul32x4(v98, *(uint128_u *)&local_124[12]);
            v111 = v99 | v109;
            v112 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(0, v108), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v111, v_fmuladd32x4(v111, v_fmuladd32x4(v111, v_fmuladd32x4(v111, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v111), v_sitof32x4(v_add32x4(v_lshr32x4(v108, 23) & u128(0xff000000ff, 0xff000000ff), *(uint128_u *)&local_210[8]))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
            v113 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v112));
            v114 = v_fsub32x4(v112, v_sitof32x4(v113));
            v115 = v_shuffle32x4(v_fmul32x4(v102, v102), 0, 0, 1, 2, 7);
            v116 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
            v117 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
            v118 = rsqrtps(v117);
            v119 = v_ftosi_rne32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v117), v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v118, v118), v117), u128(0x3f0000003f000000, 0x3f0000003f000000)), v118, v118), v_fmul32x4(v102, u128(0x43ffc00043ffc000, 0x43ffc00043ffc000)), u128(0x43ffc00043ffc000, 0x43ffc00043ffc000)), u128(0x43ffc00043ffc000, 0x43ffc00043ffc000)), 0), u128(0x447fc000447fc000, 0x447fc000447fc000)));
            v120 = (uint128_t)as_u32(as_f32(((v107 >> 9) ^ (v107 >> 25)) | 0x3f800000) + -1.0f);
            if (v87) {
                v8 = NULL;
            } else {
                v8 = (struct s_1450e3700_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)((*(uint8_t *)(v67 + 139) & 0x40) == 0));
            }
            v121 = v_fsub32x4(v88, v65);
            v122 = *(uint64_u *)&local_1b0[64] - v53;
            v123 = v122 * 164 + *(uint64_u *)&local_1b0[8];
            v124 = v_shuffle32x4(v_fmul32x4(v121, v121), 0, 0, 1, 2, 7);
            v125 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
            v126 = rcpps(rsqrtps(v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7))));
            v127 = *(ptr_u *)&local_1b0[48];
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v63 - 32),   &v128);
            v129 = insert128(v128, as_u32(as_f32((uint32_t)v128) + *(float_u *)(v63 - 128)), 0, 32);
            *(uint32_u *)(v123 + 24) = (uint32_t)(v65 >> 64);
            *(uint64_u *)(v123 + 16) = v65;
            *(uint32_u *)(v123 + 40) = (uint32_t)(v89 >> 64);
            *(uint64_u *)(v123 + 32) = v89;
            *(uint32_u *)(v123 + 136) = (uint32_t)v_shl32x4(v_shuffle32x4(v119, v119, 2, 3, 6, 7), 20) | (uint32_t)v_shl32x4(v_shuffle32x4(v119, v119, 1, 1, 5, 5), 10) | (uint32_t)v119;
            *(uint128_u *)v123 = v_shuffle32x4(v_select32x4(v_fcmp_ole32x4(v98, u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(v98, u128(0x3d9e83913d9e8391, 0x3d9e83913d9e8391)), v_fmul32x4(v_fmuladd32x4(v114, v_fmuladd32x4(v114, v_fmuladd32x4(v114, v_fmuladd32x4(v114, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v99, v_shl32x4(v113, 23)))), v110, 0, 1, 2, 7);
            v130 = v127->f0x10_32;
            v131 = (float)(int32_t)(int8_t)v22->f0x72_8;
            v132 = (float)(int32_t)(int8_t)v22->f0x71_8;
            v133 = v17 - 8;
            *(uint32_u *)v133 = v93;
            v134 = v17 - 16;
            *(uint32_u *)v134 = v130;
            v135 = sub_1450e28e0(v96, v97, v132, v131, __unset(stack_28), __unset(stack_30));
            v136 = *(v256_u *)&local_258[16];
            v58 = *(uint128_t *)&local_210[72];
            *(uint32_u *)(v123 + 48) = v135;
            *(uint32_u *)(v123 + 132) = (uint8_t)(uint64_t)v8 + (uint32_t)v122 + *(uint32_u *)&local_124[44];
            *(uint32_u *)(v123 + 108) = (uint32_t)(v59 >> 64);
            *(uint64_u *)(v123 + 100) = v59;
            *(uint32_u *)(v123 + 120) = (uint32_t)(v88 >> 64);
            *(uint64_u *)(v123 + 112) = v88;
            *(uint32_u *)(v123 + 124) = trunc32_256(v136);
            __unknown("unlifted vcvtps2ph",   v58,   &v137);
            *(uint32_u *)(v123 + 52) = *(int16_u *)(v63 - 8);
            __unknown("unlifted vcvtps2ph",   v57,   &v138);
            *(uint32_u *)(v123 + 160) = ((uint32_t)v138 << 16) | (uint16_t)v137;
            v139 = *(uint32_u *)(v63 - 164);
            v140 = (uint128_t)as_u32(f32_min_x86(f32_max_x86(*(float_u *)(v63 - 148), 0.0f), 1.0f));
            *(uint64_u *)v133 = v123 + 44;
            *(uint64_u *)v134 = v123 + 28;
            sub_1450e28a0(v129, v140, v139, v120, __unset(stack_28), __unset(stack_30));
            v22 = *(ptr_u *)&local_124[36];
            v141 = v22->f0x60_32;
            if (v141 == 3) {
                *(float_u *)(v123 + 128) = *(float_u *)&local_124[52] + *(float_u *)(v63 - 12);
                v142 = *(float_u *)&local_124[56];
            } else {
                v143 = *(float_u *)&local_124[56];
                *(float_u *)(v123 + 128) = v143;
                if (v141 != 2) {
                    if (v141 != 0) {
                        if (v141 == 4) {
                            v144 = f32_fma(as_f32((uint32_t)v126), 1.0f / *(float_u *)&local_1b0[88], v143);
                            v142 = v144;
                            if (v144 > 1.0f) {
                                v145 = 0;
                            } else {
                                v145 = *(uint128_t *)&local_124[12];
                            }
                            if (!(*(float_u *)&local_124[56] > 1.0f)) {
                                v145 = *(uint128_t *)&local_124[12];
                            }
                            v58 = *(uint128_t *)&local_210[72];
                            v22 = *(ptr_u *)&local_124[36];
                            *(uint128_t *)&local_124[12] = v145;
                        } else if (v141 == 1) {
                            v146 = as_f32((uint32_t)*(uint128_t *)&local_210[56]);
                            v142 = f32_fma(v146, *(float_u *)&local_1b0[88], *(float_u *)&local_124[52]);
                        } else {
                            v142 = v143;
                        }
                    } else {
                        v142 = f32_fma(as_f32((uint32_t)v126), 1.0f / *(float_u *)&local_1b0[88], v143);
                    }
                } else {
                    v142 = as_f32((uint32_t)v126) * *(float_u *)&local_1b0[88] / as_f32((uint32_t)v58) + v143;
                }
            }
            if (*(uint8_t *)&local_124[50] == 2) {
                v120 = insert128(v57, as_u32((float)(int64_t)(uint64_t)(*(uint32_u *)v103 - *(uint32_u *)&local_124[8]) * *(float_u *)&local_140[4]), 0, 32);
            }
            v147 = v122 << 4;
            v148 = *(v256_u *)&local_258[16];
            *(uint128_t *)(*(uint64_u *)&local_1b0[56] + v147) = v_shuffle32x4(v65, v120, 0, 1, 2, 4);
            v149 = trunc32_256(v148);
            v150 = v_shuffle32x4(v149, v149, 0, 0, 0, 0);
            v151 = v_shuffle32x4(*(uint128_t *)v64, trunc128_256(v148), 0, 1, 2, 4);
            *(uint128_t *)a4 = v_fmin_x86_32x4(v_fsub32x4(v151, v150), *(uint128_u *)a4);
            v152 = a4 + 16;
            *(uint128_t *)v152 = v_fmax_x86_32x4(v_fadd32x4(v151, v150), *(uint128_u *)v152);
            if (v53 > 1) {
                v53 = *(uint64_u *)&local_1b0[40];
                v56 = as_u32(v142);
                v57 = insert128(v126, as_u32(as_f32((uint32_t)v126) + as_f32((uint32_t)v57)), 0, 32);
                v59 = *(uint128_t *)v64;
            } else {
                break;
            }
        }
        v153 = *(uint8_t *)(*(uint64_u *)&local_1b0[80] + 1040);
        v154 = *(uint32_u *)&local_124[4] - 1;
        v155 = *(ptr_u *)&local_1b0[32];
        v156 = *(ptr_u *)&local_1b0[56];
        *(uint32_u *)v134 = *(uint32_u *)&local_124[44];
        sub_1450e2a10(v153, v155, v156, v154, __unset(stack_28));
        v157 = *(uint64_u *)&local_1b0[24];
        v158 = v154 + *(uint32_u *)&local_124[44];
        v159 = 0;
        while (v157 != v159) {
            v160 = v159 + 1;
            v161 = *(uint64_u *)(v155 + (v159 << 3)) + ((uint64_t)v154 << 3);
            *(uint32_u *)(v161 + 4) = v158;
            *(uint32_u *)v161 = 0x7f7fffff;
            v159 = v160;
        }
        a3 = *(ptr_u *)&local_1b0[48];
        sub_144e982b0(*(uint64_u *)&local_1b0[72], a3);
        v2 = (v147 & 0xffffffffffffff00) | *(uint8_t *)&local_124[51];
    }
    a3->f0x26c_32 = *(uint32_u *)&local_124[44];
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 ^ 1);
}

void sub_1450e4570(void *a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    struct s_1450e4570_32 *v1;
    uint8_t v2, v11;
    uint64_t v3, v5, v6, v7, v8, v9, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    void *v4, *v22;
    uint32_t v12;
    uint8_t local_78[32];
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
    local_58 = xmm6;
    v1 = *(ptr_u *)&g_14a943760;
    *(uint32_u *)&local_78[28] = a4;
    *(ptr_u *)&local_78[8] = a1;
    v2 = v1->f0x29500_8;
    if (v2 == 0) {
        return;
    }
    v3 = a3;
    v4 = (void *)v1 + 0x29508;
    v5 = v3 << 3;
    if (__builtin_expect(!!(a3 != 0), 1)) {
        v6 = *(uint32_u *)&local_78[28];
        *(uint64_u *)&local_78[16] = (v5 + 15) & 0xfffffffffffffff0;
        v7 = (uint64_t)local_78;
        v8 = 0;
        v9 = v5;
        for (;;) {
            v10 = *(uint64_u *)&local_78[16];
            __chkstk();
            v7 = v7 - v10;
            v11 = (uint8_t)*(uint32_u *)(*(uint64_u *)(v4 + ((uint32_t)*(uint8_t *)*(uint64_u *)&g_14a943ab0 << 4)) + (v8 << 7) + 108) & 2;
            if (!(v11 != 0)) {
                v15 = 0;
                do {
                    v16 = v7 + (v15 << 3);
                    *(uint32_u *)(v16 + 4) = v6 + v15;
                    *(uint32_u *)v16 = 0;
                    v15 = v15 + 1;
                } while (v3 != v15);
            } else {
                v12 = *(uint32_u *)&local_78[28];
                v13 = 0;
                do {
                    v14 = v7 + v13;
                    *(uint32_u *)(v14 + 4) = v12;
                    *(uint32_u *)v14 = (uint128_t)*(uint32_u *)(a2 + (v13 << 1) + 12) ^ u128(0x8000000080000000, 0x8000000080000000);
                    v13 = v13 + 8;
                    v12 = v12 + 1;
                } while (v9 != v13);
            }
            if (v11 != 0) {
                *(uint64_u *)local_78 = v9;
                sub_1450e2cb0(v7, v7 + v5, v3);
                v9 = *(uint64_u *)local_78;
            }
            memcpy(*(uint64_u *)(*(uint64_u *)&local_78[8] + (v8 << 3)), v7, v9);
            v8 = v8 + 1;
            if (__builtin_expect(!!(v8 == v2), 1)) {
                return;
            }
        }
    }
    v17 = (uint32_t)v2 << 4;
    v18 = (v5 + 15) & 0xfffffffffffffff0;
    v19 = (uint64_t)local_78;
    v20 = 0;
    do {
        __chkstk();
        v19 = v19 - v18;
        if ((*(uint8_t *)(*(uint64_u *)(v4 + ((uint32_t)*(uint8_t *)*(uint64_u *)&g_14a943ab0 << 4)) + (v20 << 3) + 108) & 2) == 0) {
            v21 = v19;
        } else {
            *(uint64_u *)&local_78[16] = v19;
            sub_1450e2cb0(v19, v19 + v5, v3);
            v21 = *(uint64_u *)&local_78[16];
        }
        v22 = *(ptr_u *)&local_78[8];
        memcpy(*(uint64_u *)v22, v21, v5);
        v20 = v20 + 16;
        *(ptr_u *)&local_78[8] = v22 + 8;
    } while (v17 != v20);
    return;
}
