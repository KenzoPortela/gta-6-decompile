#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140c25b30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/system/system_14006b980.h"
#include "americas/src/sub_story/game/control/control_14006e7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/task/ai_140691060.h"
#include "americas/src/sub_story/game/task/ai_140691190.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/audio/audio_140974e70.h"
#include "americas/src/sub_story/game/audio/audio_140a2f140.h"
#include "americas/src/sub_story/game/system/system_14246f8c0.h"
#include "americas/src/sub_story/game/system/system_14246f930.h"
#include "americas/src/sub_story/game/audio/audio_1425aee90.h"
#include "americas/src/sub_story/game/scene/scene_144546c30.h"
#include "americas/src/sub_story/game/system/system_144546d00.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbf10.h"
#include "americas/src/sub_story/game/stats/stats_144fb3d10.h"
#include "americas/src/sub_story/game/physics/physics_144fe8940.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/network/network_14502f130.h"
#include "americas/src/sub_story/game/network/network_14502f1a0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/scene/scene_1451e3ee0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"
#include "americas/src/sub_story/game/camera/camera_14549ce10.h"

void class_14662c270::vf2()
{
    struct s_140c25b30_32 *v1, *v3;
    struct s_140c25b30_33 *v2;
    struct s_140c25b30_35 *v4;
    uint128_t v5, v8, v9, v10, v13, v63, v85;
    struct s_140c25b30_36 *v6;
    void *v7, *v16, *v17, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32,
        *v33, *v34, *v35, *v38, *v39, *v42, *v43, *v44, *v45, *v46, *v47, *v48, *v49, *v50, *v51, *v52,
        *v53, *v54, *v55, *v56, *v57, *v65, *v66, *v67, *v68, *v69, *v70, *v71, *v72, *v73, *v74, *v75,
        *v76, *v77, *v78, *v79, *v80, *v83, *v87, *v88, *v89, *v90, *v91, *v92, *v93, *v94, *v95, *v96,
        *v97, *v98, *v99, *v100, *v101, *v102, *v104, *v111, *v112, *v113, *v114, *v115, *v116, *v117;
    float v11, v12, v58, v60, v61, v62, v82;
    struct s_140c25b30_42 *v14;
    uint32_t v15, v37, v84, v109;
    struct s_140c25b30_43 *v18;
    struct s_140c25b30_44 *v19;
    struct s_140c25b30_45 *v36;
    struct s_140c25b30_46 *v40;
    struct s_140c25b30_47 *v41;
    uint64_t v59, v105;
    struct s_140c25b30_48 *v64;
    struct s_140c25b30_39 *v81;
    struct s_140c25b30_40 *v86;
    struct s_140c25b30_41 *v103;
    struct s_1409519a0_0 *v106;
    struct s_1409519a0_0 *v107;
    struct s_1409519a0_0 *v108;
    struct s_140c25b30_38 *v110;
    uint64_t local_130;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = (struct s_140c25b30_32 *)this->f0x40_64;
    v2 = (struct s_140c25b30_33 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v1, 44)(v1))), 0xc0ecdc9a);
    if (v2 != NULL) {
        if (v2->f0x648_32 != 0) {
            v3 = (struct s_140c25b30_32 *)this->f0x40_64;
            v4 = ((struct s_140c25b30_35 *)(*(ptr_u *)(this->f0x48_64 + 16)));
            v5 = sub_14006b980(v3);
            this->f0x170_32 = v5;
            v6 = (struct s_140c25b30_36 *)v3->f0xb0_64;
            if (__builtin_expect(!!(v6 != NULL), 0)) {
                this->f0x160_32 = (uint32_t)sub_144fb3d70(v6);
                this->f0x168_32 = (uint32_t)sub_144fb3d90(v6);
                this->f0x16c_32 = (uint32_t)sub_144fb3e60(v6->f0x9c_32, 0);
                this->f0x164_32 = (uint32_t)((float (*)(FD_ANYARGS))sub_140c26820)(v6->f0x9c_32, 0);
                v5 = this->f0x170_32;
            }
            if (__builtin_expect(!!(as_f32((uint32_t)v5) > 0.05f), 0)) {
                sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64)));
                v7 = ((char *)((void *)this)) + 104;
                sub_1425aee90(v7);
                v8 = this->f0x170_32;
                v9 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)this)) + 152)), v8);
                v10 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)this)) + 208)), v8);
                v11 = f32_fma(as_f32((uint32_t)sub_144fe91c0(((struct s_1412261c0_0 *)(v7)))), -0.4988128f, 1.0f) * as_f32((uint32_t)v9);
                this->f0x14c_f32 = v11;
                if (__builtin_expect(!!(!(v4->f0x78_f32 > this->f0x170_f32)), 0)) {
                    v12 = as_f32(((uint32_t)v10 & 0x7fffff) | 0x3f800000);
                    v13 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= -1e-5f + as_f32((uint32_t)v10)), insert128(0x40c0a8c2, as_u32(6.0206003f * f32_fma(-v12, f32_fma(v12, 0.34484765f, -2.024681f), -1.6749035f + (float)(int32_t)(((uint32_t)v10 >> 23) - 127))), 0, 32), 0xc2c80000);
                    if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 280))) == 0) {
                        local_e8 = *(uint128_t *)(((char *)((void *)v2)) + 368);
                        sub_14246f930(this, v4->f0x4c_64, ((struct s_140094bc0_1 *)(((char *)((void *)this)) + 280)), &local_e8, 0x7d9b02a5);
                    }
                    if (__builtin_expect(!!(sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 272))) == 0), 0)) {
                        if (v2->f0x5f0_f32 >= 0.3f) {
                            local_f8 = *(uint128_t *)(((char *)((void *)v2)) + 368);
                            sub_14246f930(this, v4->f0x14_64, ((struct s_140094bc0_1 *)(((char *)((void *)this)) + 272)), &local_f8, 0xe38fcf16);
                        }
                    }
                    v14 = (struct s_140c25b30_42 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 280)));
                    if (v14 != NULL) {
                        v15 = *(uint32_u *)&g_14ab73a8c;
                        v16 = *(ptr_u *)&g_14ab73aa0;
                        v17 = (void *)(v14->f0xd4_16 * v15 + *(uint64_u *)(((char *)(v16)) + (uint64_t)v14->f0x7e_8 * 0x8ad0 + 0x8ac0));
                        local_108 = *(uint128_t *)(((char *)((void *)v2)) + 368);
                        sub_145020110(((struct s_14501fd90_1 *)(v17)), &local_108, 1);
                        v18 = (struct s_140c25b30_43 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 280)));
                        *(uint16_u *)(*(uint64_u *)(((char *)(v16)) + (uint64_t)v18->f0x7e_8 * 0x8ad0 + 0x8ac0) + v18->f0xd4_16 * v15 + 1574) = 5000;
                        v19 = (struct s_140c25b30_44 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 280)));
                        sub_144e63040(((void *)(v19->f0xd4_16 * v15 + *(uint64_u *)(((char *)(v16)) + (uint64_t)v19->f0x7e_8 * 0x8ad0 + 0x8ac0))), v13);
                        v20 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 280)));
                        v21 = *(ptr_u *)v20;
                        VTCALL(v21, 3)(v20, 0xf8543300, v21);
                        v22 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 280)));
                        v23 = *(ptr_u *)v22;
                        VTCALL(v23, 3)(v22, 0xef6a0386, v23);
                        v24 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 280)));
                        v25 = *(ptr_u *)v24;
                        VTCALL(v25, 3)(v24, 0x8264cfd3, v25);
                        v26 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 280)));
                        v27 = *(ptr_u *)v26;
                        VTCALL(v27, 3)(v26, 0x417570d5, v27);
                        v28 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 280)));
                        v29 = *(ptr_u *)v28;
                        VTCALL(v29, 3)(v28, 0xd6a7be5d, v29);
                        v30 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 280)));
                        v31 = *(ptr_u *)v30;
                        VTCALL(v31, 3)(v30, 0x33585691, v31);
                        v32 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 280)));
                        v33 = *(ptr_u *)v32;
                        VTCALL(v33, 3)(v32, 0x3200270e, v33);
                        v34 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 280)));
                        v35 = *(ptr_u *)v34;
                        VTCALL(v35, 3)(v34, 0x4e0ba2df, v35);
                    }
                    v36 = (struct s_140c25b30_45 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 272)));
                    if (v36 != NULL) {
                        v37 = *(uint32_u *)&g_14ab73a8c;
                        v38 = *(ptr_u *)&g_14ab73aa0;
                        v39 = (void *)(v36->f0xd4_16 * v37 + *(uint64_u *)(((char *)(v38)) + (uint64_t)v36->f0x7e_8 * 0x8ad0 + 0x8ac0));
                        local_118 = *(uint128_t *)(((char *)((void *)v2)) + 368);
                        sub_145020110(((struct s_14501fd90_1 *)(v39)), &local_118, 1);
                        v40 = (struct s_140c25b30_46 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 272)));
                        *(uint16_u *)(*(uint64_u *)(((char *)(v38)) + (uint64_t)v40->f0x7e_8 * 0x8ad0 + 0x8ac0) + v40->f0xd4_16 * v37 + 1574) = 5000;
                        v41 = (struct s_140c25b30_47 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 272)));
                        sub_144e63040(((void *)(v41->f0xd4_16 * v37 + *(uint64_u *)(((char *)(v38)) + (uint64_t)v41->f0x7e_8 * 0x8ad0 + 0x8ac0))), v13);
                        v42 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 272)));
                        v43 = *(ptr_u *)v42;
                        VTCALL(v43, 3)(v42, 0xf8543300, v43);
                        v44 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 272)));
                        v45 = *(ptr_u *)v44;
                        VTCALL(v45, 3)(v44, 0xef6a0386, v45);
                        v46 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 272)));
                        v47 = *(ptr_u *)v46;
                        VTCALL(v47, 3)(v46, 0x8264cfd3, v47);
                        v48 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 272)));
                        v49 = *(ptr_u *)v48;
                        VTCALL(v49, 3)(v48, 0x417570d5, v49);
                        v50 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 272)));
                        v51 = *(ptr_u *)v50;
                        VTCALL(v51, 3)(v50, 0xd6a7be5d, v51);
                        v52 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 272)));
                        v53 = *(ptr_u *)v52;
                        VTCALL(v53, 3)(v52, 0x33585691, v53);
                        v54 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 272)));
                        v55 = *(ptr_u *)v54;
                        VTCALL(v55, 3)(v54, 0x3200270e, v55);
                        v56 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 272)));
                        v57 = *(ptr_u *)v56;
                        VTCALL(v57, 3)(v56, 0x4e0ba2df, v57);
                    }
                    sub_14549ce10(this->f0x108_64, 0x7585d45d);
                    v58 = v2->f0x5cc_f32;
                    if (!(v4->f0x68_f32 > v58)) {
                        v59 = this->f0x128_64;
                        sub_14549ce10(v59, 0x7585d45d);
                    } else {
                        sub_14246f8c0(((struct class_1461d2110 *)(this)), v4->f0x5c_64, ((struct s_140094bc0_1 *)(((char *)((void *)this)) + 296)));
                        if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 296))) != 0) {
                            v60 = (1.0f - v58) / v4->f0x6c_f32;
                            v61 = as_f32((uint32_t)~(int32_t)-(int32_t)(v60 < 0.0f) & as_u32(f32_min_x86(1.0f, v60)));
                            v62 = as_f32((as_u32(v61) & 0x7fffff) | 0x3f800000);
                            v63 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v61 + -1e-5f), insert128(__clobbered_xmm5, as_u32(f32_fma(v62, f32_fma(v62, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v61) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
                            v64 = (struct s_140c25b30_48 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 296)));
                            sub_144e63040(((void *)(v64->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v64->f0x7e_8 * 0x8ad0 + 0x8ac0))), v63);
                            v65 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 296)));
                            v66 = *(ptr_u *)v65;
                            VTCALL(v66, 3)(v65, 0xf8543300, v66, v62);
                            v67 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 296)));
                            v68 = *(ptr_u *)v67;
                            VTCALL(v68, 3)(v67, 0xef6a0386, v68);
                            v69 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 296)));
                            v70 = *(ptr_u *)v69;
                            VTCALL(v70, 3)(v69, 0x8264cfd3, v70);
                            v71 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 296)));
                            v72 = *(ptr_u *)v71;
                            VTCALL(v72, 3)(v71, 0x417570d5, v72);
                            v73 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 296)));
                            v74 = *(ptr_u *)v73;
                            VTCALL(v74, 3)(v73, 0xd6a7be5d, v74);
                            v75 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 296)));
                            v76 = *(ptr_u *)v75;
                            VTCALL(v76, 3)(v75, 0x33585691, v76);
                            v77 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 296)));
                            v78 = *(ptr_u *)v77;
                            VTCALL(v78, 3)(v77, 0x3200270e, v78);
                            v79 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 296)));
                            v80 = *(ptr_u *)v79;
                            VTCALL(v80, 3)(v79, 0x4e0ba2df, v80);
                        }
                    }
                } else {
                    if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 264))) == 0) {
                        local_d8 = *(uint128_t *)(((char *)((void *)v2)) + 368);
                        sub_14246f930(this, v4->f0xc_64, ((struct s_140094bc0_1 *)(((char *)((void *)this)) + 264)), &local_d8, 0xe38fcf16);
                    }
                    v81 = (struct s_140c25b30_39 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 264)));
                    if (v81 != NULL) {
                        v82 = as_f32((as_u32(v11) & 0x7fffff) | 0x3f800000);
                        v83 = *(ptr_u *)&g_14ab73aa0;
                        v84 = *(uint32_u *)&g_14ab73a8c;
                        *(uint16_u *)(*(uint64_u *)(((char *)(v83)) + (uint64_t)v81->f0x7e_8 * 0x8ad0 + 0x8ac0) + v81->f0xd4_16 * v84 + 1574) = 5000;
                        v85 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11 + -1e-5f), insert128(0x40c0a8c2, as_u32(6.0206003f * f32_fma(-v82, f32_fma(v82, 0.34484765f, -2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v11) >> 23) - 127))), 0, 32), 0xc2c80000);
                        v86 = (struct s_140c25b30_40 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 264)));
                        sub_144e63040(((void *)(v86->f0xd4_16 * v84 + *(uint64_u *)(((char *)(v83)) + (uint64_t)v86->f0x7e_8 * 0x8ad0 + 0x8ac0))), v85);
                        v87 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 264)));
                        v88 = *(ptr_u *)v87;
                        VTCALL(v88, 3)(v87, 0xf8543300, v88);
                        v89 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 264)));
                        v90 = *(ptr_u *)v89;
                        VTCALL(v90, 3)(v89, 0xef6a0386, v90);
                        v91 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 264)));
                        v92 = *(ptr_u *)v91;
                        VTCALL(v92, 3)(v91, 0x8264cfd3, v92);
                        v93 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 264)));
                        v94 = *(ptr_u *)v93;
                        VTCALL(v94, 3)(v93, 0x417570d5, v94);
                        v95 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 264)));
                        v96 = *(ptr_u *)v95;
                        VTCALL(v96, 3)(v95, 0xd6a7be5d, v96);
                        v97 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 264)));
                        v98 = *(ptr_u *)v97;
                        VTCALL(v98, 3)(v97, 0x33585691, v98);
                        v99 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 264)));
                        v100 = *(ptr_u *)v99;
                        VTCALL(v100, 3)(v99, 0x3200270e, v100);
                        v101 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 264)));
                        v102 = *(ptr_u *)v101;
                        VTCALL(v102, 3)(v101, 0x4e0ba2df, v102);
                        v103 = (struct s_140c25b30_41 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 264)));
                        v104 = (void *)(v103->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v103->f0x7e_8 * 0x8ad0 + 0x8ac0));
                        local_128 = *(uint128_t *)(((char *)((void *)v2)) + 368);
                        sub_145020110(((struct s_14501fd90_1 *)(v104)), &local_128, 1);
                    }
                    sub_14549ce10(this->f0x118_64, 0x7585d45d);
                    v105 = this->f0x110_64;
                    sub_14549ce10(v105, 0x7585d45d);
                }
            } else {
                local_130 = this->f0x118_64;
                v106 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&local_130)));
                if (v106 != NULL) {
                    sub_1409519a0(v106, 1, 0x7585d45d);
                }
                local_130 = this->f0x110_64;
                v107 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&local_130)));
                if (v107 != NULL) {
                    sub_1409519a0(v107, 1, 0x7585d45d);
                }
                local_130 = this->f0x108_64;
                v108 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&local_130)));
                if (v108 != NULL) {
                    sub_1409519a0(v108, 1, 0x7585d45d);
                }
            }
            if (__builtin_expect(!!(sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 272))) != 0), 0)) {
                if (0.3f > v2->f0x5f0_f32) {
                    sub_14549ce10(this->f0x110_64, 0x7585d45d);
                }
            }
            v109 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
            v110 = (struct s_140c25b30_38 *)sub_1450572a0(v109);
            if (__builtin_expect(!!(v110 != NULL), 0)) {
                if ((uint8_t)sub_140c26840(v110->f0xec_32, ((struct s_140c26840_1 *)(v110->f0xf0_64))) != 0 && *(uint32_u *)&g_14abbef40 > this->f0x150_32 + 2000) {
                    sub_144546c30(this);
                }
            }
            v111 = ((char *)((void *)this)) + 304;
            v112 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v111)));
            if (__builtin_expect(!!(v112 != NULL), 0)) {
                v113 = *(ptr_u *)v112;
                VTCALL(v113, 3)(v112, 0xd6bb74f6, v113);
                v114 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v111)));
                v115 = *(ptr_u *)v114;
                VTCALL(v115, 3)(v114, 0x3200270e, v115);
                v116 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v111)));
                v117 = *(ptr_u *)v116;
                VTCALL(v117, 3)(v116, 0x4e0ba2df, v117);
            }
            if (!(v2->f0x5f0_f32 >= 0.3f)) {
                sub_140c26cd0(this);
                sub_140c26a70(this); return;
            }
            sub_140c26980(this);
            sub_140c26cd0(this);
            sub_140c26a70(this); return;
        }
    }
    sub_14549ce10(this->f0x108_64, 0x7585d45d);
    sub_14549ce10(this->f0x110_64, 0x7585d45d);
    sub_14549ce10(this->f0x118_64, 0x7585d45d);
    sub_14549ce10(this->f0x120_64, 0x7585d45d);
    sub_14549ce10(this->f0x138_64, 0x7585d45d);
    sub_140c26cd0(this);
    sub_140c26a70(this); return;
}

float sub_140c26820(uint32_t a1)
{
    float v1;

    v1 = f32_fma(-0.001f, as_f32((uint32_t)sub_140c26890(a1)), 1.0f);
    return v1;
}

int8_t sub_140c26840(uint32_t a1, struct s_140c26840_1 *a2)
{
    uint8_t v1;
    uint64_t v2, v3, v4;
    void *v5;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        v1 = 0;
    } else if (a2->f0x94_8 != 0) {
        v1 = 1;
    } else {
        v2 = a1;
        v3 = v2 - 1;
        v4 = 0;
        v5 = ((char *)((void *)a2)) + 436;
        for (;;) {
            if (v3 == v4) {
                v4 = v2;
                break;
            }
            v4 = v4 + 1;
            if (*(uint8_t *)v5 == 1) break;
            v5 = ((char *)(v5)) + 288;
        }
        v1 = v4 < v2;
    }
    return v1;
}

uint128_t sub_140c26890(uint32_t a1)
{
    uint128_t v1;
    float v2;

    ((void (*)(FD_ANYARGS))sub_140c268e0)(a1,   &v1);
    v2 = 1.0f - as_f32((uint32_t)v1);
    return v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v2 < 0.0f), 0, 32), u128(0xc47a0000c47a0000, 0xc47a0000c47a0000), insert128(0x44fa0000, as_u32(f32_fma(f32_min_x86(1.0f, v2), 2000.0f, -1000.0f)), 0, 32));
}

void sub_140c268e0(uint32_t a1)
{
    struct s_140c268e0_32 *v1;

    v1 = (struct s_140c268e0_32 *)sub_14006e7f0(a1, 0xd95d39a4);
    if (v1 == NULL) {
        return;
    }
    sub_140c26910(v1->f0x1c_32, ((void *)(v1->f0x20_64))); return;
}

float sub_140c26910(uint32_t a1, void *a2)
{
    int64_t v1;
    uint64_t v2, v3, v6;
    float v4, v7;
    struct s_140c26910_32 *v5;

    if (a1 == 0) {
        return 0.0f;
    }
    v1 = a1;
    v2 = v1 << 3;
    v3 = 0;
    v4 = 0.0f;
    do {
        v5 = ((struct s_140c26910_32 *)(*(ptr_u *)(((char *)(a2)) + v3)));
        v6 = v5->f0x8_64;
        if (v6 == 0) {
            v6 = *(uint64_u *)(v5->f0x0_64 + 16) + 8;
        }
        v3 = v3 + 8;
        v7 = v5->f0x10_f32 / *(float_u *)v6;
        v4 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v7 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v7)), 0, 32))) + v4;
    } while (v2 != v3);
    return v4 / (float)v1;
}

void sub_140c26980(struct class_14662c270 *a1)
{
    struct s_140c26980_32 *v1;
    struct s_140c26980_34 *v2;
    struct s_1409519a0_0 *v3;
    uint64_t local_3c8;
    uint8_t local_4e[29];

    v1 = (struct s_140c26980_32 *)sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)));
    if (v1 == NULL) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_145123660(v1->f0x9c_32) == 0), 0)) {
        if ((uint8_t)sub_1403ddab0(v1) == 0) {
            if ((uint8_t)sub_1403bbd50(v1->f0x9c_32) == 0) goto L_140c269ca;
        }
        if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 288))) != 0) {
            return;
        }
        v2 = ((struct s_140974f70_0 *)(*(ptr_u *)(a1->f0x48_64 + 16)));
        if (v2 == NULL) {
            return;
        }
        sub_1452b3070(((struct s_1402232b0_2 *)(&local_3c8)));
        *(uint8_t *)&local_4e[22] = 0;
        *(uint8_t *)&local_4e[28] = *(uint8_t *)&local_4e[28] | 2;
        sub_1404a72c0(((struct s_14018e5b0_0 *)(a1)), v2->f0x24_64, ((struct s_140094bc0_1 *)(((char *)((void *)a1)) + 288)), &local_3c8, 1);
        sub_144de1380(local_4e);
        return;
    }
L_140c269ca:
    local_3c8 = a1->f0x120_64;
    v3 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&local_3c8)));
    if (v3 != NULL) {
        sub_1409519a0(v3, 1, 0x7585d45d);
    }
    return;
}

void sub_140c26a70(struct class_14662c270 *a1)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v11, v12;
    struct s_140252c30_0 *v5;
    int8_t v6, v7, v10;
    struct s_140691630_0 *v8;
    struct s_14502f130_0 *v9;
    struct s_1409519a0_0 *v13;
    struct s_1409519a0_0 *v14;
    struct s_140c26a70_36 *v15;
    uint64_t local_3d8;
    uint8_t local_5e[29];

    a1->f0x17e_8 = 0;
    v1 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 176);
    v2 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v3 = sub_145123660(v2);
    v4 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v5 = (struct s_140252c30_0 *)sub_144db7b80(v4);
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        v6 = 0;
        v7 = 0;
    } else {
        v8 = (struct s_140691630_0 *)sub_140252c30(v5, 0xd95d39a4);
        if (v8 == NULL) {
            v7 = 0;
        } else {
            if ((uint8_t)sub_140691630(v8) != 0) {
                a1->f0x17e_8 = 1;
            }
            v7 = (uint8_t)sub_14502f240(v8);
        }
        v9 = (struct s_14502f130_0 *)sub_140252c30(v5, 0x1324c9da);
        if (v9 == NULL) {
            v6 = 0;
        } else {
            v6 = (uint8_t)sub_14502f130(v9);
        }
    }
    v10 = v6 | v7 | (uint8_t)((v1 >> 10) & 1);
    a1->f0x17d_8 = v10;
    if (__builtin_expect(!!(((~v10 | (uint8_t)v3) & 1) == 0), 0)) {
        if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 320))) == 0) {
            v11 = *(uint64_u *)(a1->f0x48_64 + 16);
            if (v11 != 0) {
                v12 = *(uint64_u *)(v11 + (v6 == 0 ? ((uint64_t)(v7 ^ 1) << 3) + 140 : 132));
                sub_1452b3070(((struct s_1402232b0_2 *)(&local_3d8)));
                *(uint8_t *)&local_5e[22] = 0;
                *(uint8_t *)&local_5e[28] = *(uint8_t *)&local_5e[28] | 2;
                sub_1404a72c0(((struct s_14018e5b0_0 *)(a1)), v12, ((struct s_140094bc0_1 *)(((char *)((void *)a1)) + 320)), &local_3d8, 1);
                sub_144de1380(local_5e);
            }
        }
    } else {
        local_3d8 = a1->f0x140_64;
        v13 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&local_3d8)));
        if (__builtin_expect(!!(v13 != NULL), 0)) {
            sub_1409519a0(v13, 1, 0x7585d45d);
        }
    }
    if (__builtin_expect(!!((uint8_t)v3 != 0 || a1->f0x17e_8 != 1), 0)) {
        local_3d8 = a1->f0x138_64;
        v14 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&local_3d8)));
        if (v14 != NULL) {
            sub_1409519a0(v14, 1, 0x7585d45d);
        }
    } else if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 312))) == 0) {
        v15 = ((struct s_14018e5b0_35 *)(*(ptr_u *)(a1->f0x48_64 + 16)));
        if (__builtin_expect(!!(v15 != NULL), 0)) {
            sub_1452b3070(((struct s_1402232b0_2 *)(&local_3d8)));
            *(uint8_t *)&local_5e[22] = 0;
            *(uint8_t *)&local_5e[28] = *(uint8_t *)&local_5e[28] | 2;
            sub_1404a72c0(((struct s_14018e5b0_0 *)(a1)), v15->f0x7c_64, ((struct s_140094bc0_1 *)(((char *)((void *)a1)) + 312)), &local_3d8, 1);
            sub_144de1380(local_5e);
        }
    }
    return;
}

void sub_140c26cd0(struct class_14662c270 *a1)
{
    struct s_140c26cd0_33 *v1;
    struct s_140c26cd0_32 *v2;
    uint8_t v3, v7, v8, v12, v16;
    struct s_140c26cd0_34 *v4, *v5;
    uint128_t v6, v11, v15, v19;
    struct s_140c26cd0_35 *v9;
    struct s_140c26cd0_36 *v10, *v13;
    struct s_140c26cd0_37 *v14;
    struct s_140c26cd0_38 *v17, *v18;
    uint8_t local_3d8[680];
    uint8_t local_5e[29];

    v1 = (struct s_140c26cd0_33 *)sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)));
    if (v1 != NULL) {
        v1 = (struct s_140c26cd0_33 *)sub_140c27120(v1->f0x9c_32);
        a1->f0x154_32 = (uint32_t)(uint64_t)v1;
        a1->f0x158_f32 = (float)(int32_t)(uint64_t)v1 / (float)(int32_t)a1->f0x15c_32;
    }
    v2 = (struct s_140c26cd0_32 *)a1->f0x40_64;
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    v3 = a1->f0x17c_8;
    if ((v3 & 1) != 0) {
        v4 = (struct s_140c26cd0_34 *)sub_144546d00(v2);
        if (v4 != NULL) {
            v5 = (struct s_140c26cd0_34 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v2, 44)(v2))), 0xc0ecdc9a);
            if (v5 == NULL) {
                v4 = v5;
            } else {
                sub_1452b3070(((struct s_1402232b0_2 *)(local_3d8)));
                *(uint128_t *)local_3d8 = *(uint128_t *)(((char *)((void *)v5)) + 336);
                *(uint8_t *)&local_5e[22] = 0;
                *(uint8_t *)&local_5e[28] = *(uint8_t *)&local_5e[28] | 2;
                *(uint32_u *)&local_3d8[676] = 0x893f08c8;
                ((uint64_t (*)(FD_ANYARGS))sub_1451e3ee0)(0xe6bcf549,   &v6);
                *(uint32_u *)&local_5e[18] = v6;
                sub_1404a72c0(((struct s_14018e5b0_0 *)(a1)), v4->f0x2c_64, 0, local_3d8, 1);
                ((void (*)(FD_ANYARGS))sub_144de1380)(local_5e,   &v4);
            }
        }
        v7 = a1->f0x17c_8 & 0xfe;
        a1->f0x17c_8 = v7;
        v8 = v7;
    } else {
        v8 = v3;
    }
    if ((v8 & 2) != 0) {
        v9 = (struct s_140c26cd0_35 *)a1->f0x48_64;
        v10 = (struct s_140c26cd0_36 *)v9->f0x10_64;
        if (v10 != NULL) {
            sub_14549ce10(a1->f0x130_64, 0x7585d45d);
            v9 = (struct s_140c26cd0_35 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v2, 44)(v2))), 0xc0ecdc9a);
            if (v9 != NULL) {
                sub_1452b3070(((struct s_1402232b0_2 *)(local_3d8)));
                *(uint128_t *)local_3d8 = *(uint128_t *)(((char *)((void *)v9)) + 224);
                *(uint8_t *)&local_5e[22] = 0;
                *(uint8_t *)&local_5e[28] = *(uint8_t *)&local_5e[28] | 2;
                ((uint64_t (*)(FD_ANYARGS))sub_1451e3ee0)(0xdec13c4c,   &v11);
                *(uint32_u *)&local_5e[18] = v11;
                sub_14544b920(((struct s_1402232b0_2 *)(local_3d8)), 0xd6bb74f6, v9->f0x5cc_32, 1);
                sub_14544b920(((struct s_1402232b0_2 *)(local_3d8)), 0x3200270e, (float)(int32_t)a1->f0x154_32, 1);
                sub_14544b920(((struct s_1402232b0_2 *)(local_3d8)), 0x4e0ba2df, a1->f0x158_32, 1);
                sub_1404a72c0(((struct s_14018e5b0_0 *)(a1)), v10->f0x34_64, ((struct s_140094bc0_1 *)(((char *)((void *)a1)) + 304)), local_3d8, 1);
                ((void (*)(FD_ANYARGS))sub_144de1380)(local_5e,   &v9);
            }
        }
        v12 = a1->f0x17c_8 & 0xfd;
        a1->f0x17c_8 = v12;
        v8 = v12;
    }
    if ((v8 & 4) != 0) {
        if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 304))) != 0 && *(uint32_u *)&g_14abbef40 > a1->f0x148_32 + 500) {
            sub_14549ce10(a1->f0x130_64, 0x7585d45d);
        }
        v13 = ((struct s_14018e5b0_35 *)(*(ptr_u *)(a1->f0x48_64 + 16)));
        v14 = (struct s_140c26cd0_37 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 304)));
        if (__builtin_expect(!!(v13 != NULL && v14 == NULL), 1)) {
            v14 = (struct s_140c26cd0_37 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v2, 44)(v2))), 0xc0ecdc9a);
            if (v14 != NULL) {
                sub_1452b3070(((struct s_1402232b0_2 *)(local_3d8)));
                *(uint128_t *)local_3d8 = *(uint128_t *)(((char *)((void *)v14)) + 224);
                *(uint8_t *)&local_5e[22] = 0;
                *(uint8_t *)&local_5e[28] = *(uint8_t *)&local_5e[28] | 2;
                ((uint64_t (*)(FD_ANYARGS))sub_1451e3ee0)(0x48d2446b,   &v15);
                *(uint32_u *)&local_5e[18] = v15;
                sub_14544b920(((struct s_1402232b0_2 *)(local_3d8)), 0xd6bb74f6, v14->f0x5cc_32, 1);
                sub_14544b920(((struct s_1402232b0_2 *)(local_3d8)), 0x3200270e, (float)(int32_t)a1->f0x154_32, 1);
                sub_14544b920(((struct s_1402232b0_2 *)(local_3d8)), 0x4e0ba2df, a1->f0x158_32, 1);
                sub_1404a72c0(((struct s_14018e5b0_0 *)(a1)), v13->f0x70_64, ((struct s_140094bc0_1 *)(((char *)((void *)a1)) + 304)), local_3d8, 1);
                a1->f0x148_32 = *(uint32_u *)&g_14abbef40;
                ((void (*)(FD_ANYARGS))sub_144de1380)(local_5e,   &v14);
            }
        }
        v16 = a1->f0x17c_8 & 0xfb;
        a1->f0x17c_8 = v16;
        v8 = v16;
    }
    if ((v8 & 8) == 0) {
        return;
    }
    v17 = (struct s_140c26cd0_38 *)sub_144546d00(v2);
    if (v17 != NULL) {
        v18 = (struct s_140c26cd0_38 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v2, 44)(v2))), 0xc0ecdc9a);
        if (v18 != NULL) {
            sub_1452b3070(((struct s_1402232b0_2 *)(local_3d8)));
            *(uint128_t *)local_3d8 = *(uint128_t *)(((char *)((void *)v18)) + 336);
            *(uint8_t *)&local_5e[22] = 0;
            *(uint8_t *)&local_5e[28] = *(uint8_t *)&local_5e[28] | 2;
            *(uint32_u *)&local_3d8[676] = 0x893f08c8;
            ((uint64_t (*)(FD_ANYARGS))sub_1451e3ee0)(0xf66b5c5a,   &v19);
            *(uint32_u *)&local_5e[18] = v19;
            sub_1404a72c0(((struct s_14018e5b0_0 *)(a1)), v17->f0x3c_64, 0, local_3d8, 1);
            sub_144de1380(local_5e);
        }
    }
    a1->f0x17c_8 = (a1->f0x17c_8 & 0xe7) | 0x10;
    return;
}

int32_t sub_140c27120(uint32_t a1)
{
    struct s_140c27120_32 *v1;

    v1 = (struct s_140c27120_32 *)sub_144ebbf10(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_140c27150(v1->f0x8_64, ((struct s_140c27170_0 *)(v1->f0x2c8_64)));
}

int32_t sub_140c27150(uint64_t a1, struct s_140c27170_0 *a2)
{
    return sub_140c27170(a2, ((struct s_1400016d0_33 *)(a1 & 0xfffffffffffffff0)));
}

int32_t sub_140c27170(struct s_140c27170_0 *a1, struct s_144e258f0_0 *a2)
{
    uint32_t v1, v2;

    v1 = a1->f0xbc_32;
    v2 = v1 - (uint32_t)sub_140c27190(a1, a2);
    return v2;
}

int32_t sub_140c27190(struct s_140c27190_0 *a1, struct s_144e258f0_0 *a2)
{
    uint64_t v1, v2, v4;
    uint32_t v3;

    if (__builtin_expect(!!(a1->f0xbc_32 != 0), 1)) {
        v1 = 0;
        v2 = 0;
        v3 = 0;
        for (;;) {
            v4 = sub_145056a00(((struct s_14205db40_0 *)(a1->f0xc0_64 + v1)), a2);
            v2 = v2 + 1;
            v3 = v3 + ((uint8_t)v4 ^ 1);
            if (v2 >= a1->f0xbc_32) {
                return v3;
            }
            v1 = v1 + 120;
        }
    }
    return 0;
}
