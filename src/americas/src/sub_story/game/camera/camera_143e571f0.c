#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143e571f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/system/system_140075140.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/camera/camera_14045f460.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/stats/stats_1404e5860.h"
#include "americas/src/sub_story/game/scene/scene_14052eac0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/scene/scene_1406edae0.h"
#include "americas/src/sub_story/game/script/script_14080cea0.h"
#include "americas/src/sub_story/game/scene/scene_14095c640.h"
#include "americas/src/sub_story/game/system/system_140f2cd20.h"
#include "americas/src/sub_story/game/script/script_141df5040.h"
#include "americas/src/sub_story/game/peds/peds_142009be0.h"
#include "americas/src/sub_story/game/camera/camera_14265d280.h"
#include "americas/src/sub_story/game/audio/audio_142a20df0.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/animation/animation_143161430.h"
#include "americas/src/sub_story/game/renderer/renderer_143298360.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144da3570.h"
#include "americas/src/sub_story/game/system/system_144daa2b0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a070.h"
#include "americas/src/sub_story/game/peds/peds_1451ec740.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_143e571f0(void)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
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
    struct s_143e571f0_33 *v1;
    int8_t v2, v7, v9, v10, v14, v17, v19, v20, v24, v40, v53, v57, v58, v61, v67;
    struct s_143e571f0_34 *v3;
    uint64_t v4, v6, v12, v13, v16, v18, v56;
    void *v5, *v11, *v15;
    bool v8;
    uint128_t v21, v22, v29, v32, v39, v41, v42, v43, v44, v46, v47, v48, v50, v54, v62, v74, v75, v76,
        v77, v78, v79, v81, v82, v83, v84, v87, v89, v90, v91, v92, v93, v94;
    int32_t v23, v55;
    uint32_t v25, v95;
    float v26, v27, v28, v30, v31, v33, v34, v35, v36, v37, v38, v45, v52, v59, v60, v63, v64, v65, v66,
        v68, v69, v70, v71, v72, v80, v86, v96;
    v256_t v49, v51, v73, v85, v88;
    uint8_t local_248[44];
    uint8_t local_21c[212];
    uint8_t local_140[16];
    uint8_t local_130[72];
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

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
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
    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_143e571f0_34 *)sub_144f3e9a0(v1->f0x9c_32, 0, 0xffffffff);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = sub_140551f80(v3->f0x1e0_64, v3->f0x3f0_64);
            v2 = (uint8_t)sub_140551fa0((uint32_t)v4);
        }
    }
    sub_144da3570(local_140);
    v5 = (void *)sub_144f4a070(1);
    v6 = sub_144da3550(*(uint64_u *)&local_140[8]);
    if ((uint8_t)v6 == 0) {
        v7 = 0;
    } else {
        v6 = sub_143161430(local_140);
        v7 = v6;
    }
    v8 = v5 == NULL;
    if (v8 || *(uint8_t *)&g_1498d781a == 0) {
        v9 = 0;
    } else {
        v6 = VCALL(v5, 1)(v5, 0x77dcf630);
        v9 = v6;
    }
    if (v8 || *(uint8_t *)&g_1498d781e == 0) {
        v10 = 0;
    } else {
        v6 = VCALL(v5, 1)(v5, 0x77dcf630);
        v10 = v6;
    }
    if (*(uint8_t *)&g_1498d7818 != 1 || *(uint8_t *)&g_1498d7814 != 0) {
        *(uint32_u *)&local_21c[4] = 0;
    } else {
        *(uint32_u *)&local_21c[4] = (v6 & 0xffffffffffffff00) | *(uint8_t *)&g_1498d7819;
    }
    v11 = (void *)sub_144e76200();
    v12 = VCALL(v11, 16)(v11, 1, 1);
    v13 = sub_1451ed070();
    v14 = *(uint8_t *)&g_149df735c;
    *(uint8_t *)&local_21c[20] = v13;
    *(uint8_t *)&local_248[43] = v14;
    v15 = (void *)((void * (*)(FD_ANYARGS))sub_144e76200)(v14);
    v16 = VCALL(v15, 5)(v15);
    if (__builtin_expect(!!((uint8_t)sub_142a20df0(0xe04e86d5) != 0), 0)) {
        v17 = (uint8_t)sub_142a20df0(0x95d37e3d);
        v18 = 0x95d37e3d;
    } else if ((uint8_t)sub_142a20df0(0x2202da68) == 0) {
        v17 = 0;
        v18 = 0x2202da68;
    } else {
        v17 = (uint8_t)sub_142a20df0(0x95d37e3d);
        v18 = 0x95d37e3d;
    }
    if (v8) {
        v19 = 0;
        v20 = 0;
    } else {
        v19 = (v17 ^ 1) & ((uint8_t (*)(FD_ANYARGS))VCALL(v5, 1))(v5, 0x913fbc61);
        v20 = ((uint8_t (*)(FD_ANYARGS))VCALL(v5, 1))(v5, 0xa2e92989);
        v18 = __clobbered_rcx;
    }
    v21 = sub_14045f460(v18);
    v22 = sub_143298360(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_14a02cf00 + 1896) + 1936));
    if (*(uint8_t *)&g_1498d7819 != 1) {
        *(uint32_u *)&g_1498d7840 = 0;
    } else {
        v23 = *(uint32_u *)&g_1498d7840;
        *(uint32_u *)&g_1498d7840 = v23 + 1;
        if (v23 <= 9) {
            *(uint32_u *)&g_146c69808 = *(uint32_u *)&g_1498d7844;
        }
    }
    v24 = *(uint8_t *)&g_14a15e238;
    if (__builtin_expect(!!(v7 == 0 && (v24 & 1) != 0), 0)) {
        *(uint32_u *)&g_14a15e22c = 0;
    }
    v25 = *(uint32_u *)&g_14a15e100;
    v26 = *(float_u *)&g_14ab4a20c;
    *(uint8_t *)&g_14a15e238 = (v24 & 0xfe) | v7;
    v27 = *(float_u *)&g_14a15e230;
    *(uint32_u *)&local_21c[16] = v25;
    v28 = *(float_u *)&g_14a15e22c;
    if (!(v27 > v28)) {
        v29 = 0x3f800000;
    } else {
        v30 = v28 / v27;
        *(float_u *)&g_14a15e22c = v28 + *(float_u *)&g_14abbef4c;
        v29 = ~(uint128_t)(uint32_t)-(int32_t)(v30 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v30)), 0, 32);
    }
    v31 = v26 * as_f32((uint32_t)v21);
    *(float_u *)local_21c = v31;
    if ((v9 | v10 | v7 | (uint8_t)v12) != 0) {
        v32 = (uint128_t)as_u32(v31);
        v33 = 1.0f;
    } else {
        if ((v2 | (uint8_t)v16 | v19) == 0) {
            if (v20 == 0) {
                v34 = v31 * as_f32((uint32_t)v22);
                *(float_u *)local_21c = v34;
                v32 = (uint128_t)as_u32(v34);
                v33 = as_f32((uint32_t)v22);
                goto L_b40;
            }
            if (*(uint8_t *)&g_1498d7814 != 0) {
                v35 = v31 * as_f32((uint32_t)v22);
                *(float_u *)local_21c = v35;
                v32 = (uint128_t)as_u32(v35);
                v33 = as_f32((uint32_t)v22);
                goto L_b40;
            }
        }
        if ((uint8_t)sub_140075140() == 0) {
            v36 = v31 * as_f32((uint32_t)v22);
            *(float_u *)local_21c = v36;
            v32 = (uint128_t)as_u32(v36);
            v33 = as_f32((uint32_t)v22);
        } else {
            v32 = (uint128_t)as_u32(v31);
            v33 = 1.0f;
        }
    }
L_b40:
    if (v7 == 0) {
        v37 = *(float_u *)&g_14a15e234;
        v38 = f32_fma(as_f32((uint32_t)v32) - v37, as_f32((uint32_t)v29), v37);
        *(float_u *)local_21c = v38;
        v32 = insert128(v29, as_u32(v38), 0, 32);
    } else {
        *(uint32_u *)&g_14a15e234 = v32;
    }
    v39 = *(uint128_u *)&g_14a15e0ac;
    v40 = *(uint8_t *)&local_21c[20];
    *(uint32_u *)&local_21c[8] = *(uint32_u *)&g_14a15e090;
    *(uint32_u *)&local_21c[12] = *(uint32_u *)&g_14a15e094;
    *(uint128_t *)&local_21c[196] = *(uint128_u *)&g_14a15e098;
    *(uint128_t *)&local_21c[36] = *(uint128_u *)&g_14a15e09c;
    *(uint64_u *)&local_21c[164] = *(uint64_u *)&g_14a15e0f8;
    *(uint64_u *)&local_21c[172] = 0;
    *(uint128_t *)&local_21c[180] = *(uint32_u *)&g_14a15e208;
    *(uint128_t *)&local_21c[116] = *(uint32_u *)&g_14ab4a26c;
    v41 = v_shuffle32x4(*(uint128_t *)&g_14ab4a210, *(uint128_u *)&g_14ab4a21c, 0, 2, 4, 5);
    v42 = v_select32x4(v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v41), v41, v39);
    v43 = v_shuffle32x4(*(uint128_u *)&g_14ab4a224, (uint128_t)*(uint32_u *)&g_14ab4a214, 0, 4, 2, 3);
    v44 = v_select32x4(v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v43), v43, (uint128_t)*(uint64_u *)&g_14a15e0bc);
    v45 = *(float_u *)&g_14ab4a228;
    v46 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v45 != 1.0f), (uint128_t)as_u32(v45), (uint128_t)*(uint32_u *)&g_14a15e0c4);
    v47 = *(uint64_u *)&g_14a15e088;
    v48 = *(uint64_u *)&g_14ab4a264;
    *(uint128_t *)&local_21c[100] = *(uint128_u *)&g_14ab4a24c;
    v49 = *(v256_u *)&g_14a15e0c8;
    *(uint128_t *)&local_21c[148] = v47;
    v50 = *(uint128_t *)&g_14ab4a270;
    *(uint128_t *)&local_21c[20] = v48;
    *(v256_u *)&local_130[40] = v49;
    v51 = *(v256_u *)&g_14ab4a22c;
    *(uint128_t *)&local_21c[68] = v50;
    *(v256_u *)&local_130[8] = v51;
    *(uint128_t *)&local_21c[132] = *(uint128_u *)&g_14a15e0e8;
    *(uint128_t *)&local_21c[52] = *(uint128_t *)&g_14ab4a250;
    *(uint128_t *)&local_21c[84] = *(uint32_u *)&g_14ab4a260;
    if (__builtin_expect(!!((uint8_t)sub_140f2d860() != 0), 0)) {
        v52 = as_f32((uint32_t)v46);
        v53 = 0;
    } else if (!(as_f32((uint32_t)v22) >= 2.0f) || *(uint8_t *)&g_1498d7814 == 0) {
        v52 = as_f32((uint32_t)v46);
        v53 = 0;
    } else {
        v32 = v_select32x4(insert128(0x40800000, (uint32_t)-(int32_t)(4.0f <= as_f32((uint32_t)v22)), 0, 32), u128(0x4020000040200000, 0x4020000040200000), u128(0x3fe666663fe66666, 0x3fe666663fe66666));
        *(uint32_u *)local_21c = v32;
        if (as_f32((uint32_t)v22) >= 4.0f) {
            v54 = 0x40000000;
        } else {
            v54 = 0x3fcccccd;
        }
        v52 = 1.0f;
        v44 = v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v54, 0, 4, 2, 3);
        v53 = 1;
        v42 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    }
    *(uint8_t *)&g_14a15e238 = *(uint8_t *)&g_14a15e238 & 0xfb;
    if (__builtin_expect(!!(*(int32_u *)&g_1498d7850 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1498d7850);
        if (*(uint32_u *)&g_1498d7850 == -1) {
            sub_144daa2b0(&g_1498d7848);
            sub_1455db934(&g_1498d7850);
        }
    }
    v55 = *(uint32_u *)&g_1498d7860;
    if (__builtin_expect(!!(v55 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1498d7860);
        if (*(uint32_u *)&g_1498d7860 != -1) {
            v56 = __clobbered_rax;
        } else {
            sub_144daa2b0(&g_1498d7858);
            ((uint64_t (*)(FD_ANYARGS))sub_1455db934)(&g_1498d7860,   &v56);
        }
    } else {
        v56 = (uint32_t)v55;
    }
    if (*(uint8_t *)&local_21c[4] != 0) {
        QueryPerformanceCounter(local_130);
        v56 = *(uint64_u *)local_130;
        *(uint64_u *)&g_1498d7858 = v56;
    }
    v57 = *(uint8_t *)&g_14a15e238;
    if ((v57 & 8) == 0) {
        v58 = v57;
    } else {
        if ((((v57 & 2) >> 1) | v40) == 0) {
            *(uint32_u *)&g_1498e6438 = v32;
        }
        v59 = *(float_u *)&g_14a15e21c;
        v60 = *(float_u *)&g_14a15e220;
        v61 = v57 & 0xf7;
        v62 = v_select32x4(insert128(v22, (uint32_t)-(int32_t)(as_f32((uint32_t)v22) < v59), 0, 32), (uint128_t)as_u32(v59), (uint128_t)as_u32(f32_min_x86(v60, as_f32((uint32_t)v22))));
        v63 = *(float_u *)&g_14a15e224;
        v64 = *(float_u *)&g_14a15e228;
        *(uint8_t *)&g_14a15e238 = v61;
        v65 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v59 == v60), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(v62, as_u32((as_f32((uint32_t)v62) - v59) / (v60 - v59)), 0, 32))), v64 - v63, v63) * as_f32((uint32_t)v21);
        *(float_u *)local_21c = v65;
        v58 = v61;
        v32 = (uint128_t)as_u32(v65);
    }
    if ((v58 & 2) != 0) {
        v66 = *(float_u *)&g_14a15e204;
        v67 = (v58 & 0xe9) | 0x14;
        v68 = v66 * as_f32((uint32_t)v21);
        *(float_u *)&g_14a15e210 = v66;
        *(uint8_t *)&g_14a15e238 = v67;
        *(float_u *)local_21c = v68;
        v58 = v67;
        v32 = (uint128_t)as_u32(v68);
    }
    if (v40 != 0) {
        if (*(uint8_t *)&g_149df735c == 0) {
            sub_14265d280(local_21c);
            v58 = *(uint8_t *)&g_14a15e238;
            v32 = *(uint32_u *)local_21c;
        } else {
            v32 = 0x40a00000;
        }
    }
    if ((v58 & 0x14) == 16) {
        v70 = *(float_u *)&g_14a15e214;
        v69 = *(float_u *)&g_14a15e210;
        v71 = *(float_u *)&g_14a15e218;
        v72 = v70 + *(float_u *)&g_14abbef4c;
        *(float_u *)&g_14a15e214 = v72;
        v32 = insert128(v32, as_u32((as_f32((uint32_t)v32) - v69) * v70 / v71 + v69), 0, 32);
        if (v72 >= v71) {
            *(uint64_u *)&g_14a15e210 = 0;
            v58 = v58 & 0xeb;
        }
    }
    v73 = *(v256_t *)&g_146179b00;
    v74 = *(uint128_t *)&local_21c[100];
    v75 = *(uint128_t *)&local_21c[116];
    __unknown("unlifted vpermps mem=read",   local_248,   trunc128_256(v73),   extract128_256(v73, 128),   &v76,   &v77);
    v78 = v_shuffle32x4(v74, (uint128_t)*(uint32_u *)&local_21c[84], 0, 4, 2, 3);
    v79 = v_select32x4(insert128(0x3e4ccccd, (uint32_t)-(int32_t)!(0.2f <= v26), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), v75);
    if (v53 != 0) {
        v80 = as_f32((uint32_t)v22);
    } else {
        v81 = *(uint128_u *)&local_21c[36];
        v80 = as_f32((uint32_t)v32) * as_f32((uint32_t)v_shuffle32x4(v81, v81, 3, 3, 3, 3));
    }
    v82 = v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)&local_21c[68]);
    v83 = v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)&local_21c[20]);
    v84 = v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)&local_21c[52]);
    v85 = concat256_128(v76, v77);
    v86 = as_f32((uint32_t)v79) * *(float_u *)&local_21c[8];
    if ((uint8_t)v12 != 0) {
        v80 = as_f32((uint32_t)v22);
    }
    v87 = v_select32x4(v84, *(uint128_u *)&local_21c[52], *(uint128_t *)&local_21c[132]);
    v88 = v_select32x8(v_fcmp_une32x8(v85, v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000)), v85, *(v256_u *)&local_130[40]);
    v89 = v_select32x4(v_fcmp_une32x4(v78, u128(0x3f8000003f800000, 0x3f8000003f800000)), v78, *(uint128_t *)&local_21c[164]);
    v90 = *(uint128_t *)&local_21c[36];
    v91 = v_select32x4(v82, *(uint128_u *)&local_21c[68], v_shuffle32x4(v_shuffle32x4(insert128(*(uint128_t *)&local_21c[196], (uint64_t)v90, 64, 64), v90, 0, 2, 5, 7), (uint128_t)*(uint32_u *)&local_21c[180], 0, 1, 2, 4));
    v92 = v_select32x4(v83, *(uint128_u *)&local_21c[20], *(uint128_t *)&local_21c[148]);
    *(float_u *)&g_14a15e20c = as_f32((uint32_t)v32) / *(float_u *)&g_14a15e200;
    v93 = (uint32_t)v32;
    v94 = v_shuffle32x4(v93, v93, 0, 0, 0, 0);
    *(uint32_u *)&g_14a15e100 = v32;
    *(float_u *)&g_14a15e104 = v33;
    *(uint128_u *)&g_14a15e12c = v_fmul32x4(v42, v94);
    *(uint128_u *)&g_14a15e168 = v87;
    *(uint64_u *)&g_14a15e13c = v_fmul32x4(v44, v94);
    *(float_u *)&g_14a15e144 = v52 * as_f32((uint32_t)v32);
    *(v256_u *)&g_14a15e148 = v88;
    v95 = *(uint32_u *)&local_21c[12];
    *(uint64_u *)&g_14a15e178 = v89;
    *(float_u *)&g_14a15e110 = v86;
    *(uint32_u *)&g_14a15e114 = v95;
    *(uint128_u *)&g_14a15e118 = v91;
    *(uint64_u *)&g_14a15e108 = v92;
    *(float_u *)&g_14a15e128 = v80;
    if ((*(uint8_t *)&local_248[43] & v40) != 0) {
        v96 = 1.0f;
    } else {
        v96 = as_f32((uint32_t)v32);
    }
    *(float_u *)&g_1498e6440 = v96;
    *(uint8_t *)&g_14a15e238 = (v58 & 0xdf) | ((as_f32((uint32_t)(insert128(v32, as_u32(as_f32((uint32_t)v32) - *(float_u *)&local_21c[16]), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) >= 0.001f) << 5);
    return;
}

void sub_143e57bb0(float a1)
{
    *(float_u *)&g_14a15e204 = a1;
    *(uint8_t *)&g_14a15e238 = *(uint8_t *)&g_14a15e238 | 2;
    return;
}

void sub_143e57bc0(struct s_143e57bc0_0 *a1)
{
    a1->f0x14d0_32 = *(uint32_u *)&g_14a15e0ac;
    a1->f0x14d4_32 = *(uint32_u *)&g_14a15e0c0;
    a1->f0x14d8_32 = *(uint32_u *)&g_14a15e0b0;
    a1->f0x14dc_32 = *(uint32_u *)&g_14a15e0b4;
    a1->f0x14e0_32 = *(uint32_u *)&g_14a15e0b8;
    a1->f0x14e4_32 = *(uint32_u *)&g_14a15e0bc;
    a1->f0x14e8_32 = *(uint32_u *)&g_14a15e0c4;
    a1->f0x14ec_32 = *(uint32_u *)&g_14a15e0c8;
    a1->f0x14f0_32 = *(uint32_u *)&g_14a15e0dc;
    a1->f0x14f4_32 = *(uint32_u *)&g_14a15e0cc;
    a1->f0x14f8_32 = *(uint32_u *)&g_14a15e0d0;
    a1->f0x14fc_32 = *(uint32_u *)&g_14a15e0d4;
    a1->f0x1500_32 = *(uint32_u *)&g_14a15e0d8;
    a1->f0x1504_32 = *(uint32_u *)&g_14a15e0e0;
    a1->f0x1508_32 = *(uint32_u *)&g_14a15e0e4;
    a1->f0x150c_32 = *(uint32_u *)&g_14a15e0f8;
    a1->f0x1510_32 = *(uint32_u *)&g_14a15e0e8;
    a1->f0x1514_32 = *(uint32_u *)&g_14a15e0ec;
    a1->f0x1518_32 = *(uint32_u *)&g_14a15e0f0;
    a1->f0x151c_32 = *(uint32_u *)&g_14a15e0f4;
    a1->f0x1520_32 = *(uint32_u *)&g_14a15e0fc;
    a1->f0x1524_32 = *(uint32_u *)&g_14a15e088;
    a1->f0x1528_32 = *(uint32_u *)&g_14a15e08c;
    a1->f0x1530_32 = *(uint32_u *)&g_14a15e098;
    a1->f0x1534_32 = *(uint32_u *)&g_14a15e09c;
    a1->f0x1538_32 = *(uint32_u *)&g_14a15e0a0;
    a1->f0x153c_32 = *(uint32_u *)&g_14a15e0a4;
    return;
}
