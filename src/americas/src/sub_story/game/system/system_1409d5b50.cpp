#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/network/network_140048a30.h"
#include "americas/src/sub_story/game/audio/audio_140048d80.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/control/control_14006e940.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/frontend/frontend_140088240.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_14013ff80.h"
#include "americas/src/sub_story/game/audio/audio_140178600.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/peds/peds_140239c10.h"
#include "americas/src/sub_story/game/peds/peds_140250850.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/frontend/frontend_1402969b0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/stats/stats_14034d990.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/vfx/vfx_140604a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/physics/physics_1406552d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dd5e0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/system/system_1408b82f0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14093eb90.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1409776a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140983660.h"
#include "americas/src/sub_story/game/control/control_1409cfb60.h"
#include "americas/src/sub_story/game/physics/physics_140db6c50.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee7830.h"
#include "americas/src/sub_story/game/frontend/frontend_1410660a0.h"
#include "americas/src/sub_story/game/audio/audio_141208150.h"
#include "americas/src/sub_story/game/system/system_1420f7250.h"
#include "americas/src/sub_story/game/audio/audio_14241d070.h"
#include "americas/src/sub_story/game/renderer/renderer_1425d33f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428eae00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e90f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e9120.h"
#include "americas/src/sub_story/game/peds/peds_143aa1870.h"
#include "americas/src/sub_story/game/system/system_14454cf50.h"
#include "americas/src/sub_story/game/audio/audio_14454d100.h"
#include "americas/src/sub_story/game/scene/scene_14454d2e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/scene/scene_144da3250.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144e681a0.h"
#include "americas/src/sub_story/game/audio/audio_144e68b90.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ae0.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144f00b30.h"
#include "americas/src/sub_story/game/physics/physics_144f4f860.h"
#include "americas/src/sub_story/game/peds/peds_144f6ad10.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffe200.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/scene/scene_1450467f0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/script/script_145069ef0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/task/ai_1451040e0.h"
#include "americas/src/sub_story/game/audio/audio_145104ea0.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/task/ai_14513c970.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"
#include "americas/src/sub_story/game/scene/scene_1451405f0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145207590.h"
#include "americas/src/sub_story/game/renderer/renderer_1452075c0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/peds/peds_14526a670.h"
#include "americas/src/sub_story/game/physics/physics_1452a5b60.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/network/network_1452c83e0.h"
#include "americas/src/sub_story/game/network/network_1452c8460.h"
#include "americas/src/sub_story/game/physics/physics_1452c84d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145335670.h"
#include "americas/src/sub_story/game/physics/physics_145441460.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"
#include "americas/src/sub_story/game/audio/audio_145504250.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d96d0.h"

uint64_t class_14662acf0::vf2()
{
    uint32_t v1, v7, v12, v15, v18, v29, v33, v73, v85, v89, v128, v146;
    struct s_1409d5b50_34 *v2;
    uint8_t v3;
    struct s_1409d5b50_36 *v4;
    void *v5, *v8, *v11, *v14, *v25, *v26, *v30, *v31, *v34, *v77, *v78, *v81, *v84, *v87, *v129, *v131,
        *v132, *v133, *v134, *v135, *v136, *v137, *v138, *v139, *v140, *v141, *v142, *v143, *v145, *v150,
        *v157;
    uint64_t v6, v10, v13, v21, v22, v23, v24, v36, v83, v90, v99, v148, v149, v177, v178;
    struct s_1409d5b50_44 *v9;
    struct s_1409519a0_0 *v16;
    struct s_1409519a0_0 *v17;
    struct s_1409d5b50_40 *v19;
    int32_t v20, v82;
    int16_t v27;
    int64_t v28;
    struct s_1409d5b50_49 *v32;
    struct s_144ec0a70_0 *v35;
    uint128_t v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54,
        v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v74, v75,
        v86, v91, v92, v93, v94, v95, v96, v97, v98, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124,
        v125, v126, v127, v147, v152, v153, v154, v155, v156, v158, v159, v160, v161, v162, v163, v164,
        v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176;
    struct s_1409d5b50_41 *v72;
    float v76, v79, v130;
    struct s_1409d5b50_32 *v80;
    struct s_1409d5b50_42 *v88;
    struct s_1409d5b50_46 *v144;
    struct s_1409d5b50_47 *v151;
    uint8_t local_538[8];
    uint32_t local_52c;
    uint8_t local_528[64];
    uint8_t local_4e8[48];
    uint128_t local_4b8;
    uint128_t local_4a8;
    uint128_t local_498;
    uint8_t local_488[64];
    uint8_t local_10e[29];

    v1 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
    v2 = (struct s_1409d5b50_34 *)sub_1450572a0(v1);
    if (v2 != NULL) {
        if ((uint8_t)sub_1409d6b40(v2->f0xec_32, ((struct s_140049ac0_35 *)(v2->f0xf0_64))) != 0) {
            v3 = *(uint8_t *)(sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64))) + 250);
            v4 = (struct s_1409d5b50_36 *)sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64)));
            if (__builtin_expect(!!(v3 == 1), 0)) {
                v5 = (void *)sub_14506c3d0(v4->f0x9c_32);
                if (v5 != NULL) {
                    v6 = ((uint64_t)(sub_144dd9c70(((struct class_146629d10 *)(VCALL(v5, 44)(v5))), 0x99896358)));
                    if (v6 != 0) {
                        if (sub_144da31b0(((struct s_140837590_37 *)(v6 + 5060))) != 0) goto L_b8;
                        if (sub_144da31b0(((struct s_140837590_37 *)(v6 + 5068))) != 0) goto L_b8;
                    }
                }
            } else if ((uint8_t)(v4->f0xfa_8 - 5) < 2) {
                v7 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
                v8 = (void *)sub_14506c3d0(v7);
                if (v8 != NULL) {
                    v9 = (struct s_1409d5b50_44 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v8, 44)(v8))), 0xc0ecdc9a);
                    if (v9 != NULL) {
                        if (1.0f > v9->f0x628_f32) goto L_b8;
                    }
                }
            }
            v10 = *(uint32_u *)&g_14ab4344c;
            v11 = ((char *)((void *)this)) + 4640;
            sub_145213ee0(((struct s_140196350_32 *)(v11)), ((struct s_140196350_32 *)(local_488)));
            if (*(uint32_u *)local_488 - 1 <= 0xfffffffc) {
                *(uint64_u *)local_488 = v10 | 0xffffffff00000000;
                sub_145213ee0(((struct s_140196350_32 *)(local_488)), ((struct s_140196350_32 *)(local_528)));
                v12 = *(uint32_u *)local_528;
                sub_145213ee0(((struct s_140196350_32 *)(v11)), ((struct s_140196350_32 *)(local_4e8)));
                if (__builtin_expect(!!(v12 != *(uint32_u *)local_4e8), 0)) {
                    sub_14454d2e0(this, ((struct s_140001830_35 *)(((char *)((void *)this)) + 4624)), ((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 4608)));
                    this->f0x1210_32 = 0xffffffff;
                    *(uint64_u *)(((char *)((void *)this)) + 4632) = 0;
                    *(uint64_u *)(((char *)((void *)this)) + 4640) = 0xffffffffffffffff;
                }
            }
            v13 = *(uint32_u *)&g_14ab4344c;
            v14 = ((char *)((void *)this)) + 4664;
            sub_145213ee0(((struct s_140196350_32 *)(v14)), ((struct s_140196350_32 *)(local_488)));
            if (*(uint32_u *)local_488 - 1 > 0xfffffffc) goto L_b8;
            *(uint64_u *)local_488 = v13 | 0xffffffff00000000;
            sub_145213ee0(((struct s_140196350_32 *)(local_488)), ((struct s_140196350_32 *)(local_528)));
            v15 = *(uint32_u *)local_528;
            sub_145213ee0(((struct s_140196350_32 *)(v14)), ((struct s_140196350_32 *)(local_4e8)));
            if (v15 == *(uint32_u *)local_4e8) goto L_b8;
            sub_14454d2e0(this, ((struct s_140001830_35 *)(((char *)((void *)this)) + 4648)), ((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 4616)));
            this->f0x1228_32 = 0xffffffff;
            *(uint64_u *)(((char *)((void *)this)) + 4656) = 0;
            *(uint64_u *)(((char *)((void *)this)) + 4664) = 0xffffffffffffffff;
            goto L_b8;
        }
    }
    this->f0x1210_32 = 0xffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 4632) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 4640) = 0xffffffffffffffff;
    this->f0x1228_32 = 0xffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 4656) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 4664) = 0xffffffffffffffff;
    *(uint64_u *)local_488 = this->f0x1208_64;
    v16 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(local_488)));
    if (v16 != NULL) {
        sub_1409519a0(v16, 1, 0x7585d45d);
    }
    *(uint64_u *)local_488 = this->f0x1200_64;
    v17 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(local_488)));
    if (__builtin_expect(!!(v17 != NULL), 0)) {
        sub_1409519a0(v17, 1, 0x7585d45d);
    }
L_b8:
    if (this->f0x11f0_32 == 0) {
        sub_1409d6d30(this);
    }
    v18 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
    v19 = (struct s_1409d5b50_40 *)sub_144e98ae0(((struct s_140007c20_0 *)(*(uint64_u *)(*(uint64_u *)(((char *)(sub_144e25990(v18))) + 24) + 368))));
    if (__builtin_expect(!!(v19 == NULL), 1)) {
        return (uint64_t)v19;
    }
    v20 = this->f0x11f0_32;
    if (__builtin_expect(!!(v20 == 0), 1)) {
        return v20;
    }
    *(uint64_u *)&local_4e8[24] = (int64_t)v20 * -224;
    v21 = 112;
    v22 = 128;
    v23 = 296;
    v24 = 288;
    do {
        v25 = ((char *)((void *)this)) + v21;
        v26 = ((char *)(v25)) + 221;
        if (*(uint8_t *)v26 != 0) goto continue_b30;
        v27 = *(uint16_u *)(((char *)(v25)) + 196);
        v28 = (uint32_t)v27;
        v29 = *(uint32_u *)(((char *)(v25)) + 200);
        *(uint32_u *)local_538 = *(uint16_u *)(((char *)(v25)) + 198);
        v30 = (void *)v19->f0x130_64;
        local_52c = v29;
        if (__builtin_expect(!!((*(uint8_t *)(((char *)(v30)) + v28) & 7) == 5), 0)) {
            v31 = ((char *)(v25)) + 8;
            v32 = ((struct s_140050480_35 *)(*(ptr_u *)v31));
            if (v32 != NULL) {
                v33 = (uint32_t)sub_144e66270(v32->f0x14_32);
                if (v33 != 0xe38fcf16 && v33 != 0) {
                    *(v256_u *)local_528 = v256(0, 0, 0, 0);
                    *(v256_u *)&local_528[32] = v256(0, 0, 0, 0);
                    *(uint32_u *)local_528 = 0x3f800000;
                    *(uint32_u *)&local_528[20] = 0x3f800000;
                    *(uint32_u *)&local_528[40] = 0x3f800000;
                    v34 = (void *)sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64)));
                    v35 = (struct s_144ec0a70_0 *)VCALL(v34, 21)(v34);
                    sub_144ec0a70(v35, *(uint32_u *)local_538, local_528);
                    v36 = sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64)));
                    v37 = *(uint128_t *)(v36 + 112);
                    v38 = *(uint32_u *)&local_528[48];
                    v39 = *(uint32_u *)&local_528[52];
                    v40 = *(uint32_u *)&local_528[56];
                    v41 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v42 = v_fmuladd32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), *(uint128_u *)(v36 + 96), v_fmuladd32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), *(uint128_u *)(v36 + 80), v_fmuladd32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), *(uint128_u *)(v36 + 64), v37)));
                    v43 = v_shuffle32x4(v42, v37, 0, 1, 2, 7);
                    v44 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v41), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v41, v41), v43));
                    v45 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v44));
                    v46 = v_shuffle32x4(v_shuffle32x4(v42, v_fmuladd32x4(v_fneg32x4(v44), u128(0x4200000042000000, 0x4200000042000000), v43), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v37), 0, 1, 2, 7);
                    v47 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v46, v46, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    sub_1452b3070(((struct s_1402232b0_2 *)(local_488)));
                    v48 = *(uint128_t *)local_528;
                    v49 = *(uint128_t *)&local_528[16];
                    v50 = *(uint128_t *)&local_528[32];
                    *(uint8_t *)&local_10e[22] = 0;
                    *(uint8_t *)&local_10e[28] = *(uint8_t *)&local_10e[28] | 2;
                    *(uint128_t *)local_488 = v_fmuladd32x4(v_shuffle64x2(v47, v47, 1, 3), 0x4200000042000000, v46);
                    v51 = *(uint32_u *)&local_528[40];
                    v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
                    v53 = v_shuffle32x4(v50, v_shuffle32x4(v48, v49, 0, 5, 2, 3), 4, 5, 2, 3);
                    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 2, 0, 5, 6), v_shuffle32x4(v53, v53, 1, 2, 4, 5));
                    v55 = v_fadd32x4(v54, v_shuffle32x4(v53, v53, 0, 1, 6, 4));
                    *(uint128_t *)&local_4e8[32] = v55;
                    v56 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v53, v54), v55, 0, 1, 2, 7));
                    v57 = rsqrtps(v56);
                    v58 = v_shuffle32x4(v_shuffle32x4(v49, v50, 4, 5, 2, 3), v48, 2, 0, 5, 4);
                    v59 = v_shuffle32x4(v_shuffle32x4(v48, v49, 4, 5, 2, 3), v50, 0, 5, 2, 3);
                    v60 = v_shuffle32x4(v59, v59, 1, 2, 4, 4);
                    v61 = v_fadd32x4(v58, v60);
                    v62 = v_fsub32x4(v58, v60);
                    v63 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v57, v57), v56), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57));
                    v64 = v_shuffle32x4(v61, v62, 4, 1, 2, 3);
                    v65 = v_shuffle32x4(v61, v62, 0, 5, 2, 3);
                    v66 = (uint32_t)v63;
                    v67 = *(uint32_u *)local_528;
                    v68 = v_shuffle32x4(v67, v67, 0, 0, 0, 0);
                    v69 = *(uint32_u *)&local_528[20];
                    v70 = v_shuffle32x4(v69, v69, 0, 0, 0, 0);
                    v71 = (uint32_t)v_fcmp_olt32x4(0, *(uint128_u *)&local_4e8[32]);
                    *(uint128_t *)&local_488[16] = v_select32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v63, v63, 3, 3, 7, 7), v_shuffle32x4(v62, v56, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v68, v52) & v_fcmp_olt32x4(v70, v52), v_fmul32x4(v_shuffle32x4(v63, v63, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v61, v62, 1, 0, 6, 6), v56, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v68, v70), v_fmul32x4(v_shuffle32x4(v63, v63, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v65, v65, 1, 2), v56, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v64, v64, 0, 2, 5, 4), v56, 4, 1, 2, 3)))));
                    sub_1404a72c0(((struct s_14018e5b0_0 *)(this)), *(uint64_u *)(*(uint64_u *)v31 + 20), 0, local_488, 1);
                    sub_144de1380(local_10e);
                }
            }
            *(uint8_t *)v26 = 1;
        }
        v72 = ((struct s_140239c10_0 *)(*(ptr_u *)v25));
        if (v72 != NULL) {
            v73 = (uint32_t)sub_144e66270(v72->f0x294_32);
            if (v73 != 0xe38fcf16 && v73 != 0) {
                ((void (*)(FD_ANYARGS))sub_1409d6a90)(v19, (uint32_t)v27,   &v74);
                v75 = v74 ^ u128(0x8000000080000000, 0x8000000080000000);
                v76 = f32_max_x86(as_f32((uint32_t)v75), as_f32((uint32_t)v74));
                if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + v23))) != 0) {
                    *(float_u *)(((char *)(v25)) + 204) = v76;
                } else {
                    v77 = ((char *)(v25)) + 192;
                    if (*(uint32_u *)&g_14abbef40 <= *(uint32_u *)v77 + 600) {
                        *(float_u *)(((char *)(v25)) + 204) = v76;
                    } else {
                        v78 = ((char *)(v25)) + 204;
                        v79 = v76 - *(float_u *)v78;
                        v80 = (struct s_1409d5b50_32 *)this->f0x40_64;
                        v81 = ((char *)(v25)) + 212;
                        v82 = *(uint32_u *)v81;
                        if (f32_max_x86(as_f32((uint32_t)(insert128(v75, as_u32(v79), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v79) > *(float_u *)((v80->f0x680_8 & 0x14) != 0 ? ((uint64_t)*(uint8_t *)&g_149e2dd8c << 2) + (uint64_t)g_149e2dd80 : ((uint64_t)*(uint8_t *)&g_149e2dd9c << 2) + (uint64_t)g_149e2dd90)) {
                            if (v82 == -1) {
                                v83 = 0;
                            } else {
                                if (v82 < 0) goto L_b25;
                                v83 = (uint32_t)v82;
                            }
                        } else {
                            if (v82 <= -1) {
                                if (v82 != -1 || *(uint8_t *)(((char *)(v25)) + 220) != 0) goto L_b25;
                                *(float_u *)(((char *)(v25)) + 204) = v76;
                                goto L_b25;
                            }
                            v83 = (uint32_t)v82;
                        }
                        v84 = ((char *)(v25)) + 216;
                        *(float_u *)v84 = f32_max_x86(v76, *(float_u *)v84);
                        *(uint32_u *)v81 = v83 + 1;
                        if ((uint32_t)v83 != 0) {
                            v85 = *(uint32_u *)(sub_144da3240(v80) + 156);
                            ((uint128_t (*)(FD_ANYARGS))sub_1409d74d0)(v85, *(uint32_u *)local_538,   &v86);
                            *(uint8_t *)(((char *)(v25)) + 220) = 0;
                            sub_1409d7950(this, v25, local_52c, *(uint32_u *)local_538, *(uint32_u *)v84, *(uint32_u *)v78);
                            *(uint32_u *)v77 = *(uint32_u *)&g_14abbef40;
                            *(uint32_u *)v78 = *(uint32_u *)v84;
                            *(uint32_u *)v84 = 0;
                            *(uint32_u *)(((char *)(v25)) + 208) = v86;
                            *(uint32_u *)v81 = 0xffffffff;
                        }
                    }
                }
            }
        }
    L_b25:
        if (v27 == 0) goto continue_b30;
        v87 = ((char *)(v25)) + 8;
        v88 = ((struct s_140006c10_32 *)(*(ptr_u *)v87));
        if (v88 == NULL) goto continue_b30;
        v89 = (uint32_t)sub_144e66270(v88->f0xc_32);
        if (v89 == 0xe38fcf16 || v89 == 0) goto continue_b30;
        if ((uint8_t)sub_14048f6d0(v19->f0x12c_32, ((void *)(v19->f0x130_64)), (uint32_t)v27) == 0) goto continue_b30;
        *(v256_u *)local_528 = v256(0, 0, 0, 0);
        *(v256_u *)&local_528[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_528 = 0x3f800000;
        *(uint32_u *)&local_528[20] = 0x3f800000;
        *(uint32_u *)&local_528[40] = 0x3f800000;
        sub_1409d7370(v19, (uint32_t)v27, local_528);
        *(uint128_t *)local_4e8 = 0;
        local_498 = 0;
        sub_1409d72f0(v19, (uint32_t)v27, local_4e8, &local_498);
        v90 = sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64)));
        v91 = *(uint128_t *)(v90 + 112);
        v92 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v91, v91, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v93 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v92, v92, 1, 3)), 0x4200000042000000, v_fneg32x4(v91)), *(uint128_u *)&local_528[48]);
        v94 = v_shuffle32x4(v_fmul32x4(v93, *(uint128_u *)(v90 + 64)), 0, 0, 1, 2, 7);
        v95 = v_shuffle32x4(v_fmul32x4(v93, *(uint128_u *)(v90 + 80)), 0, 0, 1, 2, 7);
        v96 = v_shuffle32x4(v_fmul32x4(v93, *(uint128_u *)(v90 + 96)), 0, 0, 1, 2, 7);
        v97 = v_fadd32x4(v_shuffle32x4(v96, v95, 0, 2, 4, 6), v_shuffle32x4(v96, v95, 1, 3, 5, 7));
        v98 = v_fadd32x4(v_shuffle32x4(v94, v95, 0, 2, 4, 6), v_shuffle32x4(v94, v95, 1, 3, 5, 7));
        v99 = sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64)));
        v100 = *(uint128_t *)(v99 + 64);
        v101 = *(uint128_t *)(v99 + 80);
        v102 = *(uint128_t *)(v99 + 96);
        v103 = v_shuffle32x4(v100, v100, 1, 2, 4, 7);
        v104 = v_shuffle32x4(v101, v101, 2, 0, 5, 7);
        v105 = v_shuffle32x4(v100, v100, 2, 0, 5, 7);
        v106 = v_shuffle32x4(v101, v101, 1, 2, 4, 7);
        v107 = v_shuffle32x4(v102, v102, 2, 0, 5, 7);
        v108 = v_shuffle32x4(v102, v102, 1, 2, 4, 7);
        v109 = v_fmuladd32x4(v_fneg32x4(v106), v105, v_fmul32x4(v104, v103));
        v110 = v_fmuladd32x4(v_fneg32x4(v103), v107, v_fmul32x4(v108, v105));
        v111 = v_fmuladd32x4(v_fneg32x4(v108), v104, v_fmul32x4(v107, v106));
        v112 = v_shuffle32x4(v_fmul32x4(v109, v102), 0, 0, 1, 2, 7);
        v113 = v_shuffle32x4(v110, 0, 0, 4, 1, 5);
        v114 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
        v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
        v116 = rcpps(v115);
        v117 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v116, v115, u128(0xbf800000bf800000, 0xbf800000bf800000))), v116, v116);
        v118 = v_shuffle32x4(v111, v109, 0, 4, 1, 5);
        v119 = *(uint128_t *)&local_528[32];
        v120 = *(uint128_t *)&local_528[16];
        v121 = v_fmul32x4(v_shuffle32x4(v118, v113, 0, 4, 1, 5), v117);
        v122 = v_fmul32x4(v_shuffle32x4(v118, v113, 2, 6, 3, 7), v117);
        v123 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v111, v109, 2, 6, 3, 7), v_shuffle32x4(v110, 0, 2, 6, 3, 7), 0, 4, 1, 5), v117);
        v124 = *(uint128_t *)local_528;
        v125 = (uint32_t)v121;
        v126 = (uint32_t)v122;
        *(uint128_t *)local_488 = v_fmuladd32x4(v119, v_shuffle32x4(v121, v121, 2, 2, 6, 6), v_fmuladd32x4(v120, v_shuffle32x4(v121, v121, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v125, v125, 0, 0, 0, 0), v124)));
        v127 = (uint32_t)v123;
        v128 = *(uint32_u *)&g_14abbef4c;
        *(uint128_t *)&local_488[16] = v_fmuladd32x4(v119, v_shuffle32x4(v122, v122, 2, 2, 6, 6), v_fmuladd32x4(v120, v_shuffle32x4(v122, v122, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v126, v126, 0, 0, 0, 0), v124)));
        *(uint128_t *)&local_488[32] = v_fmuladd32x4(v119, v_shuffle32x4(v123, v123, 2, 2, 6, 6), v_fmuladd32x4(v120, v_shuffle32x4(v123, v123, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v127, v127, 0, 0, 0, 0), v124)));
        *(uint128_t *)&local_488[48] = v_fadd32x4(v_shuffle32x4(v98, v97, 0, 2, 4, 6), v_shuffle32x4(v98, v97, 1, 3, 5, 7));
        sub_1404a6c80(((struct s_1409776a0_0 *)(((char *)((void *)this)) + v22)), ((struct s_140118050_0 *)(local_488)), v128);
        v129 = ((char *)(v25)) + 48;
        v130 = *(float_u *)v129;
        if (v130 > 10.0f) {
            *(uint8_t *)(((char *)(v25)) + 222) = 1;
        }
        v131 = ((char *)((void *)this)) + v24;
        if (__builtin_expect(!!(sub_144da31b0(((struct s_140837590_37 *)(v131))) == 0), 1)) {
            if (__builtin_expect(!!(!(v130 >= 5.0f)), 1)) {
                if (!(*(float_u *)(((char *)(v25)) + 56) >= 2.0f)) goto L_b35;
            }
            sub_1452b3070(((struct s_1402232b0_2 *)(local_488)));
            *(uint8_t *)&local_10e[22] = 0;
            *(uint8_t *)&local_10e[28] = *(uint8_t *)&local_10e[28] | 2;
            sub_1404a72c0(((struct s_14018e5b0_0 *)(this)), *(uint64_u *)(*(uint64_u *)v87 + 12), ((struct s_140094bc0_1 *)(v131)), local_488, 1);
            sub_144de1380(local_10e);
        }
    L_b35:
        if (__builtin_expect(!!(sub_144da31b0(((struct s_140837590_37 *)(v131))) != 0), 1)) {
            if (__builtin_expect(!!(0.5f >= *(float_u *)v129 && 0.5f >= *(float_u *)(((char *)(v25)) + 56)), 0)) {
                sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v131))))), 1, 0x7585d45d);
            } else {
                v132 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v131)));
                v133 = *(ptr_u *)v132;
                VTCALL(v133, 3)(v132, 0xd455572b, v133);
                v134 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v131)));
                v135 = *(ptr_u *)v134;
                VTCALL(v135, 3)(v134, 0xc7f4aeba, v135);
                v136 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v131)));
                v137 = *(ptr_u *)v136;
                VTCALL(v137, 3)(v136, 0xdded200d, v137);
                v138 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v131)));
                v139 = *(ptr_u *)v138;
                VTCALL(v139, 3)(v138, 0xa1b95232, v139);
                v140 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v131)));
                v141 = *(ptr_u *)v140;
                VTCALL(v141, 3)(v140, 0xf562da8, v141);
                v142 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v131)));
                v143 = *(ptr_u *)v142;
                VTCALL(v143, 3)(v142, 0xeba2c46e, v143);
                v144 = (struct s_1409d5b50_46 *)sub_144da31b0(((struct s_140837590_37 *)(v131)));
                v145 = *(ptr_u *)&g_14ab73aa0;
                v146 = *(uint32_u *)&g_14ab73a8c;
                v149 = v144->f0xd4_16 * v146;
                v147 = *(uint128_t *)&local_528[48];
                v148 = (uint64_t)v144->f0x7e_8 * 0x8ad0;
                *(ptr_u *)local_538 = v145;
                v150 = (void *)(v149 + *(uint64_u *)(((char *)(v145)) + v148 + 0x8ac0));
                local_4a8 = v147;
                sub_145020110(((struct s_14501fd90_1 *)(v150)), &local_4a8, 1);
                v151 = (struct s_1409d5b50_47 *)sub_144da31b0(((struct s_140837590_37 *)(v131)));
                v152 = *(uint128_t *)local_528;
                v153 = *(uint128_t *)&local_528[16];
                v154 = *(uint128_t *)&local_528[32];
                v155 = *(uint32_u *)&local_528[40];
                v156 = v_shuffle32x4(v155, v155, 0, 0, 0, 0);
                v157 = (void *)(v151->f0xd4_16 * v146 + *(uint64_u *)(*(uint64_u *)local_538 + (uint64_t)v151->f0x7e_8 * 0x8ad0 + 0x8ac0));
                v158 = v_shuffle32x4(v154, v_shuffle32x4(v152, v153, 0, 5, 2, 3), 4, 5, 2, 3);
                v159 = v_fadd32x4(v_shuffle32x4(v158, v158, 2, 0, 5, 6), v_shuffle32x4(v158, v158, 1, 2, 4, 5));
                v160 = v_fadd32x4(v159, v_shuffle32x4(v158, v158, 0, 1, 6, 4));
                v161 = (uint32_t)v_fcmp_olt32x4(0, v160);
                v162 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v158, v159), v160, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v163 = rsqrtps(v162);
                v164 = v_shuffle32x4(v_shuffle32x4(v153, v154, 4, 5, 2, 3), v152, 2, 0, 5, 4);
                v165 = v_shuffle32x4(v_shuffle32x4(v152, v153, 4, 5, 2, 3), v154, 0, 5, 2, 3);
                v166 = v_shuffle32x4(v165, v165, 1, 2, 4, 4);
                v167 = v_fadd32x4(v164, v166);
                v168 = v_fsub32x4(v164, v166);
                v169 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v163, v163), v162), u128(0x3f0000003f000000, 0x3f0000003f000000)), v163, v163));
                v170 = v_shuffle32x4(v167, v168, 4, 1, 2, 3);
                v171 = v_shuffle32x4(v167, v168, 0, 5, 2, 3);
                v172 = (uint32_t)v169;
                v173 = *(uint32_u *)local_528;
                v174 = v_shuffle32x4(v173, v173, 0, 0, 0, 0);
                v175 = *(uint32_u *)&local_528[20];
                v176 = v_shuffle32x4(v175, v175, 0, 0, 0, 0);
                local_4b8 = v_select32x4(v_shuffle32x4(v161, v161, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v169, v169, 3, 3, 7, 7), v_shuffle32x4(v168, v162, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v174, v156) & v_fcmp_olt32x4(v176, v156), v_fmul32x4(v_shuffle32x4(v169, v169, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v167, v168, 1, 0, 6, 6), v162, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v174, v176), v_fmul32x4(v_shuffle32x4(v169, v169, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v171, v171, 1, 2), v162, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v172, v172, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v170, v170, 0, 2, 5, 4), v162, 4, 1, 2, 3)))));
                sub_14526a670(((struct s_14501fd90_1 *)(v157)), &local_4b8);
            }
        }
    continue_b30:
        v177 = *(uint64_u *)&local_4e8[24] + v24;
        v178 = v177 + 224;
        v21 = v21 + 224;
        v22 = v22 + 224;
        v23 = v23 + 224;
        v24 = v24 + 224;
    } while (v177 != 64);
    return v178;
}

void sub_1409d6a90(struct s_1409d6a90_0 *a1, uint32_t a2)
{
    int64_t v1;
    uint8_t local_38[4];
    uint8_t local_34[4];

    v1 = a2;
    if (__builtin_expect(!!((uint8_t)sub_14048f6d0(a1->f0x12c_32, ((void *)(a1->f0x130_64)), a2) != 0), 0)) {
        sub_1409d7290(((struct s_140179e90_34 *)(a1->f0xe0_64)), a2); return;
    }
    sub_1409d6b90(a1, a2, local_34, local_38, 0x3a83126f, 0x7f7fffff, 0x3a83126f, 0x7f7fffff);
    return;
}

int8_t sub_1409d6b40(uint32_t a1, struct s_1409d6b40_1 *a2)
{
    uint8_t v1;
    uint64_t v2, v3, v4;
    void *v5;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        v1 = 0;
    } else {
        if (a2->f0xec_8 != 0) {
            return 1;
        }
        v2 = a1;
        v3 = v2 - 1;
        v4 = 0;
        v5 = ((char *)((void *)a2)) + 524;
        for (;;) {
            if (v3 == v4) {
                v4 = v2;
                break;
            }
            v4 = v4 + 1;
            if (*(uint8_t *)v5 != 1) {
                v5 = ((char *)(v5)) + 288;
            } else {
                break;
            }
        }
        v1 = v4 < v2;
    }
    return v1;
}

uint64_t sub_1409d6b90(struct s_1409d6b90_0 *a1, uint32_t a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v2, v3, v4, v11;
    struct s_1409d6b90_32 *v5;
    void *v6, *v7, *v15;
    uint16_t v8, v13;
    uint64_t v9, v10, v12, v14, v21;
    uint128_t v16, v17, v18;
    float v19, v20;
    uint8_t local_b8[48];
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
    local_58 = xmm9;
    local_68 = xmm8;
    local_78 = xmm7;
    local_88 = xmm6;
    v1 = a8;
    v2 = a7;
    v3 = a6;
    v4 = a5;
    *(ptr_u *)&local_b8[40] = a3;
    *(uint32_u *)a3 = 0;
    *(uint32_u *)a4 = 0;
    v5 = (struct s_1409d6b90_32 *)a1->f0x78_64;
    v6 = (void *)v5->f0x30_64;
    v7 = ((char *)(v6)) + (uint64_t)a2 * 22;
    sub_145441540(local_b8, v6, ((void *)(v5->f0x40_64)), a2, 0);
    v8 = *(uint16_u *)(((char *)(v7)) + 4);
    if (v8 == 0) {
        v9 = (uint64_t)local_b8;
        v10 = 0;
        v11 = 0;
    } else {
        v12 = (uint32_t)v8 << 4;
        __chkstk();
        v9 = (uint64_t)local_b8 - v12;
        v10 = v9;
        v11 = v8;
    }
    v13 = *(uint16_u *)(((char *)(v7)) + 6);
    v14 = v9 - 32;
    sub_1452a5da0(v5, ((void *)(v10)), v13, v11);
    v15 = (void *)(((uint32_t)v13 << 4) + a1->f0x140_64);
    v16 = v_fsub32x4(*(uint128_t *)&local_b8[16], *(uint128_u *)local_b8);
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
    v20 = as_f32(rsqrtss(as_u32(v19)));
    v21 = *(uint64_u *)&local_b8[40];
    *(uint32_u *)(v9 - 8) = v1;
    *(uint32_u *)(v9 - 16) = v2;
    *(uint32_u *)(v9 - 24) = v3;
    *(uint32_u *)v14 = v4;
    *(ptr_u *)(v9 - 40) = a4;
    *(uint64_u *)(v9 - 48) = v21;
    return sub_145441460(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v19), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v20 * v20 * v19, -0.5f, 0.5f), v20, v20) * v19), 0, 32), v8, ((void *)(v10)), v15, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50));
}

uint64_t sub_1409d6d30(struct class_14662acf0 *a1)
{
    uint32_t v1, v3, v5, v6, v9, v12, v23;
    struct s_1409d6d30_35 *v2;
    uint64_t v4, v7, v14;
    void *v8, *v13, *v16, *v18;
    struct s_1409d6d30_38 *v10;
    struct s_1409d6d30_39 *v11;
    uint128_t v15;
    int32_t v17, v24;
    v256_t v19, v20, v21, v22;
    uint64_t local_148;
    uint64_t local_140;
    uint8_t local_138[16];
    uint8_t local_128[154];
    uint8_t local_88[47];

    sub_1409d7060(a1);
    v1 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v2 = (struct s_1409d6d30_35 *)sub_144e98ae0(((struct s_140007c20_0 *)(*(uint64_u *)(*(uint64_u *)(((char *)(sub_144e25990(v1))) + 24) + 368))));
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return (uint64_t)v2;
    }
    if ((int32_t)v2->f0x12c_32 < 1) {
        return (uint64_t)v2;
    }
    v3 = a1->f0x11f0_32;
    if (v3 == 20) {
        return v3;
    }
    local_148 = (uint64_t)a1 + 112;
    local_140 = (uint64_t)a1 + 312;
    v4 = v3;
    v5 = 0;
    v6 = 0;
    for (;;) {
        if ((uint32_t)v4 != 20) {
            v7 = sub_1409d7040(((void *)(*(uint64_u *)(v2->f0x78_64 + 48))), v5);
            v8 = (void *)sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
            v9 = *(uint32_u *)(((char *)(sub_144da1090(((void *)(VCALL(v8, 21)(v8))), (uint32_t)v7, local_138))) + 28);
            v10 = (struct s_1409d6d30_38 *)sub_1409d7110(a1, v9);
            v11 = (struct s_1409d6d30_39 *)sub_1409d71c0(((struct s_1400016d0_33 *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))))), v9);
            if (__builtin_expect(!!(v10 != NULL), 0)) {
                v4 = sub_144e66270(v10->f0xc_32);
                if ((uint32_t)v4 != 0) {
                    if ((uint32_t)v4 != 0xe38fcf16) goto L_b12;
                }
            } else {
                v4 = (uint64_t)v11;
            }
            if (v11 == NULL) goto L_b8;
            v4 = sub_144e66270(v11->f0x294_32);
            if ((uint32_t)v4 == 0xe38fcf16 || (uint32_t)v4 == 0) goto L_b8;
        L_b12:
            v12 = a1->f0x11f0_32;
            if (v12 != 0) {
                v13 = (void *)local_140;
                v14 = 0;
                do {
                    if (*(uint16_u *)(((char *)(v13)) - 4) != (uint16_t)v6 && *(uint32_u *)v13 != v9) goto continue_1409d6ea4;
                    if (__builtin_expect(!!((uint16_t)v14 != 0xffff), 1)) {
                        v4 = v12;
                        goto L_b8;
                    }
                    break;
                continue_1409d6ea4:
                    v14 = v14 + 1;
                    v13 = ((char *)(v13)) + 224;
                } while (v12 != v14);
            }
            sub_1409d8cc0(((struct s_1409776a0_0 *)(local_128)));
            *(uint8_t *)&local_88[6] = *(uint8_t *)&local_88[6] & 0xef;
            sub_14513ccb0(((struct s_1409d8bb0_32 *)(local_88)), 0);
            *(uint32_u *)&local_88[8] = 0;
            *(uint16_u *)&local_88[12] = *(uint16_u *)&local_88[12] | 0x7ff;
            *(uint8_t *)&local_88[14] = (*(uint8_t *)&local_88[14] & 0xe0) | 0xf;
            *(uint32_u *)&local_88[24] = 0;
            sub_1409d8d60(((struct s_1409d8d60_0 *)(local_138)));
            *(uint16_u *)&local_88[20] = v6;
            *(uint16_u *)&local_88[22] = v7;
            *(uint32_u *)&local_88[24] = v9;
            *(ptr_u *)&local_138[8] = v10;
            *(ptr_u *)local_138 = v11;
            ((void (*)(FD_ANYARGS))sub_1409d6a90)(v2, v5,   &v15);
            v16 = (void *)local_148;
            *(float_u *)&local_88[28] = f32_max_x86(as_f32((uint32_t)v15 ^ 0x80000000), as_f32((uint32_t)v15));
            *(uint64_u *)&local_88[36] = 0xffffffff;
            *(uint8_t *)&local_88[45] = 0;
            v17 = a1->f0x11f0_32;
            a1->f0x11f0_32 = v17 + 1;
            v4 = (int64_t)v17 * 224;
            v18 = ((char *)(v16)) + v4;
            *(uint128_t *)v18 = *(uint128_t *)local_138;
            v19 = *(v256_u *)local_128;
            *(v256_u *)(((char *)(v18)) + 48) = *(v256_u *)&local_128[32];
            *(v256_u *)(((char *)(v18)) + 16) = v19;
            *(uint8_t *)(((char *)(v18)) + 80) = *(uint8_t *)&local_128[64];
            *(uint8_t *)(((char *)(v18)) + 81) = *(uint8_t *)&local_128[65];
            v20 = *(v256_u *)&local_128[80];
            v21 = *(v256_u *)&local_128[112];
            *(v256_u *)(((char *)(v18)) + 138) = *(v256_u *)&local_128[122];
            *(v256_u *)(((char *)(v18)) + 128) = v21;
            *(v256_u *)(((char *)(v18)) + 96) = v20;
            v22 = *(v256_u *)local_88;
            *(v256_u *)(((char *)(v18)) + 191) = *(v256_u *)&local_88[15];
            *(v256_u *)(((char *)(v18)) + 176) = v22;
        }
    L_b8:
        v23 = v6 + 1;
        v24 = (int16_t)v23;
        if ((int32_t)v2->f0x12c_32 <= v24) {
            v2 = (struct s_1409d6d30_35 *)v4;
            break;
        }
        v4 = a1->f0x11f0_32;
        v5 = v24;
        v6 = v23;
    }
    return (uint64_t)v2;
}

int16_t sub_1409d7040(void *a1, uint32_t a2)
{
    return *(uint16_u *)(((char *)(a1)) + (uint64_t)a2 * 22 + 12);
}

void sub_1409d7060(struct class_14662acf0 *a1)
{
    void *v1;
    uint64_t v2;
    struct s_1409519a0_0 *v3;
    struct s_1409519a0_0 *v4;
    uint64_t local_28;

    if (__builtin_expect(!!(a1->f0x11f0_32 == 0), 1)) {
        a1->f0x11f0_32 = 0;
        return;
    }
    v1 = ((char *)((void *)a1)) + 296;
    v2 = 0;
    for (;;) {
        local_28 = *(uint64_u *)(((char *)(v1)) - 8);
        v3 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&local_28)));
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            sub_1409519a0(v3, 1, 0x7585d45d);
        }
        local_28 = *(uint64_u *)v1;
        v4 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&local_28)));
        if (v4 != NULL) {
            sub_1409519a0(v4, 1, 0x7585d45d);
        }
        v2 = v2 + 1;
        v1 = ((char *)(v1)) + 224;
        if (v2 >= a1->f0x11f0_32) break;
    }
    a1->f0x11f0_32 = 0;
    return;
}

uint64_t sub_1409d7110(struct class_14662acf0 *a1, uint32_t a2)
{
    struct s_1409d7110_33 *v1;
    uint32_t v2, v5;
    void *v3;
    uint64_t v4, v7;
    struct s_144dd3550_0 *v6;
    uint32_t local_3c;
    uint8_t local_38[12];

    v1 = ((struct s_140006c10_32 *)(*(ptr_u *)(a1->f0x48_64 + 16)));
    *(uint64_u *)local_38 = 0;
    *(uint32_u *)&local_38[8] = 0;
    sub_14241d070(((struct s_14002dec0_2 *)(v1)), ((struct s_1401cbc20_1 *)(local_38)));
    v2 = *(uint32_u *)&local_38[8];
    if (v2 != 0) {
        v3 = *(ptr_u *)local_38;
        v4 = (uint64_t)v2 << 3;
        do {
            if (*(uint32_u *)v3 == a2) {
                v5 = *(uint32_u *)(((char *)(v3)) + 4);
                v6 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                sub_144dd3330(((void *)(v5)), &local_3c);
                v7 = local_3c;
                return ((uint64_t)(sub_144dd3550(v6, v7, 282)));
            }
            v3 = ((char *)(v3)) + 8;
            v4 = v4 - 8;
        } while (v4 != 0);
    }
    v6 = (struct s_144dd3550_0 *)sub_144ddb100(0);
    sub_144dd3330(((void *)(*(uint32_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + 12))), &local_3c);
    v7 = local_3c;
    return ((uint64_t)(sub_144dd3550(v6, v7, 282)));
}

void *sub_1409d71c0(struct s_1409d71c0_0 *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2;
    struct s_144ffe200_0 *v3;
    struct s_14454d070_0 *v4;
    uint32_t local_64;
    uint8_t local_60[40];

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_60))->ctor_58();
        for (;;) {
            if ((uint8_t)sub_144e681a0(a1->f0x9c_32, ((struct s_144e68240_1 *)(local_60))) == 0) break;
            sub_1432e9120(((void *)(*(uint64_u *)&local_60[32])), &local_64);
            v2 = local_64;
            if (v2 == 0) continue;
            v3 = (struct s_144ffe200_0 *)sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), v2, 299);
            if (v3 == NULL) continue;
            v1 = (void *)sub_14454cf50(v3, a2, 0);
            if (v1 != NULL) {
                return v1;
            }
        }
        v4 = (struct s_14454d070_0 *)sub_140262460(((void *)(sub_14506c3d0(a1->f0x9c_32))));
        if (v4 != NULL) {
            v1 = (void *)sub_14454d070(v4, a2, 0);
            if (v1 != NULL) {
                return v1;
            }
        }
        v1 = (void *)sub_14454d100(a1, a2, 0);
    }
    return v1;
}

void sub_1409d7290(struct s_1409d7290_0 *a1, uint32_t a2)
{
    struct s_1409d7290_32 *v1;
    uint32_t v2;

    v1 = (struct s_1409d7290_32 *)sub_140db71e0(a1, a2);
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)(((char *)(sub_1404918f0(((void *)(a1->f0x38_64)), ((void *)(a1->f0x48_64)), a2))) + 12);
    sub_1409d7410(((void *)(v1->f0x108_64)), ((void *)(*(uint64_u *)(v1->f0x2f8_64 + 8))), v2); return;
}

void sub_1409d72f0(struct s_1409d72f0_0 *a1, uint32_t a2, void *a3, void *a4)
{
    struct s_1409d72f0_33 *v1;
    void *v2;
    uint64_t v3;

    *(uint128_t *)a4 = 0;
    *(uint128_t *)a3 = *(uint128_t *)a4;
    if ((int32_t)a2 < 0) {
        return;
    }
    if (*(uint16_u *)(a1->f0x78_64 + 56) > a2) {
        v1 = (struct s_1409d72f0_33 *)a1->f0xe0_64;
        if (v1 != NULL) {
            v2 = (void *)v1->f0x38_64;
            if ((*(uint8_t *)(((char *)(v2)) + ((uint64_t)a2 << 2) + 1) & 1) != 0) {
                v3 = ((uint64_t)(sub_1404918f0(v2, ((void *)(v1->f0x48_64)), a2)));
                *(uint128_t *)a3 = *(uint128_t *)(v3 + 304);
                *(uint128_t *)a4 = *(uint128_t *)(v3 + 320);
            }
        }
    }
    return;
}

void sub_1409d7370(struct s_1409d7370_0 *a1, uint32_t a2, void *a3)
{
    void *v1, *v3;
    struct s_1409d7370_33 *v2;
    uint64_t v4;
    v256_t v5;

    *(uint64_u *)a3 = 0x3f800000;
    *(uint64_u *)(((char *)(a3)) + 8) = 0;
    *(uint64_u *)(((char *)(a3)) + 16) = 0x3f80000000000000;
    *(uint64_u *)(((char *)(a3)) + 24) = 0;
    v1 = ((char *)(a3)) + 32;
    *(uint64_u *)v1 = 0;
    *(uint64_u *)(((char *)(v1)) + 8) = 0x3f800000;
    *(uint128_t *)(((char *)(a3)) + 48) = 0;
    if ((int32_t)a2 < 0) {
        return;
    }
    if (*(uint16_u *)(a1->f0x78_64 + 56) > a2) {
        v2 = (struct s_1409d7370_33 *)a1->f0xe0_64;
        if (v2 != NULL) {
            v3 = (void *)v2->f0x38_64;
            if ((*(uint8_t *)(((char *)(v3)) + ((uint64_t)a2 << 2) + 1) & 1) != 0) {
                v4 = ((uint64_t)(sub_1404918f0(v3, ((void *)(v2->f0x48_64)), a2)));
                v5 = *(v256_u *)(v4 + 272);
                *(v256_u *)a3 = *(v256_u *)(v4 + 240);
                *(v256_u *)v1 = v5;
            }
        }
    }
    return;
}

float sub_1409d7410(void *a1, void *a2, uint32_t a3)
{
    struct s_1409d7410_32 *v1;
    uint32_t v2, v5;
    uint64_t v3, v4;
    struct s_1409d7410_33 *v6;
    uint128_t v7, v8;

    v1 = (struct s_1409d7410_32 *)sub_144f70230(a1, a2, a3);
    v2 = v1->f0x6c_32;
    if (__builtin_expect(!!(v2 != 0), 1)) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        v5 = 0;
        for (;;) {
            v6 = ((struct s_1400ebe00_33 *)(*(ptr_u *)(((char *)((void *)v1)) + v4 + 112)));
            if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(v6, 3))(v6)   == 6), 0)) {
                v7 = sub_1400ebea0(v6);
                v5 = as_u32(as_f32((uint32_t)v7) / (float)((int32_t (*)(FD_ANYARGS))VCALL(v6, 4))(v6)   + as_f32(v5));
            } else {
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v6, 3))(v6)   == 7) {
                    v8 = sub_1400ebea0(v6);
                } else {
                    if (((uint32_t (*)(FD_ANYARGS))VCALL(v6, 3))(v6)   != 2) goto continue_b10;
                    v8 = v6->f0x48_32;
                }
                v5 = as_u32(as_f32((uint32_t)v8) / (float)((int32_t (*)(FD_ANYARGS))VCALL(v6, 4))(v6)   + as_f32(v5));
            }
        continue_b10:
            v4 = v4 + 8;
            if (v3 == v4) {
                return as_f32(v5);
            }
        }
    }
    return 0.0f;
}

uint128_t sub_1409d74d0(uint32_t a1, uint32_t a2)
{
    uint128_t xmm6;
    struct s_1450467f0_0 *v1;
    struct s_1451405f0_0 *v2;
    struct s_1409d74d0_32 *v3;
    uint8_t v4;
    uint64_t v5, v9;
    struct s_1409d74d0_33 *v6;
    bool v7;
    uint32_t v8;
    uint8_t local_68[16];
    uint8_t local_58[32];

    v1 = (struct s_1450467f0_0 *)sub_144db7b80(a1);
    v2 = (struct s_1451405f0_0 *)sub_144db7a10(a1);
    if (((v2 == NULL) | (v1 == NULL)) != 0) {
        xmm6 = 0;
        return xmm6;
    }
    *(uint128_t *)local_68 = 0;
    sub_1450467f0(v1, ((struct class_146334668 *)(local_58)));
    sub_1409d7600(((struct s_1409d7650_0 *)(local_58)), a2, ((uint64_t)(local_68)));
    v3 = ((struct s_1400535c0_34 *)(*(ptr_u *)&local_68[8]));
    if (__builtin_expect(!!(*(uint32_u *)&local_68[4] == 0), 0)) {
        v4 = 1;
    } else {
        v5 = sub_1452c8460(((struct s_1404184a0_37 *)(v3)));
        v6 = (struct s_1409d74d0_33 *)sub_1451405f0(v2, (uint32_t)v5);
        v7 = v6 == NULL;
        v4 = v7;
        if (!v7) {
            xmm6 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, f32_min_x86(as_f32((uint32_t)((uint128_t)v6->f0x28_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), 1.0f) * 3.3333333f)), 0, 32);
        }
        v8 = *(uint32_u *)&local_68[4];
        v3 = ((struct s_1400535c0_34 *)(*(ptr_u *)&local_68[8]));
        if (v8 != 0) {
            v9 = (uint64_t)v8 << 5;
            do {
                VCALL(v3, 0)(v3, 0);
                v3 = ((struct s_1400535c0_34 *)(((char *)((void *)v3)) + 32));
                v9 = v9 - 32;
            } while (v9 != 0);
            v3 = ((struct s_1400535c0_34 *)(*(ptr_u *)&local_68[8]));
        }
    }
    *(uint32_u *)&local_68[4] = 0;
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    if (v4 == 0) {
        return xmm6;
    }
    xmm6 = 0;
    return xmm6;
}

void sub_1409d7600(struct s_1409d7650_0 *a1, uint32_t a2, uint64_t a3)
{
    uint32_t local_34;
    uint8_t local_30[16];
    uint8_t local_20[32];

    local_34 = a2;
    *(ptr_u *)local_30 = &local_34;
    *(uint64_u *)&local_30[8] = a3;
    *(ptr_u *)local_20 = local_30;
    *(ptr_u *)&local_20[8] = (void *)sub_1409d7800;
    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_1409d7650(a1, ((uint64_t)(local_20)));
    return;
}

void sub_1409d7650(struct s_1409d7650_0 *a1, uint64_t a2)
{
    struct s_1409d7650_32 *v1;
    uint32_t v2, v4, v5, v6, v13, v20, v21;
    void *v3, *v10, *v11, *v12, *v14, *v16;
    uint64_t v7, v8, v9, v17, v18, v19;
    struct s_1409d7650_34 *v15;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[32];

    local_70 = (uint64_t)a1;
    v1 = (struct s_1409d7650_32 *)a1->f0x8_64;
    local_68 = a2;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_32;
    v4 = v2 << 4;
    v3 = (void *)v1->f0x10_64;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 1680 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 1680;
    local_78 = v7;
    v8 = (uint64_t)(v5 >> 4) * 1680 + (v5 & 0xf) * 104;
    if (__builtin_expect(!!(v8 == v7), 0)) {
        return;
    }
    local_78 = local_78 + 16;
    v9 = v8 + 16;
    do {
        v10 = ((char *)(v3)) + v9;
        v11 = ((char *)(v10)) + 24;
        if (*(uint32_u *)(*(uint64_u *)v11 + 28) != 0) {
            v12 = ((char *)(v10)) + 8;
            v13 = 0;
            do {
                if (v13 > 31 || !((*(uint32_u *)(((char *)(v10)) + 32) >> (v13 & 0x1f)) & 1)) goto continue_b15;
                v14 = (void *)sub_1452c83e0(((struct s_14061c510_32 *)(v12)), v13);
                v15 = (struct s_1409d7650_34 *)local_70;
                sub_1452c84d0(v15->f0x10_64, ((struct s_1400262f0_0 *)(v15->f0x18_64)), ((struct class_146334660 *)(local_60)), v14);
                v16 = (void *)local_68;
                v17 = *(uint64_u *)v16;
                v18 = *(uint64_u *)(((char *)(v16)) + 8);
                if (__builtin_expect(!!(v17 == 0), 0)) {
                    v19 = ((fn_t)v18)(local_60);
                } else {
                    v19 = ((fn_t)v18)(v17, local_60);
                }
                if ((uint8_t)v19 == 0) {
                    return;
                }
            continue_b15:
                v20 = v13 + 1;
                v13 = v20;
            } while (v13 < *(uint32_u *)(*(uint64_u *)v11 + 28));
        }
        if (v5 == v4) {
            v21 = v4;
            goto continue_b21;
        }
        v21 = v5 + 1;
        for (;;) {
            if (v21 >= v4) {
                if (v21 == v4) {
                    v21 = v4;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v21 >> 4) * 1680 + (v21 & 0xf)))) break;
            v21 = v21 + 1;
        }
    continue_b21:
        v9 = (uint64_t)(v21 >> 4) * 1680 + (v21 & 0xf) * 104 + 16;
        v5 = v21;
    } while (v9 != local_78);
    return;
}

int8_t sub_1409d7800(struct s_1409d7800_0 *a1, struct s_145105fd0_1 *a2)
{
    uint64_t v1;

    v1 = sub_1452c8460(a2);
    if (__builtin_expect(!!((uint32_t)v1 == *(uint32_u *)a1->f0x0_64), 0)) {
        sub_1409d7840(((struct s_1409d7840_0 *)(a1->f0x8_64)), a2);
    }
    return 1;
}

void sub_1409d7840(struct s_1409d7840_0 *a1, struct s_145105fd0_1 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v7, v10, v11, v12;
    struct s_1409d7840_32 *v3, *v6, *v8, *v9;
    uint64_t local_48;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
        v3 = (struct s_1409d7840_32 *)a1->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (struct s_1409d7840_32 *)sub_144d9c140(8, (uint64_t)v4 << 5);
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            v6 = (struct s_1409d7840_32 *)a1->f0x8_64;
            local_48 = (uint64_t)a2;
            v7 = (uint64_t)v5 << 5;
            v8 = v3;
            v9 = v6;
            v10 = v7;
            do {
                if (v8 != NULL) {
                    ((struct class_146334660 *)((struct class_146334660 *)v8))->ctor_3(((struct s_1404184a0_37 *)(v9)));
                }
                v8 = ((struct class_146334660 *)(((char *)((void *)v8)) + 32));
                v9 = ((struct class_146334660 *)(((char *)((void *)v9)) + 32));
                v10 = v10 - 32;
            } while (v10 != 0);
            for (;;) {
                VCALL(v6, 0)(v6, 0);
                v6 = ((struct class_146334660 *)(((char *)((void *)v6)) + 32));
                v11 = v7 - 32;
                if (v7 == 32) break;
                v7 = v11;
            }
        }
        v12 = a1->f0x8_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a1->f0x8_64 = (uint64_t)v3;
        a1->f0x0_32 = v4;
        v2 = a1->f0x4_32;
    }
    a1->f0x4_32 = v2 + 1;
    if (v3 == NULL) {
        return;
    }
    ((struct class_146334660 *)((struct class_146334660 *)((uint64_t)v3 + ((uint64_t)(uint32_t)v2 << 5))))->ctor_3(a2); return;
}

void sub_1409d7950(struct class_14662acf0 *a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    void *v1, *v19;
    struct s_1409d7950_32 *v2;
    float v3, v4, v6, v10, v11, v14, v18;
    uint128_t v5, v7, v8, v12, v15, v17;
    uint32_t v9, v13;
    struct s_144da3250_0 *v16;
    struct s_1409d7950_33 *v20;
    uint8_t local_448[64];
    uint8_t local_408[48];
    uint8_t local_8e[29];

    v1 = (void *)sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
    v2 = (struct s_1409d7950_32 *)VCALL(v1, 82)(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = as_f32(a6);
    v4 = as_f32(a5);
    sub_144f4f860(((void *)(v2->f0x28_64)), ((void *)(v2->f0x38_64)), a4, local_448);
    v5 = *(uint128_t *)&local_448[48];
    sub_1452b3070(((struct s_1402232b0_2 *)(local_408)));
    *(uint8_t *)&local_8e[22] = 0;
    *(uint8_t *)&local_8e[28] = *(uint8_t *)&local_8e[28] | 0x80;
    *(uint128_t *)&local_408[32] = v5;
    v6 = v4 - v3;
    v7 = (uint128_t)as_u32(v6) ^ u128(0x8000000080000000, 0x8000000080000000);
    v8 = insert128(v7, as_u32(f32_max_x86(as_f32((uint32_t)v7), v6)), 0, 32);
    if (__builtin_expect(!!(a3 == 0xd418625e), 0)) {
        v9 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
        v10 = *(float_u *)(sub_14506c3d0(v9) + 1616);
        if (v4 > v10) {
            v11 = v4 - v10;
            v12 = (uint128_t)as_u32(v11) ^ u128(0x8000000080000000, 0x8000000080000000);
            v8 = insert128(v12, as_u32(f32_max_x86(as_f32((uint32_t)v12), v11)), 0, 32);
        }
        v13 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
        sub_1458d9900(v13, v4);
    }
    v14 = as_f32((uint32_t)v8) * 1000.0f;
    if (!(v14 > *(float_u *)(g_149e2dd70 + ((uint64_t)*(uint8_t *)&g_149e2dd7c << 2)))) {
        sub_144de1380(local_8e);
        return;
    }
    if (__builtin_expect(!!(!(*(float_u *)(g_149e2dd50 + ((uint64_t)*(uint8_t *)&g_149e2dd5c << 2)) > v14)), 0)) {
        v15 = v_select32x4(insert128(v8, (uint32_t)-(int32_t)(v14 < *(float_u *)(g_149e2dd60 + ((uint64_t)*(uint8_t *)&g_149e2dd6c << 2))), 0, 32), u128(0x4000000040000000, 0x4000000040000000), u128(0x4040000040400000, 0x4040000040400000));
    } else {
        v15 = 0x3f800000;
    }
    v16 = (struct s_144da3250_0 *)a1->f0x40_64;
    ((void (*)(FD_ANYARGS))sub_1420f7250)(v16,   &v17);
    v18 = as_f32((uint32_t)v17) * as_f32((uint32_t)sub_145123850(v16));
    sub_14544b920(((struct s_1402232b0_2 *)(local_408)), 0x73fd7724, v15, 1);
    sub_14544b920(((struct s_1402232b0_2 *)(local_408)), 0xf225307e, v17, 1);
    sub_14544b920(((struct s_1402232b0_2 *)(local_408)), 0xd8d91832, v18, 1);
    sub_14544b920(((struct s_1402232b0_2 *)(local_408)), 0xa01221f3, v14, 1);
    v19 = ((char *)(a2)) + 184;
    if (((uint64_t (*)(FD_ANYARGS))sub_144da31b0)(v19, 243)   == 0) {
        v20 = (struct s_1409d7950_33 *)sub_1409d71c0(((struct s_1400016d0_33 *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))))), a3);
        if (v20 != NULL) {
            sub_1404a72c0(((struct s_14018e5b0_0 *)(a1)), v20->f0x294_64, ((struct s_140094bc0_1 *)(v19)), local_408, 1);
        }
    }
    sub_144de1380(local_8e);
    return;
}

int32_t class_146527878::sub_1409d7be0(struct s_1400016d0_33 *a2, uint64_t a3, void *a4)
{
    struct s_1409d7be0_32 *v1;
    uint64_t v2, v3;
    uint8_t local_48[32];

    v1 = (struct s_1409d7be0_32 *)a2->f0x20_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x60_64;
    }
    if (__builtin_expect(!!((uint8_t)sub_1409d7c60(this->f0x1ca68_32, ((void *)(this->f0x1ca70_64)), v2) != 0), 0)) {
        *(v256_u *)local_48 = v256(0, 0, 0, 0);
        v3 = this->sub_1409d7ce0(a2, v2, ((struct s_140007b80_0 *)(local_48)), ((uint64_t)(a4)), a3);
    } else {
        v3 = 0;
    }
    return v3;
}

int8_t sub_1409d7c60(uint32_t a1, void *a2, uint64_t a3)
{
    uint32_t v1;
    uint64_t v2, v3, v6, v7;
    uint8_t v4;
    void *v5;

    if (__builtin_expect(!!(((a3 == 0) | (a1 == 0)) != 0), 0)) {
        return 0;
    }
    v1 = a1 - 1;
    v2 = v1 & (uint32_t)a3;
    v3 = *(uint64_u *)(((char *)(a2)) + (v2 << 5));
    if (((v3 == a3) | (v3 == 0)) != 0) {
        v4 = v3 != 0;
    } else {
        v5 = ((char *)(a2)) + 32;
        do {
            v2 = (uint32_t)(((v2 << 5) + (uint64_t)v5 - (uint64_t)a2) >> 5) & v1;
            v6 = v2 << 5;
            v7 = *(uint64_u *)(((char *)(a2)) + v6);
            v4 = v7 != 0;
        } while (v7 != 0 && v7 != a3);
    }
    if (v4 != 0) {
        return 1;
    }
    return 0;
}

int32_t class_146527878::sub_1409d7ce0(struct s_1400016d0_33 *a2, uint64_t a3, struct s_140007b80_0 *a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1, v13, v27, v40, v42, v44, v46;
    v256_t v2, v33, v37;
    void *v3, *v4, *v20, *v30, *v31, *v32, *v34, *v35, *v36, *v38, *v39, *v41, *v43, *v49;
    uint128_t v5, v6, v25, v26, v50;
    int32_t v7, v21;
    uint64_t v8, v9, v11, v17, v19, v23, v28, v29, v48, v52, v53;
    bool v10;
    struct s_1409d7ce0_32 *v12;
    uint16_t v14, v24;
    struct s_1409d7ce0_33 *v15, *v18;
    struct s_1409d7ce0_34 *v16;
    uint8_t v22, v45, v51;
    struct s_143aa4030_0 *v47;
    uint64_t local_e0;
    uint64_t local_d8;
    uint8_t local_d0[4];
    uint32_t local_cc;
    uint8_t local_c8[64];

    if ((uint8_t)sub_144e8f2f0(a2, ((struct s_140001830_35 *)(&g_14929c550))) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144e8f2f0(a2, ((struct s_140001830_35 *)(&g_1492dfb50))) != 0) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    if (sub_1451042b0(v1) != 0) {
        if ((uint8_t)sub_1406552d0(((struct class_1463e5de0 *)(a2->f0x20_64)), v1) == 0) {
            return 0;
        }
    }
    v2 = *(v256_u *)(((char *)((void *)a2)) + 64);
    v3 = ((char *)((void *)a2)) + 80;
    v4 = (void *)a5;
    *(v256_u *)&local_c8[16] = *(v256_u *)v3;
    *(v256_u *)local_c8 = v2;
    v5 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_c8[48] = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
    v7 = (uint32_t)sub_144edb5f0(((struct s_142adf5c0_3 *)(local_c8)), 0.0);
    *(uint32_u *)v4 = v7;
    if (v7 == 0) {
        return 0;
    }
    v8 = sub_144e8f2f0(a2, ((struct s_140001830_35 *)(&g_14924f960)));
    if (v7 != 1 && (uint8_t)v8 != 0) {
        return 0;
    }
    v9 = sub_144e8f2f0(a2, ((struct s_140001830_35 *)(&g_14924f980)));
    v10 = v7 != 2;
    if (!v10 && (uint8_t)v9 != 0) {
        return 0;
    }
    v11 = ((uint64_t)(sub_141066200(((struct s_141066200_0 *)(((char *)((void *)this)) + 0x1ca68)), a3)));
    if (v11 == 0) {
        return 0;
    }
    v12 = ((struct s_1409d7ce0_32 *)(*(ptr_u *)v11));
    v13 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    v14 = v12->f0x10_16;
    if (v14 == 0) {
        return v13;
    }
    v15 = (struct s_1409d7ce0_33 *)v12->f0x8_64;
    v16 = (struct s_1409d7ce0_34 *)a6;
    v17 = v14;
    v18 = v15;
    do {
        v19 = v17 >> 1;
        v20 = ((char *)((void *)v18)) + ((v19 + (v17 & 0xfffffffffffffffe)) << 3);
        v21 = *(uint32_u *)v20;
        v17 = v21 >= v7 ? v19 : ~v19 + v17;
        v18 = (struct s_1409d7ce0_33 *)(v21 < v7 ? (uint64_t)v20 + 24 : (uint64_t)v18);
    } while ((int64_t)v17 > 0);
    if ((uint64_t)v18 == (uint64_t)v15 + (uint64_t)v14 * 24 || v18->f0x0_32 != (uint32_t)v7) {
        return v13;
    }
    if (v18->f0x10_16 == 0) {
        return v13;
    }
    if (a2->f0x30_8 == 2) {
        v22 = a2->f0xfa_8;
        if (v22 != 8) {
            if ((((uint32_t)(v7 - 5) < 2) & ((uint8_t)(v22 - 7) < 2)) != 0) {
                return v13;
            }
        } else if ((uint32_t)(v7 - 5) <= 1) {
            return v13;
        }
    }
    if ((uint8_t)sub_140251e60(a2) != 0) {
        return 0;
    }
    v23 = sub_140088240();
    v24 = v18->f0x10_16;
    local_cc = v23;
    if (v16->f0xa_16 < v24) {
        sub_144f00b30(v16, v24, v16->f0x8_16);
    }
    v16->f0x8_16 = v24;
    if (v18->f0x10_16 == 0) {
        return v13;
    }
    v25 = *(uint128_t *)v3;
    v26 = v_fadd32x4(v_shuffle32x4(v25, v_shuffle32x4(v25, *(uint128_u *)(((char *)((void *)a2)) + 96), 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v27 = movemask32x4(v_fcmp_oeq32x4(v26, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    *(uint32_u *)local_d0 = ((uint64_t)v27 & 0xffffffffffffff00) | ((uint8_t)v27 & 7);
    v28 = 0;
    v29 = 0;
    do {
        v30 = (void *)v18->f0x8_64;
        v31 = (void *)v16->f0x0_64;
        local_e0 = v28;
        v32 = ((char *)(v30)) + v29;
        v33 = *(v256_u *)v32;
        v34 = ((char *)(v31)) + v29;
        *(v256_u *)(((char *)(v34)) + 24) = *(v256_u *)(((char *)(v32)) + 24);
        *(v256_u *)v34 = v33;
        v35 = ((char *)(v34)) + 56;
        *(uint64_u *)v35 = *(uint64_u *)(((char *)(v32)) + 56);
        v36 = ((char *)(v34)) + 64;
        *(uint32_u *)v36 = *(uint32_u *)(((char *)(v32)) + 64);
        v37 = *(v256_u *)(((char *)(v32)) + 88);
        v38 = ((char *)(v34)) + 68;
        *(v256_u *)v38 = *(v256_u *)(((char *)(v32)) + 68);
        *(v256_u *)(((char *)(v34)) + 88) = v37;
        v39 = ((char *)(v34)) + 120;
        *(uint8_t *)v39 = *(uint8_t *)(((char *)(v32)) + 120);
        v40 = *(uint32_u *)(((char *)(v32)) + 121);
        *(uint32_u *)(((char *)(v34)) + 124) = *(uint32_u *)(((char *)(v32)) + 124);
        *(uint32_u *)(((char *)(v34)) + 121) = v40;
        v41 = ((char *)(v34)) + 128;
        *(uint8_t *)v41 = *(uint8_t *)(((char *)(v32)) + 128);
        v42 = *(uint32_u *)(((char *)(v32)) + 129);
        *(uint32_u *)(((char *)(v34)) + 132) = *(uint32_u *)(((char *)(v32)) + 132);
        *(uint32_u *)(((char *)(v34)) + 129) = v42;
        v43 = ((char *)(v34)) + 136;
        *(uint8_t *)v43 = *(uint8_t *)(((char *)(v32)) + 136);
        v44 = *(uint32_u *)(((char *)(v32)) + 137);
        *(uint32_u *)(((char *)(v34)) + 140) = *(uint32_u *)(((char *)(v32)) + 140);
        *(uint32_u *)(((char *)(v34)) + 137) = v44;
        v45 = *(uint8_t *)(((char *)(v32)) + 146);
        local_d8 = (uint64_t)v34;
        *(uint8_t *)(((char *)(v34)) + 146) = v45;
        *(uint16_u *)(((char *)(v34)) + 144) = *(uint16_u *)(((char *)(v32)) + 144);
        v46 = *(uint32_u *)(((char *)(v32)) + 147);
        *(uint32_u *)(((char *)(v34)) + 150) = *(uint32_u *)(((char *)(v32)) + 150);
        *(uint32_u *)(((char *)(v34)) + 147) = v46;
        v47 = (struct s_143aa4030_0 *)this->f0x658_64;
        if (v47 != NULL) {
            if ((uint8_t)sub_143aa4030(v47, a2, ((struct s_143aa4030_2 *)(local_d8)), local_c8) != 0 && *(uint8_t *)local_c8 != 0) {
                v16 = (struct s_1409d7ce0_34 *)a6;
                v48 = local_e0;
                goto continue_b41;
            }
        }
        if (*(uint8_t *)local_d0 != 7) {
            v49 = ((char *)(v34)) + 72;
            v50 = v_fmul32x4(v_shuffle32x4(v26, v26, 2, 2, 6, 6), (uint128_t)*(uint64_u *)v49);
            *(uint64_u *)v35 = v_fmul32x4((uint128_t)*(uint64_u *)v35, v26);
            *(float_u *)v36 = as_f32((uint32_t)v_shuffle64x2(v26, v26, 1, 2)) * *(float_u *)v36;
            *(uint64_u *)v49 = v50;
            v51 = (uint8_t)sub_145207590(v50);
            *(uint8_t *)v39 = v51;
            *(uint8_t *)v41 = v51;
            *(uint8_t *)v43 = v51;
        }
        sub_1452075c0(local_cc, ((struct s_140b27800_39 *)(local_d8)));
        if (!v10) {
            *(float_u *)v38 = 130.0f + *(float_u *)v38;
        }
        v52 = a4->f0x8_64;
        v16 = (struct s_1409d7ce0_34 *)a6;
        if (v52 == 0) {
            v48 = local_e0;
            goto continue_b41;
        }
        v53 = a4->f0x0_64;
        if (v53 == 0) {
            ((fn_t)v52)(local_d8);
            v48 = local_e0;
        } else {
            ((fn_t)v52)(v53, local_d8);
            v48 = local_e0;
        }
    continue_b41:
        v28 = v48 + 1;
        v29 = v29 + 160;
    } while (v28 < v18->f0x10_16);
    return v13;
}

void sub_1409d81b0(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_1409d81b0_32 *v1;
    struct s_140048ea0_0 *v2;
    uint32_t local_1c;

    sub_144e65ca0(a1, 0xffffffff);
    v1 = (struct s_1409d81b0_32 *)sub_144e68b90(((struct s_140048ea0_0 *)(sub_144ddb100(3))), a2, a3, 2, 0);
    if (v1 != NULL) {
        v2 = (struct s_140048ea0_0 *)sub_144ddb100(3);
        sub_1409d8240(&local_1c, ((void *)(sub_1409d8230(v2, v1->f0x1_32))));
        *(uint32_u *)a1 = local_1c;
    }
    return;
}

uint64_t sub_1409d8230(struct s_140048ea0_0 *a1, uint32_t a2)
{
    return sub_140048ea0(a1, a2);
}

void sub_1409d8240(void *a1, void *a2)
{
    sub_1409d8250(a1, a2); return;
}

void sub_1409d8250(void *a1, void *a2)
{
    uint64_t v1;
    uint32_t v2, v4;
    void *v3;

    v1 = sub_1409d82d0(((struct s_141208150_0 *)(sub_144ddb100(1))), a2);
    sub_144e65ca0(a1, (uint32_t)v1);
    v2 = *(uint32_u *)a1;
    if (__builtin_expect(!!(v2 > 0xfffffffd), 0)) {
        v3 = *(ptr_u *)&g_14764e688;
        v4 = (uint32_t)sub_14519e820(*(uint32_u *)&g_14764e680, v3, v2);
        if (v4 != -1) {
            *(uint32_u *)a1 = *(uint32_u *)(*(uint64_u *)&g_14764e658 + (uint64_t)*(uint32_u *)(((char *)(v3)) + (uint64_t)(v4 >> 4) * 144 + ((uint64_t)(v4 & 0xf) << 3) + 20) * 24 + 20);
        }
    }
    return;
}

int32_t sub_1409d82d0(struct s_145504250_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = sub_144fc21d0(a2, 0);
    return sub_145504250(a1, (uint32_t)v1);
}

void sub_1409d8300(struct s_1409d8300_0 *a1, void *a2, struct s_1409d8300_2 *a3, void *a4)
{
    uint8_t v1;
    struct s_1428eae00_0 *v2;
    uint128_t v3, v4, v5, v6, v8;
    void *v7;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (uint8_t)sub_1409d8420(((uint64_t)(a1)));
    *(uint8_t *)a2 = v1;
    if (((a1 == NULL) | (v1 ^ 1)) == 0) {
        v2 = (struct s_1428eae00_0 *)sub_1401ec990(a4);
        a3->f0x30_64 = 0;
        sub_1428eae00(v2, a1->f0x74_32, ((char *)((void *)a3)) + 48, ((char *)((void *)a3)) + 52);
        sub_1409d8440(((struct s_140060340_1 *)(a3)));
        v3 = *(uint128_u *)(((char *)((void *)a3)) + 20);
        v4 = a3->f0x10_32;
        v5 = *(uint128_u *)(((char *)((void *)a3)) + 36);
        v6 = a3->f0x20_32;
        v7 = *(ptr_u *)&g_149aae570;
        local_58 = v_shuffle32x4(v_shuffle32x4(insert128(v4, (uint64_t)v3, 64, 64), v3, 0, 2, 5, 7), v4, 0, 1, 2, 4);
        v8 = v_shuffle32x4(v_shuffle32x4(insert128(v_shuffle32x4(v6, v6, 0, 0, 0, 0), (uint64_t)v5, 64, 64), v5, 0, 2, 5, 7), v3, 0, 1, 2, 7);
        sub_1425d40f0(v7, 2, &local_58, 10.0f, 0x3f800000);
        local_68 = v8;
        sub_1425d40f0(v7, 3, &local_68, 10.0f, 0x3f800000);
        return;
    }
    sub_1409d8440(((struct s_140060340_1 *)(a3))); return;
}

int8_t sub_1409d8420(uint64_t a1)
{
    return sub_140005970((a1 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_147b943c8 + 378));
}

void sub_1409d8440(struct s_1409d8440_0 *a1)
{
    uint128_t v1;

    v1 = *(uint128_t *)&g_14693dbd0;
    *(uint128_u *)a1 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 16) = v1;
    *(uint128_u *)(((char *)((void *)a1)) + 32) = *(uint128_t *)&g_14693dbe0;
    a1->f0x38_32 = *(uint32_u *)&g_14693dbf0;
    return;
}

int32_t class_14664d4d0__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_1409d8470_32 *v1;
    struct s_1409d8470_33 *v2;
    struct s_1409d8470_34 *v3;
    struct s_1409d8470_35 *v4;

    v1 = (struct s_1409d8470_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1409d8470_33 *)sub_144da6540(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_1409d8470_34 *)v2->f0x10c0_64;
        if (v3 != NULL) {
            v4 = (struct s_1409d8470_35 *)v3->f0x10_64;
            if (v4 != NULL) {
                return sub_1409d84c0(((struct s_140001140_16 *)(v4->f0x18_64)));
            }
        }
    }
    return 0;
}

int8_t sub_1409d84c0(struct s_14073f790_0 *a1)
{
    struct s_1409d84c0_32 *v1;
    struct s_1409d84c0_33 *v2;

    v1 = (struct s_1409d84c0_32 *)sub_14073f770(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_1409d84c0_33 *)sub_145069ef0(a1);
        if (v2 != NULL && v2->f0xd8_8 == 1) {
            return v1->f0x5f_8;
        }
    }
    return 0;
}

uint64_t sub_1409d8500(struct s_1409d8600_1 *a1, uint64_t a2, uint64_t a3)
{
    return sub_1409d8510(a1, 0, (a3 & 0xffffffffffffff00) | 3, 2);
}

uint64_t sub_1409d8510(struct s_1409d8600_1 *a1, uint64_t a2, uint32_t a3, uint8_t a4)
{
    struct s_1409d8510_32 *v1;

    v1 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_149ab1460));
    if (__builtin_expect(!!(v1->f0xc_32 != v1->f0x10_32), 0)) {
        return ((uint64_t)(sub_1409d8530(a1, a2, a3, a4)));
    }
    return 0;
}

struct s_1409d8600_0 *sub_1409d8530(struct s_1409d8600_1 *a1, uint64_t a2, uint8_t a3, uint8_t a4)
{
    struct s_1409d8530_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_1409d8600_0 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149ab1460));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct s_1409d8600_0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            sub_1409d8600(v10, a1, a2, a3, a4);
            sub_1409d8770(((struct s_140003fc0_0 *)(*(uint64_u *)&g_149ab14a8)), v10);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct s_1409d8600_0 *sub_1409d8600(struct s_1409d8600_0 *a1, struct s_1409d8600_1 *a2, uint64_t a3, uint8_t a4, uint8_t a5)
{
    uint64_t v1, v2, v5;
    uint32_t v3;
    void *v4, *v6;
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a2->f0x0_64;
    v2 = (a3 & 0xffffffffffffff00) | a5;
    a1->f0x0_64 = v1;
    *(uint128_u *)&a1->f0x8_32 = 0;
    v3 = a2->f0xc_32;
    if (v3 != 0) {
        v4 = (void *)a2->f0x10_64;
        v5 = (uint64_t)v3 << 3;
        v6 = (void *)sub_144d9c140(8, v5);
        a1->f0x10_64 = (uint64_t)v6;
        if (v6 == NULL) {
            __trap("bp");
        }
        a1->f0x8_32 = v3;
        if (__builtin_expect(!!(v3 != 2), 0)) {
            memcpy(v6, v4, v5);
        } else {
            *(uint128_u *)v6 = *(uint128_u *)v4;
        }
        a1->f0xc_32 = v3;
        v2 = (__clobbered_r8 & 0xffffffffffffff00) | a5;
        v1 = a1->f0x0_64;
    }
    *(uint128_t *)(((char *)((void *)a1)) + 32) = *(uint128_t *)(((char *)((void *)a2)) + 32);
    a1->f0x30_8 = a4;
    a1->f0x31_8 = v2;
    a1->f0x38_64 = a3;
    a1->f0x48_64 = 0;
    a1->f0x50_32 = 0x1ffff;
    a1->f0x54_8 = a2->f0x30_8;
    a1->f0x55_8 = a2->f0x35_8;
    a1->f0x56_16 = 0;
    a1->f0x58_32 = 0x43480000;
    a1->f0x5c_32 = a2->f0x31_32;
    a1->f0x60_8 = a2->f0x36_8;
    a1->f0x61_32 = 0;
    a1->f0x65_8 = 0;
    a1->f0x66_8 = a2->f0x37_8;
    a1->f0x67_8 = a2->f0x38_8;
    a1->f0x68_8 = a2->f0x39_8;
    a1->f0x69_8 = 0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        sub_140ee7830(((struct s_140ee7830_0 *)(&local_58)), a4, v2);
        local_68 = local_58;
        sub_145335670(&local_68, &local_70);
        a1->f0x0_64 = local_70;
    }
    return a1;
}

void sub_1409d8770(struct s_1409d8770_0 *a1, void *a2)
{
    uint64_t v1, v17, v26;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v14, v15, v16, v18, v19, v20, v21, v23, v24, v25;
    uint8_t v3;
    void *v5, *v8, *v11, *v22;
    uint128_t v9;

    if (a2 == NULL) {
        return;
    }
    v1 = *(uint64_u *)a2;
    v2 = a1->f0x0_32;
    if (__builtin_expect(!!(sub_14513c970(v2, ((void *)(a1->f0x8_64)), v1) != 0), 0)) {
        return;
    }
    v3 = (uint8_t)v1 & 0x7f;
    v4 = (uint32_t)v1 >> 7;
    if (v2 == 0) {
        __trap("bp");
    }
    v5 = (void *)a1->f0x8_64;
    v6 = v2 - 1;
    v7 = v4 & v6;
    for (;;) {
        v8 = ((char *)(v5)) + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            for (;;) {
                v13 = ctz32(v12);
                if (*(uint64_u *)(((char *)(v11)) + (v13 << 4)) == v1) {
                    v14 = v2 << 4;
                    v15 = v13 | (v7 << 4);
                    if (v15 == v14) {
                        return;
                    }
                    v16 = v14 - 1;
                    v17 = v15;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)((uint32_t)v17 >> 4) * 272 + ((uint32_t)v17 & 0xf)))) {
                            return;
                        }
                        if (v16 != (uint32_t)v17) {
                            v17 = (uint32_t)(v17 + 1);
                        } else {
                            break;
                        }
                    }
                    return;
                }
                v18 = (v12 - 1) & v12;
                if (v18 == 0) break;
                v12 = v18;
            }
        }
        v19 = movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0));
        if (v19 == 0) goto continue_1409d88f1;
        if (a1->f0x4_32 == v2 * 1392 / 100) break;
        v20 = ctz32(v19);
        *(uint8_t *)(((char *)(v8)) + v20) = v3;
        a1->f0x4_32 = a1->f0x4_32 + 1;
        v21 = (v7 << 4) | v20;
        v22 = (void *)a1->f0x8_64;
        v23 = a1->f0x0_32 << 4;
        if (v21 == v23) {
            v24 = v21;
        } else {
            v24 = v21;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v22)) + (uint64_t)(v24 >> 4) * 272 + (v24 & 0xf)))) break;
                v25 = v24 + 1;
                if (v23 == v25) {
                    v24 = v23;
                    break;
                }
                v24 = v25;
            }
        }
        v26 = ((v24 & 0xf) << 4) + ((uint64_t)v22 + (uint64_t)(v24 >> 4) * 272);
        *(uint64_u *)(v26 + 16) = v1;
        *(ptr_u *)(v26 + 24) = a2;
        return;
    continue_1409d88f1:
        v7 = (v7 + 1) & v6;
    }
    __trap("bp");
}

void class_14667d810::vf9(void *a2)
{
    uint64_t v1, v4;
    void *v2, *v3;
    uint128_t local_38;

    v1 = this->f0x40_64;
    v2 = (void *)this->f0x50_64;
    v3 = (void *)this->f0x30_64;
    v4 = this->vt->vf2(this);
    local_38 = *(uint128_t *)a2;
    sub_1409d89b0(&local_38, (uint32_t)v4, v3, v2, v1);
    return;
}

void sub_1409d89b0(void *a1, int32_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v5, *v7, *v12;
    float v2;
    uint64_t v3, v4, v16, v17;
    uint128_t v6, v8, v9, v10, v11, v13, v14, v15;

    v1 = (void *)a5;
    v2 = *(float_u *)a1;
    if (__builtin_expect(!!(v2 != 1.0f), 1)) {
        if (a2 >= 1) {
            v3 = (uint64_t)(uint32_t)a2 << 6;
            v4 = 0;
            do {
                v5 = ((char *)(a3)) + v4;
                v6 = *(uint128_t *)v5;
                v7 = ((char *)(a4)) + v4;
                v8 = *(uint128_t *)(((char *)(v5)) + 16);
                v9 = *(uint128_t *)(((char *)(v5)) + 32);
                v10 = *(uint128_t *)(((char *)(v5)) + 48);
                v11 = *(uint128_t *)a1;
                v12 = ((char *)(v1)) + v4;
                v13 = v_fmuladd32x4(v11, v_fsub32x4(*(uint128_t *)(((char *)(v7)) + 32), v9), v9);
                v14 = v_fmuladd32x4(v11, v_fsub32x4(*(uint128_t *)(((char *)(v7)) + 16), v8), v8);
                v15 = v_fmuladd32x4(v11, v_fsub32x4(*(uint128_t *)(((char *)(v7)) + 48), v10), v10);
                *(uint128_t *)v12 = v_shuffle32x4(v_fmuladd32x4(v11, v_fsub32x4(*(uint128_t *)v7, v6), v6), *(uint128_u *)v12, 0, 1, 2, 7);
                *(uint128_t *)(((char *)(v12)) + 16) = v14;
                *(uint128_t *)(((char *)(v12)) + 32) = v13;
                *(uint128_t *)(((char *)(v12)) + 48) = v15;
                *(uint32_u *)(((char *)(v12)) + 12) = *(uint32_u *)(((char *)(v5)) + 12);
                v4 = v4 + 64;
            } while (v3 != v4);
        }
    } else {
        memcpy(v1, a4, (int64_t)a2 << 6);
        if (a2 >= 1) {
            v16 = (uint64_t)(uint32_t)a2 << 6;
            v17 = 0;
            do {
                *(uint32_u *)(((char *)(v1)) + v17 + 12) = *(uint32_u *)(((char *)(a3)) + v17 + 12);
                v17 = v17 + 64;
            } while (v16 != v17);
        }
    }
    return;
}

uint64_t class_14662fc10__vf1(uint64_t a1, uint64_t a2)
{
    struct s_1409d8af0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab564a8)));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e2dd30));
    if (v1->f0xc_32 != v1->f0x10_32) {
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0xfffffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (v2 == v5) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v10);
                }
                ((struct class_14662acf0 *)((struct class_14662acf0 *)v10))->ctor(a2);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab564a8)));
                return (uint64_t)v10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    v10 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab564a8)));
    return (uint64_t)v10;
}

struct class_14662acf0 *class_14662acf0::ctor(uint64_t a2)
{
    struct s_1409d8bb0_32 *v1;
    uint64_t v2;
    void *v3;
    uint128_t v4;
    uint8_t v5;

    ((struct class_1461d2110 *)((struct class_1461d2110 *)this))->ctor(a2);
    this->vt = ((struct class_14662acf0_vtbl *)((void *)&g_14662acf0));
    v1 = ((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 288));
    v2 = 4480;
    do {
        v3 = ((char *)((void *)v1)) - 176;
        sub_1409d8cc0(((struct s_1409776a0_0 *)(((char *)((void *)v1)) - 160)));
        v1->f0x6_8 = v1->f0x6_8 & 0xef;
        sub_14513ccb0(v1, 0);
        v1->f0x8_32 = 0;
        v1->f0xc_16 = v1->f0xc_16 | 0x7ff;
        v1->f0xe_8 = (v1->f0xe_8 & 0xe0) | 0xf;
        v1->f0x18_32 = 0;
        ((void (*)(FD_ANYARGS))sub_1409d8d60)(v3,   &v4);
        v1 = ((struct s_1409d8bb0_32 *)(((char *)((void *)v1)) + 224));
        v2 = v2 - 224;
    } while (v2 != 0);
    this->f0x11f0_32 = 0;
    this->f0x1200_32 = 0;
    this->f0x1204_16 = this->f0x1204_16 | 0x7ff;
    v5 = (this->f0x120e_8 & 0xe0) | 0xf;
    this->f0x1206_8 = (this->f0x1206_8 & 0xe0) | 0xf;
    this->f0x1208_32 = 0;
    this->f0x120c_16 = this->f0x120c_16 | 0x7ff;
    this->f0x120e_8 = v5;
    this->f0x1210_64 = 0xffffffffffffffff;
    this->f0x1218_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 4640) = v_eq32x4(v4, v4);
    *(uint64_u *)(((char *)((void *)this)) + 4656) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 4664) = 0xffffffffffffffff;
    return this;
}

struct s_1409d8cc0_0 *sub_1409d8cc0(struct s_1409d8cc0_0 *a1)
{
    uint8_t v1;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v1 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        a1->f0x40_8 = 7;
        if (v1 == 0) {
            sub_1455db994();
        }
    } else {
        a1->f0x40_8 = 7;
    }
    a1->f0x41_8 = 7;
    sub_1409d8d30(((struct s_1409d8d30_0 *)(a1)));
    return a1;
}

void sub_1409d8d30(struct s_1409d8d30_0 *a1)
{
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x98_16 = 256;
    a1->f0x90_64 = 0x3f800000;
    *(v256_u *)(((char *)((void *)a1)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 112) = v256(0, 0, 0, 0);
    return;
}

void sub_1409d8d60(struct s_1409d8d60_0 *a1)
{
    struct s_1409519a0_0 *v1;
    uint64_t local_10;

    local_10 = a1->f0xb0_64;
    v1 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&local_10)));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1409519a0(v1, 1, 0x7585d45d);
    }
    sub_1409d8d30(((struct s_1409d8d30_0 *)(((char *)((void *)a1)) + 16)));
    a1->f0xcc_64 = 0;
    a1->f0xc0_64 = 0xffffffff00000000;
    *(uint128_t *)a1 = 0;
    a1->f0xd4_64 = 0xffffffff;
    a1->f0xdc_16 = 1;
    a1->f0xde_8 = 0;
    return;
}
