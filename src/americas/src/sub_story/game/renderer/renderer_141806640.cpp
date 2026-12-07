#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141806640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000bf60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_1400560b0.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/system/system_140073420.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/script/script_1400c71d0.h"
#include "americas/src/sub_story/game/system/system_1400fac80.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/task/ai_14018a690.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/audio/audio_140279b00.h"
#include "americas/src/sub_story/game/network/network_1402895e0.h"
#include "americas/src/sub_story/game/system/system_14028caa0.h"
#include "americas/src/sub_story/game/peds/peds_1402ef680.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/camera/camera_1403869d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b590.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b6c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038c920.h"
#include "americas/src/sub_story/game/streaming/streaming_14038cef0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404f4210.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1570.h"
#include "americas/src/sub_story/game/animation/animation_14062ec80.h"
#include "americas/src/sub_story/game/renderer/renderer_140647160.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/network/network_1406b1950.h"
#include "americas/src/sub_story/game/scene/scene_1406ee0b0.h"
#include "americas/src/sub_story/game/scene/scene_1406ee160.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140764d10.h"
#include "americas/src/sub_story/game/system/system_1407654d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14085eec0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/scene/scene_140a7ba40.h"
#include "americas/src/sub_story/game/scene/scene_140acb390.h"
#include "americas/src/sub_story/game/renderer/renderer_140b402d0.h"
#include "americas/src/sub_story/game/camera/camera_140bc0170.h"
#include "americas/src/sub_story/game/task/ai_140bca140.h"
#include "americas/src/sub_story/game/task/ai_140c3de20.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/task/ai_140e50f00.h"
#include "americas/src/sub_story/game/scene/scene_140ec2bd0.h"
#include "americas/src/sub_story/game/peds/peds_140fdecc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141046f40.h"
#include "americas/src/sub_story/game/task/ai_14109fbd0.h"
#include "americas/src/sub_story/game/audio/audio_1410e1170.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f5fd0.h"
#include "americas/src/sub_story/game/animation/animation_14110eec0.h"
#include "americas/src/sub_story/game/network/network_1412c5900.h"
#include "americas/src/sub_story/game/control/control_1412c9640.h"
#include "americas/src/sub_story/game/animation/animation_141375c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141713c10.h"
#include "americas/src/sub_story/game/network/network_1417b5f00.h"
#include "americas/src/sub_story/game/audio/audio_14180cca0.h"
#include "americas/src/sub_story/game/camera/camera_14180ccd0.h"
#include "americas/src/sub_story/game/network/network_141a3dfe0.h"
#include "americas/src/sub_story/game/peds/peds_141a7c910.h"
#include "americas/src/sub_story/game/renderer/renderer_141b35550.h"
#include "americas/src/sub_story/game/scene/scene_142134380.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e14060.h"
#include "americas/src/sub_story/game/renderer/renderer_142e506a0.h"
#include "americas/src/sub_story/game/camera/camera_1441c5e80.h"
#include "americas/src/sub_story/game/audio/audio_1443a40e0.h"
#include "americas/src/sub_story/game/task/ai_1449a7030.h"
#include "americas/src/sub_story/game/audio/audio_1449a7070.h"
#include "americas/src/sub_story/game/task/ai_1449a7140.h"
#include "americas/src/sub_story/game/task/ai_1449a7360.h"
#include "americas/src/sub_story/game/task/ai_1449a73a0.h"
#include "americas/src/sub_story/game/task/ai_1449a7400.h"
#include "americas/src/sub_story/game/task/ai_1449a79c0.h"
#include "americas/src/sub_story/game/task/ai_1449a7b90.h"
#include "americas/src/sub_story/game/task/ai_1449a7f30.h"
#include "americas/src/sub_story/game/task/ai_1449a8480.h"
#include "americas/src/sub_story/game/task/ai_1449a8520.h"
#include "americas/src/sub_story/game/task/ai_1449a87d0.h"
#include "americas/src/sub_story/game/task/ai_1449a89b0.h"
#include "americas/src/sub_story/game/audio/audio_1449a89f0.h"
#include "americas/src/sub_story/game/task/ai_1449a8e70.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/camera/camera_144e24610.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6bb0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/weapons/weapons_144ed2800.h"
#include "americas/src/sub_story/game/audio/audio_144ed3190.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a090.h"
#include "americas/src/sub_story/game/camera/camera_144f8d2c0.h"
#include "americas/src/sub_story/game/task/ai_144f9e6d0.h"
#include "americas/src/sub_story/game/task/ai_144f9f580.h"
#include "americas/src/sub_story/game/task/ai_144fe15b0.h"
#include "americas/src/sub_story/game/task/ai_144fe3370.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145054730.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/stats/stats_14505a3a0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/audio/audio_14509a710.h"
#include "americas/src/sub_story/game/scene/scene_14509a740.h"
#include "americas/src/sub_story/game/camera/camera_1450c9750.h"
#include "americas/src/sub_story/game/camera/camera_14513baf0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/network/network_1451c2a40.h"
#include "americas/src/sub_story/game/frontend/frontend_14521f310.h"
#include "americas/src/sub_story/game/network/network_145229b60.h"
#include "americas/src/sub_story/game/peds/peds_14526b440.h"
#include "americas/src/sub_story/game/scene/scene_145299790.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/scene/scene_1452fe170.h"
#include "americas/src/sub_story/game/task/ai_1452fe1d0.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/peds/peds_145314c80.h"
#include "americas/src/sub_story/game/task/ai_1453222b0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a60.h"
#include "americas/src/sub_story/game/task/ai_1453bc1e0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_1454155c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145415720.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/control/control_14548bea0.h"
#include "americas/src/sub_story/game/control/control_1454b7740.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1456b11c0.h"
#include "americas/src/sub_story/game/network/network_1457c6f50.h"
#include "americas/src/sub_story/game/network/network_1457c7150.h"
#include "americas/src/sub_story/game/renderer/renderer_145bf9930.h"
#include "americas/src/sub_story/game/network/network_145f04c40.h"

int32_t class_1466bf8f0::vf27(int32_t a2, uint32_t a3)
{
    struct s_141806640_32 *v1;
    uint32_t v2;

    v1 = (struct s_141806640_32 *)this->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
        sub_144ecf9b0();
        v2 = 1;
    } else {
        if (a2 >= 0) {
            if (a2 == 2) {
                if (a3 == 1) {
                    sub_141806760(this, v1);
                    return 0;
                }
                if (__builtin_expect(!!(a3 == 2), 0)) {
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return 0;
                }
                if (__builtin_expect(!!(a3 != 0), 1)) {
                    return 0;
                }
                sub_1457c6f50(this, v1);
                return 0;
            }
            if (a2 == 1) {
                if (__builtin_expect(!!(a3 == 1), 0)) {
                    sub_14180a7b0(this, v1);
                    return 0;
                }
                if (a3 == 2) {
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return 0;
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_14180b640(this, v1);
                return 0;
            }
            if (__builtin_expect(!!(a2 == 0), 1)) {
                if (__builtin_expect(!!(a3 == 2), 0)) {
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return 0;
                }
                if (__builtin_expect(!!(a3 == 1), 0)) {
                    return sub_14180b1d0(this, v1);
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_141806730(this, v1->f0x9c_32);
                return 0;
            }
            if (__builtin_expect(!!(a2 != 3 || a3 == 1), 0)) {
                return 1;
            }
        }
        if ((a3 & 0xfffffffd) != 0) {
            v2 = 0;
        } else {
            this->f0xc4_8 = this->f0xc4_8 | 0x20;
            v2 = 0;
        }
    }
    return v2;
}

void sub_141806730(struct class_1466bf8f0 *a1, uint32_t a2)
{
    struct s_140b40850_0 *v1;

    v1 = (struct s_140b40850_0 *)sub_144db7a10(a2);
    if (v1 != NULL) {
        sub_140b40850(v1, 1);
    }
    a1->f0x541_8 = 1;
    return;
}

void sub_141806760(struct class_1466bf8f0 *a1, struct s_141806760_1 *a2)
{
    uint64_t v1, v2, v6, v32, v33, v36, v37, v73, v86, v89, v91, v110, v113, v124, v126;
    struct s_141806760_32 *v3;
    uint32_t v4, v11, v12, v22, v23, v24, v25, v27, v47, v48, v49, v63, v71, v72, v76, v77, v78, v79,
        v88, v92, v93, v95, v96, v111, v112, v116, v129;
    void *v5, *v54, *v94, *v108, *v109, *v119, *v134, *v136;
    uint8_t v7, v19, v20, v31, v53, v55, v65, v66, v67, v68, v74, v75, v80, v82, v87, v117, v118, v125,
        v127;
    struct s_141806760_34 *v8;
    bool v9, v83;
    struct s_141806760_35 *v10;
    float v13, v16, v18, v29, v41, v42, v61, v64, v70, v81, v97, v98, v99, v100, v102, v104, v133, v135;
    uint128_t v14, v15, v17, v21, v26, v38, v39, v40, v43, v45, v46, v50, v56, v57, v58, v59, v60, v101,
        v120, v121, v128, v130, v131, v132;
    uint32_t v28, v30, v35, v51, v62, v106, v107, v123;
    struct s_141806760_36 *v34;
    struct s_141806760_37 *v44;
    struct s_141806760_40 *v52;
    struct s_141806760_38 *v69;
    struct s_141806760_42 *v84;
    struct s_1449a7070_1 *v85;
    struct s_141806760_43 *v90;
    struct s_141806760_39 *v103;
    struct class_1463cd210 *v105, *v122;
    struct s_141806760_41 *v114;
    uint16_t v115;
    uint8_t local_308[56];
    uint8_t local_2cd;
    uint8_t local_2cc[40];
    uint8_t local_2a4[44];
    uint128_t local_278;
    uint8_t local_268[16];
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint8_t local_208[8];
    uint128_t local_1f8;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (__builtin_expect(!!(a1->f0x68_32 != 0), 0)) {
        v1 = a1->f0x20_64;
        if (v1 != 0) {
            if ((uint8_t)sub_141807750(a1, a2, ((struct s_140fdecc0_1 *)(((char *)((void *)a1)) + 256))) != 0) {
                sub_144ecf9b0();
                return;
            }
            if ((uint8_t)sub_141807560(a1, a2) == 0) {
                sub_144ecf9b0();
                return;
            }
            if ((a1->f0x513_8 & 4) != 0) {
                sub_141808020(a1, a2);
            }
            sub_141808460(a1, a2);
            sub_141807820(a1, a2);
            v2 = ((uint64_t)(sub_141378970(a2)));
            if (v2 != 0 || (a1->f0x142_8 & 0x20) != 0) {
                v3 = (struct s_141806760_32 *)sub_145314ea0(a2->f0x9c_32);
                if (v3 != NULL) {
                    v3->f0x5dc_8 = (uint8_t)sub_1450c9840(a2) ^ 1;
                }
            }
            v4 = a2->f0x9c_32;
            *(uint64_u *)&local_2a4[4] = v2;
            v5 = (void *)sub_144eb3550(v4);
            if (v5 != NULL) {
                sub_14505a930(v5, 6, 1);
            }
            sub_141808a90(a1, a2);
            sub_1418076f0(a1, a2);
            sub_141807970(a1, a2, &local_258, local_2cc);
            v6 = sub_1418086f0(a1, a2);
            v7 = v6;
            v8 = ((struct s_141806760_34 *)(*(ptr_u *)(((char *)(sub_144eb3640(a2->f0x9c_32))) + 0x3e88)));
            *(uint64_u *)&local_308[48] = v1;
            v9 = v8 == NULL;
            if (__builtin_expect(!!(!v9), 1)) {
                v10 = (struct s_141806760_35 *)v8->f0x2a2c0_64;
                if (v10 != NULL) {
                    v11 = v10->f0x20c_32;
                    v12 = v10->f0x248_32;
                    v13 = as_f32(v10->f0x210_32);
                    v14 = v10->f0x218_32;
                    v15 = v10->f0x21c_32;
                    v16 = v10->f0x228_f32;
                    v17 = v10->f0x240_32;
                    v18 = v10->f0x234_f32;
                    v19 = v10->f0x221_8;
                    *(uint8_t *)&local_308[47] = v10->f0x214_8;
                    v20 = v10->f0x223_8;
                    *(uint32_u *)&local_2cc[24] = v11;
                    v21 = v10->f0x22c_32;
                    *(uint8_t *)&local_308[46] = v20;
                    v22 = (__clobbered_rcx & 0xffffffffffffff00) | v10->f0x220_8;
                    *(uint32_u *)&local_2cc[20] = v12;
                    *(uint32_u *)&local_2cc[8] = v22;
                    v23 = (__clobbered_rcx & 0xffffffffffffff00) | v10->f0x222_8;
                    *(uint128_t *)&local_2a4[28] = v21;
                    v24 = v10->f0x230_32;
                    *(uint32_u *)&local_2cc[28] = v23;
                    *(uint32_u *)&local_2cc[12] = v10->f0x23c_32;
                    v25 = v10->f0x244_32;
                    *(uint32_u *)&local_2cc[4] = v24;
                    v26 = v10->f0x238_32;
                    *(uint32_u *)&local_2cc[16] = v25;
                    v27 = ((uint64_t)v10 & 0xffffffffffffff00) | v10->f0x24c_8;
                    *(uint128_t *)&local_2a4[12] = v26;
                    *(uint32_u *)&local_2cc[32] = v27;
                    goto L_b14;
                }
            }
            *(uint32_u *)&local_2cc[24] = 0x42c80000;
            *(uint8_t *)&local_308[46] = 1;
            *(uint32_u *)&local_2cc[16] = 4000;
            *(uint32_u *)&local_2cc[20] = 0x40c00000;
            *(uint32_u *)&local_2cc[32] = 0;
            *(uint32_u *)&local_2cc[12] = 0;
            *(uint32_u *)&local_2cc[28] = 0;
            *(uint32_u *)&local_2cc[8] = 0;
            *(uint8_t *)&local_308[47] = 1;
            *(uint128_t *)&local_2a4[12] = 0;
            *(uint32_u *)&local_2cc[4] = 0;
            *(uint128_t *)&local_2a4[28] = 0;
            v13 = 5.0f;
            v15 = 0xbf800000;
            v17 = 0;
            v16 = 0.1f;
            v19 = 1;
            v14 = 0;
            v18 = 0.0f;
        L_b14:
            sub_144fe3470(local_268, a2, 1);
            VCALL(a2, 142)(a2, local_208, 0);
            v28 = a1->f0x68_32;
            v29 = f32_fma(*(float_u *)&local_208[4], *(float_u *)&local_268[4], *(float_u *)local_208 * *(float_u *)local_268);
            if (v28 < 1) {
                v30 = 0;
                v31 = (-0.5f > v29) | ((a1->f0x141_8 & 4) >> 2);
            } else {
                v32 = (int64_t)v28 + 1;
                v30 = 0;
                do {
                    v33 = *(uint64_u *)(((char *)((void *)a1)) + (v32 << 3) + 16);
                    if (__builtin_expect(!!(v33 != 0), 1)) {
                        *(uint64_u *)(local_308 + ((int64_t)v30 << 3) + 272) = v33;
                        v30 = v30 + 1;
                    }
                    v32 = v32 - 1;
                } while (v32 > 1);
                if (v30 == 0) {
                    v31 = (-0.5f > v29) | ((a1->f0x141_8 & 4) >> 2);
                } else {
                    for (;;) {
                        v34 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_308 + ((int64_t)v30 << 3) + 264)));
                        if ((v34->f0xd0_32 & 0x7ff) == 475) break;
                        v35 = v34->f0x68_32;
                        v30 = v30 - 1;
                        if (v35 <= 0) goto continue_b23;
                        v36 = (int64_t)v35 + 1;
                        for (;;) {
                            v37 = *(uint64_u *)(((char *)((void *)v34)) + (v36 << 3) + 16);
                            if (v37 != 0) {
                                *(uint64_u *)(local_308 + ((int64_t)v30 << 3) + 272) = v37;
                                v30 = v30 + 1;
                            }
                            v36 = v36 - 1;
                            if (v36 < 2) break;
                        }
                    continue_b23:
                        if (__builtin_expect(!!(v30 == 0), 1)) {
                            v31 = (-0.5f > v29) | ((a1->f0x141_8 & 4) >> 2);
                            goto L_b25;
                        }
                    }
                    v31 = 1;
                }
            }
        L_b25:
            v38 = *(uint128_t *)local_268;
            v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            v41 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)));
            v42 = as_f32(rsqrtss(as_u32(v41)));
            v43 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v41), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v42 * v42 * v41, -0.5f, 0.5f), v42, v42) * v41), 0, 32);
            v44 = (struct s_141806760_37 *)sub_144e24670(a2->f0x9c_32);
            if (v44 == NULL) {
                v45 = 0x3f800000;
            } else {
                v45 = v44->f0xcd0_32;
            }
            v46 = sub_1451b1200(a2, 0.0, v43, v45, 0);
            if (1.0f > v29) {
                v47 = a1->f0x524_32;
                v48 = *(uint32_u *)&g_14abbef40;
                if (v47 == 0) {
                    a1->f0x524_32 = v48;
                    v49 = v48;
                } else {
                    v49 = v47;
                }
                v50 = insert128(__clobbered_xmm4, as_u32((float)(int64_t)(uint64_t)(v48 - v49) * 0.001f), 0, 32);
            } else {
                a1->f0x524_32 = 0;
                v50 = 0xbf800000;
            }
            v51 = a1->f0x584_32;
            if (v51 > -1) {
                v52 = (struct s_141806760_40 *)a1->f0x500_64;
                if (v51 > (int32_t)(v52->f0x15f4_32 + 2)) {
                    v53 = 0;
                    v54 = ((char *)((void *)a1)) + 1416;
                    v55 = 0;
                } else {
                    v56 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                    *(float_u *)&local_2cc[36] = v13;
                    v57 = *(uint128_t *)(((char *)((void *)v52)) + (int64_t)v51 * 160 + 48);
                    local_238 = v56;
                    sub_144dc3790(&local_238, &local_218);
                    v58 = v_fsub32x4(v57, local_218);
                    v59 = v_fmul32x4(v58, v58);
                    ((uint128_t (*)(FD_ANYARGS))sub_140ec32a0)(a2,   &v60);
                    v61 = as_f32((uint32_t)v60) + 10.0f;
                    if (!(v61 * v61 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7))))) {
                        v53 = 0;
                        v55 = 0;
                    } else {
                        v62 = a1->f0x588_32;
                        v63 = (uint32_t)v_fcmp_ole32x4(0, v17) & (uint32_t)v_fcmp_olt32x4(v17, v50);
                        v53 = ((v62 >= *(int32_u *)&local_2cc[12]) | (uint8_t)v63) & (*(uint8_t *)&local_308[46] | (v62 != 0));
                        v55 = 1;
                    }
                    v13 = *(float_u *)&local_2cc[36];
                    v54 = ((char *)((void *)a1)) + 1416;
                }
            } else {
                v53 = 0;
                v54 = ((char *)((void *)a1)) + 1416;
                v55 = 0;
            }
            v64 = a1->f0xd4_f32;
            v65 = (v64 >= v16) & (*(uint32_u *)&g_14abbef40 - a1->f0x520_32 > 0x2ee0);
            v66 = v19 & ((v31 ^ 1) & (uint8_t)v6);
            if (*(uint8_t *)&local_308[47] == 0) {
                v67 = 0;
            } else {
                if (v65 == 0) {
                    v7 = (uint8_t)v6 & *(uint8_t *)&local_2cc[28];
                }
                if (__builtin_expect(!!((v31 | (v7 ^ 1)) != 0), 1)) {
                    v67 = 0;
                } else {
                    v67 = as_f32((uint32_t)v43) >= as_f32((uint32_t)v14);
                }
            }
            v68 = v66 & v65;
            v69 = ((struct s_141806760_38 *)(*(ptr_u *)&local_308[48]));
            if (*(uint8_t *)&local_2cc[8] != 0) {
                v70 = v13 + 0.5f;
            } else {
                v70 = v13;
            }
            if ((v68 & v53) != 0) {
                v71 = v69->f0xd0_32 & 0x7ff;
                local_2cd = 0;
                if (v71 != 515) {
                    v53 = v71;
                } else {
                    v72 = v_fcmp_ole32x4(*(uint128_t *)&local_2a4[28], v50) | v_fcmp_olt32x4((uint128_t)as_u32(v64), *(uint128_u *)&local_2a4[12]);
                    if (((uint8_t)v72 & 1) != 0) {
                        v73 = sub_1449a7030(a1->f0x584_32, a2->f0x9c_32, &local_2cd);
                        v74 = v18 > 0.0f;
                        v75 = v74;
                        if ((uint8_t)v73 == 0) {
                            v76 = *(uint32_u *)&g_14abbef40;
                            v77 = a1->f0x528_32;
                        } else {
                            v78 = a1->f0x528_32;
                            v79 = *(uint32_u *)&g_14abbef40;
                            if (v78 != 0) {
                                v76 = v79;
                                v77 = v78;
                            } else {
                                a1->f0x528_32 = v79;
                                v76 = v79;
                                v77 = v79;
                            }
                        }
                        v80 = local_2cd & v74;
                        v81 = (float)(int64_t)(uint64_t)(v76 - v77) * 0.001f;
                        v82 = v73;
                        v69 = ((struct s_141806760_38 *)(*(ptr_u *)&local_308[48]));
                        goto L_b42;
                    }
                    v53 = v72;
                }
            }
            v75 = v18 > 0.0f;
            if ((v55 & (*(int32_u *)v54 < *(int32_u *)&local_2cc[12])) != 0) {
                v80 = 0;
                v81 = 0.0f;
                v82 = 0;
            } else {
                a1->f0x528_32 = 0;
                v80 = 0;
                v81 = 0.0f;
                v82 = 0;
            }
        L_b42:
            v83 = (v80 & 1) != 0;
            if (__builtin_expect(!!(v83 || v75 == 0), 1)) {
                if (v83) {
                    *(float_u *)&local_2cc[4] = v18;
                }
            } else {
                v84 = (struct s_141806760_42 *)sub_144e24670(a2->f0x9c_32);
                if ((uint8_t)sub_144eb5740(v84->f0x5d0_16, v84->f0x5d8_16) == 0) {
                    v69 = ((struct s_141806760_38 *)(*(ptr_u *)&local_308[48]));
                } else {
                    v85 = (struct s_1449a7070_1 *)sub_145229d80(((struct s_14000e2a0_36 *)(((char *)((void *)v84)) + 1488)));
                    v86 = sub_1449a7070(((struct s_14006a390_1 *)(sub_1451ba5a0(((struct s_14000e2a0_36 *)(((char *)((void *)v84)) + 1488))))), v85, a2, 1);
                    v69 = ((struct s_141806760_38 *)(*(ptr_u *)&local_308[48]));
                    if ((uint8_t)v86 != 0) {
                        *(float_u *)&local_2cc[4] = v18;
                    }
                }
            }
            v87 = *(uint8_t *)&local_2cc[32];
            *(uint32_u *)local_2a4 = 0;
            if (__builtin_expect(!!(v87 != 0), 0)) {
                v88 = a1->f0x58c_32;
                v89 = (uint64_t)v88 & 0x1ffff;
                if (v89 != 0x1ffff) {
                    v90 = ((struct s_141806760_43 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v88 >> 17) & 0x1f) << 3))));
                    if (v90 == NULL) {
                        v91 = 0;
                        v69 = ((struct s_141806760_38 *)(*(ptr_u *)&local_308[48]));
                    } else {
                        v92 = *(uint32_u *)(v90->f0x28_64 + (v89 << 2));
                        if (((v92 >> 17) & 0x3ff) != v88 >> 22) {
                            v91 = 0;
                            v69 = ((struct s_141806760_38 *)(*(ptr_u *)&local_308[48]));
                        } else {
                            v93 = v90->f0x30_32;
                            if ((v92 & v93) != v93) {
                                v91 = 0;
                                v69 = ((struct s_141806760_38 *)(*(ptr_u *)&local_308[48]));
                            } else {
                                v94 = (void *)v90->f0x0_64;
                                v69 = ((struct s_141806760_38 *)(*(ptr_u *)&local_308[48]));
                                if (v94 == NULL) {
                                    v91 = 0;
                                } else {
                                    v91 = sub_1449a7140(a2, ((struct s_1400016d0_33 *)(((char *)(v94)) + (uint32_t)v89 * v90->f0x8_32)), local_2a4, v45);
                                }
                            }
                        }
                    }
                } else {
                    v91 = 0;
                    v69 = ((struct s_141806760_38 *)(*(ptr_u *)&local_308[48]));
                }
            } else {
                v91 = 0;
            }
            if (v82 != 0) {
                if (!(v81 >= *(float_u *)&local_2cc[4])) {
                    if (!(as_f32((uint32_t)*(uint128_t *)&local_2a4[12]) > v64)) goto L_b48;
                }
                v95 = *(uint32_u *)&local_2cc[20];
                v96 = *(uint32_u *)&local_2cc[16];
                v69->f0x296_8 = v69->f0x296_8 | 0x40;
                v69->f0x258_32 = v96;
                v69->f0x25c_32 = v95;
                a1->f0x520_32 = *(uint32_u *)&g_14abbef40;
                goto L_b50;
            }
        L_b48:
            if (v67 != 0) {
                v97 = a1->f0x580_f32;
                if (v97 >= 0.0f) {
                    if ((uint8_t)v91 != 0) {
                        v98 = *(float_u *)local_2a4;
                        v99 = f32_max_x86(as_f32((uint32_t)-(int32_t)(0.5f < v98) & as_u32(v98)), as_f32((uint32_t)v14));
                        *(float_u *)local_2cc = v99;
                    } else if (as_f32((uint32_t)v46) > v97 - v70 && *(float_u *)&local_2cc[24] > v97) {
                        if (*(uint8_t *)&local_2cc[8] == 0) {
                            v100 = as_f32((uint32_t)v43) * 0.9f;
                        } else {
                            ((uint128_t (*)(FD_ANYARGS))sub_1451afc10)(a2, v14, v97 - v13, v45, 0,   &v101);
                            v100 = as_f32((uint32_t)v101);
                        }
                        v102 = f32_min_x86(as_f32((uint32_t)v43), f32_max_x86(as_f32((uint32_t)-(int32_t)(0.5f < v100) & as_u32(v100)), as_f32((uint32_t)v14)));
                        v69 = ((struct s_141806760_38 *)(*(ptr_u *)&local_308[48]));
                        *(float_u *)local_2cc = v102;
                    }
                }
            }
        L_b50:
            if (!v9) {
                if (__builtin_expect(!!(sub_140bc0170(v8->f0x2a49c_32) != 0), 0)) {
                    *(float_u *)local_2cc = f32_min_x86(*(float_u *)local_2cc, v8->f0x2a4a0_f32);
                }
            }
            v103 = ((struct s_141806760_39 *)(*(ptr_u *)&local_2a4[4]));
            if (v103 != NULL) {
                v104 = v103->f0x164_f32;
                if (v104 >= 0.0f) {
                    *(float_u *)local_2cc = f32_min_x86(*(float_u *)local_2cc, v104);
                }
            }
            if (as_f32((uint32_t)v15) >= 0.0f) {
                v105 = (struct class_1463cd210 *)a1->f0x508_64;
                if (v105 != NULL) {
                    v106 = v105->f0x15f0_32;
                    if (v106 >= 1 && v105->f0x1640_32 == 0) {
                        v107 = v105->f0x15f4_32;
                        if (v106 > v107) {
                            v108 = *(ptr_u *)&g_14a9e88c0;
                            v69 = ((struct s_141806760_38 *)(*(ptr_u *)&local_308[48]));
                            v109 = ((char *)((void *)v105)) + (int64_t)v107 * 160 + 104;
                            v110 = v107;
                            v111 = v106 - v107;
                            do {
                                v112 = *(uint32_u *)v109;
                                v113 = (uint64_t)v112 & 0xffff;
                                if (v113 == 0xffff || (uint32_t)v113 > 4799) goto continue_b105;
                                v114 = ((struct s_141806760_41 *)(*(ptr_u *)(((char *)(v108)) + (v113 << 3) + 3120)));
                                if (v114 == NULL) goto continue_b105;
                                v115 = v114->f0x8_16;
                                v116 = v112 >> 16;
                                v117 = v115 != 0;
                                v118 = v114->f0x48_16 != 0;
                                if (v116 >= v115) goto continue_b105;
                                if ((v117 | v118) == 0) goto continue_b105;
                                v119 = (void *)v114->f0x0_64;
                                if (v119 != NULL && (*(uint8_t *)(((char *)(v119)) + (uint64_t)v116 * 52 + 49) & 8) != 0) {
                                    ((uint64_t (*)(FD_ANYARGS))sub_144f4a750)(v105, insert128(__clobbered_xmm4, as_u32((float)(int32_t)v110), 0, 32), 0,   &v120);
                                    ((uint128_t (*)(FD_ANYARGS))sub_1451afc10)(a2, v15, as_f32((uint32_t)v120) - v13, v45, 0,   &v121);
                                    v69 = ((struct s_141806760_38 *)(*(ptr_u *)&local_308[48]));
                                    v103 = ((struct s_141806760_39 *)(*(ptr_u *)&local_2a4[4]));
                                    *(float_u *)local_2cc = f32_min_x86(*(float_u *)local_2cc, f32_max_x86(as_f32((uint32_t)v121), as_f32((uint32_t)v15)));
                                    goto L_b54;
                                }
                            continue_b105:
                                v103 = ((struct s_141806760_39 *)(*(ptr_u *)&local_2a4[4]));
                                v109 = ((char *)(v109)) + 160;
                                v110 = v110 + 1;
                                v111 = v111 - 1;
                            } while (v111 != 0);
                        }
                    }
                }
            }
        L_b54:
            v122 = (struct class_1463cd210 *)a1->f0x508_64;
            v123 = v122->f0x15f0_32;
            if (__builtin_expect(!!(v123 >= 1), 0)) {
                v124 = sub_14085f840(a1->f0x1f0_32);
                v125 = a1->f0x4f5_8;
                if (v103 != NULL) {
                    v126 = sub_1400c71d0(v103->f0x350_8);
                    v124 = (uint32_t)v124;
                    v127 = (uint8_t)v126 ^ 1;
                } else {
                    v127 = 0;
                }
                if ((((uint8_t)v124 | ~v125) & 1) == 0 && v127 == 0) {
                    v128 = *(uint128_t *)(((char *)((void *)v122)) + (uint64_t)(uint32_t)(v123 - 1) * 160 + 48);
                    v129 = a1->f0x140_32;
                    if ((v129 >> 25) & 1) {
                        local_248 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                        sub_144dc3790(&local_248, &local_1f8);
                    } else {
                        VCALL(a2, 138)(a2, &local_1f8, (v129 >> 10) & 1);
                    }
                    v130 = v_fsub32x4(v128, local_1f8);
                    v131 = v_fmul32x4(v130, v130);
                    v132 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
                    v133 = a1->f0x15c_f32;
                    if (!(v133 > 1e-6f)) {
                        if (*(uint8_t *)(*(uint64_u *)&local_308[48] + 416) == 0) {
                            *(uint8_t *)(*(uint64_u *)&local_308[48] + 416) = 1;
                        }
                        v134 = *(ptr_u *)&local_308[48];
                        local_278 = v128;
                        sub_1402f1240(v134, &local_278);
                    } else {
                        v135 = v133 * v133;
                        if (*(uint8_t *)(*(uint64_u *)&local_308[48] + 416) == 0) {
                            *(uint8_t *)(*(uint64_u *)&local_308[48] + 416) = 1;
                        }
                        v136 = *(ptr_u *)&local_308[48];
                        local_278 = v128;
                        sub_1402f1240(v136, &local_278);
                        if (v135 > as_f32((uint32_t)v132)) {
                            *(uint32_u *)(*(uint64_u *)&local_308[48] + 348) = a1->f0x15c_32;
                        }
                    }
                    if (1.0f > as_f32((uint32_t)v132)) {
                        sub_145299790(((struct class_1466c1a00 *)(a1)), 1);
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3);
                        sub_144ecf9b0();
                        return;
                    }
                    v69 = ((struct s_141806760_38 *)(*(ptr_u *)&local_308[48]));
                }
            }
            sub_1418075c0(a1, a2, local_2cc);
            sub_141807690(a1, a2, local_2cc, a1->f0x140_8 >> 7);
            sub_141807d70(a1, a2);
            local_228 = local_258;
            sub_1452fe170(v69, &local_228);
            sub_1453e5ef0(v69, *(uint32_u *)local_2cc);
            sub_144ecf9b0();
            return;
        }
    }
    a1->f0xc4_8 = a1->f0xc4_8 | 1;
    sub_144ecf9b0();
    return;
}

int32_t sub_141807560(struct class_1466bf8f0 *a1, struct s_141807b60_1 *a2)
{
    uint64_t rax;

    if (__builtin_expect(!!((a1->f0x512_8 & 4) != 0), 0)) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    sub_141808020(a1, a2);
    if ((uint8_t)sub_14085f840(a1->f0x1f0_32) == 0) {
        return sub_14180a0e0(a1, a2);
    }
    return sub_141807b60(a1, a2, 0);
}

void sub_1418075c0(struct class_1466bf8f0 *a1, struct s_141807620_0 *a2, void *a3)
{
    if ((a1->f0x510_8 & 4) != 0) {
        sub_1418091b0(a1, a2, *(uint32_u *)a3);
    }
    if (__builtin_expect(!!((uint8_t)sub_141807620(a2) != 0), 0)) {
        sub_1449a7400(a1, a2, a3); return;
    }
    return;
}

int32_t sub_141807620(struct s_141807620_0 *a1)
{
    uint64_t rsi;
    uint64_t v1, v6;
    uint8_t v2;
    uint32_t v3;
    struct s_141807620_32 *v4;
    struct s_144ef62d0_0 *v5;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1 == NULL) {
        v2 = 0;
    } else {
        v3 = a1->f0x9c_32;
        v4 = (struct s_141807620_32 *)sub_144eb3750(v3);
        v2 = (uint8_t)sub_14506c670(((struct s_14006bfa0_0 *)(a1->f0x20_64)), v3);
        if (v4 != NULL) {
            v5 = (struct s_144ef62d0_0 *)sub_144e59150(v4->f0x9c_32);
            v6 = sub_144ef62d0(v5, 0);
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | (((uint8_t)v1 & v2) | (uint8_t)v6);
        }
    }
    return (v1 & 0xffffffffffffff00) | (((uint8_t)v1 & v2) | (uint8_t)0);
}

void sub_141807690(struct class_1466bf8f0 *a1, struct s_141807690_1 *a2, void *a3, uint8_t a4)
{
    a1->f0x513_8 = a1->f0x513_8 & 0xfd;
    if (__builtin_expect(!!((uint8_t)sub_141048bb0(a2, a3, a4) != 0), 0)) {
        *(uint32_u *)a3 = 0;
        a1->f0x513_8 = a1->f0x513_8 | 2;
        sub_140acb390(((struct s_140acb390_0 *)(sub_144eb3550(a2->f0x9c_32)))); return;
    }
    return;
}

void sub_1418076f0(struct class_1466bf8f0 *a1, void *a2)
{
    uint8_t v1;

    v1 = (uint8_t)sub_141807b00(a2);
    if (__builtin_expect(!!(a1->f0x5a0_8 != v1), 0)) {
        a1->f0x5a0_8 = v1;
        if (__builtin_expect(!!(v1 != 0), 1)) {
            sub_1449a7f30(a1, a2); return;
        }
        a1->f0x5a4_32 = 0x1ffff;
        a1->f0x5b0_32 = 0x1ffff;
        a1->f0x5c8_32 = 0x1ffff;
        a1->f0x5bc_32 = 0x1ffff;
    }
    return;
}

int32_t sub_141807750(struct class_1466bf8f0 *a1, struct s_141807750_1 *a2, struct s_140fdecc0_1 *a3)
{
    struct s_1402f2ca0_0 *v1;
    struct s_141807750_32 *v2;
    struct s_1402fdd20_0 *v3;
    struct s_1452dfc40_1 *v4;
    uint32_t v5;

    if (a1->f0x68_32 == 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_1402f2ca0_0 *)a1->f0x20_64;
    }
    v2 = (struct s_141807750_32 *)sub_144e24670(a2->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 0;
    }
    v3 = (struct s_1402fdd20_0 *)sub_1402f2c90(v2->f0x130_32, v2->f0x1f8_64);
    if (v3 != NULL) {
        v4 = (struct s_1452dfc40_1 *)sub_1402fbf30(v3, a3, v1);
        if ((((void *)v4 == v1) | (v4 == NULL)) == 0) {
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), v4, 0);
            return 1;
        }
        v5 = v4 != NULL;
    } else {
        v5 = 0;
    }
    if (((uint8_t)sub_1402f2ca0(v1) | (uint8_t)v5) == 0) {
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_1402fa380(a2->f0xfa_8, a3, 0))), 0);
        v5 = 0;
    }
    return v5;
}

void sub_141807820(struct class_1466bf8f0 *a1, struct s_141807820_1 *a2)
{
    uint32_t v1, v3, v7;
    struct s_141807820_32 *v2;
    struct s_141807820_33 *v4;
    struct s_141807820_34 *v5;
    struct s_141807820_35 *v6;
    struct s_141807820_36 *v8;
    uint8_t v9, v11;
    uint64_t v10;
    uint8_t local_21;

    if (__builtin_expect(!!(0.5f > a1->f0xd8_f32), 1)) {
        return;
    }
    v1 = *(uint32_u *)&g_14abbef40;
    if (v1 - a1->f0x530_32 <= 999) {
        return;
    }
    a1->f0x530_32 = v1;
    v2 = (struct s_141807820_32 *)a1->f0x18_64;
    if (__builtin_expect(!!(v2 != NULL && (v2->f0xd0_32 & 0x7ff) == 497), 0)) {
        if ((uint32_t)sub_141a7e530(v2->f0x8cc_32, v2->f0x918_32) != 33) {
            return;
        }
    }
    v3 = a2->f0x9c_32;
    v4 = (struct s_141807820_33 *)sub_144dc4490(v3);
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        return;
    }
    v5 = (struct s_141807820_34 *)v4->f0x3e88_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_141807820_35 *)v5->f0x2a2c0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = v6->f0x4_32;
    if (v7 == 33 || v7 == v6->f0x0_32) {
        return;
    }
    if (a1->f0x5a0_8 != 0) {
        return;
    }
    v8 = (struct s_141807820_36 *)sub_144e24670(v3);
    if (v8 == NULL) {
        return;
    }
    if ((uint8_t)sub_1449a8480(v3, &local_21) == 0) {
        return;
    }
    v9 = a1->f0x5a1_8;
    if (local_21 != 1) {
        if (v9 == 0) {
            return;
        }
        v10 = v6->f0x0_32;
        v11 = 0;
    } else {
        if (v9 != 0) {
            return;
        }
        v10 = v6->f0x4_32;
        v11 = 1;
    }
    if ((uint32_t)v10 != v8->f0xe78_32) {
        sub_1408a3bd0(((struct s_1408a3b40_0 *)(((char *)((void *)v8)) + 3272)), v10, 0);
    }
    a1->f0x5a1_8 = v11;
    return;
}

void sub_141807970(struct class_1466bf8f0 *a1, struct s_141807970_1 *a2, void *a3, void *a4)
{
    float v1;
    uint64_t v2;
    uint32_t v3;
    struct s_141807970_32 *v4, *v5;
    uint128_t v6, v7;
    struct class_1463cd210 *v8;
    uint32_t local_bc;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[39];
    uint8_t local_68[39];

    sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), local_98);
    *(uint128_t *)a3 = *(uint128_t *)local_98;
    *(uint32_u *)a4 = a1->f0x1d4_32;
    if (__builtin_expect(!!((uint8_t)sub_141807b00(a2) != 0), 0)) {
        v1 = as_f32((uint32_t)sub_1449a7b90(a1, a2));
        if (v1 >= 0.0f) {
            *(float_u *)a4 = v1;
        }
    }
    VCALL(a2, 138)(a2, &local_b8, (a1->f0x140_32 >> 10) & 1);
    v2 = sub_144e24670(a2->f0x9c_32);
    v3 = *(uint32_u *)(v2 == 0 ? (uint64_t)a4 : v2 + 4264);
    *(uint128_t *)local_98 = local_b8;
    *(ptr_u *)&local_98[16] = a3;
    *(uint32_u *)&local_98[32] = v3;
    *(ptr_u *)&local_98[24] = a4;
    *(uint8_t *)&local_98[38] = 0;
    *(uint16_u *)&local_98[36] = 256;
    v4 = (struct s_141807970_32 *)a1->f0x500_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 14))(v4, a2, local_98)   == 0) {
        v5 = (struct s_141807970_32 *)a1->f0x500_64;
        if (v5->f0x1730_8 == 1) {
            *(uint128_t *)a3 = v_fadd32x4(*(uint128_t *)(((char *)((void *)v5)) + 5904), *(uint128_u *)(((char *)((void *)v5)) + 5952));
        }
    }
    v6 = local_b8;
    local_bc = *(uint32_u *)a4;
    *(uint128_t *)local_68 = v6;
    v7 = *(uint128_t *)a3;
    *(ptr_u *)&local_68[16] = &local_a8;
    *(ptr_u *)&local_68[24] = &local_bc;
    *(uint32_u *)&local_68[32] = v3;
    *(uint8_t *)&local_68[38] = 0;
    *(uint16_u *)&local_68[36] = 256;
    local_a8 = v7;
    v8 = (struct class_1463cd210 *)a1->f0x508_64;
    v8->vt->vf14__purecall(v8, a2, local_68);
    return;
}

int32_t sub_141807b00(void *a1)
{
    uint32_t v1, v2;

    if (__builtin_expect(!!((uint8_t)sub_141807b50() != 0), 0)) {
        v1 = (uint32_t)sub_14064b4a0(a1, 0);
        if (v1 == -1) {
            v2 = 0;
        } else {
            v2 = *(uint64_u *)(g_14a4b9c78 + (((uint64_t)v1 << 7) + ((uint64_t)v1 << 3))) != 0;
        }
    } else {
        v2 = 0;
    }
    return v2;
}

int8_t sub_141807b50(void)
{
    return *(uint8_t *)&g_14a4bbf88;
}

int32_t sub_141807b60(struct class_1466bf8f0 *a1, struct s_141807b60_1 *a2, uint32_t a3)
{
    uint64_t rdi;
    uint16_t v1;
    uint32_t v2;
    uint8_t v3;
    struct s_1449a8520_2 *v4;
    void *v5, *v6;
    struct s_141807b60_33 *v7;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;

    if ((a1->f0x512_8 & 1) == 0) {
        rdi = a3;
        if ((uint8_t)sub_14180c780(a1, a2) != 0) {
            if (__builtin_expect(!!((uint8_t)sub_1449a89f0(a1, a2, (uint8_t)a3) == 0), 1)) {
                return 0;
            }
        }
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    v1 = a1->f0x512_16;
    if (((uint8_t)v1 & 1) == 0) {
        return v2;
    }
    if (((uint8_t)v1 & 0x40) == 0) {
        v3 = v1;
    } else {
        v4 = (struct s_1449a8520_2 *)sub_144e24670(a2->f0x9c_32);
        v5 = ((char *)((void *)v4)) + 4896;
        if ((uint8_t)sub_1402f9900(v5) == 0) {
            if ((uint8_t)sub_1403ed950(v5) == 0) {
                v3 = v1;
                goto L_b12;
            }
        }
        a1->f0x512_16 = v1 & 0xffbf;
        local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_78, &local_48);
        local_88 = local_48;
        if (__builtin_expect(!!((uint8_t)sub_1402f8280(((struct s_1402f4050_0 *)(((char *)((void *)v4)) + 7428)), &local_88) == 0), 0)) {
            if ((int8_t)v1 > -1) {
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3);
                return 0;
            }
            sub_1449a87d0(a1);
        } else {
            sub_1449a8520(a1, a2, v4);
        }
        v3 = a1->f0x512_16;
    }
L_b12:
    if (__builtin_expect(!!((v3 & 0x40) != 0), 0)) {
        return v2;
    }
    if ((uint32_t)sub_1453085a0(((struct s_14012eab0_0 *)(((char *)((void *)a1)) + 592))) != 1) {
        return v2;
    }
    a1->f0x512_8 = a1->f0x512_8 & 0xfe;
    v6 = ((char *)((void *)a1)) + 800;
    local_98 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_98, local_68);
    local_58 = *(uint128_t *)(((char *)((void *)a1)) + 1360);
    sub_141809080(*(uint32_u *)(a1->f0x10_64 + 156), a1->f0x140_32, ((struct s_14000e2a0_36 *)(v6)), local_68, ((uint64_t)(&local_58)));
    if (a1->f0x4f5_8 == 1) {
        sub_1449a8e70(a1);
    }
    v7 = (struct s_141807b60_33 *)sub_144e24670(a2->f0x9c_32);
    if (__builtin_expect(!!((uint8_t)sub_144eb5740(v7->f0x5d0_16, v7->f0x5d8_16) != 0), 0)) {
        sub_145bf9930(a1, a2, ((struct s_14000e2a0_36 *)(((char *)((void *)v7)) + 1488)));
    }
    sub_14180b0d0(a1, a2);
    if (*(int32_u *)(a1->f0x508_64 + 5616) > 0) {
        return v2;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3);
    return 0;
}

void sub_141807d70(struct class_1466bf8f0 *a1, struct s_141807d70_1 *a2)
{
    uint128_t v1, v5, v7, v10, v14, v15;
    float v2, v3, v4, v6, v11, v12, v13, v21;
    struct s_141807d70_32 *v8;
    int32_t v9, v16, v17, v18, v19;
    uint32_t v20;
    uint64_t v22, v23;
    uint32_t local_a0;
    uint8_t local_9c[4];
    uint128_t local_98;

    if (__builtin_expect(!!((uint8_t)sub_141807fe0(a1->f0x5d8_8, a2->f0x9c_32) == 0), 1)) {
        return;
    }
    v1 = sub_142e50750(a2);
    if (!(a1->f0x5e0_f32 >= as_f32((uint32_t)v1))) {
        return;
    }
    if (!(as_f32((uint32_t)v1) >= as_f32((uint32_t)((uint128_t)a1->f0x5dc_32 ^ u128(0x8000000080000000, 0x8000000080000000))))) {
        return;
    }
    sub_144fe3300(a2, local_9c, &local_a0);
    v2 = as_f32(local_a0);
    v3 = f32_max_x86(as_f32((uint32_t)(v1 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v1));
    v4 = v2 + v2;
    if (*(uint32_u *)&g_14abbef40 - a1->f0x5f8_32 <= *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(v4 > v3) << 2) + 1520)) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_1449a7360)(a2->f0x9c_32,   &v5);
    if (!(as_f32((uint32_t)v5) >= 0.5f)) {
        return;
    }
    v6 = a1->f0x580_f32;
    if (!(0.0f > v6) && !(v6 > 120.0f)) {
        return;
    }
    sub_144fe3470(&local_98, a2, 1);
    v7 = local_98;
    v8 = (struct s_141807d70_32 *)a1->f0x500_64;
    v9 = v8->f0x15f4_32;
    v10 = v_fmul32x4(v7, v7);
    v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    v12 = as_f32(rsqrtss(as_u32(v11)));
    v13 = f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12);
    v14 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v11), 0, 32) & insert128(0xbf000000, as_u32(v13 * v11), 0, 32);
    ((uint64_t (*)(FD_ANYARGS))sub_144dc76b0)(v8, insert128(v14, as_u32(as_f32((uint32_t)v14) * 7.5f), 0, 32), __noarg, insert128(0xbf000000, as_u32(v13), 0, 32),   &v15);
    v16 = f32_to_i32_trunc(as_f32((uint32_t)v15));
    if (v9 < v16) {
        v17 = v8->f0x15f0_32;
        v18 = v9 > v17 ? v9 : v17;
        v19 = v9;
        do {
            if (v18 == v19) break;
            if (as_f32((uint32_t)v14) >= 5.0f + as_f32((uint32_t)sub_14028e5a0(v8, (float)v19))) {
                return;
            }
            v20 = v19 + 1;
            v19 = v20;
        } while (v16 != v19);
    }
    v21 = *(float_u *)(((char *)((void *)a1)) + (!(v4 > v3) ? ((uint64_t)!(as_f32((uint32_t)v1) > 0.0f) << 3) + 1508 : 1512));
    if (v21 > 0.0f) {
        v22 = *(uint64_u *)&g_146df5b88;
        v23 = (uint64_t)(uint32_t)v22 * 0x5cdcfaa7 + (v22 >> 32);
        *(uint64_u *)&g_146df5b88 = v23;
        if (v21 > (float)(int32_t)((uint32_t)v23 & 0x7fff) * 3.051851e-5f) {
            sub_1449a73a0(a2->f0x9c_32);
        }
    }
    a1->f0x5f8_32 = *(uint32_u *)&g_14abbef40;
    return;
}

int8_t sub_141807fe0(uint8_t a1, uint32_t a2)
{
    struct s_141807fe0_32 *v1;
    uint8_t v2;

    v1 = (struct s_141807fe0_32 *)sub_1450572a0(a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = (v1->f0xa8_f32 > 0.0f) & a1;
    }
    return v2;
}

void sub_141808020(struct class_1466bf8f0 *a1, struct s_141808020_1 *a2)
{
    struct s_141808020_32 *v1;
    uint32_t v2, v3, v15, v16, v18, v22;
    int16_t v4, v13;
    uint64_t v5, v8, v9, v17, v19, v21;
    uint8_t v6, v10, v14;
    struct class_1463cd210 *v7;
    uint128_t v11;
    struct s_141808020_34 *v12;
    struct s_1402f40b0_3 *v20;
    uint32_t local_ac;
    uint64_t local_a8;
    uint32_t local_9c;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[24];

    v1 = (struct s_141808020_32 *)sub_144e24670(a2->f0x9c_32);
    if ((uint8_t)sub_144eb5740(v1->f0x5d0_16, v1->f0x5d8_16) == 0) {
        return;
    }
    VCALL(a2, 138)(a2, local_58, 0);
    sub_1418082b0(((struct s_14000e2a0_36 *)(((char *)((void *)v1)) + 1488)), local_58, &local_9c, 35);
    v2 = local_9c;
    if (v2 > 33) {
        a1->f0x513_8 = a1->f0x513_8 & 0xfb;
        return;
    }
    v3 = v2 + 1;
    if (__builtin_expect(!!(v3 == (uint32_t)(int16_t)v1->f0x6e8_16), 1)) {
        a1->f0x513_8 = a1->f0x513_8 & 0xfb;
        return;
    }
    v1->f0x6e8_16 = v3;
    sub_1402f4040(((struct s_14012eab0_0 *)(((char *)((void *)a1)) + 592)), (uint16_t)v3);
    local_88 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_88, &local_98);
    if (__builtin_expect(!!((uint8_t)sub_14085f840(a1->f0x1f0_32) == 0), 0)) {
        v4 = v1->f0x6e8_16;
        v5 = (int64_t)v4 << 3;
        if (__builtin_expect(!!(*(uint16_u *)(((char *)((void *)v1)) + v5 + 1488) == 0xffff), 0)) {
            v6 = 0;
        } else {
            v6 = *(uint8_t *)(((char *)((void *)v1)) + 1488 + v5 + 6);
        }
        sub_1402f4cc0(((struct s_14000e2a0_36 *)(((char *)((void *)v1)) + 1488)), (uint32_t)((v4 > 1 ? (int32_t)v4 : 1) - 1), ((uint64_t)(&local_98)));
        v7 = (struct class_1463cd210 *)a1->f0x508_64;
        if (v7 != NULL) {
            v8 = (int16_t)v1->f0x6e8_16;
            v9 = v8 << 3;
            if (__builtin_expect(!!(*(uint16_u *)(((char *)((void *)v1)) + v9 + 1488) == 0xffff), 0)) {
                v10 = 0;
            } else {
                v10 = *(uint8_t *)(((char *)((void *)v1)) + 1488 + v9 + 6);
            }
            if (v6 != v10) {
                v7->vt->vf6__purecall(v7, a2, ((char *)((void *)v1)) + 1488, 0);
            }
        }
    } else {
        v11 = local_98;
        local_68 = *(uint128_t *)(((char *)((void *)a1)) + 1360);
        local_78 = v11;
        sub_141809080(*(uint32_u *)(a1->f0x10_64 + 156), a1->f0x140_32, ((struct s_14000e2a0_36 *)(((char *)((void *)v1)) + 1488)), &local_78, ((uint64_t)(&local_68)));
    }
    v12 = (struct s_141808020_34 *)sub_145229d80(((struct s_14000e2a0_36 *)(((char *)((void *)v1)) + 1488)));
    if (v12 == NULL) {
        a1->f0x513_8 = a1->f0x513_8 & 0xfb;
        return;
    }
    if (v12->f0x2c_8 < 3) {
        a1->f0x513_8 = a1->f0x513_8 & 0xfb;
        return;
    }
    v13 = v1->f0x6e8_16;
    v14 = 1;
    local_a8 = (uint64_t)v12;
    if (__builtin_expect(!!(v13 < 1), 0)) {
        local_ac = 0;
        v15 = 0xffff0000;
        v16 = 0xffff;
    } else {
        v17 = (uint64_t)&v1->f0x5d0_16 + ((int64_t)v13 << 3);
        v18 = *(uint32_u *)(v17 - 8);
        v15 = v18 & 0xffff0000;
        if (__builtin_expect(!!((uint16_t)v18 == 0xffff), 0)) {
            local_ac = 0;
            v16 = 0xffff;
        } else {
            local_ac = ((uint64_t)v12 & 0xffffffffffffff00) | *(uint8_t *)(v17 - 2);
            v14 = 0;
            v16 = (uint16_t)v18;
        }
    }
    v19 = sub_144eb6c10(((struct s_14000e2a0_36 *)(((char *)((void *)v1)) + 1488)));
    v20 = (struct s_1402f40b0_3 *)local_a8;
    if (__builtin_expect(!!((int32_t)((uint32_t)v19 - 1) > v13), 0)) {
        v21 = (int64_t)v13 << 3;
        v22 = *(uint32_u *)(((char *)((void *)v1)) + 1488 + v21 + 8);
        if ((((uint16_t)v22 == 0xffff) | v14) == 0) {
            sub_1402f40b0(((struct s_1402f40b0_0 *)(((char *)((void *)v1)) + 4720)), v15 | v16, (uint8_t)local_ac, v20, v22, *(uint8_t *)(((char *)((void *)v1)) + v21 + 1502));
        }
    }
    a1->f0x513_8 = a1->f0x513_8 & 0xfb;
    return;
}

void sub_1418082b0(struct s_144eb6c10_0 *a1, void *a2, void *a3, uint32_t a4)
{
    uint32_t v1, v9, v13, v30;
    int32_t v2, v3, v4, v5, v6, v7;
    uint64_t v8, v10, v14;
    uint128_t v11, v12, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29;
    uint128_t local_88;

    *(uint32_u *)a3 = 0xffffffff;
    v1 = (uint32_t)sub_144eb6c10(a1);
    if (v1 == 0) {
        return;
    }
    local_88 = *(uint128_t *)a2;
    v2 = (uint32_t)sub_1454b7740(a1, &local_88, 0, a4, 0x7f7fffff);
    v3 = v2 > 1 ? v2 : 1;
    v4 = v1 - 1;
    v5 = v2 + 1;
    v6 = v3 - 1;
    v7 = v5 >= v4 ? v4 : v5;
    v8 = sub_144eb7050(a1, (uint32_t)v6);
    if (__builtin_expect(!!(v8 == 0 || v6 > v7), 0)) {
        return;
    }
    v9 = v7 + 2;
    v10 = (uint32_t)v3;
    v11 = *(uint128_u *)v8;
    v12 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    do {
        v13 = v10 - 1;
        v14 = sub_144eb7050(a1, v1 == (uint32_t)v10 ? v13 : (uint32_t)v10);
        if (v14 == 0) break;
        v15 = *(uint128_u *)v14;
        v16 = *(uint128_t *)a2;
        v17 = v_fsub32x4(v15, v11);
        v18 = v_fmul32x4(v_fsub32x4(v16, v11), v17);
        v19 = (uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
        if ((v_fcmp_uge32x4(0, v20) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v21 = v_fmul32x4(v17, v17);
            v22 = (uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
            v24 = rcpps(v23);
            v25 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v24, v23, u128(0xbf800000bf800000, 0xbf800000bf800000))), v24, v24), v20);
            if ((v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v25) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v11 = v15;
            } else {
                v11 = v_fmuladd32x4(v17, v25, v11);
            }
        }
        v26 = v_fsub32x4(v11, v16);
        v27 = v_fmul32x4(v26, v26);
        v28 = (uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
        if ((v_fcmp_uge32x4(v29, v12) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            *(uint32_u *)a3 = v13;
            v12 = v29;
        }
        v30 = (uint32_t)v10 + 1;
        v10 = v30;
        v11 = v15;
    } while (v9 != v30);
    return;
}

void sub_141808460(struct class_1466bf8f0 *a1, struct s_141808460_1 *a2)
{
    uint32_t v1, v31;
    struct s_141808460_32 *v2;
    void *v3;
    uint64_t v4, v13;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v15, v16, v17, v18, v21;
    float v14, v19, v20, v23, v24, v25, v28, v29;
    struct s_141808460_33 *v22;
    uint8_t v26, v27;
    uint16_t v30;
    uint128_t local_88;
    uint128_t local_78;

    if (__builtin_expect(!!((a1->f0x512_8 & 4) != 0), 1)) {
        return;
    }
    v1 = *(uint32_u *)&g_14abbef40;
    if (v1 - a1->f0x52c_32 <= 999) {
        return;
    }
    v2 = (struct s_141808460_32 *)sub_144e24670(a2->f0x9c_32);
    if ((uint8_t)sub_144eb5740(v2->f0x5d0_16, v2->f0x5d8_16) == 0) {
        return;
    }
    v3 = (void *)sub_145229d80(((struct s_14000e2a0_36 *)(((char *)((void *)v2)) + 1488)));
    a1->f0x52c_32 = v1;
    v4 = sub_141809f90(a2, v3);
    if (__builtin_expect(!!(v3 != NULL && (uint8_t)v4 != 0), 1)) {
        v5 = *(uint128_u *)v3;
        VCALL(a2, 138)(a2, &local_78, 0);
        v6 = v_fsub32x4(v5, local_78);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = rsqrtps(v9);
        v11 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10);
        v12 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v9) & v_fmul32x4(v11, v9);
        v13 = sub_1451ba5a0(((struct s_14000e2a0_36 *)(((char *)((void *)v2)) + 1488)));
        if (__builtin_expect(!!(v13 == 0), 0)) {
            v14 = as_f32((uint32_t)v12);
        } else {
            v15 = *(uint128_u *)v13;
            VCALL(a2, 138)(a2, &local_88, 0, v11);
            v16 = v_fsub32x4(v15, local_88);
            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
            v20 = as_f32(rsqrtss(as_u32(v19)));
            v21 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v19), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v20 * v20 * v19, -0.5f, 0.5f), v20, v20) * v19), 0, 32);
            v14 = as_f32((uint32_t)v_select32x4(insert128(v21, (uint32_t)-(int32_t)(as_f32((uint32_t)v21) < as_f32((uint32_t)v12)), 0, 32), v21, v12));
        }
        v22 = (struct s_141808460_33 *)sub_1451ba7f0(((struct s_14000e2a0_36 *)(((char *)((void *)v2)) + 1488)));
        if (__builtin_expect(!!(v22 == NULL), 0)) {
            v23 = 20.0f;
        } else {
            if ((v22->f0x14_8 & 0x20) != 0) {
                v24 = v22->f0x8_f32 * 0.5f;
            } else {
                v26 = v22->f0x1b_8;
                v25 = v22->f0x8_f32;
                v27 = v22->f0x1a_8;
                if (v26 == 0) {
                    v22 = (struct s_141808460_33 *)(uint64_t)v27;
                } else {
                    if (v27 != 0) {
                        v28 = v22->f0xc_f32 * 0.5f;
                        v24 = f32_fma(v25, (float)(int32_t)(uint32_t)v27, v28);
                        v29 = f32_fma(v25, (float)(int32_t)(uint32_t)v26, v28);
                        v22 = (struct s_141808460_33 *)(uint64_t)v26;
                        goto L_b16;
                    }
                    v22 = (struct s_141808460_33 *)(uint64_t)v26;
                }
                v24 = (float)(int32_t)(uint64_t)v22 * 0.5f * v25;
            }
            v29 = v24;
        L_b16:
            v23 = f32_max_x86(v24, v29) + 20.0f;
        }
        v4 = ((uint64_t)v22 & 0xffffffffffffff00) | (uint8_t)!(v14 > v23);
    }
    v30 = a1->f0x512_16;
    if (__builtin_expect(!!((uint8_t)v4 != (uint8_t)(((uint32_t)v30 >> 8) & 1)), 0)) {
        v31 = (uint32_t)v30 | 2;
    } else {
        v31 = v30;
    }
    a1->f0x512_16 = ((uint32_t)(uint8_t)v4 << 8) | (v31 & 0xfffffeff);
    return;
}

int32_t sub_1418086f0(struct class_1466bf8f0 *a1, struct s_1418086f0_1 *a2)
{
    uint64_t rbx;
    struct s_1418086f0_33 *v1;
    uint64_t v2, v3, v24, v39, v40, v44;
    void *v4, *v15, *v16, *v27, *v28, *v29;
    uint128_t v5, v6, v7, v11, v17, v18, v19, v20, v21, v30, v31, v32, v33, v34, v35, v36, v37, v38, v41,
        v43, v45, v46, v47;
    float v8, v9, v10;
    bool v12;
    uint32_t v13, v14, v22, v23, v25, v26, v42;
    uint32_t local_108;
    uint8_t local_f8[8];
    uint64_t local_e8;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint8_t local_b8[96];

    v1 = ((struct s_1404f4210_35 *)(*(ptr_u *)(((char *)(sub_144eb3640(a2->f0x9c_32))) + 0x3e88)));
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (v1->f0x24_32 == 0) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (sub_141378970(a2) == 0) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = sub_1449a79c0(a2);
    v4 = (void *)a1->f0x500_64;
    VCALL(a2, 138)(a2, &local_c8, 0);
    v5 = v_fsub32x4(*(uint128_t *)(((char *)(v4)) + 5792), local_c8);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    v9 = as_f32(rsqrtss(as_u32(v8)));
    v10 = f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9);
    v11 = insert128(0xbf000000, as_u32(v10), 0, 32);
    if (4.0f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v8), 0, 32) & insert128(0xbf000000, as_u32(v10 * v8), 0, 32)))) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v12 = (uint32_t)v3 == 0;
    if (v12) {
        v13 = v1->f0x20_32;
        v14 = v1->f0x28_32;
        v15 = ((char *)((void *)v1)) + (uint64_t)(v14 - (v14 < v13 ? 0 : v13)) * 3376;
        v16 = ((char *)(v15)) + 48;
        VCALL(a2, 138)(a2, local_d8, 0, v11);
        v17 = sub_1417b5f00(((struct s_140804d40_0 *)(v16)), local_d8);
        v18 = *(uint64_u *)(((char *)(v15)) + 144);
        VCALL(a2, 142)(a2, &local_e8, 0);
        v19 = v_fmul32x4((uint128_t)local_e8, v18);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v20 ^ u128(0x8000000080000000, 0x8000000080000000);
        v2 = (uint32_t)(v_fcmp_uge32x4(0x41000000, v17) & v_fcmp_uge32x4(insert128(v21, as_u32(f32_max_x86(as_f32((uint32_t)v21), as_f32((uint32_t)v20))), 0, 32), 0x3e84816f));
    } else {
        if (v12 | ((v3 >> 31) & 1)) {
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v22 = v1->f0x28_32;
        v23 = v1->f0x20_32;
        v24 = v22 + (uint64_t)(uint32_t)v3;
        v25 = v24 - 1;
        v26 = v22 + (uint32_t)v3;
        v27 = ((char *)((void *)v1)) + (uint64_t)(v25 - (v25 < v23 ? 0 : v23)) * 3376;
        v28 = ((char *)(v27)) + 48;
        v29 = ((char *)((void *)v1)) + (uint64_t)(v26 - (v26 < v23 ? 0 : v23)) * 3376;
        v30 = v_fmul32x4(u128(0x4080000040800000, 0x4080000040800000), *(uint128_u *)(((char *)(v29)) + 128));
        v31 = v_fmul32x4(u128(0x4080000040800000, 0x4080000040800000), *(uint128_u *)(((char *)(v29)) + 144));
        v32 = v_fadd32x4(v_fsub32x4(*(uint128_t *)(((char *)(v29)) + 80), v30), v31);
        v33 = v_fadd32x4(v_fadd32x4(v30, *(uint128_u *)(((char *)(v29)) + 96)), v31);
        v34 = *(uint128_t *)(((char *)(v27)) + 80);
        if ((uint32_t)v3 == 1) {
            v35 = v_fmul32x4(u128(0x4080000040800000, 0x4080000040800000), *(uint128_u *)(((char *)(v27)) + 128));
            v36 = v_fmul32x4(u128(0xc0800000c0800000, 0xc0800000c0800000), *(uint128_u *)(((char *)(v27)) + 144));
            v37 = v_fadd32x4(v35, *(uint128_u *)(((char *)(v27)) + 96));
            *(uint128_t *)local_b8 = v_fadd32x4(v_fsub32x4(v34, v35), v36);
            *(uint128_t *)&local_b8[16] = v32;
            *(uint128_t *)&local_b8[32] = v33;
            *(uint128_t *)&local_b8[48] = v_fadd32x4(v37, v36);
            VCALL(a2, 138)(a2, local_f8, 0, v28);
            v38 = *(uint32_u *)&local_f8[4];
            VCALL(a2, 138)(a2, &local_108, 0);
            v39 = (uint64_t)local_b8;
            v40 = 4;
            v41 = local_108;
        } else {
            v42 = v24 - 2;
            v43 = *(uint128_t *)(((char *)(v27)) + 96);
            v44 = (uint64_t)v1 + 48 + (uint64_t)(v42 - (v42 < v23 ? 0 : v23)) * 3376;
            v45 = v_fmul32x4(u128(0x4080000040800000, 0x4080000040800000), *(uint128_u *)(v44 + 80));
            v46 = v_fmul32x4(u128(0xc0800000c0800000, 0xc0800000c0800000), *(uint128_u *)(v44 + 96));
            v47 = v_fadd32x4(v45, *(uint128_u *)(v44 + 48));
            *(uint128_t *)local_b8 = v_fadd32x4(v_fsub32x4(*(uint128_t *)(v44 + 32), v45), v46);
            *(uint128_t *)&local_b8[16] = v34;
            *(uint128_t *)&local_b8[32] = v32;
            *(uint128_t *)&local_b8[48] = v33;
            *(uint128_t *)&local_b8[64] = v43;
            *(uint128_t *)&local_b8[80] = v_fadd32x4(v47, v46);
            VCALL(a2, 138)(a2, local_f8, 0, v28);
            v38 = *(uint32_u *)&local_f8[4];
            VCALL(a2, 138)(a2, &local_108, 0);
            v39 = (uint64_t)local_b8;
            v40 = 6;
            v41 = local_108;
        }
        v2 = (uint32_t)sub_1443a40e0(v41, v38, ((void *)(v39)), v40);
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

uint64_t sub_141808a90(struct class_1466bf8f0 *a1, struct s_141808a90_1 *a2)
{
    struct s_141808a90_32 *v1;
    struct s_141808a90_33 *v2;
    uint16_t v3;
    uint32_t v4, v13, v15, v16, v24, v28;
    struct s_141808a90_36 *v5;
    void *v6, *v11;
    uint8_t v7, v18, v27, v30;
    struct s_141808a90_34 *v8, *v14;
    uint64_t v9, v23;
    uint128_t v10, v29;
    struct s_1406481d0_0 *v12;
    uint32_t v17, v19;
    bool v20, v22;
    struct s_141808a90_35 *v21;
    struct class_1463cd210 *v25, *v26;
    uint8_t local_fc[4];
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[112];

    v1 = (struct s_141808a90_32 *)sub_144dc4490(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return (uint64_t)v1;
    }
    v2 = (struct s_141808a90_33 *)v1->f0x3e88_64;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v3 = a1->f0x512_16;
    if ((v3 >> 11) & 1) {
        v4 = (uint32_t)v3 & 0xf7ff;
        a1->f0x512_16 = v4;
        v1 = (struct s_141808a90_32 *)(uint64_t)v4;
    } else {
        if (__builtin_expect(!!(a1->f0x540_8 == 1 && v2->f0x2a8e0_32 == 10), 0)) {
            if (v2->f0x2a4f4_32 != 0) {
                v5 = (struct s_141808a90_36 *)v2->f0x2a2c0_64;
                v6 = ((char *)((void *)v2)) + 0x2a4f0;
                if (v5 == NULL) {
                    v7 = 0;
                } else {
                    v7 = v5->f0xb_8;
                }
                v8 = (struct s_141808a90_34 *)a1->f0x500_64;
                VCALL(v8, 9)(v8, a2, v6, 1, v7, 1);
                v9 = v2->f0x2a490_64;
                a1->f0x584_64 = v9;
                a1->f0x58c_32 = v2->f0x2a498_32;
                if (__builtin_expect(!!((int32_t)v9 > -1), 0)) {
                    *(uint16_u *)&local_b8[48] = 0;
                    *(uint64_u *)&local_b8[52] = 0xffffffffffffffff;
                    *(uint64_u *)&local_b8[60] = 0;
                    *(uint8_t *)&local_b8[32] = 0;
                    *(uint64_u *)&local_b8[36] = 0x2300000000;
                    *(uint32_u *)&local_b8[44] = 0;
                    *(uint16_u *)&local_b8[33] = 0;
                    *(uint128_t *)&local_b8[16] = 0;
                    *(v256_u *)&local_b8[80] = v256(0, 0, 0, 0);
                    VCALL(a2, 138)(a2, local_b8, 0);
                    VCALL(a2, 142)(a2, &local_c8, 0);
                    *(uint128_t *)&local_b8[16] = local_c8;
                    sub_1451bc060(((struct s_1400016d0_33 *)(a1->f0x500_64)), ((struct s_14000bae0_2 *)(local_b8)), 1);
                    v10 = sub_144f4a930(((struct s_1400016d0_33 *)(a1->f0x500_64)), f32_max_x86(0.0f, (float)*(int32_u *)&local_b8[52] + *(float_u *)&local_b8[64]), insert128(__clobbered_xmm2, as_u32((float)(int32_t)a1->f0x584_32), 0, 32), 0);
                } else {
                    v10 = 0xbf800000;
                }
                a1->f0x580_32 = v10;
                v11 = (void *)v2->f0x10828_64;
                v12 = (struct s_1406481d0_0 *)sub_144e24670(a2->f0x9c_32);
                if (__builtin_expect(!!(((v12 == NULL) | (v11 == NULL)) == 0 && (a1->f0x510_8 & 8) == 0), 0)) {
                    sub_1406481d0(v12, ((struct s_14000e2a0_36 *)(((char *)(v11)) + 4)));
                    a1->f0x513_8 = a1->f0x513_8 | 4;
                }
                a1->f0x540_8 = 0;
                v13 = *(uint32_u *)&g_14abbef40;
                a1->f0x534_32 = (uint32_t)sub_141809020(a1->f0x53c_32) + v13;
            }
        }
        v14 = (struct s_141808a90_34 *)a1->f0x500_64;
        v15 = *(uint32_u *)&g_14abbef40;
        v16 = a1->f0x534_32;
        v17 = v14->f0x15f0_32;
        if (v17 < 1) {
            v18 = 1;
        } else {
            v18 = (float)(int32_t)v14->f0x15f4_32 / (float)v17 >= 0.45f;
        }
        v19 = v2->f0x2a8e0_32;
        v20 = v15 >= v16;
        if (((v19 > 0) & (((uint32_t)v19 & 0xfffffffe) != 10)) != 0 || (v20 | v18) == 0) {
            v1 = (struct s_141808a90_32 *)sub_141808ec0(a2);
            return (uint64_t)v1;
        }
        v21 = (struct s_141808a90_35 *)sub_141378970(a2);
        v22 = v21 != NULL;
        if (v22) {
            v23 = sub_1400c71d0(v21->f0x350_8);
            *(uint32_u *)local_fc = (v23 & 0xffffffffffffff00) | ((uint8_t)v23 ^ 1);
        } else {
            *(uint32_u *)local_fc = 0;
        }
        v24 = a1->f0x53c_32;
        v25 = (struct class_1463cd210 *)a1->f0x508_64;
        v26 = v21 == NULL ? v25 : NULL;
        if (v24 - 1 > 1) {
            v27 = 0;
        } else {
            v27 = sub_14548bea0(a2->f0x9c_32) == 0;
        }
        if (v22 || v26 == NULL || a1->f0x18_64 != 0) {
            v28 = v24;
        } else {
            VCALL(a2, 138)(a2, local_f8, 0);
            if ((uint8_t)sub_14513baf0(((struct s_1400016d0_33 *)(v25)), local_f8, 50.0f, local_b8, 0, 0xffffffff, 0xffffffff, 1, 0) != 0) {
                v29 = *(uint128_t *)local_b8;
                local_d8 = 0;
                local_e8 = v29;
                sub_141a3dfe0(v2, &local_e8, &local_d8);
            }
            v28 = a1->f0x53c_32;
        }
        v30 = (uint8_t)sub_141808fd0(a2->f0x9c_32, v28);
        sub_1418090e0(v2, v26, a1->f0x500_64, ((void *)(*(uint8_t *)local_fc != 0 ? (uint64_t)v21 : 0)), a1->f0x1d4_32, (uint8_t)(((uint32_t)a1->f0x510_16 & 8) >> 3), v27, v30);
        a1->f0x540_8 = 1;
        v1 = (struct s_141808a90_32 *)sub_141808ec0(a2);
    }
    return (uint64_t)v1;
}

int32_t sub_141808ec0(struct s_141808ec0_0 *a1)
{
    struct s_141808ec0_32 *v1;
    uint32_t v2, v6, v8, v9;
    void *v3, *v4, *v10, *v11;
    uint64_t v5, v12;
    struct s_141808ec0_33 *v7;

    v1 = (struct s_141808ec0_32 *)sub_144dc4490(a1->f0x9c_32);
    sub_140bca730(((char *)((void *)v1)) + 0x3d38, 4, 5, 0);
    v1->f0x3de4_32 = 6;
    v2 = *(uint32_u *)&g_14a4b9c6c;
    v1->f0x3ded_8 = v1->f0x3ded_8 | 1;
    if (v2 == 0) {
        return (uint64_t)v2;
    }
    v3 = ((char *)((void *)v1)) + 32;
    v4 = (void *)&g_14a4b9c70;
    v5 = 0;
    for (;;) {
        v6 = *(uint32_u *)v4;
        if (__builtin_expect(!!(v6 != 0x1ffff), 0)) {
            v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
            v8 = v6 & 0x1ffff;
            v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
            if ((~v9 & v7->f0x30_32) == 0) {
                if ((v9 & 0x7fe0000) == (v6 & 0xfffe0000)) {
                    v10 = (void *)v7->f0x0_64;
                    if (v10 != NULL) {
                        v11 = ((char *)(v10)) + v8 * v7->f0x8_32;
                        if (v11 != a1) {
                            if ((uint8_t)sub_144e24610(*(uint32_u *)(((char *)(v11)) + 156), 37) != 0) {
                                sub_144dc42f0(v3, ((struct s_1400016d0_33 *)(v11)), 10, 1000, 1);
                            }
                        }
                    }
                }
            }
        }
        v12 = *(uint32_u *)&g_14a4b9c6c;
        v5 = v5 + 1;
        v4 = ((char *)(v4)) + 136;
        if (v5 >= v12) break;
    }
    return v12;
}

int8_t sub_141808fd0(uint32_t a1, uint32_t a2)
{
    uint8_t v1, v3;
    struct s_141808fd0_32 *v2;
    uint64_t v4;

    if (__builtin_expect(!!(a2 - 1 < 2), 0)) {
        v1 = 1;
    } else {
        v2 = (struct s_141808fd0_32 *)sub_144eb3750(a1);
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            v3 = 0;
        } else {
            v3 = (uint8_t)sub_144e72580(v2->f0x9c_32);
        }
        v4 = ((uint64_t)(sub_14548bea0(a1)));
        v1 = (v4 != 0) | v3;
    }
    return v1;
}

int32_t sub_141809020(uint32_t a1)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;

    v1 = a1 - 2;
    if (v1 > 3) {
        v2 = 0;
    } else {
        v3 = *(uint64_u *)&g_146df5b88;
        v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
        *(uint64_u *)&g_146df5b88 = v4;
        v5 = (uint64_t)v1 << 2;
        v2 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v4 & 0x7fff) * *(float_u *)(g_1466c82d8 + v5)) + *(uint32_u *)(g_1466c82e8 + v5);
    }
    return v2;
}

void sub_141809080(uint32_t a1, uint32_t a2, struct s_14180aad0_0 *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint32_t v2;
    bool v3;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (void *)a5;
    v2 = a2 & 0x200000;
    v3 = ((*(uint32_u *)(sub_144fe39f0(a1) + 96) & 2) | v2) != 0;
    local_38 = *(uint128_t *)v1;
    local_48 = *(uint128_t *)a4;
    sub_14180aad0(a3, &local_48, &local_38, v3);
    return;
}

void sub_1418090e0(struct s_1418090e0_0 *a1, struct class_1463cd210 *a2, uint64_t a3, void *a4, uint32_t a5, uint8_t a6, uint8_t a7, uint8_t a8)
{
    uint8_t v1, v2, v3;
    uint32_t v4, v7, v8;
    int32_t v5;
    struct s_1418090e0_32 *v6;

    v1 = a6;
    v2 = a7;
    v3 = a8;
    v4 = a5;
    v5 = a1->f0x2a8e0_32;
    if (((v5 > 0) & (((uint32_t)v5 & 0xfffffffe) != 10)) == 0) {
        a1->f0x2a4bc_32 = v4;
        a1->f0x2a288_64 = (uint64_t)a2;
        a1->f0x2a290_64 = a3;
        if (__builtin_expect(!!(a4 != NULL), 0)) {
            v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_147c748f0));
            v7 = (uint32_t)(((uint64_t)a4 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
            v8 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
        } else {
            v8 = 0x1ffff;
        }
        a1->f0x2a298_32 = v8;
        a1->f0x2a2b4_8 = v3;
        a1->f0x107f0_16 = (uint32_t)(((uint32_t)v2 << 8) + ((uint64_t)v1 << 2)) | (((uint32_t)v3 << 9) | (a1->f0x107f0_32 & 0xfffffcfb));
        a1->f0x2a8e0_32 = 1;
    }
    return;
}

void sub_1418091b0(struct s_1418091b0_0 *a1, void *a2, float a3)
{
    uint64_t v1, v9, v10, v11, v12, v13, v15, v35, v36, v40, v48, v49, v75, v82, v83, v93, v94, v96, v112,
        v120, v121;
    uint32_t v2, v14, v39, v42, v43, v44, v45, v56, v72, v74, v77, v78, v79, v80, v95, v98, v99, v100,
        v101, v117;
    struct s_1418091b0_33 *v3;
    struct s_1418091b0_39 *v4;
    uint128_t v5, v7, v16, v18, v19, v20, v21, v22, v27, v28, v29, v30, v31, v32, v33, v51, v52, v54,
        v58, v59, v60, v63, v64, v65, v66, v67, v68, v70, v71, v88, v104, v105, v108;
    struct s_14038cef0_0 *v6, *v26;
    int32_t v8, v86;
    struct s_1418091b0_40 *v17;
    float v23, v24, v25, v34, v53, v55, v61, v62, v69, v89, v90, v91, v92, v106, v107, v109, v110;
    void *v37, *v38, *v46, *v50, *v81, *v102, *v113, *v114;
    struct s_1418091b0_41 *v41;
    struct s_1418091b0_42 *v47;
    struct s_144dc4120_0 *v57;
    bool v73, v111;
    struct s_1418091b0_43 *v76;
    struct s_1418091b0_36 *v84, *v103;
    struct s_1418091b0_34 *v85;
    struct s_1418091b0_35 *v87;
    struct s_1418091b0_37 *v97;
    uint8_t v115;
    struct s_1418091b0_45 *v116;
    uint16_t v118;
    struct s_1418091b0_46 *v119;
    uint8_t local_338[80];
    uint32_t local_2e8;
    uint8_t local_2e4[28];
    uint8_t local_2c8[4];
    uint32_t local_2c4;
    uint8_t local_2c0[8];
    uint8_t local_2b8[24];
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint8_t local_218[64];
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[64];

    *(ptr_u *)&local_338[48] = a2;
    if (a3 > 0.0f) {
        if ((a1->f0x510_8 & 4) != 0) {
            v1 = sub_14038cef0(((struct s_1400016d0_33 *)(a1->f0x500_64)));
            v2 = *(uint32_u *)(*(uint64_u *)&local_338[48] + 156);
            v3 = (struct s_1418091b0_33 *)sub_144eb3640(v2);
            *(ptr_u *)&local_338[64] = a1;
            if ((uint8_t)v1 == 0) {
                if (v3 == NULL) goto L_b19;
                v4 = (struct s_1418091b0_39 *)sub_144e24670(v2);
                if ((int32_t)v4->f0xa48_32 < 1 && (int32_t)v4->f0xae8_32 < 1) goto L_b19;
                ((uint64_t (*)(FD_ANYARGS))sub_1451b1120)(*(uint64_u *)&local_338[48], 0.0, 1.0f, 0.0,   &v5);
                v6 = (struct s_14038cef0_0 *)a1->f0x500_64;
                v7 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v6)) + 5824), *(uint128_u *)(((char *)((void *)v6)) + 5904));
                *(uint32_u *)local_2c0 = 0;
                if (__builtin_expect(!!((int32_t)v4->f0xa48_32 < 1), 0)) {
                    v8 = v4->f0xae8_32;
                    *(uint64_u *)&local_338[56] = 0;
                    if (v8 < 1) goto L_b48;
                    v9 = 0;
                    a1 = ((struct class_1466bf8f0 *)(*(ptr_u *)&local_338[64]));
                } else {
                    v10 = VCALL(&v4->f0x9e0_64, 1)(((char *)((void *)v4)) + 2528);
                    v11 = VCALL(&v4->f0x9e0_64, 2)(((char *)((void *)v4)) + 2528);
                    *(uint32_u *)&local_2c0[4] = 1;
                    *(uint64_u *)local_2b8 = 0;
                    *(uint64_u *)&local_2b8[8] = v10;
                    *(uint64_u *)&local_2b8[16] = v11;
                    if ((int32_t)v4->f0xae8_32 < 1) {
                        *(uint64_u *)&local_2e4[4] = 1;
                        goto L_b26;
                    }
                    v9 = 1;
                }
                v12 = VCALL(&v4->f0xa80_64, 1)(((char *)((void *)v4)) + 2688);
                v13 = VCALL(&v4->f0xa80_64, 2)(((char *)((void *)v4)) + 2688);
                v14 = v9 + 1;
                *(uint64_u *)&local_2e4[4] = v14;
                *(uint32_u *)&local_2c0[4] = v14;
                v15 = (uint64_t)local_338 + (uint64_t)(uint32_t)v9 * 24;
                *(uint64_u *)(v15 + 128) = 0;
                *(uint64_u *)(v15 + 136) = v12;
                *(uint64_u *)(v15 + 144) = v13;
            L_b26:
                v16 = v_fmul32x4(v7, v7);
                v17 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_338[48]));
                *(ptr_u *)&local_2e4[12] = ((char *)((void *)v3)) + 0x3c04;
                v18 = (uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
                v20 = rsqrtps(v19);
                v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v19);
                v22 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v19) & v21;
                v23 = f32_min_x86(as_f32((uint32_t)v22), as_f32((uint32_t)v5) + 10.0f);
                v24 = v23 + 10.0f;
                v25 = v24 * v24;
                VCALL(v17, 138)(v17, &local_288, 0, v21);
                sub_144fe3300(v17, &local_2c4, local_2c8);
                VCALL(v17, 138)(v17, &local_178, (a1->f0x140_32 >> 10) & 1);
                v26 = (struct s_14038cef0_0 *)a1->f0x500_64;
                v27 = (uint32_t)v22;
                v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
                v29 = local_178;
                v30 = rcpps(v28);
                v31 = v_fadd32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)v26)) + 5952), v29), *(uint128_u *)(((char *)((void *)v26)) + 5904));
                *(uint64_u *)&local_168[16] = 0x3f8000003f800000;
                *(uint64_u *)&local_168[24] = 0x3f8000003f800000;
                *(uint64_u *)&local_168[32] = 0x3f8000003f800000;
                *(uint64_u *)&local_168[40] = 0x3f8000003f800000;
                *(uint64_u *)&local_168[48] = 0x3f8000003f800000;
                *(uint64_u *)&local_168[56] = 0x3f8000003f800000;
                *(uint128_t *)local_168 = 0;
                v32 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v30, v28, u128(0xbf800000bf800000, 0xbf800000bf800000))), v30, v30), v_shuffle32x4(v31, 0, 0, 1, 6, 3));
                v33 = (uint128_t)as_u32(as_f32((uint32_t)v22) * 0.5f);
                v34 = as_f32(local_2c4);
                local_198 = v32;
                local_188 = v_fmuladd32x4(v32, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v29);
                sub_14521f310(((struct s_14096bda0_0 *)(local_168)), &local_188, &local_198, v22, v34 * 2.1f, 1);
                *(uint64_u *)&local_338[56] = 0;
                v35 = 0;
                do {
                    *(uint64_u *)&local_2e4[20] = v35;
                    v36 = (uint64_t)local_2b8 + v35 * 24;
                    v37 = *(ptr_u *)(v36 + 8);
                    v38 = *(ptr_u *)(v36 + 16);
                    if (v37 == v38) goto continue_b47;
                    do {
                        v39 = *(uint32_u *)v37;
                        v40 = (uint64_t)v39 & 0x1ffff;
                        if (v40 == 0x1ffff) goto continue_b57;
                        v41 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v39 >> 17) & 0x1f) << 3))));
                        if (v41 == NULL) goto continue_b57;
                        v42 = *(uint32_u *)(v41->f0x28_64 + (v40 << 2));
                        v43 = (v42 >> 17) & 0x3ff;
                        if (v43 != v39 >> 22) goto continue_b57;
                        v44 = v41->f0x30_32;
                        v45 = v42 & v44;
                        if (v45 != v44) goto continue_b57;
                        v46 = (void *)v41->f0x0_64;
                        if (v46 == NULL) goto continue_b57;
                        *(ptr_u *)v36 = v37;
                        v47 = ((struct s_1400016d0_33 *)(((char *)(v46)) + (uint32_t)v40 * v41->f0x8_32));
                        v48 = v45;
                        v49 = v43;
                        for (;;) {
                            v50 = ((char *)((void *)v47)) + 112;
                            local_238 = *(uint128_t *)v50;
                            sub_144dc3790(&local_238, local_218);
                            v51 = v_fsub32x4(*(uint128_t *)local_218, local_288);
                            v52 = v_fmul32x4(v51, v51);
                            v53 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)));
                            if (!(v53 > v25)) {
                                VCALL(v47, 66)(v47, local_218, v48, v49,   &v54);
                                v55 = v23 + as_f32((uint32_t)v54);
                                if (!(v53 > v55 * v55)) {
                                    v56 = v47->f0x9c_32;
                                    v57 = ((struct s_140005030_32 *)(*(ptr_u *)&local_2e4[12]));
                                    *(uint32_u *)&local_338[76] = v56;
                                    if ((uint8_t)sub_144dc4120(v57, v56, 8) != 0) {
                                        if ((uint8_t)sub_144dc4120(((struct s_140005030_32 *)(*(uint64_u *)&local_2e4[12])), *(uint32_u *)&local_338[76], 2) != 0) goto L_b35;
                                    }
                                    sub_144fe3370(v47, local_2e4, &local_2e8, 1);
                                    sub_144fe3470(local_218, v47, 1);
                                    v58 = v_fmul32x4((uint128_t)*(uint64_u *)local_218, *(uint128_u *)(*(uint64_u *)&local_338[48] + 64));
                                    *(uint64_u *)&local_218[16] = 0x3f8000003f800000;
                                    *(uint64_u *)&local_218[24] = 0x3f8000003f800000;
                                    *(uint64_u *)&local_218[32] = 0x3f8000003f800000;
                                    *(uint64_u *)&local_218[40] = 0x3f8000003f800000;
                                    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                                    v60 = v59 ^ u128(0x8000000080000000, 0x8000000080000000);
                                    v61 = f32_max_x86(as_f32((uint32_t)v60), as_f32((uint32_t)v59)) * 0.1f;
                                    *(uint64_u *)&local_218[48] = 0x3f8000003f800000;
                                    *(uint64_u *)&local_218[56] = 0x3f8000003f800000;
                                    *(uint128_t *)local_218 = 0;
                                    v62 = as_f32(local_2e8);
                                    v63 = *(uint128_t *)(((char *)((void *)v47)) + 80);
                                    local_248 = *(uint128_t *)v50;
                                    v64 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
                                    v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                                    v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                                    v67 = rsqrtps(v66);
                                    v68 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v67, v67), v66), u128(0x3f0000003f000000, 0x3f0000003f000000)), v67, v67), v63);
                                    v69 = as_f32((uint32_t)v_select32x4(insert128(v60, (uint32_t)-(int32_t)(v61 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v61), 0.5f, 1.0f)), 0, 32)));
                                    v70 = (uint128_t)as_u32(v62 * (v69 * -0.5f));
                                    sub_144dc3790(&local_248, &local_228);
                                    v71 = v_fmuladd32x4(v68, v_shuffle32x4(v70, v70, 0, 0, 0, 0), local_228);
                                    v72 = *(uint32_u *)local_2e4;
                                    local_268 = v68;
                                    local_258 = v71;
                                    sub_14521f310(((struct s_14096bda0_0 *)(local_218)), &local_258, &local_268, v62 * v69, v72, 1);
                                    v73 = (uint8_t)sub_144f8d2c0(((struct s_14096bda0_0 *)(local_168)), ((struct s_14000c980_2 *)(local_218))) != 0;
                                    if (!v73) {
                                        v53 = v25;
                                    }
                                    *(uint64_u *)&local_338[56] = v73 ? (uint64_t)v47 : *(uint64_u *)&local_338[56];
                                    v25 = v53;
                                }
                            }
                            for (;;) {
                            L_b35:
                                v37 = ((char *)(v37)) + 4;
                                if (v37 == v38) goto continue_b47;
                                v74 = *(uint32_u *)v37;
                                v75 = (uint64_t)v74 & 0x1ffff;
                                if (v75 == 0x1ffff) continue;
                                v76 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v74 >> 17) & 0x1f) << 3))));
                                if (v76 == NULL) continue;
                                v77 = *(uint32_u *)(v76->f0x28_64 + (v75 << 2));
                                v78 = (v77 >> 17) & 0x3ff;
                                if (v78 != v74 >> 22) continue;
                                v79 = v76->f0x30_32;
                                v80 = v77 & v79;
                                if (v80 != v79) continue;
                                v81 = (void *)v76->f0x0_64;
                                if (v81 != NULL) break;
                            }
                            *(ptr_u *)v36 = v37;
                            v82 = (uint32_t)v75 * v76->f0x8_32;
                            v47 = ((struct s_1400016d0_33 *)(((char *)(v81)) + v82));
                            v48 = v80;
                            v49 = v78;
                        }
                    continue_b57:
                        v37 = ((char *)(v37)) + 4;
                    } while (v37 != v38);
                continue_b47:
                    v83 = *(uint64_u *)&local_2e4[20];
                    *(ptr_u *)v36 = v37;
                    v35 = v83 + 1;
                } while (v35 < *(uint64_u *)&local_2e4[4]);
            L_b48:
                v84 = ((struct class_1461f7650 *)(*(ptr_u *)&local_338[56]));
                a1 = ((struct class_1466bf8f0 *)(*(ptr_u *)&local_338[64]));
            } else {
                v85 = (struct s_1418091b0_34 *)v3->f0x3e88_64;
                if (v85 == NULL) goto L_b19;
                v86 = v85->f0x13874_32;
                if (v86 < 1) goto L_b19;
                v87 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_338[48]));
                ((uint64_t (*)(FD_ANYARGS))sub_1451b1120)(v87, 0.0, 1.0f, 0.0,   &v88);
                v89 = as_f32((uint32_t)v88) + 10.0f;
                v90 = as_f32((uint32_t)v88) + 20.0f;
                v91 = v90 * v90;
                VCALL(v87, 138)(v87, local_168, 0);
                sub_144fe3300(v87, local_2c0, &local_288);
                v92 = *(float_u *)local_2c0;
                v93 = (int64_t)v86 * 2896;
                v94 = 0;
                v84 = NULL;
                do {
                    v95 = *(uint32_u *)(((char *)((void *)v85)) + v94 + 0x13880);
                    v96 = (uint64_t)v95 & 0x1ffff;
                    if (v96 == 0x1ffff) goto continue_b16;
                    v97 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v95 >> 17) & 0x1f) << 3))));
                    if (v97 == NULL) goto continue_b16;
                    v98 = *(uint32_u *)(v97->f0x28_64 + (v96 << 2));
                    v99 = (v98 >> 17) & 0x3ff;
                    if (v99 != v95 >> 22) goto continue_b16;
                    v100 = v97->f0x30_32;
                    v101 = v98 & v100;
                    if (v101 != v100) goto continue_b16;
                    v102 = (void *)v97->f0x0_64;
                    if (v102 == NULL) goto continue_b16;
                    v103 = ((struct class_1461f7650 *)(((char *)(v102)) + (uint32_t)v96 * v97->f0x8_32));
                    local_278 = *(uint128_t *)(((char *)((void *)v103)) + 112);
                    sub_144dc3790(&local_278, local_218);
                    v104 = v_fsub32x4(*(uint128_t *)local_218, *(uint128_u *)local_168);
                    v105 = v_fmul32x4(v104, v104);
                    v106 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7)));
                    if (v106 > v91) goto continue_b16;
                    v107 = v89 + as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v103, 66))(v103, local_218, v101, v99));
                    if (v106 > v107 * v107) goto continue_b16;
                    sub_144fe3470(local_218, ((struct s_1400016d0_33 *)(v103)), 1);
                    v108 = v_fmul32x4((uint128_t)*(uint64_u *)local_218, *(uint128_u *)(*(uint64_u *)&local_338[48] + 64));
                    v109 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7)));
                    v110 = 0.1f * f32_max_x86(as_f32(as_u32(v109) ^ 0x80000000), v109);
                    v111 = (uint8_t)sub_141809d20(((struct s_1400016d0_33 *)(*(uint64_u *)(*(uint64_u *)&local_338[64] + 1280))), v92 * as_f32((uint32_t)v_select32x4(insert128(0x3dcccccd, (uint32_t)-(int32_t)(v110 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v110), 0.5f, 1.0f)), 0, 32))), v103) != 0;
                    if (!v111) {
                        v106 = v91;
                    }
                    v91 = v106;
                    v84 = v111 ? v103 : v84;
                continue_b16:
                    v94 = v94 + 2896;
                } while (v93 != v94);
                a1 = ((struct class_1466bf8f0 *)(*(ptr_u *)&local_338[64]));
            }
            if (v84 != NULL) {
                v112 = ((uint64_t)(sub_144dc4490(*(uint32_u *)(*(uint64_u *)&local_338[48] + 156))));
                if (v112 != 0) {
                    v113 = (void *)(v112 + 32);
                    sub_144dc42f0(v113, ((struct s_1400016d0_33 *)(v84)), 2, 1000, 1);
                    if ((uint8_t)sub_144dc4120(((struct s_140005030_32 *)(v112 + 0x3c04)), v84->f0x9c_32, 8) == 0) {
                        sub_144dc42f0(v113, ((struct s_1400016d0_33 *)(v84)), 4, 1000, 1);
                        v114 = (void *)(v112 + 0x3d38);
                        sub_140bca730(v114, 1, 5, 0);
                        sub_140bca730(v114, 0, 5, 0);
                        sub_140bca730(v114, 11, 5, 0);
                        sub_140bca730(v114, 10, 5, 0);
                        a1->f0x512_8 = a1->f0x512_8 | 0x20;
                        v115 = v84->f0x30_8;
                        v116 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v115 << 3))));
                        v117 = (uint32_t)(((uint64_t)v84 - v116->f0x0_64) / v116->f0x8_32) & 0x1ffff;
                        a1->f0x5d4_32 = (((uint32_t)v115 & 0x1f) << 17) | v117 | ((*(uint32_u *)(v116->f0x28_64 + ((uint64_t)v117 << 2)) << 5) & 0xffc00000);
                        return;
                    }
                }
            }
        }
    }
L_b19:
    v118 = a1->f0x512_16;
    if (__builtin_expect(!!(((uint8_t)v118 & 0x20) == 0), 1)) {
        return;
    }
    v119 = ((struct s_140001440_32 *)(*(ptr_u *)&local_338[48]));
    a1->f0x512_16 = v118 & 0xffdf;
    a1->f0x5d4_32 = 0x1ffff;
    v120 = ((uint64_t)(sub_144dc4490(v119->f0x9c_32)));
    if (v120 == 0) {
        return;
    }
    v121 = v120 + 0x3d38;
    sub_140bca730(((void *)(v121)), 1, 5, 0);
    sub_140bca730(((void *)(v121)), 0, 5, 0);
    sub_140bca730(((void *)(v121)), 11, 5, 0);
    sub_140bca730(((void *)(v121)), 10, 5, 0);
    return;
}

int32_t sub_141809d20(struct s_141809d20_0 *a1, uint128_t a2, struct s_14051cca0_3 *a3)
{
    uint64_t v1;
    int32_t v2;
    uint128_t local_18;

    if (__builtin_expect(!!((int32_t)a1->f0x15f0_32 < 1), 0)) {
        v1 = 0;
    } else {
        v2 = a1->f0x15f4_32;
        local_18 = 0;
        v1 = sub_14051cca0(a1, (uint32_t)((v2 > 1 ? v2 : 1) - 1), a2, a3, __unset(stack_28), __unset(stack_30));
    }
    return v1;
}

uint64_t class_1463cd210::vf9(uint64_t a2, struct s_140001550_33 *a3, uint32_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2, v3, v14, v19, v20;
    uint64_t v4, v6, v8, v15, v25;
    void *v5, *v10, *v12, *v21;
    struct s_141809d60_32 *v7;
    int32_t v9, v23, v24;
    uint128_t v11;
    uint32_t v13, v18, v22;
    struct s_141809d60_33 *v16;
    uint16_t v17;
    uint32_t local_80;
    uint8_t local_7c[20];

    local_80 = a4;
    *(uint64_u *)&local_7c[4] = a2;
    v1 = 1;
    v2 = a5;
    v3 = a6;
    this->vt->vf15(this, 4, 1, 0);
    this->f0x1616_8 = v3;
    this->f0x1617_8 = 0;
    this->f0x1614_8 = 0;
    this->f0x161c_8 = v2;
    v4 = a3->f0x4_32;
    v5 = ((char *)((void *)a3)) + 16;
    *(uint64_u *)&local_7c[12] = *(uint64_u *)&g_14a9e88c0;
    v6 = (v4 << 4) + (v4 << 5);
    v7 = ((struct s_1412c9640_32 *)(((char *)((void *)this)) + 16));
    v8 = 0;
    for (;;) {
        sub_1453b9a60(v7);
        if (v6 == v8) {
            v9 = this->f0x15f0_32 - 1;
            break;
        }
        v10 = ((char *)(v5)) + v8;
        v11 = *(uint128_t *)v10;
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0), 1)) {
            *(uint128_t *)v10 = 0;
            v11 = 0;
        }
        *(uint128_t *)v7 = v11;
        *(uint128_t *)(((char *)((void *)v7)) + 16) = *(uint128_t *)v10;
        v7->f0x5c_32 = *(uint32_u *)(((char *)(v10)) + 24);
        v7->f0x9e_8 = v7->f0x9e_8 | 1;
        v12 = ((char *)(v10)) + 16;
        v13 = *(uint32_u *)v12;
        v7->f0x58_32 = *(uint32_u *)v12;
        v14 = *(uint16_u *)v12 != 0xffff;
        v15 = (uint64_t)v13 & 0xffff;
        if (v15 == 0xffff || (uint32_t)v15 > 4799) goto continue_b10;
        v16 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&local_7c[12] + (v15 << 3) + 3120)));
        if (v16 == NULL) goto continue_b10;
        v17 = v16->f0x8_16;
        v18 = v13 >> 16;
        v19 = v17 != 0;
        v20 = v16->f0x48_16 != 0;
        if (v18 >= v17) goto continue_b10;
        if ((v19 | v20) == 0) goto continue_b10;
        v21 = (void *)v16->f0x0_64;
        if (v21 != NULL) {
            sub_1402ef680(local_7c, *(uint8_t *)(((char *)(v21)) + (uint64_t)v18 * 52 + 42));
            v7->f0x98_32 = *(uint32_u *)local_7c;
        }
    continue_b10:
        v22 = this->f0x15f0_32;
        v1 = v1 & v14;
        this->f0x15f0_32 = v22 + 1;
        if (v8 == 1632) {
            v9 = v22;
            break;
        }
        v7 = ((struct s_1412c9640_32 *)(((char *)((void *)v7)) + 160));
        v8 = v8 + 48;
    }
    v23 = local_80;
    this->f0x161d_8 = v1 & 1;
    v24 = v9 < v23 ? v9 : v23;
    sub_144ed2800(((struct class_1463cd390 *)(this)), (uint16_t)(~(v24 >> 31) & v24));
    v25 = *(uint64_u *)&local_7c[4];
    this->f0x15f8_32 = this->f0x15f0_32;
    return this->vt->vf22__purecall(this, v25, 0);
}

int8_t sub_141809f90(struct s_140378240_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v8, v9;
    float v7;
    uint64_t v10;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[72];

    if (a2 == NULL) {
        return 1;
    }
    local_b8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_b8, &local_c8);
    v1 = v_fsub32x4(*(uint128_u *)a2, local_c8);
    v2 = v_shuffle64x2(v1, v1, 1, 2);
    if (__builtin_expect(!!(f32_max_x86(as_f32((uint32_t)(v2 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v2)) > 4.0f), 0)) {
        return 0;
    }
    v3 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v5)));
    if (!(1.5f > v7)) {
        sub_1403781b0(((struct s_1403781b0_0 *)(local_a8)));
        *(uint128_t *)local_a8 = local_c8;
        v8 = v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v7), 0, 0, 0, 0);
        *(float_u *)&local_a8[32] = v7;
        v9 = rcpps(v8);
        *(uint128_t *)&local_a8[16] = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9), v1);
        *(uint8_t *)&local_a8[44] = 0;
        *(uint8_t *)&local_a8[36] = *(uint8_t *)&local_a8[36] | 0x11;
        *(uint32_u *)&local_a8[68] = (uint32_t)sub_140378100(a1);
        v10 = sub_140378120(((struct s_140378150_1 *)(local_a8)));
        return (uint8_t)v10 ^ 1;
    }
    return 1;
}

int32_t sub_14180a0e0(struct class_1466bf8f0 *a1, struct s_14180a0e0_1 *a2)
{
    uint64_t rbp;
    uint32_t v1, v5, v6, v7, v20;
    uint8_t v2, v21;
    struct s_14180a0e0_34 *v3;
    bool v4, v13;
    uint64_t v8, v15;
    uint128_t v9, v10;
    struct s_14180a0e0_40 *v11;
    int8_t v12;
    void *v14, *v16, *v18, *v23, *v25;
    struct s_14180a0e0_35 *v17;
    uint16_t v19;
    struct s_1449a8520_2 *v22;
    struct s_14180a0e0_38 *v24;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[120];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a2->f0x9c_32;
    if (__builtin_expect(!!((a1->f0x142_8 & 0x20) != 0), 0)) {
        v2 = 1;
    } else {
        v2 = (*(uint8_t *)(sub_144fe39f0(v1) + 96) & 2) >> 1;
    }
    v3 = (struct s_14180a0e0_34 *)sub_144e24670(v1);
    v4 = (uint8_t)sub_14180aab0(a1->f0x1f0_32, a1->f0x541_8) == 0;
    if (__builtin_expect(!!(!v4), 1)) {
        v5 = v3->f0x165c_32;
        if (v5 != 0) {
            rbp = v5;
        } else {
            sub_14522a010(((struct s_14000e2a0_36 *)(((char *)((void *)v3)) + 5440)));
            rbp = v3->f0x165c_32;
        }
        v6 = v3->f0x6ec_32;
        if (v6 != 0) {
            v7 = v6;
        } else {
            sub_14522a010(((struct s_14000e2a0_36 *)(((char *)((void *)v3)) + 1488)));
            v7 = v3->f0x6ec_32;
        }
        if ((uint32_t)rbp == v7) {
            sub_1402f4040(((struct s_14012eab0_0 *)(((char *)((void *)v3)) + 5232)), v3->f0x6e8_16);
        }
    }
    if ((a1->f0x512_8 & 1) == 0) {
        if ((uint8_t)sub_14180c780(a1, a2) != 0) {
            if (__builtin_expect(!!(v4), 0)) {
                sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), &local_178);
                a1->f0x512_16 = ((uint32_t)a1->f0x512_16 & 0xffffffee) + 1;
                a1->f0x51c_32 = *(uint32_u *)&g_14abbef40;
                *(uint128_t *)(((char *)((void *)a1)) + 1360) = local_178;
                sub_144fe3470(&local_78, a2, 1);
                v8 = sub_14180bcd0(a1, a2);
                v9 = local_78;
                VCALL(a2, 142)(a2, &local_168, (a1->f0x140_32 >> 10) & 1);
                v10 = local_178;
                local_98 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                sub_144dc3790(&local_98, local_158);
                *(uint128_t *)&local_158[16] = v10;
                *(uint128_t *)&local_158[32] = local_168;
                *(uint128_t *)&local_158[48] = v9;
                *(uint64_u *)&local_158[64] = v8;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    *(uint64_u *)&local_158[112] = 0x100000000;
                    *(v256_u *)&local_158[80] = v256(0, 0, 0, 0);
                } else {
                    sub_1455db994();
                    v11 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    *(v256_u *)&local_158[80] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_158[112] = 0x100000000;
                    if (v11->f0x8_8 == 0) {
                        sub_1455db994();
                    }
                }
                *(uint32_u *)&local_158[72] = v3->f0xe88_32;
                sub_1457c7150(a1, local_158);
                if ((uint8_t)sub_144eb5740(v3->f0x5d0_16, v3->f0x5d8_16) == 0) {
                    rbp = 0xffffffff;
                } else {
                    rbp = (uint32_t)(int16_t)v3->f0x6e8_16;
                }
                v12 = a1->f0x4f0_8;
                if (v12 >= 0) {
                    sub_144f9f580(((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 800)), (uint32_t)(uint8_t)v12 + 1);
                }
                v13 = (a1->f0x512_16 >> 8) & 1;
                if (v13 && v2 == 1) {
                    *(uint8_t *)&local_158[64] = *(uint8_t *)&local_158[64] | 0x20;
                }
                v14 = ((char *)((void *)a1)) + 592;
                if ((int32_t)rbp < 0) {
                    sub_1410e2e00(((struct s_14012eab0_0 *)(v14)), ((struct s_1410e2e00_1 *)(local_158)));
                } else {
                    v15 = sub_144eb6c10(((struct s_14000e2a0_36 *)(((char *)((void *)v3)) + 1488)));
                    if (v13) {
                        if ((int32_t)rbp >= (int32_t)v15) {
                            sub_1410e2e00(((struct s_14012eab0_0 *)(v14)), ((struct s_1410e2e00_1 *)(local_158)));
                        } else {
                            *(uint32_u *)&local_158[116] = rbp;
                            sub_1402f4040(((struct s_14012eab0_0 *)(v14)), (uint16_t)rbp);
                            sub_14057c110(((struct s_14012eab0_0 *)(v14)), ((struct s_14057c110_1 *)(local_158)));
                        }
                    } else {
                        sub_1410e2e00(((struct s_14012eab0_0 *)(v14)), ((struct s_1410e2e00_1 *)(local_158)));
                    }
                }
            } else if ((a1->f0xd0_32 & 0x1fc0000) != 0x40000) {
                a1->f0x512_8 = a1->f0x512_8 | 1;
                if (v3->f0x1d01_8 == 0) {
                    v16 = ((char *)((void *)v3)) + 4896;
                    a1->f0x51c_32 = *(uint32_u *)&g_14abbef40;
                    sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), local_158);
                    *(uint128_t *)(((char *)((void *)v3)) + 5056) = *(uint128_t *)local_158;
                    v3->f0x13f0_64 = sub_14180bcd0(a1, a2);
                    v3->f0x13f8_32 = a1->f0x140_32;
                    sub_1405799e0(((struct s_14012eab0_0 *)(v16)));
                    a1->f0x512_8 = a1->f0x512_8 & 0xef;
                }
            } else {
                a1->f0x51c_32 = *(uint32_u *)&g_14abbef40;
                a1->f0x512_16 = ((uint32_t)a1->f0x512_16 & 0xffffffee) + 1;
                v17 = (struct s_14180a0e0_35 *)sub_144e24670(a2->f0x9c_32);
                sub_140cf2340(((struct s_140cf2340_0 *)(local_158)));
                VCALL(a2, 142)(a2, &local_178, 0);
                *(uint128_t *)&local_158[96] = local_178;
                sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), &local_178);
                *(uint128_t *)&local_158[16] = local_178;
                *(uint64_u *)&local_158[64] = sub_14180bcd0(a1, a2);
                *(uint32_u *)&local_158[72] = a1->f0x140_32;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v18 = ((char *)((void *)v17)) + 4896;
                *(uint32_u *)&local_158[76] = v17->f0xe88_32;
                *(uint64_u *)&local_158[80] = 0x300000001;
                local_a8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                sub_144dc3790(&local_a8, &local_88);
                local_b8 = local_88;
                if ((uint8_t)sub_1402f8280(((struct s_1402f4050_0 *)(((char *)((void *)v17)) + 7428)), &local_b8) != 0) {
                    *(uint32_u *)&local_158[80] = 2;
                }
                sub_1402fc4e0(((struct s_14012eab0_0 *)(v18)), ((struct s_1402fc4e0_1 *)(local_158)));
                sub_140e51440(((struct s_14000e2a0_36 *)(((char *)((void *)v17)) + 1488)));
                sub_1453085b0(((struct s_14012eab0_0 *)(v18)), *(uint32_u *)(((char *)(sub_144da0df0(a2->f0x9c_32))) + 104));
            }
        }
    }
    v19 = a1->f0x512_16;
    v20 = (rbp & 0xffffffffffffff00) | 1;
    if (((uint8_t)v19 & 1) == 0) {
        return v20;
    }
    if (__builtin_expect(!!(((uint8_t)v19 & 0x40) == 0), 0)) {
        v21 = v19;
    } else {
        v22 = (struct s_1449a8520_2 *)sub_144e24670(a2->f0x9c_32);
        v23 = ((char *)((void *)v22)) + 4896;
        if ((uint8_t)sub_1402f9900(v23) == 0) {
            if ((uint8_t)sub_1403ed950(v23) == 0) {
                v21 = v19;
                goto L_b29;
            }
        }
        a1->f0x512_16 = v19 & 0xffbf;
        local_c8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_c8, local_158);
        local_d8 = *(uint128_t *)local_158;
        if (__builtin_expect(!!((uint8_t)sub_1402f8280(((struct s_1402f4050_0 *)(((char *)((void *)v22)) + 7428)), &local_d8) == 0), 0)) {
            if ((int8_t)v19 > -1) {
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3);
                return 0;
            }
            sub_1449a87d0(a1);
            v21 = a1->f0x512_16;
        } else {
            sub_1449a8520(a1, a2, v22);
            v21 = a1->f0x512_16;
        }
    }
L_b29:
    if ((v21 & 0x40) != 0) {
        return v20;
    }
    if (v4) {
        if ((uint32_t)sub_1453085a0(((struct s_14012eab0_0 *)(((char *)((void *)a1)) + 592))) == 1) {
            sub_14180b0d0(a1, a2);
            if (*(int32_u *)(a1->f0x508_64 + 5616) <= 0) {
                if (a1->f0x541_8 != 0) {
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3);
                    return 0;
                }
                a1->f0x541_8 = 1;
                v20 = 0;
            }
        }
    } else {
        v24 = (struct s_14180a0e0_38 *)sub_144e24670(a2->f0x9c_32);
        if (v24->f0x1d01_8 != 1) {
            if ((uint8_t)sub_1402f9900(((char *)((void *)v24)) + 4896) != 0) {
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3);
                v20 = 0;
            }
        } else {
            v24->f0x1d01_8 = 0;
            v24->f0x1d10_8 = v24->f0x1d10_8 | 0x10;
            v25 = ((char *)((void *)v24)) + 5440;
            sub_1406481d0(((struct class_146544240 *)(v24)), ((struct s_14000e2a0_36 *)(v25)));
            if ((uint32_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(v25))) != 0) {
                sub_1451c2a40(((struct class_1463cd390 *)(a1->f0x508_64)), a2, ((struct s_14000e2a0_36 *)(v25)), 0, 0, 0, 0);
                a1->f0x512_16 = ((uint32_t)a1->f0x512_16 & 0xfffffbee) | 0x400;
            }
        }
    }
    return v20;
}

void sub_14180a7b0(struct class_1466bf8f0 *a1, struct s_14180a7b0_1 *a2)
{
    uint16_t v1;
    uint32_t v2;
    struct s_1449a8520_2 *v3;
    void *v4, *v5;
    uint128_t v6;
    struct s_145415720_0 *v7;
    uint64_t v8;
    uint8_t local_98[21];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x512_16;
    if (__builtin_expect(!!(((uint8_t)v1 & 4) == 0), 0)) {
        if ((uint8_t)sub_14180aab0(a1->f0x1f0_32, a1->f0x541_8) != 0) {
            if ((uint8_t)sub_141807560(a1, a2) != 0) {
                if ((a1->f0x512_8 & 1) != 0) {
                    sub_144ecf9b0();
                    return;
                }
                if (*(int32_u *)(a1->f0x508_64 + 5616) > 0 || (a1->f0x510_8 & 8) != 0) goto L_b17;
                goto L_b27;
            }
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3);
            v2 = a1->f0x512_16;
        } else {
            v2 = v1;
        }
        if (((uint8_t)v2 & 1) == 0) goto L_b17;
        if (__builtin_expect(!!(((uint8_t)v2 & 0x40) != 0), 0)) {
            v3 = (struct s_1449a8520_2 *)sub_144e24670(a2->f0x9c_32);
            v4 = ((char *)((void *)v3)) + 4896;
            if ((uint8_t)sub_1402f9900(v4) == 0) {
                if ((uint8_t)sub_1403ed950(v4) == 0) goto L_b4;
            }
            a1->f0x512_16 = v2 & 0xffbf;
            local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_58, local_98);
            local_68 = *(uint128_t *)local_98;
            if (__builtin_expect(!!((uint8_t)sub_1402f8280(((struct s_1402f4050_0 *)(((char *)((void *)v3)) + 7428)), &local_68) == 0), 0)) {
                if ((int8_t)v2 >= 0) goto L_b27;
                sub_1449a87d0(a1);
            } else {
                sub_1449a8520(a1, a2, v3);
            }
            v2 = a1->f0x512_16;
        }
    L_b4:
        if (((uint8_t)v2 & 0x40) == 0) {
            if ((uint32_t)sub_1453085a0(((struct s_14012eab0_0 *)(((char *)((void *)a1)) + 592))) == 1) {
                v5 = ((char *)((void *)a1)) + 800;
                local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                sub_144dc3790(&local_78, local_98);
                if (__builtin_expect(!!((uint8_t)sub_14085f840(a1->f0x1f0_32) == 0), 0)) {
                    sub_1402f4cc0(((struct s_14000e2a0_36 *)(v5)), 0, ((uint64_t)(local_98)));
                } else {
                    v6 = *(uint128_t *)local_98;
                    local_38 = *(uint128_t *)(((char *)((void *)a1)) + 1360);
                    local_48 = v6;
                    sub_141809080(*(uint32_u *)(a1->f0x10_64 + 156), a1->f0x140_32, ((struct s_14000e2a0_36 *)(v5)), &local_48, ((uint64_t)(&local_38)));
                }
                sub_14180b0d0(a1, a2);
                if (*(int32_u *)(a1->f0x508_64 + 5616) >= 1 || (a1->f0x510_8 & 8) != 0) goto L_b17;
                if ((uint8_t)sub_14085f840(a1->f0x1f0_32) != 0 || a1->f0x541_8 != 0) goto L_b27;
                a1->f0x541_8 = 1;
                sub_144ecf9b0();
                return;
            }
        }
        v7 = (struct s_145415720_0 *)sub_144ec2d10(a2->f0x9c_32);
        if (v7 == NULL) {
            sub_144ecf9b0();
            return;
        }
        *(uint128_t *)local_98 = 0;
        *(uint32_u *)&local_98[16] = 0;
        *(uint8_t *)&local_98[20] = 1;
        sub_1454155c0(a2, local_98, 0.0, a1->f0x1d4_32, 0, 1, 1);
        sub_145415720(v7, *(uint32_u *)local_98);
        sub_144ecf9b0();
        return;
    L_b27:
        v8 = 3;
        goto L_b18;
    }
    a1->f0x514_32 = *(uint32_u *)(a1->f0x508_64 + 5644);
L_b17:
    v8 = 2;
L_b18:
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v8);
    sub_144ecf9b0();
    return;
}

int8_t sub_14180aab0(uint32_t a1, uint8_t a2)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!((a2 & 1) == 0), 0)) {
        v1 = 0;
    } else {
        v2 = sub_14085f840(a1);
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}

void sub_14180aad0(struct s_14180aad0_0 *a1, void *a2, void *a3, uint8_t a4)
{
    uint64_t v1, v18, v43, v44, v49, v51;
    uint128_t v2, v6, v7, v8, v9, v11, v12, v15, v16, v19, v20, v22, v25, v26, v30, v32, v52, v53, v55,
        v58, v59, v63, v65;
    int32_t v3, v4, v34, v35, v36, v37, v38, v39, v40, v41, v42, v67, v69, v73, v75;
    void *v5;
    struct s_14180aad0_32 *v10;
    int8_t v13, v46, v48, v50;
    uint8_t v14, v17, v47, v71;
    float v21, v23, v24, v27, v28, v29, v31, v54, v56, v57, v60, v61, v62, v64;
    uint32_t v33, v66, v68, v70, v72, v74, v76;
    struct s_14180aad0_33 *v45;
    uint8_t local_169;
    uint64_t local_168;
    uint64_t local_160;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    local_169 = a4;
    v1 = sub_144eb6c10(a1);
    v2 = *(uint128_t *)a3;
    local_168 = (uint64_t)a3;
    local_f8 = v2;
    v3 = (uint32_t)sub_1454b7740(a1, &local_f8, 0, 34, 0x7f7fffff) + 1;
    v4 = v3 >= (int32_t)v1 ? (uint32_t)v1 : (uint32_t)v3;
    if (__builtin_expect(!!(v4 < 1), 1)) {
        sub_1402f4cc0(a1, (uint32_t)v4, local_168); return;
    }
    v5 = (void *)local_168;
    v7 = *(uint64_u *)a2;
    v6 = *(uint32_u *)a2;
    v9 = *(uint64_u *)v5;
    v8 = *(uint32_u *)v5;
    v10 = (struct s_14180aad0_32 *)sub_14509acd0(a1, 0);
    if (__builtin_expect(!!(v10 == NULL), 1)) {
        sub_1402f4cc0(a1, (uint32_t)v4, local_168); return;
    }
    v11 = v_shuffle32x4(v7, v6, 0, 1, 5, 4);
    v12 = v_shuffle32x4(v9, v8, 0, 1, 5, 4);
    v13 = v10->f0x1b_8;
    v14 = v10->f0x1a_8;
    v15 = v_fsub32x4(v12, v11);
    v16 = v_shuffle32x4(v15, v15, 1, 1, 3, 3);
    if (__builtin_expect(!!((uint8_t)(v14 + v13) == 1), 0)) {
        v17 = 0;
    } else {
        v18 = sub_144eb7050(a1, 0);
        if (v18 == 0) {
            sub_1402f4cc0(a1, (uint32_t)v4, local_168); return;
        }
        v19 = *(uint128_u *)v18;
        local_118 = v12;
        local_108 = v11;
        v20 = v_fsub32x4(v19, v11);
        local_128 = v_shuffle32x4(v19, 0, 0, 1, 6, 3);
        v21 = f32_fma(-as_f32((uint32_t)v16), as_f32((uint32_t)v20), as_f32((uint32_t)v15) * as_f32((uint32_t)v_shuffle32x4(v20, v20, 1, 1, 3, 3)));
        v22 = v_select32x4(insert128(v15, (uint32_t)-(int32_t)(v21 < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v15, (uint32_t)-(int32_t)(v21 == 0.0f), 0, 32) & 0x3f800000);
        v23 = as_f32((uint32_t)v22) * f32_sqrt(as_f32((uint32_t)sub_145054730(&local_108, &local_118, &local_128)));
        if (__builtin_expect(!!((v10->f0x14_8 & 0x20) != 0), 0)) {
            v24 = v10->f0x8_f32;
            v25 = (uint128_t)as_u32(v24 * 0.5f);
            v26 = v25;
        } else {
            v24 = v10->f0x8_f32;
            if (__builtin_expect(!!(v13 == 0), 1)) {
                v27 = (float)(int32_t)(uint32_t)v14 * 0.5f;
                v28 = f32_fma(-v24, v27, -0.0f);
                v29 = v27 * v24;
                v30 = v_select32x4(insert128(v22, (uint32_t)-(int32_t)(v23 < v28), 0, 32), (uint128_t)as_u32(v28), insert128(__clobbered_xmm5, as_u32(f32_min_x86(v29, v23)), 0, 32));
                goto L_b44;
            }
            if (v14 == 0) {
                v25 = insert128(__clobbered_xmm5, as_u32((float)(int32_t)(uint32_t)(uint8_t)v13 * 0.5f * v24), 0, 32);
                v26 = v25;
            } else {
                v31 = v10->f0xc_f32 * 0.5f;
                v25 = insert128(__clobbered_xmm5, as_u32(f32_fma(v24, (float)(int32_t)(uint32_t)(uint8_t)v13, v31)), 0, 32);
                v26 = insert128(__clobbered_xmm5, as_u32(f32_fma(v24, (float)(int32_t)(uint32_t)v14, v31)), 0, 32);
            }
        }
        v32 = v26 ^ u128(0x8000000080000000, 0x8000000080000000);
        v30 = v_select32x4(insert128(v22, (uint32_t)-(int32_t)(v23 < as_f32((uint32_t)v32)), 0, 32), v32, insert128(v25, as_u32(f32_min_x86(as_f32((uint32_t)v25), v23)), 0, 32));
        if (v13 >= 1) {
            v33 = (uint64_t)(uint8_t)v13 - 1;
            v34 = f32_to_i32_trunc(f32_round_floor((as_f32((uint32_t)v30) + as_f32((uint32_t)v26)) / v24));
            v35 = (int8_t)v34 >= (int8_t)v33 ? v33 : (uint32_t)v34;
            v36 = (int8_t)v35 < 1 ? 0 : v35;
            v37 = (uint8_t)v36;
            v17 = v13 == 1 ? (uint32_t)v36 : (local_169 == 0 ? (uint32_t)v36 : ((int32_t)(v33 - v37) < v37 ? 0 : v33));
            goto L_b10;
        }
        v29 = as_f32((uint32_t)v25);
    L_b44:
        v38 = (uint32_t)v14 - 1;
        v39 = f32_to_i32_trunc(f32_round_floor((as_f32((uint32_t)v30) + v29) / v24));
        v40 = (int8_t)v39 >= (int8_t)v38 ? v38 : v39;
        v41 = (int8_t)v40 < 1 ? 0 : v40;
        v42 = (uint8_t)v41;
        v17 = v14 < 2 ? v41 : (local_169 == 0 ? v41 : (v38 - v42 < v42 ? 0 : v38));
    }
L_b10:
    a1->f0x6_8 = v17;
    a1->f0x120_32 = 0;
    if (__builtin_expect(!!(v4 == 1), 1)) {
        sub_1402f4cc0(a1, (uint32_t)v4, local_168); return;
    }
    local_160 = (uint64_t)(uint32_t)v4 - 1;
    v43 = 0;
    do {
        v44 = v43 + 1;
        v45 = (struct s_14180aad0_33 *)sub_14509acd0(a1, (uint32_t)v44);
        if (v45 == NULL) {
            sub_1402f4cc0(a1, (uint32_t)v4, local_168); return;
        }
        v46 = v45->f0x1b_8;
        v47 = v45->f0x1a_8;
        v48 = v47 + v46;
        if (v48 != 1) {
            v49 = ((uint64_t)(sub_14509acd0(a1, (uint32_t)v43)));
            if (v49 == 0 || (v50 = *(uint8_t *)(v49 + 26) + *(uint8_t *)(v49 + 27), (uint8_t)(v48 >= v50 ? (uint32_t)(uint8_t)v50 : (uint32_t)(uint8_t)v48) != 1)) {
                v51 = sub_144eb7050(a1, (uint32_t)v44);
                if (v51 == 0) {
                    sub_1402f4cc0(a1, (uint32_t)v4, local_168); return;
                }
                v52 = *(uint128_u *)v51;
                local_148 = v12;
                local_138 = v11;
                v53 = v_fsub32x4(v52, v11);
                local_158 = v_shuffle32x4(v52, 0, 0, 1, 6, 3);
                v54 = f32_fma(-as_f32((uint32_t)v16), as_f32((uint32_t)v53), as_f32((uint32_t)v15) * as_f32((uint32_t)v_shuffle32x4(v53, v53, 1, 1, 3, 3)));
                v55 = v_select32x4(insert128(v15, (uint32_t)-(int32_t)(v54 < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(0.0f == v54) & 0x3f800000);
                v56 = as_f32((uint32_t)v55) * f32_sqrt(as_f32((uint32_t)sub_145054730(&local_138, &local_148, &local_158)));
                if ((v45->f0x14_8 & 0x20) != 0) {
                    v57 = v45->f0x8_f32;
                    v58 = insert128(0x3f000000, as_u32(0.5f * v57), 0, 32);
                    v59 = v58;
                } else {
                    v57 = v45->f0x8_f32;
                    if (v46 == 0) {
                        v60 = 0.5f * (float)(int32_t)(uint32_t)v47;
                        v61 = v60 * v57;
                        v62 = f32_fma(-v57, v60, -0.0f);
                        v63 = v_select32x4(insert128(v55, (uint32_t)-(int32_t)(v56 < v62), 0, 32), insert128(0x3f000000, as_u32(v62), 0, 32), insert128(0x3f000000, as_u32(f32_min_x86(v61, v56)), 0, 32));
                        goto L_b35;
                    }
                    if (v47 == 0) {
                        v58 = insert128(0x3f000000, as_u32(0.5f * (float)(int32_t)(uint32_t)(uint8_t)v46 * v57), 0, 32);
                        v59 = v58;
                    } else {
                        v64 = 0.5f * v45->f0xc_f32;
                        v58 = (uint128_t)as_u32(f32_fma(v57, (float)(int32_t)(uint32_t)v47, v64));
                        v59 = (uint128_t)as_u32(f32_fma(v57, (float)(int32_t)(uint32_t)(uint8_t)v46, v64));
                    }
                }
                v65 = v58 ^ u128(0x8000000080000000, 0x8000000080000000);
                v63 = v_select32x4(insert128(v55, (uint32_t)-(int32_t)(v56 < as_f32((uint32_t)v65)), 0, 32), v65, insert128(v59, as_u32(f32_min_x86(as_f32((uint32_t)v59), v56)), 0, 32));
                if (__builtin_expect(!!(v46 >= 1), 1)) {
                    v66 = (uint64_t)(uint8_t)v46 - 1;
                    v67 = f32_to_i32_trunc(f32_round_floor((as_f32((uint32_t)v63) + as_f32((uint32_t)v58)) / v57));
                    if ((int8_t)v67 < (int8_t)v66) {
                        v68 = v67;
                    } else {
                        v68 = v66;
                    }
                    if (__builtin_expect(!!((int8_t)v68 <= 0), 0)) {
                        v68 = 0;
                    }
                    v69 = (uint8_t)v68;
                    if ((int32_t)(v66 - v69) < v69) {
                        v70 = 0;
                    } else {
                        v70 = v66;
                    }
                    v71 = v46 == 1 ? v68 : (local_169 == 0 ? v68 : v70);
                    goto continue_b29;
                }
                v61 = as_f32((uint32_t)v59);
            L_b35:
                v72 = (uint64_t)v47 - 1;
                v73 = f32_to_i32_trunc(f32_round_floor((as_f32((uint32_t)v63) + v61) / v57));
                if ((int8_t)v73 >= (int8_t)v72) {
                    v74 = v72;
                } else {
                    v74 = v73;
                }
                if ((int8_t)v74 < 1) {
                    v74 = 0;
                }
                v75 = (uint8_t)v74;
                if ((int32_t)(v72 - v75) >= v75) {
                    v76 = v72;
                } else {
                    v76 = 0;
                }
                v71 = v47 < 2 ? v74 : (local_169 == 0 ? v74 : v76);
                goto continue_b29;
            }
        }
        v71 = 0;
    continue_b29:
        *(uint8_t *)(((char *)((void *)a1)) + (v43 << 3) + 14) = v71;
        a1->f0x120_32 = 0;
        v43 = v44;
    } while (local_160 != v43);
    sub_1402f4cc0(a1, (uint32_t)v4, local_168); return;
}

void sub_14180b0d0(struct class_1466bf8f0 *a1, struct s_14180b0d0_1 *a2)
{
    uint32_t v1, v3, v6, v7;
    uint16_t v2;
    uint64_t v4;
    struct s_1406481d0_0 *v5;

    v1 = (uint32_t)a1->f0x512_16 & 0xffffffee;
    a1->f0x512_16 = v1;
    v2 = a1->f0x510_16;
    if (((uint8_t)v2 & 8) != 0) {
        return;
    }
    v3 = a2->f0x9c_32;
    v4 = sub_1449a89b0(v2, v3);
    v5 = (struct s_1406481d0_0 *)sub_144e24670(v3);
    if ((uint8_t)v4 == 0) {
        sub_1406481d0(v5, ((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 800)));
        v6 = a1->f0x512_16;
    } else {
        a1->f0x510_16 = v2 & 0xfdf7;
        v6 = v1 | 2;
    }
    a1->f0x512_16 = v6 | 0x400;
    v7 = a1->f0x258_32;
    if (__builtin_expect(!!(v7 == 8), 1)) {
        sub_14038b5b0(((void *)(a1->f0x508_64)));
        sub_14038b5b0(((void *)(a1->f0x500_64))); return;
    }
    if (v7 == 7) {
        sub_1451c2a40(((struct class_1463cd390 *)(a1->f0x508_64)), a2, ((struct s_14000e2a0_36 *)(((char *)((void *)v5)) + 1488)), 0, 0, 0, 0);
    }
    return;
}

int32_t sub_14180b1d0(struct class_1466bf8f0 *a1, struct s_14180b1d0_1 *a2)
{
    uint32_t v1, v3, v5, v12, v19, v23, v29, v30, v31, v32, v33, v35, v36, v37, v38, v39, v40;
    struct class_1463cd210 *v2;
    struct s_14180b1d0_32 *v4;
    struct s_14180b1d0_33 *v6;
    uint64_t v7, v8, v9, v10, v13, v15, v16, v17, v20, v22;
    bool v11, v18;
    void *v14, *v21;
    struct s_14180b1d0_34 *v24;
    uint8_t v25;
    struct s_14180b1d0_35 *v26;
    struct s_14180b1d0_36 *v27, *v28;
    struct s_14180b1d0_37 *v34;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a2->f0x9c_32;
    if (sub_144dc4490(v1) != 0) {
        v2 = (struct class_1463cd210 *)(uint64_t)v1;
    } else {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, a2->f0xc0_16, 0x3000a, 1, 1, 1, 1, 5);
        v2 = (struct class_1463cd210 *)(uint64_t)a2->f0x9c_32;
    }
    if (__builtin_expect(!!((uint8_t)sub_1403869d0((uint32_t)(uint64_t)v2) == 0), 0)) {
        v3 = 1;
    } else {
        v4 = (struct s_14180b1d0_32 *)sub_144fe39f0((uint32_t)(uint64_t)v2);
        if (v4 == NULL || (v4->f0x60_32 & 0x8004) == 4) {
            v5 = a1->f0x140_32;
            if (!((v5 >> 27) & 1)) {
                a1->f0x140_32 = v5 | 0x8000000;
            }
        }
        if (a1->f0x508_64 == 0) {
            v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a1e8950));
            v7 = v6->f0x20_64;
            if ((uint8_t)(a2->f0xfa_8 - 9) > 2) {
                for (;;) {
                    if ((uint32_t)v7 == 0x1fffe) {
                        __trap("bp");
                    }
                    v8 = (uint64_t)(uint32_t)v7 << 2;
                    v9 = (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000);
                    v10 = atomic_cas64((uint64_t)&v6->f0x20_64, v7, v9);
                    v11 = v7 == v10;
                    if (v7 != v10) {
                        v7 = v11 ? v7 : v10;
                    } else {
                        break;
                    }
                }
                v12 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
                v13 = v6->f0x28_64 + v8;
                *(uint32_u *)v13 = *(uint32_u *)v13 | v6->f0x30_32;
                v14 = (void *)v6->f0x0_64;
                if (v14 == NULL) {
                    __trap("bp");
                }
                v2 = ((struct class_1463cd210 *)(((char *)(v14)) + v6->f0x8_32 * (uint32_t)v7));
                if (v6->f0x18_64 != 0) {
                    sub_14004c030(v6, v2);
                }
                ((struct class_1463cd510 *)((struct class_1463cd510 *)v2))->ctor();
            } else {
                for (;;) {
                    if ((uint32_t)v7 == 0x1fffe) {
                        __trap("bp");
                    }
                    v15 = (uint64_t)(uint32_t)v7 << 2;
                    v16 = (*(uint32_u *)(v6->f0x28_64 + v15) & 0x1ffff) | (v7 & 0xffffffff00000000);
                    v17 = atomic_cas64((uint64_t)&v6->f0x20_64, v7, v16);
                    v18 = v7 == v17;
                    if (v7 != v17) {
                        v7 = v18 ? v7 : v17;
                    } else {
                        break;
                    }
                }
                v19 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
                v20 = v6->f0x28_64 + v15;
                *(uint32_u *)v20 = *(uint32_u *)v20 | v6->f0x30_32;
                v21 = (void *)v6->f0x0_64;
                if (v21 == NULL) {
                    __trap("bp");
                }
                v2 = ((struct class_1463cd210 *)(((char *)(v21)) + v6->f0x8_32 * (uint32_t)v7));
                if (v6->f0x18_64 != 0) {
                    sub_14004c030(v6, v2);
                }
                ((struct class_1463cd390 *)((struct class_1463cd390 *)v2))->ctor();
            }
            a1->f0x508_64 = (uint64_t)v2;
            v2->f0x161e_16 = 257;
            v2->f0x1620_8 = 0;
        }
        v22 = sub_1406b1950(a2);
        v23 = a1->f0x5fc_32;
        if ((uint8_t)v22 == 0) {
            sub_141b35550(a2, 0, 0, v23, 0, 0);
        } else if (v23 != 0) {
            sub_142e14ce0(a2, v23);
        }
        a1->f0x513_8 = a1->f0x513_8 | 1;
        sub_14109fbd0(((struct class_1463cd620 *)(((char *)((void *)a1)) + 592)), a2);
        v24 = (struct s_14180b1d0_34 *)sub_141378970(a2);
        if (v24 == NULL) {
            v25 = 0;
        } else if ((uint8_t)sub_1400c71d0(v24->f0x350_8) == 0) {
            a1->f0x512_8 = a1->f0x512_8 | 4;
            v25 = 1;
        } else {
            v25 = 0;
        }
        v26 = (struct s_14180b1d0_35 *)sub_144e24670(a2->f0x9c_32);
        if (v26 != NULL) {
            if ((a1->f0x512_8 & 4) != 0) {
                sub_14038c920(((struct class_1463cd390 *)(a1->f0x508_64)), ((struct s_1400016d0_33 *)(v26->f0x700_64)));
            }
            v27 = (struct s_14180b1d0_36 *)v26->f0x700_64;
            a1->f0x500_64 = (uint64_t)v27;
            v27->f0x161e_8 = 1;
            sub_142134380(((struct s_141713f60_33 *)(a1->f0x18_64)), a2, v26, v25);
            if (v25 != 0 || (uint8_t)(a2->f0xfa_8 - 7) <= 1) {
                v28 = (struct s_14180b1d0_36 *)a1->f0x500_64;
                if (v28 != NULL) {
                    if (((uint32_t (*)(FD_ANYARGS))VCALL(v28, 4))(v28)   == 1) {
                        *(uint32_u *)(a1->f0x500_64 + 7372) = 0x43480000;
                    }
                }
            }
            v29 = v26->f0x10_32;
            if ((v29 >> 8) & 1) {
                v30 = v29;
            } else {
                v31 = v29 | 0x100;
                v26->f0x10_32 = v31;
                if ((v26->f0x30_64 | v26->f0x20_64) == 0) {
                    v30 = v31;
                } else {
                    ((fn_t)v26->f0x38_64)(((char *)((void *)v26)) + 32, 8);
                    v30 = v26->f0x10_32;
                }
            }
            if (!((v30 >> 16) & 1)) {
                v26->f0x10_32 = v30 | 0x10000;
                if ((v26->f0x30_64 | v26->f0x20_64) != 0) {
                    ((fn_t)v26->f0x38_64)(((char *)((void *)v26)) + 32, 16);
                }
            }
            if (v25 != 0) {
                v32 = v26->f0x10_32;
                if (((uint8_t)v32 & 8) == 0) {
                    v26->f0x10_32 = v32 | 8;
                    if ((v26->f0x30_64 | v26->f0x20_64) != 0) {
                        ((fn_t)v26->f0x38_64)(((char *)((void *)v26)) + 32, 3);
                    }
                }
                if ((uint8_t)(a2->f0xfa_8 - 7) <= 1) {
                    v33 = v26->f0x14_32;
                    if (!((v33 >> 23) & 1)) {
                        v26->f0x14_32 = v33 | 0x800000;
                        if ((v26->f0x30_64 | v26->f0x20_64) != 0) {
                            ((fn_t)v26->f0x38_64)(((char *)((void *)v26)) + 32, 55);
                        }
                    }
                }
            }
        }
        v34 = (struct s_14180b1d0_37 *)sub_1450572a0(a2->f0x9c_32);
        if (v34 != NULL && (v34->f0x10_8 & 4) == 0) {
            sub_140407ee0(((struct s_140049600_0 *)(v34)), 1, 0, -1.0f);
        }
        if (v25 != 0) {
            v35 = 2;
        } else {
            v36 = a2->f0x9c_32;
            if ((uint8_t)sub_1449a89b0(a1->f0x510_16, v36) != 0) {
                sub_14180b0d0(a1, a2);
                v37 = 2;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v37);
                v3 = 0;
                sub_144ecf9b0();
                return v3;
            }
            if ((a1->f0x142_8 & 0x20) != 0) {
                v38 = 1;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v38);
                v3 = 0;
                sub_144ecf9b0();
                return v3;
            }
            v39 = *(uint32_u *)(sub_144fe39f0(v36) + 96);
            if ((uint8_t)sub_14085f840(a1->f0x1f0_32) == 0) {
                v35 = 1;
            } else if ((v39 & 2) != 0) {
                v35 = 1;
            } else if (((struct class_1466bf8f0 *)(a1))->vf132() == 0) {
                v35 = 1;
            } else if ((uint8_t)sub_141807b60(a1, a2, (__clobbered_r8 & 0xffffffffffffff00) | 1) == 0) {
                v35 = 1;
            } else {
                if (__builtin_expect(!!(*(int32_u *)(a1->f0x508_64 + 5616) > 0), 1)) {
                    v40 = 2;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v40);
                    v3 = 0;
                    sub_144ecf9b0();
                    return v3;
                }
                v35 = 1;
            }
        }
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v35);
        v3 = 0;
    }
    sub_144ecf9b0();
    return v3;
}

void sub_14180b640(struct class_1466bf8f0 *a1, struct s_14180b640_1 *a2)
{
    uint16_t v1;
    struct s_14180b640_33 *v2;
    uint64_t v3, v12, v21, v24, v28, v37, v38, v41, v45, v48;
    void *v4, *v10, *v22, *v23, *v25, *v26, *v30, *v50;
    uint128_t v5, v6, v7, v8, v33, v34;
    uint32_t v9, v13, v15, v31, v35, v39, v43, v51;
    struct s_14180b640_38 *v11;
    uint32_t v14, v16, v17, v18, v19, v20;
    uint8_t v27, v29, v36, v40;
    struct s_14526b440_0 *v32;
    struct s_1406ee0b0_0 *v42, *v46;
    int64_t v44, v47;
    struct s_14180b640_36 *v49;
    uint8_t local_1c4[20];
    uint8_t local_1b0[4];
    uint32_t local_1ac;
    uint128_t local_1a8;
    uint8_t local_198[120];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a1->f0x512_16;
    if (((uint8_t)v1 & 4) != 0) {
        return;
    }
    sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), &local_1a8);
    *(uint128_t *)(((char *)((void *)a1)) + 1360) = local_1a8;
    if ((uint8_t)sub_14180aab0(a1->f0x1f0_32, a1->f0x541_8) != 0) {
        a1->f0x512_16 = v1 | 2;
    } else {
        a1->f0x512_16 = ((uint32_t)v1 & 0xffffffea) + 1;
        v2 = (struct s_14180b640_33 *)sub_144e24670(a2->f0x9c_32);
        v3 = sub_14180bcd0(a1, a2);
        v4 = ((char *)((void *)a2)) + 112;
        local_b8 = *(uint128_t *)v4;
        sub_144dc3790(&local_b8, &local_78);
        sub_144fe3470(&local_88, a2, 1);
        v5 = local_88;
        VCALL(a2, 142)(a2, &local_98, (a1->f0x140_32 >> 10) & 1);
        v6 = local_78;
        v7 = local_1a8;
        v8 = local_98;
        *(uint128_t *)local_198 = v6;
        *(uint128_t *)&local_198[16] = v7;
        *(uint128_t *)&local_198[32] = v8;
        *(uint128_t *)&local_198[48] = v5;
        *(uint64_u *)&local_198[64] = v3;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(v256_u *)&local_198[80] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_198[112] = 0x100000000;
        v9 = a1->f0x140_32;
        if (__builtin_expect(!!((v9 >> 16) & 1), 1)) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint32_u *)&local_198[72] = v2->f0xe88_32;
            sub_1457c7150(a1, local_198);
        } else {
            v10 = ((char *)((void *)v2)) + 7428;
            local_c8 = v6;
            if (__builtin_expect(!!((uint8_t)sub_1402f8280(((struct s_1402f4050_0 *)(v10)), &local_c8) == 0), 0)) {
                if ((v9 >> 21) & 1) {
                    v11 = (struct s_14180b640_38 *)v2->f0x700_64;
                    if ((int32_t)v11->f0x15f0_32 >= 1 && v11->f0x1640_32 == 0 && v11->f0x1680_8 == 1) {
                        if ((uint8_t)sub_144eb5740(v2->f0x5d0_16, v2->f0x5d8_16) != 0) {
                            v12 = (int32_t)v11->f0x15f4_32;
                            v13 = (int16_t)v2->f0x6e8_16;
                            *(ptr_u *)&local_1c4[12] = ((char *)((void *)v2)) + 1488;
                            *(uint32_u *)local_1c4 = *(uint32_u *)(((char *)((void *)v11)) + v12 * 160 + 104);
                            v14 = (uint32_t)sub_144f4aa70(((struct s_14000e2a0_36 *)(((char *)((void *)v2)) + 1488)), local_1c4, v13 - 2, v13 + 2);
                            if (v14 >= 1) {
                                v15 = (*(uint8_t *)(((char *)((void *)v11)) + 16 + (int64_t)(int32_t)v11->f0x15f4_32 * 160 + 158) & 2) == 0;
                                v16 = v14 - v15 - 2;
                                v17 = ~(v16 >> 31) & v16;
                                v18 = (uint32_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(*(uint64_u *)&local_1c4[12]))) - 1;
                                v19 = (v15 ^ 3) + v14;
                                v20 = v19 >= v18 ? v18 : v19;
                                sub_140e51440(((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 800)));
                                *(uint32_u *)&local_1c4[4] = v20 - v17;
                                if (v20 > v17) {
                                    v21 = *(uint32_u *)&local_1c4[4];
                                    v22 = ((char *)((void *)v2)) + ((uint64_t)(uint32_t)v17 << 3);
                                    v23 = ((char *)(v22)) + 1494;
                                    v24 = 0;
                                    v25 = ((char *)(v22)) + 1488;
                                    do {
                                        v26 = ((char *)(v23)) + (v24 << 3);
                                        if (__builtin_expect(!!(*(uint16_u *)(((char *)(v26)) - 6) == 0xffff), 0)) {
                                            v27 = 0;
                                        } else {
                                            v27 = *(uint8_t *)v26;
                                        }
                                        v28 = sub_1406ee0b0(((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 800)), (uint32_t)v24, v25, *(uint16_u *)(((char *)(v26)) - 2), v27);
                                        v24 = v24 + 1;
                                        v25 = ((char *)(v25)) + 8;
                                    } while (v21 != v24);
                                }
                                sub_14509a710(((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 800)), *(uint32_u *)&local_1c4[4], ((void *)(*(uint64_u *)&local_1c4[12] + ((int64_t)v20 << 3))));
                                v29 = 1;
                                goto L_b13;
                            }
                        }
                    }
                    v30 = ((char *)((void *)v2)) + 4720;
                    sub_1402fd1e0(((struct s_140005030_32 *)(v30)), local_1c4);
                    if (*(uint16_u *)local_1c4 == 0xffff) {
                        v29 = 0;
                    } else {
                        v31 = *(uint32_u *)local_1c4;
                        v32 = (struct s_14526b440_0 *)sub_144f4a800(v31);
                        if (v32 == NULL) {
                            v29 = 0;
                        } else {
                            local_d8 = *(uint128_t *)v4;
                            sub_144dc3790(&local_d8, &local_a8);
                            v33 = *(uint128_t *)(((char *)((void *)v32)) + 3088);
                            v34 = local_a8;
                            local_f8 = *(uint128_t *)(((char *)((void *)v32)) + 3104);
                            local_e8 = v33;
                            local_108 = v34;
                            local_118 = u128(0x3f80000040a00000, 0x3f8000003f800000);
                            if ((uint8_t)sub_140073420(&local_e8, &local_f8, &local_108, &local_118) == 0) {
                                v29 = 0;
                            } else {
                                *(ptr_u *)&local_1c4[4] = ((char *)((void *)a1)) + 800;
                                sub_140e51440(((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 800)));
                                v35 = v2->f0x1318_32;
                                v36 = 1;
                                local_1ac = v35;
                                *(uint32_u *)&local_1c4[12] = (int8_t)v2->f0x131c_8;
                                if ((uint16_t)v35 == 0xffff) {
                                    v37 = 0;
                                } else if (sub_1453bc1e0(v32, v35, *(uint32_u *)&local_1c4[12]) == 0) {
                                    v37 = 0;
                                } else {
                                    v38 = sub_1406ee160(((void *)(*(uint64_u *)&g_14a9e88c0)), v35, v31);
                                    sub_1406ee0b0(((struct s_14000e2a0_36 *)(*(uint64_u *)&local_1c4[4])), 0, &local_1ac, (uint16_t)v38, (uint8_t)*(uint32_u *)&local_1c4[12]);
                                    v36 = 0;
                                    v37 = 1;
                                }
                                sub_1456b1290(((struct s_140005030_32 *)(v30)), local_1b0);
                                if (__builtin_expect(!!(*(uint16_u *)local_1b0 != 0xffff), 0)) {
                                    v39 = *(uint32_u *)local_1b0;
                                    if (sub_14526b440(v32, v39, (uint32_t)(int8_t)v2->f0x131d_8) != 0) {
                                        v40 = v36 != 0 ? 0 : *(uint32_u *)&local_1c4[12];
                                        v41 = sub_1406ee160(((void *)(*(uint64_u *)&g_14a9e88c0)), v31, v39);
                                        v42 = ((struct s_14000e2a0_36 *)(*(ptr_u *)&local_1c4[4]));
                                        v43 = v37 + 1;
                                        sub_1406ee0b0(v42, (uint32_t)v37, local_1c4, (uint16_t)v41, v40);
                                        v44 = v43;
                                        v45 = (uint64_t)local_1b0;
                                        sub_14509a710(v42, v44, ((void *)(v45)));
                                        v29 = (uint8_t)sub_144eb5740(a1->f0x320_16, a1->f0x328_16);
                                        goto L_b13;
                                    }
                                }
                                if (v36 != 0) {
                                    v29 = (uint8_t)sub_144eb5740(a1->f0x320_16, a1->f0x328_16);
                                } else {
                                    v46 = ((struct s_14000e2a0_36 *)(*(ptr_u *)&local_1c4[4]));
                                    v47 = (uint32_t)v37;
                                    v48 = (uint64_t)local_1c4;
                                    sub_14509a710(v46, v47, ((void *)(v48)));
                                    v29 = (uint8_t)sub_144eb5740(a1->f0x320_16, a1->f0x328_16);
                                }
                            }
                        }
                    }
                } else {
                    v29 = 0;
                }
            } else {
                v49 = (struct s_14180b640_36 *)sub_144fe39f0(a2->f0x9c_32);
                if (__builtin_expect(!!(v49 == NULL), 0)) {
                    sub_140c3de20(((struct s_1402f4050_0 *)(v10)), ((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 800)));
                    v29 = 1;
                } else if ((v49->f0x60_8 & 2) == 0) {
                    sub_140c3de20(((struct s_1402f4050_0 *)(v10)), ((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 800)));
                    v29 = 1;
                } else {
                    v50 = ((char *)((void *)v2)) + 5440;
                    if (__builtin_expect(!!((int32_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(v50))) < 3), 0)) {
                        sub_140c3de20(((struct s_1402f4050_0 *)(v10)), ((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 800)));
                        v29 = 1;
                    } else {
                        sub_14522a0c0(((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 800)), ((struct s_14000e2a0_36 *)(v50)));
                        v51 = v2->f0x1658_32;
                        *(uint32_u *)&local_198[116] = (int16_t)(((int16_t)v51 < 24 ? v51 : 24) + 10);
                        v29 = 1;
                    }
                }
            }
        L_b13:
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            *(uint32_u *)&local_198[72] = v2->f0xe88_32;
            sub_1457c7150(a1, local_198);
            if (v29 != 0) {
                sub_14057c110(((struct s_14012eab0_0 *)(((char *)((void *)a1)) + 592)), ((struct s_14057c110_1 *)(local_198)));
                return;
            }
        }
        sub_1410e2e00(((struct s_14012eab0_0 *)(((char *)((void *)a1)) + 592)), ((struct s_1410e2e00_1 *)(local_198)));
    }
    return;
}

uint64_t sub_14180bcd0(struct class_1466bf8f0 *a1, struct s_1402fa970_0 *a2)
{
    uint64_t v1;

    v1 = sub_1402fa970(a2, a1->f0x140_32);
    return (uint8_t)sub_14180bd20(((struct s_140253c20_33 *)(((char *)((void *)a1)) + 256))) != 0 ? v1 : v1 | 8;
}

int8_t sub_14180bd20(struct s_14180bd20_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3;
    uint128_t local_28;

    v1 = a1->f0xf0_32;
    v2 = sub_14180bd70(v1);
    if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
        if (__builtin_expect(!!(sub_144dd0bd0(v1) != 0), 0)) {
            v3 = 0;
        } else {
            local_28 = *(uint128_t *)(((char *)((void *)a1)) + 272);
            v3 = sub_14180be20(&local_28);
        }
    } else {
        v3 = (v2 & 0xffffffffffffff00) | 1;
    }
    return v3;
}

int32_t sub_14180bd70(uint32_t a1)
{
    uint32_t v1, v3, v4;
    struct s_14180bd70_32 *v2;
    uint64_t v5;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a1 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) == a1 >> 22) {
        v4 = v2->f0x30_32;
        if ((v3 & v4) == v4 && v2->f0x0_64 != 0) {
            local_28 = *(uint128_t *)(sub_144dd0bd0(a1) + 112);
            sub_144dc3790(&local_28, &local_18);
            local_38 = local_18;
            v5 = sub_14180be20(&local_38);
            return v5;
        }
    }
    return 0;
}

int8_t sub_14180be20(void *a1)
{
    uint128_t v1, v2, v3;

    v1 = *(uint128_t *)a1;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    return (v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}

void sub_14180be60(void *a1, struct s_14180be60_1 *a2, struct s_14180be60_2 *a3, struct s_14180c110_3 *a4)
{
    uint32_t v1, v3, v4, v5, v6, v7, v10, v11, v12, v13, v16;
    uint64_t v2;
    bool v8, v9;
    void *v14, *v15;
    uint8_t v17;
    uint8_t local_61[1];
    uint32_t local_60;
    uint8_t local_5c[8];
    uint32_t local_54;
    uint8_t local_50[8];
    uint32_t local_48;
    uint32_t local_44;

    a3->f0x4_32 = 0;
    v1 = a2->f0x0_32;
    if ((uint8_t)sub_140006170(v1) == 0) {
        return;
    }
    sub_140019da0(v1, &local_44);
    v2 = *(uint64_u *)a1;
    sub_14180c110(v2, ((struct s_140196350_32 *)(local_5c)), local_44, a4);
    v3 = a2->f0x4_32;
    if (__builtin_expect(!!((uint8_t)sub_140006170(v3) != 0), 0)) {
        sub_140019da0(v3, &local_48);
        sub_14180c110(v2, ((struct s_140196350_32 *)(local_50)), local_48, a4);
        sub_14180c0c0(((struct s_140003a10_33 *)(a2)), local_61);
        v4 = *(uint32_u *)local_50;
        v5 = *(uint32_u *)local_5c;
        v7 = *(uint32_u *)&local_5c[4];
        v6 = *(uint32_u *)&local_50[4];
        v8 = v4 == 0xf000;
        local_60 = v8 ? v6 : v4;
        v9 = v5 != 0xf000;
        local_54 = v5 == 0xf000 ? v7 : v5;
        sub_1441c8e90(a3, &local_54, &local_60, local_61);
        if (__builtin_expect(!!((v9 & (v7 != 0xf000)) != 0), 1)) {
            v10 = v7;
        } else {
            if (__builtin_expect(!!(((v6 != 0xf000) & (v4 != 0xf000)) != 1), 0)) {
                return;
            }
            v10 = v5;
        }
        local_60 = v10;
        local_54 = v8 ? v4 : (v6 == 0xf000 ? v4 : v6);
        sub_14180c0c0(((struct s_140003a10_33 *)(a2)), local_61);
        sub_1441c8e90(a3, &local_60, &local_54, local_61);
    } else {
        sub_14180c0c0(((struct s_140003a10_33 *)(a2)), local_50);
        v11 = a3->f0x4_32;
        v12 = *(uint32_u *)local_5c;
        v13 = *(uint32_u *)&local_5c[4];
        a3->f0x4_32 = v11 + 1;
        v14 = ((char *)((void *)a3)) + (uint64_t)v11 * 12;
        v15 = ((char *)(v14)) + 8;
        v16 = v12 == 0xf000 ? v13 : v12;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v17 = *(uint8_t *)local_50;
        *(uint32_u *)v15 = v16;
        *(uint32_u *)(((char *)(v14)) + 12) = 0xf000;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        *(uint8_t *)(((char *)(v14)) + 16) = v17;
        if (__builtin_expect(!!(((v13 != 0xf000) & (v12 != 0xf000)) == 1), 0)) {
            sub_14180c0c0(((struct s_140003a10_33 *)(a2)), &local_60);
            *(uint32_u *)local_50 = v13;
            sub_145f04c40(a3, local_50, &local_60);
        }
    }
    return;
}

void sub_14180c0c0(struct s_14180c0c0_0 *a1, void *a2)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(uint8_t *)a2 = a1->f0x8_8;
    return;
}

uint64_t sub_14180c110(uint64_t a1, struct s_14180c110_1 *a2, uint32_t a3, struct s_14180c110_3 *a4)
{
    struct s_14180c110_32 *v1;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v14, v16, v17, v18;
    void *v3, *v8, *v11;
    uint128_t v5, v9;
    uint64_t v15;
    uint8_t local_20[8];

    if (a3 == 0) {
        a2->f0x0_64 = 0xf0000000f000;
        return 0xf0000000f000;
    }
    if (a1 == 0) {
        a2->f0x0_64 = 0xf0000000f000;
        return 0xf0000000f000;
    }
    v1 = (struct s_14180c110_32 *)sub_1403744e0(((void *)(a1)));
    v2 = v1->f0x0_32;
    if (v2 == 0) {
        a2->f0x0_64 = 0xf0000000f000;
        return 0xf0000000f000;
    }
    v3 = (void *)v1->f0x8_64;
    v4 = v2 - 1;
    v5 = (uint8_t)a3 & 0x7f;
    v6 = a3 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 208;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + (uint64_t)v13 * 12) != a3) goto continue_14180c193;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    a2->f0x0_64 = 0xf0000000f000;
                    return 0xf0000000f000;
                }
                v15 = *(uint64_u *)(((char *)(v3)) + (uint64_t)(v14 >> 4) * 208 + (uint64_t)(v13 & 0xf) * 12 + 20);
                *(uint64_u *)local_20 = 0xf0000000f000;
                a2->f0x0_64 = v15;
                if (a4 == NULL) {
                    return v15;
                }
                v15 = sub_1441c6ab0(a4->f0x0_32, ((void *)(a4->f0x8_64)), a3, local_20);
                if ((uint8_t)v15 == 0) {
                    return v15;
                }
                v16 = *(uint32_u *)local_20;
                if (__builtin_expect(!!(v16 != 0xf000), 0)) {
                    v15 = sub_1441c8f20(v16);
                    a2->f0x0_32 = v15;
                }
                v17 = *(uint32_u *)&local_20[4];
                if (v17 == 0xf000) {
                    return v15;
                }
                v15 = sub_1441c8f20(v17);
                a2->f0x4_32 = v15;
                return v15;
            continue_14180c193:
                v18 = (v12 - 1) & v12;
                v12 = v18;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    a2->f0x0_64 = 0xf0000000f000;
    return 0xf0000000f000;
}

void sub_14180c250(struct s_14180c250_0 *a1, struct s_14180c250_1 *a2, uint32_t a3)
{
    struct s_14180c250_32 *v1;
    uint128_t v2;

    v1 = (struct s_14180c250_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_14180c290(((struct class_146721db0 *)(v1->f0x50_64)));
    sub_144f9e6d0(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, v2); return;
}

float sub_14180c290(struct s_14180c2a0_0 *a1)
{
    if (a1 != NULL) {
        return sub_14180c2a0(a1);
    }
    return 0.0f;
}

float sub_14180c2a0(struct s_14180c2a0_0 *a1)
{
    float v1, v6, v10, v14, v18;
    void *v2, *v8, *v12, *v16, *v20;
    struct s_1453222b0_0 *v3;
    struct s_14180c2a0_32 *v4;
    uint32_t v5;
    bool v7, v11, v15, v19;
    struct s_14180c2a0_33 *v9;
    struct s_14180c2a0_34 *v13;
    struct s_14180c2a0_35 *v17;

    v1 = a1->f0x41c_f32;
    if ((a1->f0x470_8 & 0x20) == 0) {
        return v1;
    }
    if (a1->f0x438_64 == 0) {
        return v1;
    }
    v3 = (struct s_1453222b0_0 *)a1->f0x10_64;
    v2 = (void *)a1->f0x18_64;
    v4 = (struct s_14180c2a0_32 *)sub_1453222b0(v3, v2, 0);
    if (v4 == NULL) {
        v5 = as_u32(v1);
    } else {
        v6 = v4->f0x5c_f32;
        if (v6 != 1.0f) {
            v7 = f32_unordered(v6, 0.0f);
            if ((f32_lessgreater(v6, 0.0f) || v7) && (v4->f0x50_8 != 0 || v4->f0x51_8 == 1)) {
                v8 = ((char *)((void *)v4)) + 64;
                v6 = as_f32((uint32_t)((uint128_t (*)(FD_ANYARGS))sub_1400fac80)(v8, v6, 0));
            }
        }
        v5 = as_u32(f32_max_x86(v1, v6));
    }
    v9 = (struct s_14180c2a0_33 *)sub_1453222b0(v3, v2, 1);
    if (v9 != NULL) {
        v10 = v9->f0x5c_f32;
        if (v10 != 1.0f) {
            v11 = f32_unordered(v10, 0.0f);
            if ((f32_lessgreater(v10, 0.0f) || v11) && (v9->f0x50_8 != 0 || v9->f0x51_8 == 1)) {
                v12 = ((char *)((void *)v9)) + 64;
                v10 = as_f32((uint32_t)sub_1400fac80(v12, v10));
            }
        }
        v5 = as_u32(f32_max_x86(as_f32(v5), v10));
    }
    v13 = (struct s_14180c2a0_34 *)sub_1453222b0(v3, v2, 2);
    if (v13 != NULL) {
        v14 = v13->f0x5c_f32;
        if (v14 != 1.0f) {
            v15 = f32_unordered(v14, 0.0f);
            if ((f32_lessgreater(v14, 0.0f) || v15) && (v13->f0x50_8 != 0 || v13->f0x51_8 == 1)) {
                v16 = ((char *)((void *)v13)) + 64;
                v14 = as_f32((uint32_t)sub_1400fac80(v16, v14));
            }
        }
        v5 = as_u32(f32_max_x86(as_f32(v5), v14));
    }
    v17 = (struct s_14180c2a0_35 *)sub_1453222b0(v3, v2, 3);
    if (v17 == NULL) {
        return as_f32(v5);
    }
    v18 = v17->f0x5c_f32;
    if (__builtin_expect(!!(v18 == 1.0f), 0)) {
        return f32_max_x86(as_f32(v5), v18);
    }
    v19 = f32_unordered(v18, 0.0f);
    if ((f32_lessgreater(v18, 0.0f) || v19) && (v17->f0x50_8 != 0 || v17->f0x51_8 == 1)) {
        v20 = ((char *)((void *)v17)) + 64;
        v18 = as_f32((uint32_t)sub_1400fac80(v20, v18));
    }
    return f32_max_x86(as_f32(v5), v18);
}

void sub_14180c470(uint64_t a1, struct s_14180c4a0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14180c480(a2); return;
}

struct s_14180c4a0_0 *sub_14180c480(struct s_14180c4a0_0 *a1)
{
    sub_14180c4a0(a1);
    return a1;
}

void sub_14180c4a0(struct s_14180c4a0_0 *a1)
{
    a1->f0x0_64 = 0x402000003f400000;
    a1->f0x10_64 = 0x3f4000003eb33333;
    a1->f0x20_64 = 0x3f4000003eb33333;
    a1->f0x30_64 = 0x459c400044fa0000;
    a1->f0x50_64 = 0x4120000000000000;
    a1->f0x60_64 = 0xbb800001388;
    a1->f0x68_8 = 1;
    return;
}

struct class_1465f8a70 *class_1465f8a70::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144dde700(this, this->f0x7e_8);
    }
    return this;
}

void class_1465f8a70::dtor()
{
    uint16_t v1, v6, v11;
    void *v2, *v3, *v4, *v7, *v8, *v9, *v12, *v13, *v14;
    uint64_t v5, v10, v15;

    this->vt = ((struct class_1465f8a70_vtbl *)((void *)&g_1465f8a70));
    v1 = this->f0xb4_16;
    if (v1 != 0xffff) {
        v2 = *(ptr_u *)&g_14ab73aa0;
        if (v2 != NULL) {
            v3 = *(ptr_u *)(((char *)(v2)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
            if (v3 != NULL) {
                v4 = ((char *)(v3)) + v1 * *(uint32_u *)&g_14ab73a88;
                v5 = *(uint64_u *)(*(uint64_u *)v4 + 80);
                if (__builtin_expect(!!(v5 == (uint64_t)class_1465f7e20__deleting_dtor), 0)) {
                    class_1465f7e20__deleting_dtor((struct class_1465f7e20 *)v4, 1);
                } else if (v5 == (uint64_t)class_1465f9850__deleting_dtor) {
                    class_1465f9850__deleting_dtor((struct class_1465f9850 *)v4, 1);
                } else {
                    ((fn_t)v5)(v4, 1);
                }
                sub_144ed3190(((struct class_1465f9850 *)(this)), 0, 0);
            }
        }
    }
    v6 = this->f0xb6_16;
    if (v6 != 0xffff) {
        v7 = *(ptr_u *)&g_14ab73aa0;
        if (v7 != NULL) {
            v8 = *(ptr_u *)(((char *)(v7)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
            if (v8 != NULL) {
                v9 = ((char *)(v8)) + v6 * *(uint32_u *)&g_14ab73a88;
                v10 = *(uint64_u *)(*(uint64_u *)v9 + 80);
                if (__builtin_expect(!!(v10 == (uint64_t)class_1465f7e20__deleting_dtor), 0)) {
                    class_1465f7e20__deleting_dtor((struct class_1465f7e20 *)v9, 1);
                } else if (v10 == (uint64_t)class_1465f9850__deleting_dtor) {
                    class_1465f9850__deleting_dtor((struct class_1465f9850 *)v9, 1);
                } else {
                    ((fn_t)v10)(v9, 1);
                }
                sub_144ed3190(((struct class_1465f9850 *)(this)), 1, 0);
            }
        }
    }
    v11 = this->f0xb8_16;
    if (v11 == 0xffff) {
        sub_144de1380(((char *)((void *)this)) + 380);
        ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor(); return;
    }
    v12 = *(ptr_u *)&g_14ab73aa0;
    if (v12 == NULL) {
        sub_144de1380(((char *)((void *)this)) + 380);
        ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor(); return;
    }
    v13 = *(ptr_u *)(((char *)(v12)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
    if (v13 == NULL) {
        sub_144de1380(((char *)((void *)this)) + 380);
        ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor(); return;
    }
    v14 = ((char *)(v13)) + v11 * *(uint32_u *)&g_14ab73a88;
    v15 = *(uint64_u *)(*(uint64_u *)v14 + 80);
    if (__builtin_expect(!!(v15 == (uint64_t)class_1465f7e20__deleting_dtor), 0)) {
        class_1465f7e20__deleting_dtor((struct class_1465f7e20 *)v14, 1);
    } else if (v15 == (uint64_t)class_1465f9850__deleting_dtor) {
        class_1465f9850__deleting_dtor((struct class_1465f9850 *)v14, 1);
    } else {
        ((fn_t)v15)(v14, 1);
    }
    sub_144ed3190(((struct class_1465f9850 *)(this)), 2, 0);
    sub_144de1380(((char *)((void *)this)) + 380);
    ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor(); return;
}

void sub_14180c710(uint64_t a1, struct s_14180c720_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14180c720(a2); return;
}

struct s_14180c720_0 *sub_14180c720(struct s_14180c720_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x4_8 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 16) = 0x3f8000003f800000;
    a1->f0x18_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)a1)) + 28) = 0;
    a1->f0x2c_64 = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 64) = 0;
    a1->f0x50_32 = 0;
    sub_1405d1570(((char *)((void *)a1)) + 84);
    sub_1405d1570(((char *)((void *)a1)) + 88);
    return a1;
}

int32_t sub_14180c780(struct class_1466bf8f0 *a1, struct s_14180c780_1 *a2)
{
    struct s_14180c780_32 *r14;
    uint16_t v1;
    uint32_t v2, v4, v12;
    struct s_14180c780_33 *v3;
    struct s_14180c780_34 *v5;
    float v6, v7;
    int32_t v8, v13, v15, v18;
    uint64_t v9, v10, v14, v16, v19, v20;
    struct s_14180c780_32 *v11;
    struct s_14180c780_35 *v17;
    uint8_t local_178[40];
    uint32_t local_150;

    v1 = a1->f0x512_16;
    if (((uint8_t)v1 & 4) != 0) {
        return 0;
    }
    if (((uint8_t)v1 & 2) == 0) {
        v2 = a1->f0x140_32;
        v3 = (struct s_14180c780_33 *)sub_141378970(a2);
        if (v3 != NULL) {
            if ((uint8_t)sub_1400c71d0(v3->f0x350_8) == 0) {
                return 0;
            }
        }
        v4 = *(uint32_u *)&g_14abbef40 - a1->f0x51c_32;
        if (v4 < 100) {
            return 0;
        }
        v5 = (struct s_14180c780_34 *)sub_144e24670(a2->f0x9c_32);
        if ((uint8_t)sub_144eb5740(v5->f0x5d0_16, v5->f0x5d8_16) == 0) {
            v6 = 1.0f;
        } else if ((int32_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(((char *)((void *)v5)) + 1488))) < 1) {
            v6 = 1.0f;
        } else {
            v7 = (float)(int32_t)(int16_t)v5->f0x6e8_16;
            v6 = v7 / (float)(int32_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(((char *)((void *)v5)) + 1488)));
        }
        if ((uint8_t)sub_144eb5740(v5->f0x5d0_16, v5->f0x5d8_16) == 0) {
            v8 = 0;
        } else if ((int32_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(((char *)((void *)v5)) + 1488))) < 1) {
            v8 = 0;
        } else {
            v9 = sub_144eb6c10(((struct s_14000e2a0_36 *)(((char *)((void *)v5)) + 1488)));
            v8 = ~(int32_t)(int16_t)v5->f0x6e8_16 + (uint32_t)v9;
        }
        if (v4 >= 2000) {
            if ((a1->f0x140_32 & 0x4000000) != 0) {
                return ((uint64_t)r14 & 0xffffffffffffff00) | 1;
            }
        }
        if (__builtin_expect(!!((v2 >> 21) & 1 && v4 <= 2499), 0)) {
            if (0.5f > v6 && v8 > 6) {
                return 0;
            }
        }
        if ((uint8_t)sub_144eb5740(v5->f0x5d0_16, v5->f0x5d8_16) != 0) {
            if ((v2 >> 21) & 1) {
                if (0.7f > v6) {
                    v10 = sub_14180cb20(((struct s_14000e2a0_36 *)(((char *)((void *)v5)) + 1488)), 2);
                    if (v8 < 7 || (uint8_t)v10 == 0) goto L_b29;
                    return 0;
                }
            }
            if (!((v2 >> 21) & 1)) {
                if ((uint8_t)sub_14085f840(a1->f0x1f0_32) != 0) {
                    if ((uint8_t)sub_14180cb20(((struct s_14000e2a0_36 *)(((char *)((void *)v5)) + 1488)), 1) != 0) {
                        v11 = (struct s_14180c780_32 *)((struct class_1466bf8f0 *)(a1))->vf132();
                        if (v11 != NULL) {
                            if ((uint8_t)sub_144eb5740(v11->f0x0_16, v11->f0x8_16) == 0) {
                                r14 = v11;
                            } else {
                                v12 = v5->f0x6e8_32;
                                local_150 = *(uint32_u *)(((char *)((void *)v11)) + ((int64_t)(int16_t)v11->f0x118_16 << 3));
                                if ((uint8_t)sub_144eb6bb0(((struct s_14000e2a0_36 *)(((char *)((void *)v5)) + 1488)), &local_150, (uint32_t)(uint16_t)((int16_t)v12 > 1 ? v12 : 1) - 1, 0) != 0) {
                                    return 0;
                                }
                                r14 = NULL;
                            }
                        }
                    }
                }
            }
        }
    L_b29:
        if ((a1->f0x512_8 & 0x10) != 0) {
            return ((uint64_t)r14 & 0xffffffffffffff00) | 1;
        }
        if ((uint8_t)sub_14085f840(a1->f0x1f0_32) == 0) {
            v13 = a1->f0x68_32;
            if (v13 >= 1) {
                v14 = (int64_t)v13 + 1;
                v15 = 0;
                do {
                    v16 = *(uint64_u *)(((char *)((void *)a1)) + (v14 << 3) + 16);
                    if (v16 != 0) {
                        *(uint64_u *)(local_178 + ((int64_t)v15 << 3) + 40) = v16;
                        v15 = v15 + 1;
                    }
                    v14 = v14 - 1;
                } while (v14 > 1);
                while (v15 != 0) {
                    v17 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_178 + ((int64_t)v15 << 3) + 32)));
                    if ((v17->f0xd0_32 & 0x7ff) == 475) {
                        return 0;
                    }
                    v18 = v17->f0x68_32;
                    v15 = v15 - 1;
                    if (v18 < 1) continue;
                    v19 = (int64_t)v18 + 1;
                    do {
                        v20 = *(uint64_u *)(((char *)((void *)v17)) + (v19 << 3) + 16);
                        if (v20 != 0) {
                            *(uint64_u *)(local_178 + ((int64_t)v15 << 3) + 40) = v20;
                            v15 = v15 + 1;
                        }
                        v19 = v19 - 1;
                    } while (v19 > 1);
                }
            }
            if ((a1->f0x141_8 & 4) != 0 || a1->f0x4f5_8 != 0) {
                return 0;
            }
            if (v4 <= 2499 && (v2 & 0x200000) == 0) {
                if (0.5f > v6) {
                    if (v8 > 6) {
                        return 0;
                    }
                }
            }
        } else if ((uint8_t)sub_14180cbe0(a1) != 0) {
            return ((uint64_t)r14 & 0xffffffffffffff00) | 1;
        }
        if ((uint8_t)sub_144eb5740(v5->f0x5d0_16, v5->f0x5d8_16) == 0) {
            return ((uint64_t)r14 & 0xffffffffffffff00) | 1;
        }
        return ((uint64_t)r14 & 0xffffffffffffff00) | ((v8 < 6) | (v6 >= 0.5f));
    }
    a1->f0x512_16 = v1 & 0xfff9;
    return ((uint64_t)r14 & 0xffffffffffffff00) | 1;
}

int8_t sub_14180cb20(struct s_14180cb20_0 *a1, uint32_t a2)
{
    int16_t v1;
    struct s_14180cb20_32 *v2;
    struct s_14180cb20_33 *v3;
    uint64_t v4, v5;
    int32_t v6;

    if (__builtin_expect(!!((uint8_t)sub_144eb5740(a1->f0x0_16, a1->f0x8_16) == 0), 1)) {
        return 0;
    }
    v1 = a1->f0x118_16;
    if (v1 < 0) {
        return 0;
    }
    v2 = (struct s_14180cb20_32 *)sub_144eb7050(a1, (uint32_t)v1);
    if (__builtin_expect(!!(v2 != NULL && (v2->f0xc_8 & 0x16) != 0), 0)) {
        return 1;
    }
    if (v1 != 0) {
        v3 = (struct s_14180cb20_33 *)sub_144eb7050(a1, (uint32_t)((int32_t)v1 - 1));
        if (v3 != NULL) {
            if ((v3->f0xc_8 & 0x16) != 0) {
                return 1;
            }
        }
    }
    v4 = -a2;
    v5 = 1;
    for (;;) {
        v6 = (int16_t)a1->f0x118_16 + (uint32_t)v5;
        if (v6 >= (int32_t)sub_144eb6c10(a1)) goto continue_14180cbbd;
        v2 = (struct s_14180cb20_32 *)sub_144eb7050(a1, (uint32_t)v6);
        if (v2 != NULL && (v2->f0xc_8 & 0x16) != 0) {
            return 1;
        }
    continue_14180cbbd:
        if ((uint32_t)(v4 + v5 + 1) != 1) {
            v5 = (uint32_t)v5 + 1;
        } else {
            break;
        }
    }
    return 0;
}

int8_t sub_14180cbe0(struct class_1466bf8f0 *a1)
{
    uint64_t v1, v3;
    uint32_t v2, v7, v8;
    uint128_t v4, v5;
    struct s_14180cbe0_32 *v6;
    uint128_t local_28;

    v1 = sub_14180cca0(a1->f0x1f0_32);
    v2 = a1->f0x512_16;
    if (__builtin_expect(!!((uint8_t)v1 == (uint8_t)((v2 & 8) >> 3)), 1)) {
        ((uint64_t (*)(FD_ANYARGS))sub_1452fe1d0)(a1, &local_28,   &v3);
        v4 = v_fsub32x4(local_28, *(uint128_u *)(((char *)((void *)a1)) + 1360));
        v5 = v_fmul32x4(v4, v4);
        if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > 225.0f), 0)) {
            return 1;
        }
        v6 = (struct s_14180cbe0_32 *)((struct class_1466bf8f0 *)(a1))->vf132();
        if (v6 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_144eb5740(v6->f0x0_16, v6->f0x8_16) != 0) {
            v7 = v6->f0x11c_32;
            if (__builtin_expect(!!(v7 == 0), 0)) {
                sub_14522a010(v6);
                v8 = v6->f0x11c_32;
            } else {
                v8 = v7;
            }
            return v8 != a1->f0x518_32;
        }
        return 0;
    }
    v3 = (v2 & 0xfffffff7) + ((uint64_t)(uint8_t)v1 << 3);
    a1->f0x512_16 = v3;
    return 1;
}
