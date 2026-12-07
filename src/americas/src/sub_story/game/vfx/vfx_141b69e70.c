#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141b69e70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_1402eab70.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/control/control_140a16190.h"
#include "americas/src/sub_story/game/task/ai_140eda650.h"
#include "americas/src/sub_story/game/task/ai_140eda8b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14198d5d0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2a0.h"
#include "americas/src/sub_story/game/task/ai_144efb5e0.h"
#include "americas/src/sub_story/game/task/ai_144fe15b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cd600.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141b69e70(struct s_141b69e70_0 *a1, struct s_141b69e70_1 *a2)
{
    uint64_t rbp;
    struct s_141b69e70_33 *v1, *v3, *v25, *v28, *v44, *v58;
    void *v2, *v73, *v74;
    uint8_t v4, v5, v16, v20, v21, v22, v27, v29, v60, v64, v75;
    float v6, v7, v11, v12, v13, v23, v30, v43, v45, v46, v54;
    uint128_t v8, v9, v10, v31, v32, v33, v34, v35, v36, v42, v47, v48, v49, v52, v53, v55, v56;
    struct s_141b69e70_36 *v14;
    uint64_t v15, v18, v19, v26, v38, v40, v51, v69;
    uint32_t v17, v24, v37, v39, v50, v57, v59, v62, v66, v67, v68, v71, v72, v77, v79;
    struct s_1454cd600_0 *v41;
    struct s_141b69e70_37 *v61;
    struct s_141b69e70_38 *v63;
    struct s_141b69e70_40 *v65;
    struct s_141b69e70_41 *v70;
    struct s_141b69e70_42 *v76;
    struct s_141b69e70_39 *v78;
    uint8_t local_428[57];
    uint8_t local_3ef[15];
    uint32_t local_3e0;
    uint32_t local_3dc;
    uint8_t local_3d8[16];
    uint128_t local_3c8;
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint128_t local_398;
    uint128_t local_388;
    uint128_t local_378;
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint8_t local_338[184];
    uint8_t local_278[480];

    a1->f0x41c_32 = 1;
    v1 = (struct s_141b69e70_33 *)a1->f0x408_64;
    VCALL(v1, 138)(v1, &local_3c8, 0);
    v2 = (void *)a2->f0x10_64;
    if (v2 != NULL) {
        local_3c8 = *(uint128_t *)v2;
    }
    if (__builtin_expect(!!(a2->f0x1c_8 == 1), 0)) {
        if (a1->f0xb34_8 == 0) {
            a1->f0xb34_8 = 1;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)&local_3ef[11] = 0;
        *(uint64_u *)&local_3ef[3] = 0;
    }
    *(uint8_t *)&local_3ef[13] = 64;
    *(uint8_t *)local_3ef = 22;
    *(uint8_t *)&local_3ef[5] = 64;
    *(uint8_t *)&local_3ef[8] = 16;
    v3 = (struct s_141b69e70_33 *)a1->f0x408_64;
    v4 = v3->f0xfa_8;
    if ((v4 == 0 || (v4 <= 14 && ((uint32_t)0x718c >> ((uint32_t)v4 & 0x1f)) & 1)) && v4 <= 11) {
        *(uint8_t *)&local_3ef[7] = 2;
    }
    v5 = a2->f0x2c_8 == 0 ? (uint32_t)((-a1->f0xb3c_8 & 4) | 0x80) : 132;
    *(uint8_t *)&local_3ef[1] = v5;
    *(uint8_t *)&local_3ef[2] = a2->f0x2d_8 == 0 ? (uint32_t)(-a1->f0xb3d_8 & 0x20) : 32;
    if (__builtin_expect(!!(a2->f0x1e_8 == 1), 0)) {
        *(uint8_t *)&local_3ef[1] = v5 | 0x10;
    }
    v6 = f32_max_x86(0.0f, a2->f0x28_f32);
    if (a2->f0x1f_8 == 0) {
        v7 = v6;
    } else {
        v8 = v_fsub32x4(*(uint128_t *)a2, local_3c8);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
        v12 = as_f32(rsqrtss(as_u32(v11)));
        v13 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v11), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11), 0, 32)));
        v7 = f32_max_x86(v13 + -10.0f, v6);
    }
    v14 = (struct s_141b69e70_36 *)v3->f0x20_64;
    v15 = sub_1402eab70(v14->f0x5c_32);
    v16 = 1;
    if ((uint8_t)v15 != 0 && a2->f0x25_8 == 0) {
        v16 = a1->f0xb3e_8;
    }
    v17 = (uint64_t)v4 - 9;
    if (!((uint8_t)v17 < 3)) {
        v19 = sub_144dd09f0(v3->f0x9c_32);
        rbp = (uint32_t)v19;
        v18 = sub_144efb5e0(v14, v4);
        if (v16 == 0) goto L_b61;
        if (__builtin_expect(!!((uint8_t)v19 == 0), 1)) {
            if (__builtin_expect(!!((uint8_t)v18 != 0), 0)) {
                *(uint8_t *)local_3ef = 20;
                *(uint8_t *)&local_3ef[13] = 0;
                v20 = 52;
                v21 = 4;
            } else {
                *(uint8_t *)&local_3ef[6] = 16;
                *(uint8_t *)&local_3ef[12] = 8;
                v21 = 12;
                if (a2->f0x27_8 != 0) {
                    v20 = 54;
                } else {
                    *(uint8_t *)local_3ef = 150;
                    v20 = 182;
                }
            }
            rbp = 0;
            v22 = 0;
            goto L_b20;
        }
    } else {
        if (v16 == 0) {
            v14 = (struct s_141b69e70_36 *)__clobbered_rcx;
            v18 = v17;
            rbp = (rbp & 0xffffffffffffff00) | 1;
            goto L_b61;
        }
        v14 = (struct s_141b69e70_36 *)__clobbered_rcx;
    }
    *(uint8_t *)&local_3ef[4] = 66;
    *(uint8_t *)&local_3ef[12] = 8;
    v20 = 54;
    rbp = (rbp & 0xffffffffffffff00) | 1;
    v21 = 12;
    v22 = 0;
    goto L_b20;
L_b61:
    *(uint16_u *)&local_3ef[4] = 0x4040;
    *(uint8_t *)&local_3ef[12] = 0;
    v20 = 54;
    v21 = 4;
    v22 = 1;
L_b20:
    if (__builtin_expect(!!(a2->f0x1d_8 == 1), 0)) {
        v23 = a2->f0x20_f32;
        *(uint8_t *)local_3ef = v20;
        v24 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v23), (uint128_t)as_u32(v23), u128(0x41f0000041f00000, 0x41f0000041f00000));
    } else {
        v24 = 0;
    }
    if (__builtin_expect(!!((v16 & a2->f0x24_8) == 1), 0)) {
        if (__builtin_expect(!!((uint8_t)rbp == 0), 0)) {
            *(uint8_t *)&local_3ef[5] = 96;
        } else {
            *(uint8_t *)&local_3ef[12] = v21;
            v7 = f32_max_x86(v7, 50.0f);
        }
    }
    *(uint8_t *)&local_3ef[14] = v22 | (-a2->f0x26_8 & 4);
    sub_144fe3300(v3, &local_3e0, &local_3dc);
    v25 = (struct s_141b69e70_33 *)a1->f0x408_64;
    v26 = VCALL(v25, 66)(v25);
    *(uint64_u *)&local_338[176] = 5;
    v27 = a1->f0x9d8_8;
    v28 = (struct s_141b69e70_33 *)a1->f0x408_64;
    if (v27 != 0) {
        v29 = v27;
    } else {
        sub_140a16190(local_338, v28);
        v30 = as_f32(local_3e0);
        v28 = (struct s_141b69e70_33 *)a1->f0x408_64;
        v31 = v_shuffle32x4((uint128_t)as_u32(v30), (uint128_t)local_3dc, 0, 4, 2, 3);
        v32 = v_fadd32x4(v31, v31);
        v33 = (uint128_t)as_u32(v30 + v30);
        v34 = v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), *(uint128_u *)((void *)v28 + 64));
        v35 = v_shuffle32x4(v32, v32, 0, 1, 5, 4);
        v36 = atan2f(v28->f0x44_32, v28->f0x54_32);
        v37 = *(uint32_u *)&local_338[180];
        *(uint32_u *)&local_338[180] = v37 + 1;
        v38 = (uint64_t)local_428 + (uint64_t)v37 * 96 + 432;
        sub_1454cd600(v38);
        v39 = *(uint32_u *)&local_338[180];
        *(uint32_u *)&local_338[180] = v39 + 1;
        v40 = (uint64_t)local_428 + (uint64_t)v39 * 96 + 432;
        v41 = (struct s_1454cd600_0 *)sub_1454cd600(v40);
        v42 = *(uint128_t *)local_338;
        local_348 = v35;
        local_358 = v_fsub32x4(v42, v34);
        sub_141b6a730(v40, &local_358, &local_348, v36, 0x43fa0000, 0x42c80000);
        local_368 = v35;
        local_378 = v_fadd32x4(v34, v42);
        sub_141b6a730(v38, &local_378, &local_368, v36, 0x43fa0000, 0x42c80000);
        v29 = a1->f0x9d8_8;
    }
    if (__builtin_expect(!!(a2->f0x2e_8 != 1 || v29 == 1), 1)) {
        v43 = as_f32(local_3e0);
    } else {
        sub_140a16190(local_338, v28);
        v44 = (struct s_141b69e70_33 *)a1->f0x408_64;
        VCALL(v44, 142)(v44, local_3d8, 0);
        v45 = as_f32(local_3e0);
        v46 = as_f32(local_3dc);
        v28 = (struct s_141b69e70_33 *)a1->f0x408_64;
        v47 = (uint128_t)as_u32(v45 + v45);
        v48 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v47, 0x3f800000, 0, 4, 2, 3), (uint128_t)as_u32(v46 + v46), 0, 1, 4, 3), v47, 0, 1, 2, 4);
        v49 = atan2f(v28->f0x44_32, v28->f0x54_32);
        v50 = *(uint32_u *)&local_338[180];
        *(uint32_u *)&local_338[180] = v50 + 1;
        v51 = (uint64_t)local_428 + (uint64_t)v50 * 96 + 432;
        sub_1454cd600(v51);
        v52 = *(uint128_t *)local_3d8;
        local_388 = v48;
        v53 = (uint128_t)as_u32(v46 + 0.5f);
        local_398 = v_fmuladd32x4(v_fneg32x4(v52), v_shuffle32x4(v53, v53, 0, 0, 0, 0), *(uint128_u *)local_338);
        sub_141b6a730(v51, &local_398, &local_388, v49, 0x43fa0000, 0x42c80000);
        v43 = v45;
    }
    if ((uint8_t)sub_144efb5e0(v28->f0x20_64, v28->f0xfa_8) == 0) {
        v54 = v43 + a1->f0xb38_f32;
        ((__regs_t (*)(FD_ANYARGS))sub_141b6a780)(v28, a1->f0xb34_8,   &v55);
        v43 = v54 + as_f32((uint32_t)v55);
    }
    a1->f0x9d0_32 = as_u32(v43);
    local_3a8 = *(uint128_t *)a2;
    v56 = local_3c8;
    local_3b8 = v56;
    sub_140eda650(local_338, 0, &local_3b8, &local_3a8);
    *(ptr_u *)&local_338[56] = local_3ef;
    v57 = *(uint32_u *)&local_338[180];
    *(float_u *)&local_338[48] = v7;
    if (v57 != 0) {
        *(uint32_u *)&local_338[64] = v57;
        *(ptr_u *)&local_338[72] = local_278;
    }
    *(uint32_u *)&local_338[80] = v24;
    *(uint8_t *)&local_338[96] = 0;
    *(uint64_u *)&local_3d8[4] = 0x1ffff0001ffff;
    v58 = (struct s_141b69e70_33 *)a1->f0x408_64;
    if (v58 == NULL) {
        v59 = 0x1ffff;
    } else {
        v60 = v58->f0x30_8;
        v61 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v60 << 3));
        v62 = (uint32_t)(((uint64_t)v58 - v61->f0x0_64) / v61->f0x8_32) & 0x1ffff;
        v59 = (((uint32_t)v60 & 0x1f) << 17) | v62 | ((*(uint32_u *)(v61->f0x28_64 + ((uint64_t)v62 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)local_3d8 = v59;
    v63 = (struct s_141b69e70_38 *)sub_144e4f2a0(v58->f0x9c_32);
    if (__builtin_expect(!!(v63 != NULL), 0)) {
        v64 = v63->f0x30_8;
        v65 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v64 << 3));
        v66 = (uint32_t)(((uint64_t)v63 - v65->f0x0_64) / v65->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_3d8[4] = (((uint32_t)v64 & 0x1f) << 17) | v66 | ((*(uint32_u *)(v65->f0x28_64 + ((uint64_t)v66 << 2)) << 5) & 0xffc00000);
        v67 = 2;
    } else {
        v67 = 1;
    }
    v68 = a2->f0x18_32;
    v69 = (uint64_t)v68 & 0x1ffff;
    if (__builtin_expect(!!(v69 != 0x1ffff), 0)) {
        v70 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v68 >> 17) & 0x1f) << 3));
        if (v70 != NULL) {
            v71 = *(uint32_u *)(v70->f0x28_64 + (v69 << 2));
            if (((v71 >> 17) & 0x3ff) == v68 >> 22) {
                v72 = v70->f0x30_32;
                if ((v71 & v72) == v72) {
                    v73 = (void *)v70->f0x0_64;
                    if (v73 != NULL) {
                        v74 = v73 + (uint32_t)v69 * v70->f0x8_32;
                        v75 = *(uint8_t *)(v74 + 48);
                        v76 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v75 << 3));
                        v77 = (uint32_t)(((uint64_t)v74 - v76->f0x0_64) / v76->f0x8_32) & 0x1ffff;
                        *(uint32_u *)(local_428 + ((uint64_t)v67 << 2) + 80) = (((uint32_t)v75 & 0x1f) << 17) | v77 | ((*(uint32_u *)(v76->f0x28_64 + ((uint64_t)v77 << 2)) << 5) & 0xffc00000);
                        v67 = v67 + 1;
                    }
                }
            }
        }
    }
    v78 = *(ptr_u *)&g_14abbe8c8;
    *(ptr_u *)&local_338[104] = local_3d8;
    *(uint32_u *)&local_338[112] = v67;
    v79 = (uint32_t)(((uint64_t)v58 - v78->f0x0_64) / v78->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_338[8] = (*(uint32_u *)(v78->f0x28_64 + ((uint64_t)v79 << 2)) & 0xfffe0000) | v79;
    a1->f0x9c4_64 = 0x3e860a923f060a92;
    sub_140edb250((void *)a1 + 2488, local_338);
    sub_140579a20(*(uint32_u *)(a1->f0x408_64 + 156));
    return;
}

void sub_141b6a730(struct s_141b6a730_0 *a1, void *a2, void *a3, float a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    uint128_t v3;

    v1 = a5;
    v2 = a6;
    a1->f0x40_8 = 2;
    *(uint128_t *)a1 = *(uint128_t *)a2;
    *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)a3;
    a1->f0x20_32 = as_u32(a4);
    v3 = v_shuffle32x4((uint128_t)v2, (uint128_t)v1, 0, 4, 2, 3);
    a1->f0x2c_64 = v_select32x4(v_fcmp_olt32x4(v3, u128(0xc3480000c3480000, 0xc3480000c3480000)), u128(0xc3480000c3480000, 0xc3480000c3480000), v_fmin_x86_32x4(u128(0x4348000043480000, 0x4348000043480000), v3));
    return;
}

__regs_t sub_141b6a780(struct s_14198e650_0 *a1, uint8_t a2)
{
    uint64_t rax;
    uint128_t v1, v2;

    if (a2 != 0) {
        if (__builtin_expect(!!(a2 != 1), 0)) {
            rax = a2;
            v1 = 0;
        } else {
            rax = ((uint64_t)(((__regs_t (*)(FD_ANYARGS))sub_14198e650)(a1,   &v2)).reg[0]);
            v1 = v_select32x4(insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < 0.5f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), v_select32x4(insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < 0.8f), 0, 32), u128(0x3faccccd3faccccd, 0x3faccccd3faccccd), u128(0x3f0000003f000000, 0x3f0000003f000000)));
        }
    } else {
        v1 = 0x3fc00000;
    }
    return __regs(  rax,   v1);
}
