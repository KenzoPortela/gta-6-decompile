#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a650.h"
#include "americas/src/sub_story/game/audio/audio_14000a660.h"
#include "americas/src/sub_story/game/audio/audio_14000a670.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a790.h"
#include "americas/src/sub_story/game/audio/audio_14000a860.h"
#include "americas/src/sub_story/game/audio/audio_14000a980.h"
#include "americas/src/sub_story/game/audio/audio_14000a9c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa20.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ac50.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000be40.h"
#include "americas/src/sub_story/game/audio/audio_14000bf60.h"
#include "americas/src/sub_story/game/audio/audio_14000c1c0.h"
#include "americas/src/sub_story/game/audio/audio_14000c210.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/audio/audio_14000d690.h"
#include "americas/src/sub_story/game/audio/audio_14000d6e0.h"
#include "americas/src/sub_story/game/audio/audio_14000d950.h"
#include "americas/src/sub_story/game/audio/audio_14000dc10.h"
#include "americas/src/sub_story/game/audio/audio_14000dc50.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/peds/peds_14006ba10.h"
#include "americas/src/sub_story/game/system/system_14006d100.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_140077e40.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1370.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/script/script_140196dd0.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/task/ai_1403797b0.h"
#include "americas/src/sub_story/game/task/ai_140379840.h"
#include "americas/src/sub_story/game/task/ai_140379cb0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038bd30.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049de50.h"
#include "americas/src/sub_story/game/network/network_1404dee40.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/network/network_140527450.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/network/network_140686490.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140764d10.h"
#include "americas/src/sub_story/game/system/system_140765630.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407959b0.h"
#include "americas/src/sub_story/game/network/network_14079e3b0.h"
#include "americas/src/sub_story/game/network/network_1407d8c10.h"
#include "americas/src/sub_story/game/system/system_1408b98e0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/control/control_140a153d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b402d0.h"
#include "americas/src/sub_story/game/task/ai_140bca140.h"
#include "americas/src/sub_story/game/physics/physics_140bf7e00.h"
#include "americas/src/sub_story/game/task/ai_140d6e920.h"
#include "americas/src/sub_story/game/renderer/renderer_140fac740.h"
#include "americas/src/sub_story/game/frontend/frontend_1410660a0.h"
#include "americas/src/sub_story/game/task/ai_141157e30.h"
#include "americas/src/sub_story/game/streaming/streaming_141421c80.h"
#include "americas/src/sub_story/game/frontend/frontend_1414ddfd0.h"
#include "americas/src/sub_story/game/task/ai_14172f830.h"
#include "americas/src/sub_story/game/renderer/renderer_141b36290.h"
#include "americas/src/sub_story/game/task/ai_142cf1250.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e15340.h"
#include "americas/src/sub_story/game/scene/scene_143bde5a0.h"
#include "americas/src/sub_story/game/task/ai_144997250.h"
#include "americas/src/sub_story/game/audio/audio_144ab82c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd0a60.h"
#include "americas/src/sub_story/game/audio/audio_144dd0aa0.h"
#include "americas/src/sub_story/game/system/system_144defb90.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24610.h"
#include "americas/src/sub_story/game/camera/camera_144e24640.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2a0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/system/system_144ec11c0.h"
#include "americas/src/sub_story/game/weapons/weapons_144ed2800.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a090.h"
#include "americas/src/sub_story/game/physics/physics_144f579b0.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/vfx/vfx_144f85530.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/camera/camera_144f8cb60.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_144fe15b0.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/peds/peds_144fe3840.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/peds/peds_14505a200.h"
#include "americas/src/sub_story/game/stats/stats_14505a3a0.h"
#include "americas/src/sub_story/game/scene/scene_14509a740.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/camera/camera_14513baf0.h"
#include "americas/src/sub_story/game/camera/camera_14515d730.h"
#include "americas/src/sub_story/game/camera/camera_14515d740.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/peds/peds_1451c14b0.h"
#include "americas/src/sub_story/game/camera/camera_1451c1630.h"
#include "americas/src/sub_story/game/frontend/frontend_14521f310.h"
#include "americas/src/sub_story/game/network/network_145229b60.h"
#include "americas/src/sub_story/game/network/network_1452d4fd0.h"
#include "americas/src/sub_story/game/peds/peds_1454038b0.h"
#include "americas/src/sub_story/game/peds/peds_1456b1090.h"

uint64_t class_1466cd530::vf5(struct s_1400016d0_33 *a2)
{
    void *rbp;
    struct s_144dc06e0_32 *v1, *v3, *v5, *v22, *v26, *v28, *v44, *v81, *v96, *v128, *v139, *v178;
    uint64_t v2, v11, v21, v25, v27, v29, v31, v32, v35, v36, v37, v38, v41, v48, v55, v57, v67, v68,
        v78, v95, v110, v111, v112, v114, v151, v167, v168, v173, v174;
    float v4, v134, v135, v136;
    struct s_144dc06e0_33 *v6;
    uint32_t v7, v8, v9, v14, v16, v17, v19, v20, v23, v30, v40, v46, v49, v51, v52, v56, v59, v60, v63,
        v64, v65, v66, v75, v79, v84, v85, v89, v90, v92, v93, v107, v109, v117, v119, v130, v137, v144,
        v145, v150, v158, v162, v163, v164, v170, v172, v175, v176, v177;
    int32_t v10, v88, v120;
    uint8_t v12, v43, v80, v105, v106, v171;
    struct s_144dc06e0_39 *v13;
    struct s_144dc06e0_47 *v15;
    struct s_144dc06e0_59 *v18;
    struct s_144dc06e0_34 *v24;
    struct s_144dc06e0_35 *v33;
    struct s_144dc06e0_58 *v34;
    bool v39;
    void *v42, *v54, *v61, *v62, *v76, *v77, *v82, *v83, *v94, *v97, *v115, *v118, *v121, *v146, *v155,
        *v156, *v157, *v165, *v166;
    uint128_t v45, v72, v73, v74, v86, v87, v100, v101, v103, v122, v123, v124, v125, v126, v127, v129,
        v131, v132, v133, v147, v148;
    struct s_144dc06e0_60 *v47;
    struct s_144dc06e0_36 *v50, *v71;
    struct s_14000a6e0_0 *v53;
    struct s_144dc06e0_42 *v58;
    struct s_144dc06e0_37 *v69;
    struct s_144dc06e0_38 *v70;
    struct s_144dc06e0_43 *v91;
    struct s_144dc06e0_44 *v98;
    struct s_144dc06e0_45 *v99, *v104, *v108;
    struct s_144dc06e0_46 *v102;
    uint64_t v113, v116, v161, v169;
    struct s_144dc2ce0_2 *v138;
    struct s_144dc06e0_50 *v140;
    struct s_144dc06e0_61 *v141;
    struct s_144dc06e0_62 *v142;
    struct s_144dc06e0_63 *v143;
    struct s_144dc2c90_1 *v149;
    uint16_t v152, v153;
    struct s_144dc06e0_55 *v154;
    int16_t v159;
    struct s_144dc06e0_57 *v160;
    uint8_t local_248[88];
    uint8_t local_1f0[8];
    uint8_t local_1e4[12];
    uint8_t local_1d8[64];
    uint128_t local_198;
    uint8_t local_188[8];
    uint8_t local_178[8];
    uint128_t local_168;
    uint8_t local_158[39];
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint128_t local_88;

    v1 = (struct s_144dc06e0_32 *)this->f0x8_64;
    if (__builtin_expect(!!((uint8_t)sub_144dc1d50(v1->f0x9c_32, v1->f0xfa_8) == 0), 0)) {
        return sub_14000a660(((void *)(this->f0x10_64)));
    }
    if ((int32_t)a2->f0x15f0_32 < 3) {
        return sub_14000a660(((void *)(this->f0x10_64)));
    }
    sub_144fe3300(v1, ((char *)((void *)this)) + 100, ((char *)((void *)this)) + 104);
    v2 = sub_144fe3840(((struct s_1400016d0_33 *)(this->f0x8_64)), 0);
    v3 = (struct s_144dc06e0_32 *)this->f0x8_64;
    VCALL(v3, 140)(v3, local_178, local_188);
    *(uint8_t *)&local_248[80] = v2;
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        v4 = as_f32(*(uint32_u *)&local_178[4] ^ 0x80000000);
    } else {
        v4 = *(float_u *)&local_188[4];
    }
    this->f0x6c_f32 = v4 - this->f0x68_f32;
    v5 = (struct s_144dc06e0_32 *)this->f0x8_64;
    v6 = (struct s_144dc06e0_33 *)sub_144dc4490(v5->f0x9c_32);
    if (__builtin_expect(!!(v6 != NULL), 1)) {
        v6->f0x3ded_8 = v6->f0x3ded_8 | 0x10;
    }
    v7 = *(uint32_u *)&g_14abbef40 - this->f0xc0_32;
    v8 = this->f0x74_32;
    *(uint32_u *)&local_1e4[4] = v8;
    if (v7 < 2000) {
        sub_1403dd6f0(((struct s_1402895d0_0 *)(sub_144da0df0(v5->f0x9c_32))));
        v9 = this->f0x74_32;
    } else {
        v9 = v8;
    }
    this->f0x74_32 = v9 & 0xffffbffe;
    v10 = a2->f0x15f0_32;
    this->f0x60_f32 = (float)((v10 > 2 ? v10 : 2) - 2);
    v11 = sub_144dc2510(this);
    v12 = 1;
    if (__builtin_expect(!!((uint8_t)v11 == 0), 0)) {
        v13 = (struct s_144dc06e0_39 *)this->f0x48_64;
        v14 = v13->f0x88_32;
        if (v14 != 0x1ffff) {
            v15 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe8c8));
            v16 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)(v14 & 0x1ffff) << 2));
            if ((~v16 & v15->f0x30_32) == 0) {
                if ((v16 & 0x7fe0000) == (v14 & 0xfffe0000)) {
                    if (v15->f0x0_64 != 0) goto L_b8;
                }
            }
        }
        v17 = v13->f0x94_32;
        if (__builtin_expect(!!(v17 != 0x1ffff), 0)) {
            v18 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
            v19 = v17 & 0x1ffff;
            v20 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2));
            if ((~v20 & v18->f0x30_32) == 0) {
                if ((v20 & 0x7fe0000) == (v17 & 0xfffe0000)) {
                    v21 = v19 * v18->f0x8_32 + v18->f0x0_64;
                    goto L_b39;
                }
            }
        }
        v21 = 0;
    L_b39:
        v12 = v21 != 0;
    }
L_b8:
    v22 = (struct s_144dc06e0_32 *)this->f0x8_64;
    *(ptr_u *)&local_248[72] = v6;
    v23 = v22->f0x9c_32;
    v24 = (struct s_144dc06e0_34 *)sub_144e24670(v23);
    v25 = sub_144dc2000(v22->f0x30_8, v23, 5, 1);
    this->f0x74_32 = (this->f0x74_32 & 0xfffffff7) + ((uint64_t)(uint8_t)v25 << 3);
    v26 = (struct s_144dc06e0_32 *)this->f0x8_64;
    v27 = sub_144dc2180(v26->f0x30_8, v26->f0x9c_32);
    this->f0x74_32 = (this->f0x74_32 & 0xfffffffb) + ((uint64_t)(uint8_t)v27 << 2);
    v28 = (struct s_144dc06e0_32 *)this->f0x8_64;
    v29 = sub_144dc2000(v28->f0x30_8, v28->f0x9c_32, 7, 0);
    v30 = this->f0x74_32;
    *(ptr_u *)&local_1d8[32] = a2;
    this->f0x74_32 = ((uint32_t)(uint8_t)v29 << 4) | (v30 & 0xffffffef);
    if (!(v12 == 0)) {
        v33 = (struct s_144dc06e0_35 *)this->f0x50_64;
        if (v33 == NULL) {
            v34 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a1e8950));
            v35 = v34->f0x20_64;
            for (;;) {
                if ((uint32_t)v35 == 0x1fffe) break;
                v36 = (uint64_t)(uint32_t)v35 << 2;
                v37 = (*(uint32_u *)(v34->f0x28_64 + v36) & 0x1ffff) | (v35 & 0xffffffff00000000);
                v38 = atomic_cas64((uint64_t)&v34->f0x20_64, v35, v37);
                v39 = v35 == v38;
                if (v35 == v38) {
                    v40 = atomic_add32((uint64_t)&v34->f0x10_32, 1);
                    v41 = v34->f0x28_64 + v36;
                    *(uint32_u *)v41 = *(uint32_u *)v41 | v34->f0x30_32;
                    v42 = (void *)v34->f0x0_64;
                    if (v42 == NULL) break;
                    v33 = ((struct s_1400016d0_33 *)(((char *)(v42)) + v34->f0x8_32 * (uint32_t)v35));
                    if (v34->f0x18_64 != 0) {
                        sub_14004c030(v34, v33);
                    }
                    ((struct class_1463cd510 *)((struct class_1463cd510 *)v33))->ctor();
                    this->f0x50_64 = (uint64_t)v33;
                    goto L_b10;
                }
                v35 = v39 ? v35 : v38;
            }
            __trap("bp");
        }
    L_b10:
        if (a2->f0x160c_32 != v33->f0x160c_32) {
            sub_14038bd30(v33, a2);
            sub_14000d950(((struct s_1400016d0_33 *)(this->f0x50_64)), 0.0);
            sub_14000bd50(((struct class_1463cd210 *)(this->f0x50_64)), ((struct s_1400016d0_33 *)(this->f0x8_64)));
            v43 = 1;
        } else {
            v43 = 0;
        }
        v44 = (struct s_144dc06e0_32 *)this->f0x8_64;
        VCALL(v44, 138)(v44, &local_198, *(uint8_t *)&local_248[80]);
        v45 = local_198;
        *(uint32_u *)local_1f0 = 0x42700000;
        v46 = v24->f0x10a8_32;
        *(uint128_t *)local_158 = v45;
        *(ptr_u *)&local_158[16] = local_1d8;
        *(ptr_u *)&local_158[24] = local_1f0;
        *(uint32_u *)&local_158[32] = v46;
        *(uint16_u *)&local_158[36] = 257;
        *(uint8_t *)&local_158[38] = 0;
        ((struct class_1463cd510 *)((struct class_1463cd510 *)this->f0x50_64))->vf14(((struct s_1400016d0_33 *)(this->f0x8_64)), ((struct s_1402fc890_2 *)(local_158)));
        if ((this->f0x74_8 & 8) != 0) {
            v47 = (struct s_144dc06e0_60 *)this->f0x58_64;
            if (v47 == NULL) {
                v47 = (struct s_144dc06e0_60 *)sub_140765630();
                if (v47 != NULL) {
                    ((struct class_1463cd510 *)((struct class_1463cd510 *)v47))->ctor();
                }
                a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1d8[32]));
                this->f0x58_64 = (uint64_t)v47;
            }
            if (a2->f0x160c_32 != v47->f0x160c_32) {
                sub_14038bd30(v47, a2);
                sub_14000dc50(((struct s_14000dc50_0 *)(this->f0x58_64)), this->f0x64_f32 + 0.25f);
                sub_14000bd50(((struct class_1463cd210 *)(this->f0x58_64)), ((struct s_1400016d0_33 *)(this->f0x8_64)));
                v47 = (struct s_144dc06e0_60 *)this->f0x58_64;
                v43 = 1;
            }
            sub_144ed2800(((struct class_1463cd390 *)(v47)), (uint16_t)a2->f0x15f4_32);
            sub_144dc31a0(this, v43);
            v48 = sub_14000dce0(this, a2);
            if ((int8_t)this->f0x74_8 <= -1 && this->f0xb4_32 != 2) {
                return v48;
            }
        } else {
            this->f0xb4_32 = 1;
            v49 = v24->f0x10_32;
            if ((v49 >> 19) & 1) {
                v24->f0x10_32 = v49 & 0xfff7ffff;
                if ((v24->f0x30_64 | v24->f0x20_64) != 0) {
                    ((fn_t)v24->f0x38_64)(((char *)((void *)v24)) + 32, 19);
                }
            }
            this->f0xbc_32 = 0;
            this->f0x74_32 = this->f0x74_32 & 0xffffdf7f;
            sub_144dc31a0(this, v43);
        }
    } else {
        sub_14000b750(this);
        sub_144dc44e0(this, ((void *)(*(uint64_u *)&local_248[72])));
        this->f0xf0_64 = 16;
        this->f0xc4_64 = 8;
        if (this->f0xa08_32 != 0) {
            v31 = 0;
            do {
                v32 = this->f0xa00_64 + (v31 << 2);
                *(uint32_u *)v32 = *(uint32_u *)v32 | 0x1ffff;
                v31 = v31 + 1;
            } while (v31 < this->f0xa08_32);
        }
        this->f0xa0c_32 = 0;
    }
    if (this->f0xf4_32 != 0) {
        sub_14000cce0(this, ((struct class_1463cd510 *)(this->f0x50_64)));
        v50 = (struct s_144dc06e0_36 *)(uint64_t)this->f0x74_32;
    } else {
        v51 = this->f0x74_32 & 0xfff1cc7f;
        this->f0x74_32 = v51;
        v50 = (struct s_144dc06e0_36 *)(uint64_t)v51;
    }
    if ((int8_t)(uint64_t)v50 < 0 || (this->f0xf4_32 != 0 && this->f0x182_8 != 1)) {
        v52 = (uint32_t)(uint64_t)v50 & 0xffffffdd;
        this->f0x74_32 = v52;
        v50 = (struct s_144dc06e0_36 *)(uint64_t)v52;
    } else {
        v53 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
        if (v53 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_14000a6e0(v53, ((void *)(__noarg)), __noarg, __noarg) != 0), 0)) {
                v54 = (void *)VCALL(&v24->f0xa80_64, 1)(((char *)((void *)v24)) + 2688);
                v55 = VCALL(&v24->f0xa80_64, 2)(((char *)((void *)v24)) + 2688);
                if ((uint64_t)v54 != v55) {
                    for (;;) {
                        v56 = *(uint32_u *)v54;
                        v57 = (uint64_t)v56 & 0x1ffff;
                        if (v57 != 0x1ffff) {
                            v58 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v56 >> 17) & 0x1f) << 3))));
                            if (v58 != NULL) {
                                v59 = *(uint32_u *)(v58->f0x28_64 + (v57 << 2));
                                if (((v59 >> 17) & 0x3ff) == v56 >> 22) {
                                    v60 = v58->f0x30_32;
                                    if ((v59 & v60) == v60) {
                                        v61 = (void *)v58->f0x0_64;
                                        if (__builtin_expect(!!(v61 != NULL), 0)) {
                                            rbp = (void *)1297;
                                            for (;;) {
                                                v62 = ((char *)(v61)) + (uint32_t)v57 * v58->f0x8_32;
                                                if (v62 == v53) {
                                                    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_14000ae60)(this, v62, this->f0x50_64, 17)   == 0) goto break_b22;
                                                    this->f0x74_8 = this->f0x74_8 | 2;
                                                    sub_14000cce0(this, ((struct class_1463cd510 *)(this->f0x50_64)));
                                                    goto L_b206;
                                                }
                                                for (;;) {
                                                    v54 = ((char *)(v54)) + 4;
                                                    if ((uint64_t)v54 == v55) goto break_b22;
                                                    v63 = *(uint32_u *)v54;
                                                    v57 = (uint64_t)v63 & 0x1ffff;
                                                    if (v57 == 0x1ffff) continue;
                                                    v58 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v63 >> 17) & 0x1f) << 3))));
                                                    if (v58 == NULL) continue;
                                                    v64 = *(uint32_u *)(v58->f0x28_64 + (v57 << 2));
                                                    v65 = (v64 >> 17) & 0x3ff;
                                                    if (__builtin_expect(!!(v65 != v63 >> 22), 1)) {
                                                        rbp = (void *)(uint64_t)v65;
                                                        continue;
                                                    }
                                                    v66 = v58->f0x30_32;
                                                    if ((v64 & v66) != v66) {
                                                        rbp = (void *)(uint64_t)v66;
                                                        continue;
                                                    }
                                                    v61 = (void *)v58->f0x0_64;
                                                    if (v61 != NULL) {
                                                        rbp = (void *)(uint64_t)v66;
                                                        break;
                                                    }
                                                    rbp = (void *)(uint64_t)v66;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        v54 = ((char *)(v54)) + 4;
                        if ((uint64_t)v54 == v55) {
                            rbp = (void *)1297;
                            break;
                        }
                    }
                }
            }
        }
    break_b22:
        if (((uint8_t)(uint64_t)v50 & 2) == 0) goto L_b23;
        this->f0x74_32 = this->f0x74_32 & 0xfff7fddd;
        sub_14000b750(this);
        sub_144dc44e0(this, ((void *)(*(uint64_u *)&local_248[72])));
        this->f0xf0_64 = 16;
        this->f0xc4_64 = 8;
        if (this->f0xa08_32 != 0) {
            v67 = 0;
            do {
                v68 = this->f0xa00_64 + (v67 << 2);
                *(uint32_u *)v68 = *(uint32_u *)v68 | 0x1ffff;
                v67 = v67 + 1;
            } while (v67 < this->f0xa08_32);
        }
        this->f0xa0c_32 = 0;
    L_b206:;
    }
L_b23:
    v69 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1d8[32]));
    if (*(uint64_u *)&local_248[72] != 0) {
        v70 = (struct s_144dc06e0_38 *)sub_1450fb340(this->f0x3c_32);
        if ((uint8_t)sub_14000a650(this->f0x74_32) != 0) {
            v71 = (struct s_144dc06e0_36 *)sub_144dc3fb0(*(uint32_u *)(*(uint64_u *)&local_248[72] + 0x3e04));
            if (v71 != NULL) {
                if (v70 != NULL && (void *)v71 != v70) {
                    sub_144dc4620(((struct s_140005030_32 *)(*(uint64_u *)&local_248[72] + 0x3c04)), v70->f0x9c_32);
                }
                if ((v71->f0x30_8 & 0xfe) != 2) {
                    v50 = v71;
                } else if ((uint8_t)sub_140527450(this, v71) != 0) {
                    v50 = v71;
                } else {
                    sub_144fe3470(local_158, v71, 0);
                    v72 = *(uint128_t *)local_158;
                    v73 = v_shuffle32x4(v_fmul32x4(v72, v72), 0, 0, 1, 2, 7);
                    v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                    if (!(0.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7))))) {
                        v50 = v71;
                    } else {
                        v75 = v71->f0x9c_32;
                        v76 = (void *)(*(uint64_u *)&local_248[72] + 0x3c04);
                        if (__builtin_expect(!!((uint8_t)sub_144dc4120(((struct s_140005030_32 *)(v76)), v75, 1) != 0), 0)) {
                            v50 = v71;
                        } else {
                            if (__builtin_expect(!!((uint8_t)sub_144fc6490(*(uint32_u *)(*(uint64_u *)(this->f0x8_64 + 32) + 92)) != 0), 1)) {
                                if ((uint8_t)sub_144dc4120(((struct s_140005030_32 *)(v76)), v75, 2) != 0) {
                                    v50 = v71;
                                    goto L_b27;
                                }
                            }
                            v50 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_248[72]));
                            this->f0x3c_32 = v71->f0x9c_32;
                            sub_144dc42f0(((char *)((void *)v50)) + 32, v71, 1, 0, 1);
                            v77 = ((char *)((void *)v50)) + 0x3d38;
                            sub_140bca730(v77, 11, 5, 0);
                            sub_140bca730(v77, 10, 5, 0);
                        }
                    }
                }
            }
        } else {
            v78 = *(uint64_u *)&local_248[72] + 0x3d38;
            sub_14000a670(((void *)(v78)), 11, 5);
            sub_14000a670(((void *)(v78)), 10, 5);
            if (v70 != NULL) {
                sub_144dc4620(((struct s_140005030_32 *)(*(uint64_u *)&local_248[72] + 0x3c04)), v70->f0x9c_32);
            }
            this->f0x3c_32 = this->f0x3c_32 | 0x1ffff;
        }
    }
L_b27:
    v79 = this->f0x74_32;
    if (__builtin_expect(!!(((uint8_t)v79 & 1) != 0), 0)) {
        v80 = *(uint8_t *)&local_248[80];
        this->f0x74_32 = v79 & 0xfffdfeff;
        v81 = (struct s_144dc06e0_32 *)this->f0x8_64;
        v82 = *(ptr_u *)&g_14a9e88c0;
        v83 = ((char *)((void *)v69)) + (int64_t)(int32_t)v69->f0x15f4_32 * 160;
        v84 = *(uint32_u *)(((char *)(v83)) - 56);
        v85 = *(uint32_u *)(((char *)(v83)) + 104);
        VCALL(v81, 138)(v81, &local_198, (uint32_t)(((uint64_t)v50 & 0xffffffffffffff00) | v80));
        v86 = *(uint128_t *)(this->f0x8_64 + 64);
        if (v80 == 0) {
            v86 = v86 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v87 = this->f0x64_32;
        local_88 = v_fmuladd32x4(v86, v_shuffle32x4(v87, v87, 0, 0, 0, 0), local_198);
        v88 = (uint32_t)sub_14000bf60(v82, v84, v85, &local_88, 0, 0);
        if (v88 <= -1) {
            this->f0x76_8 = this->f0x76_8 | 1;
            sub_14505a930(sub_144eb3550(*(uint32_u *)(this->f0x8_64 + 156)), 6, 1);
            v89 = v24->f0x14_32;
            if (__builtin_expect(!!(((uint8_t)v89 & 2) == 0), 0)) {
                v24->f0x14_32 = v89 | 2;
                if ((v24->f0x30_64 | v24->f0x20_64) != 0) {
                    ((fn_t)v24->f0x38_64)(((char *)((void *)v24)) + 32, 33, 1);
                }
            }
        }
        v90 = *(uint32_u *)(this->f0x48_64 + 136);
        if (v90 != 0x1ffff) {
            v91 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
            v92 = v90 & 0x1ffff;
            v93 = *(uint32_u *)(v91->f0x28_64 + ((uint64_t)v92 << 2));
            if (__builtin_expect(!!((~v93 & v91->f0x30_32) == 0), 1)) {
                if ((v93 & 0x7fe0000) == (v90 & 0xfffe0000)) {
                    v94 = (void *)v91->f0x0_64;
                    if (v94 != NULL) {
                        v95 = v92 * v91->f0x8_32;
                        this->f0x76_8 = this->f0x76_8 & 0xfb;
                        *(uint32_u *)&local_1d8[52] = v88;
                        *(uint32_u *)&local_1d8[44] = v85;
                        v96 = (struct s_144dc06e0_32 *)this->f0x8_64;
                        *(ptr_u *)&local_1e4[4] = ((char *)((void *)v69)) + 16;
                        v97 = ((char *)(v94)) + v95;
                        v98 = (struct s_144dc06e0_44 *)sub_144eb35a0(v96->f0x30_8, v96->f0x9c_32);
                        *(ptr_u *)&local_1d8[24] = v24;
                        if (v98 == NULL) {
                            v99 = NULL;
                            v100 = 0x7f7fffff;
                        } else if (v98->f0xec_16 == 0xffff) {
                            v99 = NULL;
                            v100 = 0x7f7fffff;
                        } else if (!(3.4028235e38f > v98->f0x17c_f32)) {
                            v99 = NULL;
                            v100 = 0x7f7fffff;
                        } else {
                            *(uint32_u *)local_1d8 = 0xffffffff;
                            v101 = insert128(0xc0000000, as_u32(f32_fma(-2.0f, this->f0x68_f32, -2.0f)), 0, 32);
                            sub_1451c1630(v69, local_98, this->f0x60_32);
                            if ((uint8_t)sub_14513baf0(v69, local_98, v101, local_158, ((uint64_t)(local_1d8)), 0xffffffff, 0xffffffff, 1, 0) != 0 && (*(int8_t *)(*(uint64_u *)&local_1e4[4] + (int64_t)*(int32_u *)local_1d8 * 160 + 156) >= 0 || *(int8_t *)(*(uint64_u *)&local_1e4[4] + (int64_t)(int32_t)f32_to_i32_trunc(this->f0x60_f32) * 160 + 156) > -1)) {
                                v100 = sub_140b418d0(((struct s_1402f5410_3 *)(((char *)((void *)v98)) + 208)));
                                if (f32_lessgreater(as_f32((uint32_t)v100), 3.4028235e38f) || f32_unordered(as_f32((uint32_t)v100), 3.4028235e38f)) {
                                    if (-0.8f > as_f32((uint32_t)v100)) {
                                        v99 = (struct s_144dc06e0_45 *)0xffffff01;
                                    } else {
                                        v99 = NULL;
                                    }
                                    goto L_b92;
                                }
                            }
                            v100 = 0x7f7fffff;
                            v99 = NULL;
                        L_b92:
                            rbp = v97;
                        }
                        v102 = (struct s_144dc06e0_46 *)sub_144e24640(*(uint32_u *)(((char *)(v97)) + 156));
                        *(uint32_u *)&local_1d8[48] = v84;
                        *(ptr_u *)&local_1d8[56] = v97;
                        if (v102 == NULL) {
                            v103 = __clobbered_xmm3;
                        } else {
                            if ((v102->f0x7c0_8 & 2) == 0) {
                                v104 = NULL;
                            } else {
                                v104 = (struct s_144dc06e0_45 *)v102->f0x780_64;
                            }
                            v105 = v102->f0x646_8 & 4;
                            *(ptr_u *)&local_248[80] = v104;
                            if (v105 != 0) {
                                v106 = v102->f0xec_8;
                                v107 = *(uint32_u *)(this->f0x8_64 + 156);
                                v108 = (struct s_144dc06e0_45 *)(((uint64_t)v99 & 0xffffffffffffff00) | 1);
                                if (((uint8_t)(uint64_t)v99 | ((v102->f0xe8_32 == v107) & (v106 >> 1))) != 0) {
                                    v99 = v108;
                                    v103 = __clobbered_xmm3;
                                    goto L_b114;
                                }
                                if (v104 == NULL || (v106 & 0x20) == 0) {
                                    v109 = 0;
                                    goto L_b121;
                                }
                                if (__builtin_expect(!!((int32_t)v104->f0x15f0_32 < 1), 1)) {
                                    v99 = v108;
                                    v103 = __clobbered_xmm3;
                                    goto L_b114;
                                }
                                rbp = (void *)((uint64_t (*)(FD_ANYARGS))sub_144e24670)(v107, 0);
                                v110 = ((int32_t (*)(FD_ANYARGS))sub_14000a980)(v69, 0);
                                if ((int32_t)v110 >= 0) {
                                    v111 = sub_14000aa20(v69, (uint32_t)v110);
                                    v108 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_248[80]));
                                    v112 = sub_14000a980(v108);
                                    if (__builtin_expect(!!((int32_t)v112 < 0), 1)) {
                                        v109 = 0;
                                        v104 = v108;
                                        goto L_b123;
                                    }
                                    v113 = (uint32_t)v112;
                                    v114 = sub_14000aa20(v108, (uint32_t)v112);
                                    if ((int32_t)v110 < (int32_t)v111) {
                                        v104 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_248[80]));
                                        if ((int32_t)v112 >= (int32_t)v114) {
                                            v109 = 0;
                                            goto L_b123;
                                        }
                                        v115 = ((char *)((void *)v102)) + (v113 << 3) + 1616;
                                        v116 = (uint32_t)v110;
                                        v99 = NULL;
                                        for (;;) {
                                            v117 = *(uint32_u *)(((char *)(rbp)) + (v116 << 3) + 1488);
                                            v118 = v115;
                                            v119 = v113;
                                            for (;;) {
                                                if (v117 == *(uint32_u *)v118) {
                                                    v99 = (struct s_144dc06e0_45 *)(((uint64_t)v99 & 0xffffffffffffff00) | 1);
                                                    break;
                                                }
                                                v120 = v119 + 1;
                                                if ((int32_t)v114 <= v120) break;
                                                v118 = ((char *)(v118)) + 8;
                                                v119 = v120;
                                            }
                                            v116 = v116 + 1;
                                            if ((int32_t)v111 <= (int32_t)v116) goto L_b113;
                                        }
                                    }
                                }
                                v109 = 0;
                                v104 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_248[80]));
                                goto L_b123;
                            }
                        L_b113:
                            if (((uint8_t)(uint64_t)v99 & 1) != 0) {
                                v103 = __clobbered_xmm3;
                                goto L_b114;
                            }
                            v108 = v99;
                            v109 = (uint32_t)(uint64_t)v99;
                        L_b121:
                            v108 = (struct s_144dc06e0_45 *)(((uint64_t)v108 & 0xffffffffffffff00) | 1);
                            if (v104 == NULL || (int32_t)v104->f0x15f0_32 < 1) {
                                v99 = v108;
                                v103 = __clobbered_xmm3;
                                goto L_b114;
                            }
                        L_b123:
                            v121 = ((char *)((void *)this)) + 160;
                            v122 = *(uint128_t *)v121;
                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v122, 0)) & 7) == 0) {
                                v99 = (struct s_144dc06e0_45 *)(((uint64_t)v108 & 0xffffffffffffff00) | 1);
                                v103 = __clobbered_xmm3;
                            } else {
                                rbp = (void *)(uint64_t)v109;
                                v99 = (struct s_144dc06e0_45 *)(((uint64_t)v108 & 0xffffffffffffff00) | 1);
                                local_a8 = *(uint128_t *)v121;
                                if ((uint8_t)sub_1451b06a0(v104, &local_a8, local_158, local_1f0, ((uint64_t)(local_1e4)), 1, 0xffffffff, 0xffffffff, 1) == 0 || (v123 = v_fsub32x4(v122, *(uint128_u *)local_158), v124 = v_shuffle32x4(v_fmul32x4(v123, v123), 0, 0, 1, 2, 7), v125 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7)), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7))) > 225.0f)) {
                                    v103 = __clobbered_xmm3;
                                } else {
                                    local_b8 = *(uint128_t *)v121;
                                    ((uint64_t (*)(FD_ANYARGS))sub_14000b050)(v69, &local_b8, 1,   &v126);
                                    ((uint64_t (*)(FD_ANYARGS))sub_144f4a750)(*(uint64_u *)&local_248[80], insert128(__clobbered_xmm3, as_u32((float)*(int32_u *)local_1f0 + *(float_u *)local_1e4), 0, 32), 1,   &v127);
                                    if (f32_lessgreater(as_f32((uint32_t)v126), 3.4028235e38f) || f32_unordered(as_f32((uint32_t)v126), 3.4028235e38f)) {
                                        if (f32_lessgreater(as_f32((uint32_t)v127), 3.4028235e38f) || f32_unordered(as_f32((uint32_t)v127), 3.4028235e38f)) {
                                            v128 = (struct s_144dc06e0_32 *)this->f0x8_64;
                                            v129 = insert128(v126, as_u32(f32_fma(this->f0x68_f32, 4.0f, as_f32((uint32_t)v126))), 0, 32);
                                            v130 = *(uint32_u *)(sub_144e24670(v128->f0x9c_32) + 4268);
                                            v131 = sub_140facf70(v128, v129, v130);
                                            sub_144eb3690(local_1d8, *(uint32_u *)(*(uint64_u *)&local_1d8[56] + 156));
                                            v132 = *(uint128_t *)local_1d8;
                                            v133 = v_fmul32x4(v132, v132);
                                            v134 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7)));
                                            v135 = as_f32(rsqrtss(as_u32(v134)));
                                            v136 = f32_fma(f32_fma(v135 * v135 * v134, -0.5f, 0.5f), v135, v135);
                                            v99 = (struct s_144dc06e0_45 *)(uint64_t)(!(as_f32((uint32_t)v127) / f32_max_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v134) & as_u32(v136 * v134)), 1.0f) + -2.0f > as_f32((uint32_t)v131)) ? (uint32_t)(uint8_t)v109 : 1);
                                            v103 = insert128(0xbf000000, as_u32(v136), 0, 32);
                                        } else {
                                            v103 = __clobbered_xmm3;
                                        }
                                    } else {
                                        v103 = __clobbered_xmm3;
                                    }
                                }
                            }
                        }
                    L_b114:
                        v24 = ((struct s_144dc06e0_34 *)(*(ptr_u *)&local_1d8[24]));
                        if ((~this->f0x74_32 & 0x18000) == 0) goto L_b115;
                        v137 = *(uint32_u *)(this->f0x8_64 + 156);
                        if ((uint8_t)sub_144eb36c0(v137, 0) != 0 || ((uint8_t)(uint64_t)v99 & 1) != 0) {
                            rbp = (void *)(uint64_t)v137;
                            goto L_b115;
                        }
                        if ((uint8_t)sub_14000d6e0(v137, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_1d8[56]))) != 0) {
                            rbp = (void *)(uint64_t)v137;
                            v103 = __clobbered_xmm3;
                            goto L_b115;
                        }
                        v138 = (struct s_144dc2ce0_2 *)sub_14000b0d0(((struct s_14000af30_32 *)(this->f0x10_64)), this);
                        sub_144dc2ce0(((struct s_1402f1f00_0 *)(local_1d8)), ((struct s_14000af30_32 *)(this->f0x10_64)), v138);
                        v48 = ((uint64_t)(sub_144dc2c90(*(uint32_u *)local_1d8, ((struct s_1414e0810_1 *)(*(uint64_u *)&local_1d8[8])))));
                        if (__builtin_expect(!!(v48 == 0), 0)) {
                            return v48;
                        }
                        v139 = (struct s_144dc06e0_32 *)this->f0x8_64;
                        v140 = (struct s_144dc06e0_50 *)sub_144da0df0(v139->f0x9c_32);
                        if (__builtin_expect(!!(*(int32_u *)&local_1d8[52] <= -1 && v140 != NULL && (v140->f0x28_8 & 4) == 0), 0)) {
                            this->f0x76_8 = this->f0x76_8 | 2;
                            v141 = (struct s_144dc06e0_61 *)sub_144fe39f0(v139->f0x9c_32);
                            if (v141 != NULL) {
                                v142 = (struct s_144dc06e0_62 *)sub_140379800(((struct class_146628a10 *)(v141->f0x90_64)));
                                if (v142 == NULL || (v142->f0xd0_32 & 0x7ff) != 574) {
                                    *(uint64_u *)local_158 = 0xfa00000002a;
                                    *(uint8_t *)&local_158[8] = 0;
                                    v143 = (struct s_144dc06e0_63 *)sub_140379cb0(((struct s_14006aff0_33 *)(local_158)), 0);
                                    v144 = *(uint32_u *)&local_1d8[44];
                                    v145 = *(uint32_u *)&local_1d8[48];
                                    v146 = *(ptr_u *)&local_248[72];
                                    *(ptr_u *)local_1f0 = v143;
                                    v143->f0x284_32 = v144;
                                    v143->f0x288_32 = v145;
                                    sub_14000a810(this, v146);
                                    sub_144dc44e0(this, v146);
                                    if ((uint8_t)sub_141157e30(v141, v143) == 0) {
                                        sub_14499d8e0(local_1f0);
                                    }
                                }
                            }
                            rbp = (void *)(uint64_t)v137;
                            v69 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1d8[32]));
                            v103 = __clobbered_xmm3;
                            goto L_b116;
                        }
                        v147 = this->f0x60_32;
                        if (f32_lessgreater(as_f32((uint32_t)v100), 3.4028235e38f) || f32_unordered(as_f32((uint32_t)v100), 3.4028235e38f)) {
                            ((uint64_t (*)(FD_ANYARGS))sub_144dc76b0)(v69, v100, __noarg, __noarg,   &v148);
                            *(uint32_u *)local_1f0 = 0xffffffff;
                            local_168 = *(uint128_t *)(((char *)((void *)v139)) + 112);
                            sub_144dc3790(&local_168, local_c8);
                            if ((uint8_t)sub_1451b06a0(v69, local_c8, local_158, local_1f0, ((uint64_t)(local_1e4)), 0, 0xffffffff, 0xffffffff, 1) != 0 && ((uint8_t)((uint32_t)v_fcmp_ugt32x4(insert128(__clobbered_xmm4, as_u32((float)*(int32_u *)local_1f0), 0, 32), v148) | (uint32_t)v_fcmp_ugt32x4(v148, v147)) & 1) == 0) {
                                v147 = v148;
                            }
                        }
                        *(uint32_u *)local_1f0 = 0;
                        *(uint32_u *)local_1e4 = 0;
                        sub_1402f7d20(v69, v139, local_158, v147, 0, ((uint64_t)(local_1f0)), ((uint64_t)(local_1e4)));
                        v149 = ((struct s_1414e0810_1 *)(*(ptr_u *)&local_1d8[8]));
                        *(uint32_u *)sub_144dc2c90(*(uint32_u *)local_1d8, v149) = 3;
                        v150 = *(uint32_u *)local_1d8;
                        v151 = ((uint64_t)(((char *)(sub_144dc2c90(v150, v149))) + 211));
                        *(uint8_t *)v151 = *(uint8_t *)v151 | 4;
                        *(uint8_t *)(((char *)(sub_144dc2c90(v150, v149))) + 212) = 0;
                        v152 = *(uint16_u *)local_1f0;
                        *(uint16_u *)(((char *)(sub_144dc2c90(v150, v149))) + 4) = v152;
                        v153 = *(uint32_u *)local_1e4 + 1;
                        *(uint16_u *)(((char *)(sub_144dc2c90(v150, v149))) + 6) = v153;
                        v154 = (struct s_144dc06e0_55 *)sub_144dc2c90(v150, v149);
                        v155 = (void *)v154->f0x10_64;
                        v154->f0xc_32 = 0;
                        v156 = ((char *)((void *)v154)) + 24;
                        if (__builtin_expect(!!(v156 != v155), 0)) {
                            v24 = ((struct s_144dc06e0_34 *)(*(ptr_u *)&local_1d8[24]));
                            v157 = *(ptr_u *)&local_1e4[4];
                            if (v155 == NULL) {
                                v158 = v150;
                            } else {
                                sub_144d9c130(((uint64_t)(v155)));
                                v158 = *(uint32_u *)local_1d8;
                                v149 = ((struct s_1414e0810_1 *)(*(ptr_u *)&local_1d8[8]));
                            }
                        } else {
                            v158 = v150;
                            v157 = *(ptr_u *)&local_1e4[4];
                            v24 = ((struct s_144dc06e0_34 *)(*(ptr_u *)&local_1d8[24]));
                        }
                        v154->f0x10_64 = (uint64_t)v156;
                        v154->f0x8_32 = 10;
                        v159 = *(uint16_u *)(((char *)(sub_144dc2c90(v158, v149))) + 4);
                        v160 = (struct s_144dc06e0_57 *)sub_144dc2c90(v158, v149);
                        if (__builtin_expect(!!(v159 < (int16_t)v160->f0x6_16), 0)) {
                            v161 = v159;
                            do {
                                v162 = v160->f0xc_32;
                                if (v162 == v160->f0x8_32) {
                                    v163 = (v162 < 2 ? 1 : v162 >> 1) + v162;
                                    if (__builtin_expect(!!(v163 < 11), 0)) {
                                        v164 = v162;
                                        v165 = ((char *)((void *)v160)) + 24;
                                    } else {
                                        v165 = (void *)sub_144d9c140(4, (uint64_t)v163 << 4);
                                        v164 = v160->f0xc_32;
                                    }
                                    if (v164 != 0) {
                                        memcpy(v165, ((void *)(v160->f0x10_64)), (uint64_t)v164 << 4);
                                    }
                                    v166 = (void *)v160->f0x10_64;
                                    if (((v166 == NULL) | ((uint64_t)v160 + 24 == (uint64_t)v166)) == 0) {
                                        sub_144d9c130(((uint64_t)(v166)));
                                    }
                                    v160->f0x10_64 = (uint64_t)v165;
                                    v160->f0x8_32 = v163;
                                    v167 = v160->f0xc_32;
                                    v24 = ((struct s_144dc06e0_34 *)(*(ptr_u *)&local_1d8[24]));
                                } else {
                                    v167 = v162;
                                    v165 = (void *)v160->f0x10_64;
                                }
                                v160->f0xc_32 = v167 + 1;
                                v168 = ((uint64_t)(uint32_t)v167 << 4) + (uint64_t)v165;
                                if (v165 != NULL) {
                                    *(uint64_u *)v168 = 0xbf800000;
                                    *(uint32_u *)(v168 + 8) = 0;
                                    *(uint16_u *)(v168 + 12) = 0xffff;
                                }
                                v169 = v161 + 1;
                                *(uint32_u *)v168 = *(uint32_u *)(local_248 + (v161 << 2) + 240);
                                v160 = (struct s_144dc06e0_57 *)sub_144dc2c90(*(uint32_u *)local_1d8, ((struct s_1414e0810_1 *)(*(uint64_u *)&local_1d8[8])));
                                v161 = v169;
                            } while (v161 < (int16_t)v160->f0x6_16);
                        }
                        v170 = this->f0x74_32 | 0x100;
                        this->f0x74_32 = v170;
                        this->f0xbc_32 = (uint32_t)sub_144fd53c0();
                        this->f0x74_32 = (v170 & 0xffff7bff) | 0x400;
                        *(uint128_t *)(((char *)((void *)this)) + 128) = *(uint128_t *)(((char *)(v157)) + (int64_t)(int32_t)f32_to_i32_trunc(as_f32((uint32_t)v147)) * 160 + 32);
                        this->f0xb0_32 = v147;
                        v171 = 0;
                        v103 = __clobbered_xmm3;
                        goto L_b29;
                    }
                }
            }
        }
        *(uint128_t *)(((char *)((void *)this)) + 160) = 0;
        this->f0x76_8 = this->f0x76_8 | 4;
        v103 = __clobbered_xmm3;
    L_b115:
        sub_14000aed0(this, *(uint64_u *)&local_248[72]);
    L_b116:
        v171 = 1;
    } else {
        v171 = 1;
        if ((*(uint8_t *)&local_1e4[4] & 1) != 0) {
            *(uint128_t *)(((char *)((void *)this)) + 160) = 0;
            v172 = v24->f0x14_32;
            if (((uint8_t)v172 & 2) != 0) {
                v24->f0x14_32 = v172 & 0xfffffffd;
                if ((v24->f0x30_64 | v24->f0x20_64) != 0) {
                    ((fn_t)v24->f0x38_64)(((char *)((void *)v24)) + 32, 33);
                }
            }
            this->f0x74_32 = this->f0x74_32 & 0xfffa7aff;
            v173 = *(uint64_u *)&local_248[72];
            if (v173 == 0) {
                v103 = __clobbered_xmm3;
            } else {
                v174 = v173 + 0x3d38;
                sub_14000a670(((void *)(v174)), 11, 5);
                sub_14000a670(((void *)(v174)), 10, 5);
                v103 = __clobbered_xmm3;
            }
        } else {
            v103 = __clobbered_xmm3;
        }
    }
L_b29:
    sub_14000ac50(this, v69, v171, v103);
    sub_14000a860(this, v69);
    v175 = this->f0x74_32;
    if (((uint8_t)v175 & 8) != 0) {
        this->f0x74_32 = v175 & 0xffffffbf;
    } else {
        sub_144dc8c70(this, v69, __noarg, __noarg);
    }
    v176 = this->f0xc8_32 | this->f0xf4_32;
    if (__builtin_expect(!!(v176 != 0), 0)) {
        return v176;
    }
    v177 = (this->f0x74_32 & 0x3c0) | this->f0xa0c_32;
    if (v177 != 0) {
        return v177;
    }
    v178 = (struct s_144dc06e0_32 *)this->f0x8_64;
    v48 = sub_144dc2240(v178->f0x9c_32, v178->f0xfa_8, ((struct s_14000e2a0_36 *)(((char *)((void *)v24)) + 1488)));
    if (__builtin_expect(!!((uint8_t)v48 != 0), 0)) {
        return v48;
    }
    v48 = sub_14000a660(((void *)(this->f0x10_64)));
    return v48;
}

uint64_t sub_144dc1d10(void *a1, uint64_t a2)
{
    uint64_t v1;
    void *v2, *v6;
    uint32_t v3, v4, v5;

    v1 = (uint32_t)a2 >> 5;
    v2 = ((char *)(a1)) + (v1 << 2);
    v3 = *(uint32_u *)v2;
    if ((v3 >> ((uint32_t)a2 & 0x1f)) & 1) {
        v4 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
        v5 = ~v4 & v3;
        *(uint32_u *)v2 = v5;
        v6 = *(ptr_u *)(((char *)(a1)) + ((uint64_t)(uint32_t)a2 << 3) + 16);
        return VCALL(v6, 4)(v6, a2, v5, v4);
    }
    return v1;
}

int8_t sub_144dc1d50(uint32_t a1, uint8_t a2)
{
    uint8_t v1;
    struct s_144dc1d50_32 *v2;
    uint16_t v3;

    v1 = a2 - 1;
    if (v1 <= 10 && ((uint32_t)1793 >> ((uint32_t)v1 & 0x1f)) & 1) {
        return 0;
    }
    if ((uint8_t)sub_144dc1db0(a1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144dd0a60(a1) == 0) {
        v2 = (struct s_144dc1d50_32 *)sub_144f855e0(a1);
        if (__builtin_expect(!!(v2 != NULL), 1)) {
            v3 = v2->f0x10_16;
            if (((uint32_t)v3 & 0x8002) != 0) {
                return 0;
            }
            v2 = (struct s_144dc1d50_32 *)(uint64_t)v3;
        }
        return 1;
    }
    return 0;
}

int8_t sub_144dc1db0(uint32_t a1)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = sub_144dc1fb0(a1);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v2 = 1;
    } else {
        v3 = sub_144dc1de0(a1);
        v2 = (uint8_t)v3 ^ 1;
    }
    return v2;
}

int8_t sub_144dc1de0(uint32_t a1)
{
    if (__builtin_expect(!!((uint8_t)sub_144dc1ed0(a1) != 0), 0)) {
        return 1;
    }
    return sub_144dc1e10(a1);
}

int8_t sub_144dc1e10(uint32_t a1)
{
    struct s_144dc1e10_32 *v1;
    uint8_t v2;
    struct s_144dc1e10_33 *v3;

    v1 = (struct s_144dc1e10_32 *)sub_144dc1e80(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (__builtin_expect(!!((v1->f0x11_8 & 1) != 0), 1)) {
            return sub_144dc1f20(v1->f0xc4_32, ((void *)(v1->f0xc8_64)));
        }
        v2 = 0;
    } else {
        v3 = (struct s_144dc1e10_33 *)sub_144dc1e60(a1);
        v2 = v3->f0x4_8 & 1;
    }
    return v2;
}

void *sub_144dc1e60(uint32_t a1)
{
    return (void *)(((char *)(sub_144db6340(a1))) + 372);
}

void *sub_144dc1e80(uint32_t a1)
{
    uint16_t v1;
    struct s_144dc1e80_32 *v2;

    if ((a1 & 0x3e0000) == 0x40000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 34) << 1));
        if (__builtin_expect(!!(v1 != 0xffff), 0)) {
            v2 = ((struct s_14079e3b0_32 *)(*(ptr_u *)&g_14abbe000));
            return (void *)(v1 * v2->f0x228_64 + v2->f0x220_64);
        }
    }
    return NULL;
}

int32_t sub_144dc1ed0(uint32_t a1)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;
    struct s_144dc1ed0_32 *v3;
    struct s_144dc1ed0_33 *v4;

    v1 = sub_144eb3750(a1);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        return v2;
    }
    v3 = (struct s_144dc1ed0_32 *)sub_144dc1e80(a1);
    if (v3 != NULL) {
        v4 = (struct s_144dc1ed0_33 *)sub_144dc1f50(v3->f0xc4_32, ((void *)(v3->f0xc8_64)));
        if (v4 != NULL && v4->f0x50_32 - 1 <= 1) {
            return v2;
        }
    }
    return 0;
}

int8_t sub_144dc1f20(int32_t a1, void *a2)
{
    struct s_144dc1f20_32 *v1;
    uint8_t v2;

    v1 = (struct s_144dc1f20_32 *)sub_144dc1f50((uint32_t)a1, a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = (v1->f0x50_32 & 0xfffffffd) != 0;
    }
    return v2;
}

void *sub_144dc1f50(int32_t a1, void *a2)
{
    int32_t v1;

    v1 = (uint32_t)sub_144dc1f80((uint32_t)a1, a2);
    return (void *)(v1 > -1 ? (uint64_t)(uint32_t)v1 * 160 + (uint64_t)a2 : 0);
}

int32_t sub_144dc1f80(int32_t a1, void *a2)
{
    void *v1;
    uint64_t v2;

    if (a1 < 1) {
        return 0xffffffff;
    }
    v1 = ((char *)(a2)) + 120;
    v2 = 0;
    do {
        if (*(uint8_t *)v1 != 0) {
            return v2;
        }
        v2 = v2 + 1;
        v1 = ((char *)(v1)) + 160;
    } while ((uint32_t)a1 != v2);
    return 0xffffffff;
}

int32_t sub_144dc1fb0(uint32_t a1)
{
    struct s_144dc1fb0_32 *v1;
    bool v2;
    uint32_t v3;
    uint64_t v4;

    v1 = (struct s_144dc1fb0_32 *)sub_144eb3750(a1);
    v2 = v1 != NULL;
    if (__builtin_expect(!!(v2), 0)) {
        v3 = v1->f0x9c_32;
        v4 = sub_144e23920(v3);
        if (__builtin_expect(!!((uint8_t)v4 != 0), 0)) {
            v1 = (struct s_144dc1fb0_32 *)((v4 & 0xffffffffffffff00) | 1);
        } else {
            v1 = (struct s_144dc1fb0_32 *)sub_144e71090(v3);
        }
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | (v2 & (uint8_t)(uint64_t)v1);
}

int32_t sub_144dc2000(uint8_t a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    struct s_144dc20d0_0 *v1;
    int32_t v2, v3;
    void *v4, *v7, *v11;
    uint32_t v5, v10;
    uint64_t v6;
    uint16_t v8;
    struct s_144dc2000_32 *v9;
    uint32_t local_38;
    uint32_t local_34;

    v1 = (struct s_144dc20d0_0 *)sub_144f85530(a1, a2);
    if (v1 == NULL) {
        return 0;
    }
    local_34 = 0;
    local_38 = 0;
    sub_144dc20d0(v1, &local_34, &local_38, a4);
    v2 = local_34;
    v3 = local_38;
    if (v2 >= v3) {
        return 0;
    }
    v4 = *(ptr_u *)&g_14a9e88c0;
    v5 = (uint32_t)1 << (a3 & 0x1f);
    v6 = v2;
    do {
        v7 = ((char *)((void *)v1)) + (v6 << 3);
        v8 = *(uint16_u *)v7;
        if (v8 > 4799) break;
        v9 = ((struct s_140073030_34 *)(*(ptr_u *)(((char *)(v4)) + ((uint64_t)v8 << 3) + 3120)));
        if (v9 == NULL) break;
        v10 = *(int16_u *)(((char *)(v7)) + 4);
        if (v9->f0x18_16 <= v10) break;
        v11 = (void *)v9->f0x10_64;
        if (v11 == NULL) break;
        if ((*(uint32_u *)(((char *)(v11)) + ((uint64_t)v10 << 5) + 20) & v5) != 0) {
            return 1;
        }
        v6 = v6 + 1;
    } while ((uint64_t)v3 != v6);
    return 0;
}

void sub_144dc20d0(struct s_144dc20d0_0 *a1, void *a2, void *a3, uint8_t a4)
{
    int16_t v1;
    int32_t v2, v3;

    v1 = a1->f0x118_16;
    v2 = a4 == 0 ? (int32_t)v1 + 1 : 34;
    *(uint32_u *)a2 = (v1 > 1 ? (int32_t)v1 : 1) - 1;
    v3 = (uint32_t)sub_144eb6c10(a1) - 1;
    *(uint32_u *)a3 = v2 < v3 ? v2 : v3;
    return;
}

int8_t sub_144dc2120(uint32_t a1)
{
    struct s_144dc2120_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_144dc2120_32 *)sub_144d9f7c0(a1);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v3 = sub_144dc2170(v1->f0xf04_32);
        if (__builtin_expect(!!((uint8_t)v3 == 0), 0)) {
            v2 = 0;
        } else {
            v2 = v1->f0x1630_f32 * 1000.0f > 2000.0f;
        }
    }
    return v2;
}

int8_t sub_144dc2170(float a1)
{
    return 0.1f > a1;
}

int32_t sub_144dc2180(uint8_t a1, uint32_t a2)
{
    struct s_144dc20d0_0 *v1;
    int32_t v2, v3;
    void *v4, *v6, *v10, *v11;
    uint64_t v5;
    uint16_t v7;
    struct s_144dc2180_32 *v8;
    uint32_t v9;
    uint32_t local_28;
    uint32_t local_24;

    v1 = (struct s_144dc20d0_0 *)sub_144f85530(a1, a2);
    if (v1 == NULL) {
        return 0;
    }
    local_28 = 0;
    local_24 = 0;
    sub_144dc20d0(v1, &local_24, &local_28, 0);
    v2 = local_24;
    v3 = local_28;
    if (v2 >= v3) {
        return 0;
    }
    v4 = *(ptr_u *)&g_14a9e88c0;
    v5 = v2;
    do {
        v6 = ((char *)((void *)v1)) + (v5 << 3);
        v7 = *(uint16_u *)v6;
        if (v7 > 4799) break;
        v8 = ((struct s_140073030_34 *)(*(ptr_u *)(((char *)(v4)) + ((uint64_t)v7 << 3) + 3120)));
        if (v8 == NULL) break;
        v9 = *(int16_u *)(((char *)(v6)) + 4);
        if (v8->f0x18_16 <= v9) break;
        v10 = (void *)v8->f0x10_64;
        if (v10 == NULL) break;
        v11 = ((char *)(v10)) + ((uint64_t)v9 << 5);
        if (((*(uint8_t *)(((char *)(v11)) + 27) != 0) & (*(uint8_t *)(((char *)(v11)) + 26) != 0)) == 0) {
            return 1;
        }
        v5 = v5 + 1;
    } while ((uint64_t)v3 != v5);
    return 0;
}

int32_t sub_144dc2240(uint32_t a1, uint8_t a2, struct s_144dc2240_2 *a3)
{
    uint64_t rbx;
    uint32_t v1, v2;
    int32_t v3;
    struct s_144dc2240_32 *v4;

    if ((uint8_t)sub_144dc1d50(a1, a2) == 0) {
        rbx = 0;
        return rbx;
    }
    if ((uint8_t)sub_144eb5740(a3->f0x0_16, a3->f0x8_16) == 0) {
        rbx = 0;
        return rbx;
    }
    v1 = a3->f0x118_32;
    v2 = (uint16_t)((int16_t)v1 > 1 ? v1 : 1);
    for (;;) {
        v3 = (uint32_t)sub_144eb6c10(a3);
        rbx = (rbx & 0xffffffffffffff00) | (uint8_t)((int32_t)v2 < v3);
        if ((int32_t)v2 >= v3) {
            return rbx;
        }
        v4 = (struct s_144dc2240_32 *)sub_14509acd0(a3, v2);
        if (__builtin_expect(!!(v4 != NULL && (v4->f0x14_8 & 0x20) != 0), 1)) {
            return rbx;
        }
        v2 = v2 + 1;
    }
}

void sub_144dc22c0(struct class_1466cd530 *a1)
{
    struct s_144dc22c0_33 *v1;
    struct s_144dc22c0_34 *v2;
    uint32_t v3, v4;
    uint64_t v5, v6;

    if ((a1->f0x75_8 & 0x40) != 0) {
        return;
    }
    v1 = (struct s_144dc22c0_33 *)sub_144dc4490(*(uint32_u *)(a1->f0x8_64 + 156));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->f0x3ded_8 = v1->f0x3ded_8 & 0xef;
    }
    sub_14000a9c0(a1);
    v2 = (struct s_144dc22c0_34 *)sub_144e24670(*(uint32_u *)(a1->f0x8_64 + 156));
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = v2->f0x14_32;
        if (((uint8_t)v3 & 2) != 0) {
            v2->f0x14_32 = v3 & 0xfffffffd;
            if ((v2->f0x30_64 | v2->f0x20_64) != 0) {
                ((fn_t)v2->f0x38_64)(((char *)((void *)v2)) + 32, 33);
            }
        }
        v4 = v2->f0x10_32;
        if ((v4 >> 19) & 1) {
            v2->f0x10_32 = v4 & 0xfff7ffff;
            if ((v2->f0x30_64 | v2->f0x20_64) != 0) {
                ((fn_t)v2->f0x38_64)(((char *)((void *)v2)) + 32, 19);
            }
        }
    }
    a1->f0xbc_32 = 0;
    a1->f0xb4_32 = 1;
    a1->f0x60_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 128) = 0;
    a1->f0x30_64 = a1->f0x30_64 | 0x1ffff0001ffff;
    sub_14000b750(a1);
    a1->f0xf0_64 = 16;
    a1->f0xc4_64 = 8;
    if (a1->f0xa08_32 != 0) {
        v5 = 0;
        do {
            v6 = a1->f0xa00_64 + (v5 << 2);
            *(uint32_u *)v6 = *(uint32_u *)v6 | 0x1ffff;
            v5 = v5 + 1;
        } while (v5 < a1->f0xa08_32);
    }
    a1->f0xa0c_32 = 0;
    a1->f0x74_32 = 0x4000;
    return;
}

uint64_t sub_144dc2420(struct s_144dc2420_0 *a1, int16_t a2, void *a3)
{
    struct s_144dc2420_32 *v1;
    uint64_t v2, v3;
    struct s_144ec0a70_0 *v4;
    uint8_t local_48[64];

    v1 = (struct s_144dc2420_32 *)a1->f0x20_64;
    v2 = *(uint64_u *)(a1->f0x0_64 + 216);
    v3 = (uint32_t)*(int16_u *)(*(uint64_u *)v1->f0xf8_64 + ((int64_t)a2 << 1));
    if (__builtin_expect(!!(v2 != (uint64_t)class_1462e6510__vf27), 0)) {
        v4 = (struct s_144ec0a70_0 *)((fn_t)v2)(a1, v3, local_48, v1);
    } else {
        v4 = (struct s_144ec0a70_0 *)class_1462e6510__vf27((struct class_1462e6510 *)a1, v3, local_48);
    }
    *(uint128_t *)a3 = *(uint128_t *)&local_48[48];
    return (uint64_t)v4;
}

struct s_144ec0a70_0 *class_1462e6510__vf27(struct class_1462e6510 *self, uint32_t a2, void *a3)
{
    uint64_t v1, v2, v4;
    struct s_144ec0a70_0 *v3;

    v1 = (uint64_t)self->vt->vf21;
    if (v1 != (uint64_t)class_1462e6510__vf21) {
        v2 = ((fn_t)v1)(self);
    } else {
        v2 = class_1462e6510__vf21(self);
    }
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = (struct s_144ec0a70_0 *)sub_144e25a00(((struct class_146568df0 *)(self->f0xf0_64)));
        if (v3 == NULL) {
            return v3;
        }
    } else {
        v4 = (uint64_t)self->vt->vf21;
        if (__builtin_expect(!!(v4 != (uint64_t)class_1462e6510__vf21), 0)) {
            v3 = (struct s_144ec0a70_0 *)((fn_t)v4)(self);
        } else {
            v3 = (struct s_144ec0a70_0 *)class_1462e6510__vf21(self);
        }
    }
    return ((struct class_146699e40 *)(sub_144ec0a70(v3, a2, a3)));
}

int32_t sub_144dc2510(struct class_1466cd530 *a1)
{
    struct s_144dc2510_32 *v1, *v11;
    struct s_144dc2510_33 *v2;
    void *v3, *v10, *v18, *v19, *v26, *v37, *v44;
    uint64_t v4, v6, v14, v20, v22, v27, v28, v29, v30, v38, v40, v45;
    uint32_t v5, v8, v9, v13, v16, v17, v21, v24, v25, v31, v32, v33, v34, v35, v39, v42, v43, v47, v48,
        v49, v50;
    struct s_144dc2510_34 *v7;
    struct s_144dc3a20_1 *v12;
    struct s_144dc2510_35 *v15;
    struct s_144dc2510_36 *v23;
    struct s_14000a6e0_0 *v36;
    struct s_144dc2510_37 *v41;
    bool v46;
    uint64_t local_48;

    v1 = (struct s_144dc2510_32 *)a1->f0x8_64;
    local_48 = (uint64_t)a1;
    v2 = (struct s_144dc2510_33 *)sub_144e24670(v1->f0x9c_32);
    v3 = (void *)VCALL(&v2->f0x9e0_64, 1)(((char *)((void *)v2)) + 2528);
    v4 = VCALL(&v2->f0x9e0_64, 2)(((char *)((void *)v2)) + 2528);
    while ((uint64_t)v3 != v4) {
        v5 = *(uint32_u *)v3;
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 == 0x1ffff) goto continue_b18;
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
        if (v7 == NULL) goto continue_b18;
        v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
        if (((v8 >> 17) & 0x3ff) != v5 >> 22) goto continue_b18;
        v9 = v7->f0x30_32;
        if ((v8 & v9) != v9) goto continue_b18;
        v10 = (void *)v7->f0x0_64;
        if (v10 == NULL) goto continue_b18;
        v11 = (struct s_144dc2510_32 *)a1->f0x8_64;
        v12 = ((struct s_1400016d0_33 *)(((char *)(v10)) + (uint32_t)v6 * v7->f0x8_32));
        for (;;) {
            if (__builtin_expect(!!((uint8_t)sub_144dc3a20(v11, v12) != 0), 1)) {
                return (__clobbered_rcx & 0xffffffffffffff00) | 1;
            }
            for (;;) {
                v3 = ((char *)(v3)) + 4;
                if ((uint64_t)v3 == v4) goto break_b19;
                v13 = *(uint32_u *)v3;
                v14 = (uint64_t)v13 & 0x1ffff;
                if (v14 == 0x1ffff) continue;
                v15 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
                if (v15 == NULL) continue;
                v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
                if (((v16 >> 17) & 0x3ff) != v13 >> 22) continue;
                v17 = v15->f0x30_32;
                if ((v16 & v17) != v17) continue;
                v18 = (void *)v15->f0x0_64;
                if (v18 != NULL) break;
            }
            v12 = ((struct s_1400016d0_33 *)(((char *)(v18)) + (uint32_t)v14 * v15->f0x8_32));
        }
    continue_b18:
        v3 = ((char *)(v3)) + 4;
    }
break_b19:
    v19 = (void *)VCALL(&v2->f0xa80_64, 1)(((char *)((void *)v2)) + 2688);
    v20 = VCALL(&v2->f0xa80_64, 2)(((char *)((void *)v2)) + 2688);
    if (__builtin_expect(!!((uint64_t)v19 != v20), 0)) {
        for (;;) {
            v21 = *(uint32_u *)v19;
            v22 = (uint64_t)v21 & 0x1ffff;
            if (__builtin_expect(!!(v22 != 0x1ffff), 0)) {
                v23 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3))));
                if (__builtin_expect(!!(v23 != NULL), 1)) {
                    v24 = *(uint32_u *)(v23->f0x28_64 + (v22 << 2));
                    if (((v24 >> 17) & 0x3ff) == v21 >> 22) {
                        v25 = v23->f0x30_32;
                        if ((v24 & v25) == v25) {
                            v26 = (void *)v23->f0x0_64;
                            if (v26 != NULL) {
                                v27 = 1297;
                                v28 = 2577;
                                for (;;) {
                                    if ((uint8_t)sub_14000b5b0(((struct class_1461f7650 *)(a1->f0x8_64)), ((struct s_1400016d0_33 *)(((char *)(v26)) + (uint32_t)v22 * v23->f0x8_32)), v27, v28) != 0) {
                                        return (__clobbered_rcx & 0xffffffffffffff00) | 1;
                                    }
                                    v22 = __clobbered_rdx;
                                    v29 = __clobbered_r8;
                                    v30 = __clobbered_r9;
                                    for (;;) {
                                        v19 = ((char *)(v19)) + 4;
                                        if ((uint64_t)v19 == v20) goto break_b20;
                                        v31 = *(uint32_u *)v19;
                                        v22 = (uint64_t)v31 & 0x1ffff;
                                        if (v22 == 0x1ffff) continue;
                                        v23 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v31 >> 17) & 0x1f) << 3))));
                                        if (v23 == NULL) continue;
                                        v32 = *(uint32_u *)(v23->f0x28_64 + (v22 << 2));
                                        v33 = (v32 >> 17) & 0x3ff;
                                        if (v33 != v31 >> 22) {
                                            v29 = v32;
                                            v30 = v33;
                                            continue;
                                        }
                                        v34 = v23->f0x30_32;
                                        v35 = v32 & v34;
                                        if (v35 != v34) {
                                            v29 = v35;
                                            v30 = v33;
                                            continue;
                                        }
                                        v26 = (void *)v23->f0x0_64;
                                        if (v26 != NULL) {
                                            v27 = v35;
                                            v28 = v33;
                                            break;
                                        }
                                        v29 = v35;
                                        v30 = v33;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            v19 = ((char *)(v19)) + 4;
            if ((uint64_t)v19 == v20) {
                v29 = 1297;
                v30 = 2577;
                break;
            }
        }
    } else {
        v22 = __clobbered_rdx;
        v29 = __clobbered_r8;
        v30 = __clobbered_r9;
    }
break_b20:
    v36 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (__builtin_expect(!!(v36 == NULL), 1)) {
        return 0;
    }
    if ((uint8_t)sub_14000a6e0(v36, ((void *)(v22)), v29, v30) == 0) {
        return 0;
    }
    v37 = (void *)VCALL(&v2->f0xa80_64, 1)(((char *)((void *)v2)) + 2688);
    v38 = VCALL(&v2->f0xa80_64, 2)(((char *)((void *)v2)) + 2688);
    if ((uint64_t)v37 == v38) {
        return 0;
    }
    for (;;) {
        v39 = *(uint32_u *)v37;
        v40 = (uint64_t)v39 & 0x1ffff;
        if (v40 != 0x1ffff) {
            v41 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v39 >> 17) & 0x1f) << 3))));
            if (v41 != NULL) {
                v42 = *(uint32_u *)(v41->f0x28_64 + (v40 << 2));
                if (((v42 >> 17) & 0x3ff) == v39 >> 22) {
                    v43 = v41->f0x30_32;
                    if ((v42 & v43) == v43) {
                        v44 = (void *)v41->f0x0_64;
                        if (v44 != NULL) {
                            for (;;) {
                                v45 = (uint32_t)v40 * v41->f0x8_32 + (uint64_t)v44;
                                v46 = v45 == (uint64_t)v36;
                                v47 = (v45 & 0xffffffffffffff00) | (uint8_t)v46;
                                if (v46) {
                                    return v47;
                                }
                                v37 = ((char *)(v37)) + 4;
                                for (;;) {
                                    if (__builtin_expect(!!((uint64_t)v37 == v38), 0)) {
                                        return v47;
                                    }
                                    v48 = *(uint32_u *)v37;
                                    v40 = (uint64_t)v48 & 0x1ffff;
                                    if (v40 == 0x1ffff) goto continue_144dc28be;
                                    v41 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v48 >> 17) & 0x1f) << 3))));
                                    if (v41 == NULL) goto continue_144dc28be;
                                    v49 = *(uint32_u *)(v41->f0x28_64 + (v40 << 2));
                                    if (__builtin_expect(!!(((v49 >> 17) & 0x3ff) == v48 >> 22 && (v50 = v41->f0x30_32, (v49 & v50) == v50)), 0)) {
                                        v44 = (void *)v41->f0x0_64;
                                        if (v44 != NULL) break;
                                    }
                                continue_144dc28be:
                                    v37 = ((char *)(v37)) + 4;
                                    v47 = 0;
                                }
                            }
                        }
                    }
                }
            }
        }
        v37 = ((char *)(v37)) + 4;
        if ((uint64_t)v37 == v38) {
            return 0;
        }
    }
}

void *class_146354540__vf2(struct class_146354540 *self)
{
    return ((char *)((void *)self)) + ((int64_t)(int32_t)self->f0x68_32 << 2) + 8;
}

int8_t sub_144dc2900(struct class_1466cd530 *a1, struct s_144dc2900_1 *a2, uint128_t a3, float a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t v1, v2, v7;
    float v3, v26;
    int32_t v4, v8, v14, v35, v36;
    struct s_144dc2900_33 *v5;
    uint64_t v6, v13, v15, v33, v34;
    struct s_144dc2ce0_2 *v9;
    uint32_t v10, v12, v22, v25, v28, v29, v30;
    struct s_144dc2c90_1 *v11;
    uint16_t v16;
    struct s_144dc2900_38 *v17;
    void *v18, *v19, *v20, *v21, *v31, *v32;
    int16_t v23;
    struct s_144dc2900_40 *v24;
    struct s_144dc2900_41 *v27;
    uint64_t local_a0;
    uint8_t local_98[16];

    v1 = a5;
    v2 = sub_1451c14b0(a2, a3, v1 ^ u128(0x8000000080000000, 0x8000000080000000));
    v3 = as_f32((uint32_t)sub_1451c14b0(a2, a3, v1));
    v4 = f32_to_i32_trunc(v3);
    v5 = (struct s_144dc2900_33 *)sub_144e24670(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v5 == NULL) {
        v6 = (uint32_t)v4;
    } else {
        ((uint64_t (*)(FD_ANYARGS))sub_144dc76b0)(v5->f0x700_64, a1->f0x6c_32, __noarg, __noarg,   &v7);
        if (as_f32((uint32_t)v7) > v3) {
            return 0;
        }
        v8 = v4 + 1;
        if (__builtin_expect(!!(v8 >= (int32_t)a2->f0x15f0_32), 0)) {
            v6 = (uint32_t)v8;
        } else {
            v6 = (uint32_t)((*(uint8_t *)(((char *)((void *)a2)) + (int64_t)v8 * 160 + 174) & 0x20) == 0 ? v8 : v4 + 2);
        }
    }
    v9 = (struct s_144dc2ce0_2 *)sub_14000b0d0(((struct s_14000af30_32 *)(a1->f0x10_64)), a1);
    sub_144dc2ce0(((struct s_1402f1f00_0 *)(local_98)), ((struct s_14000af30_32 *)(a1->f0x10_64)), v9);
    v10 = *(uint32_u *)local_98;
    a1->f0x18_32 = v10;
    v11 = ((struct s_1414e0810_1 *)(*(ptr_u *)&local_98[8]));
    a1->f0x20_64 = (uint64_t)v11;
    if (__builtin_expect(!!(sub_144dc2c90(v10, v11) == 0), 0)) {
        sub_1402f1f00(((struct s_1402f1f00_0 *)(((char *)((void *)a1)) + 24)));
        v12 = a1->f0x18_32;
        v11 = (struct s_144dc2c90_1 *)a1->f0x20_64;
    } else {
        v12 = v10;
    }
    v13 = ((uint64_t)(sub_144dc2c90(v12, v11)));
    if (v13 == 0) {
        return 0;
    }
    *(uint32_u *)v13 = 4;
    v14 = f32_to_i32_trunc(as_f32((uint32_t)v2));
    v15 = ((uint64_t)(((char *)(sub_144dc2c90(a1->f0x18_32, v11))) + 211));
    *(uint8_t *)v15 = *(uint8_t *)v15 | 2;
    *(uint8_t *)(((char *)(sub_144dc2c90(a1->f0x18_32, v11))) + 212) = 0;
    *(uint16_u *)(((char *)(sub_144dc2c90(a1->f0x18_32, v11))) + 4) = v14;
    v16 = v6 + 1;
    *(uint16_u *)(((char *)(sub_144dc2c90(a1->f0x18_32, v11))) + 6) = v16;
    v17 = (struct s_144dc2900_38 *)sub_144dc2c90(a1->f0x18_32, v11);
    v17->f0xc_32 = 0;
    v18 = (void *)v17->f0x10_64;
    v19 = ((char *)((void *)v17)) + 24;
    if (__builtin_expect(!!(v19 != v18 && v18 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v18)));
        v11 = (struct s_144dc2c90_1 *)a1->f0x20_64;
    }
    v17->f0x10_64 = (uint64_t)v19;
    v17->f0x8_32 = 10;
    v20 = (void *)a7;
    v21 = (void *)a6;
    v22 = a1->f0x18_32;
    v23 = *(uint16_u *)(((char *)(sub_144dc2c90(v22, v11))) + 4);
    v24 = (struct s_144dc2900_40 *)sub_144dc2c90(v22, v11);
    if (v23 < (int16_t)v24->f0x6_16) {
        v25 = v23;
        do {
            v26 = as_f32((uint32_t)sub_14000b0e0(a1, v25, a3)) + a4;
            if ((uint8_t)(0.0f > a4 ? (uint32_t)(0.0f > v26) : (uint32_t)(v26 > 0.0f)) == 0) {
                v26 = 0.0f;
            }
            v27 = (struct s_144dc2900_41 *)sub_144dc2c90(a1->f0x18_32, ((struct s_1414e0810_1 *)(a1->f0x20_64)));
            v28 = v27->f0xc_32;
            if (__builtin_expect(!!(v28 == v27->f0x8_32), 1)) {
                local_a0 = (uint64_t)v27;
                v29 = (v28 < 2 ? 1 : v28 >> 1) + v28;
                if (v29 < 11) {
                    v27 = (struct s_144dc2900_41 *)local_a0;
                    v30 = v28;
                    v31 = ((char *)((void *)v27)) + 24;
                } else {
                    v31 = (void *)sub_144d9c140(4, (uint64_t)v29 << 4);
                    v27 = (struct s_144dc2900_41 *)local_a0;
                    v30 = v27->f0xc_32;
                }
                if (v30 != 0) {
                    memcpy(v31, ((void *)(v27->f0x10_64)), (uint64_t)v30 << 4);
                    v27 = (struct s_144dc2900_41 *)local_a0;
                }
                v32 = (void *)v27->f0x10_64;
                if (((v32 == NULL) | ((uint64_t)v27 + 24 == (uint64_t)v32)) == 0) {
                    sub_144d9c130(((uint64_t)(v32)));
                    v27 = (struct s_144dc2900_41 *)local_a0;
                }
                v27->f0x10_64 = (uint64_t)v31;
                v27->f0x8_32 = v29;
                v33 = v27->f0xc_32;
            } else {
                v33 = v28;
                v31 = (void *)v27->f0x10_64;
            }
            v27->f0xc_32 = v33 + 1;
            v34 = ((uint64_t)(uint32_t)v33 << 4) + (uint64_t)v31;
            if (v31 != NULL) {
                *(uint32_u *)v34 = 0xbf800000;
                *(uint32_u *)(v34 + 8) = 0;
                *(uint16_u *)(v34 + 12) = 0xffff;
            }
            *(float_u *)(v34 + 4) = v26;
            v35 = v25 + 1;
            v36 = *(int16_u *)(((char *)(sub_144dc2c90(a1->f0x18_32, ((struct s_1414e0810_1 *)(a1->f0x20_64))))) + 6);
            v25 = v35;
        } while ((int32_t)v25 < v36);
        v24 = (struct s_144dc2900_40 *)(uint64_t)(uint32_t)v36;
    }
    *(uint32_u *)v21 = v14;
    *(uint32_u *)v20 = v6;
    return 1;
}

void *sub_144dc2c90(uint32_t a1, struct s_144dc2c90_1 *a2)
{
    void *v1;

    if (__builtin_expect(!!(a2 == NULL || a1 == 0), 0)) {
        return NULL;
    }
    if (a2->f0x10c_32 > (uint16_t)a1) {
        v1 = (void *)(a2->f0x110_64 + (uint64_t)(uint16_t)a1 * 216);
        if (*(uint8_t *)(((char *)(v1)) + 210) == 0 && *(uint16_u *)(((char *)(v1)) + 208) == (uint16_t)(a1 >> 16)) {
            return v1;
        }
    }
    return NULL;
}

struct s_144dc2ce0_0 *sub_144dc2ce0(struct s_144dc2ce0_0 *a1, struct s_144dc2ce0_1 *a2, struct s_144dc2ce0_2 *a3)
{
    uint32_t v1, v3;
    void *v2;
    uint64_t v4;

    a1->f0x8_64 = (uint64_t)a2;
    if (__builtin_expect(!!(a3 == NULL), 0)) {
        sub_1402f1f00(a1);
    } else {
        v1 = a2->f0x10c_32;
        if (v1 == 0) {
            return a1;
        }
        v2 = (void *)a2->f0x110_64;
        v3 = 0;
        v4 = (uint64_t)v1 * 216;
        while (v2 != a3) {
            if (v4 == 216) {
                return a1;
            }
            v2 = ((char *)(v2)) + 216;
            v3 = v3 + 1;
            v4 = v4 - 216;
        }
        a1->f0x2_16 = a3->f0xd0_16;
        a1->f0x0_16 = v3;
    }
    return a1;
}

uint64_t sub_144dc2d50(struct s_144dc2d50_0 *a1, void *a2)
{
    void *v1, *v3, *v4, *v8, *v10, *v11, *v13, *v14, *v15, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v26,
        *v27, *v28, *v29, *v30, *v32, *v33, *v34, *v40;
    uint32_t v2, v7, v9, v25, v38;
    uint64_t v5, v6, v12, v16, v24, v35, v37, v39;
    uint128_t v31;
    uint16_t v36;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_5c;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    if (__builtin_expect(!!(a1->f0x47c_32 > 15), 0)) {
        v1 = NULL;
    } else {
        v2 = a1->f0x10c_32;
        if (v2 != 0) {
            v3 = (void *)a1->f0x110_64;
            v4 = ((char *)(v3)) + 210;
            v5 = 0;
            do {
                if (*(uint8_t *)v4 == 1 && *(uint8_t *)(((char *)(v4)) + 3) != 1) {
                    v6 = (uint32_t)v5;
                    goto L_b11;
                }
                v5 = v5 + 1;
                v4 = ((char *)(v4)) + 216;
            } while (v2 != v5);
        }
        if (__builtin_expect(!!(v2 == a1->f0x108_32), 0)) {
            v7 = (v2 > 1 ? v2 >> 1 : 1) + v2;
            if (v7 < 5) {
                v8 = ((char *)((void *)a1)) + 280;
                v9 = v2;
            } else {
                v8 = (void *)sub_144d9c140(8, (uint64_t)v7 * 216);
                v9 = a1->f0x10c_32;
            }
            local_78 = (uint64_t)v8;
            if (v9 != 0) {
                v10 = (void *)a1->f0x110_64;
                v11 = ((char *)(v8)) + 184;
                local_5c = v7;
                v12 = (uint64_t)v9 * 216;
                v13 = ((char *)(v8)) + 24;
                local_48 = (uint64_t)v13;
                v14 = ((char *)(v10)) + 16;
                v15 = ((char *)(v10)) + 24;
                local_50 = (uint64_t)v14;
                local_70 = v12;
                v16 = 0;
                v17 = v10;
                do {
                    if ((uint64_t)v8 + v16 == 0) goto continue_b30;
                    v18 = ((char *)(v10)) + v16;
                    v19 = ((char *)(v13)) + v16;
                    v20 = ((char *)(v11)) + v16;
                    *(uint64_u *)(((char *)(v20)) - 184) = *(uint64_u *)v18;
                    v21 = ((char *)(v20)) - 168;
                    *(ptr_u *)v21 = v19;
                    v22 = ((char *)(v20)) - 176;
                    *(uint64_u *)v22 = 10;
                    v23 = ((char *)(v18)) + 8;
                    v24 = *(uint64_u *)v23;
                    v25 = v24 >> 32;
                    if ((uint32_t)(v24 >> 32) != 0) {
                        if ((uint32_t)v24 <= 10) {
                            local_68 = (uint64_t)v17;
                            if (__builtin_expect(!!((uint32_t)(v24 >> 32) > 10), 0)) {
                                *(ptr_u *)v21 = v19;
                                local_58 = (uint64_t)v19;
                                *(uint32_u *)v22 = 10;
                                v26 = (void *)sub_144d9c140(4, (uint64_t)(uint32_t)(v24 >> 32) << 4);
                                if (v26 == NULL) {
                                    v26 = v19;
                                }
                                *(ptr_u *)v21 = v26;
                                *(uint32_u *)v22 = (uint32_t)(v24 >> 32);
                                v25 = *(uint32_u *)(((char *)(v18)) + 12);
                            } else {
                                v26 = v19;
                            }
                            memcpy(v26, ((void *)(*(uint64_u *)(((char *)(v18)) + 16))), (uint64_t)v25 << 4);
                            v27 = *(ptr_u *)v21;
                            v28 = ((char *)(v17)) + 16;
                            *(uint64_u *)v22 = *(uint64_u *)v23;
                            *(uint64_u *)v23 = 0;
                            if (v19 == v27) goto L_b28;
                            if (v27 != NULL) {
                                sub_144d9c130(((uint64_t)(v27)));
                            }
                            goto L_b28;
                        }
                    }
                    *(uint64_u *)v22 = v24;
                    *(uint64_u *)v23 = 0;
                    v28 = ((char *)(v14)) + v16;
                L_b28:
                    *(ptr_u *)v21 = v19;
                    v29 = ((char *)(v15)) + v16;
                    v30 = *(ptr_u *)v28;
                    if (v29 != v30) {
                        *(ptr_u *)v21 = v30;
                        *(ptr_u *)v28 = v29;
                    }
                    *(uint32_u *)v23 = 10;
                    v31 = *(uint128_u *)(((char *)(v18)) + 184);
                    *(uint128_u *)(((char *)(v20)) + 15) = *(uint128_u *)(((char *)(v18)) + 199);
                    *(uint128_u *)v20 = v31;
                continue_b30:
                    v16 = v16 + 216;
                    v17 = ((char *)(v17)) + 216;
                } while (v12 != v16);
                do {
                    *(uint32_u *)(((char *)(v15)) - 12) = 0;
                    v32 = ((char *)(v15)) - 8;
                    v33 = *(ptr_u *)v32;
                    if (__builtin_expect(!!(((v33 == NULL) | (v15 == v33)) == 0), 0)) {
                        sub_144d9c130(((uint64_t)(v33)));
                    }
                    *(uint32_u *)(((char *)(v15)) - 16) = 10;
                    *(uint64_u *)v32 = 0;
                    v15 = ((char *)(v15)) + 216;
                    v12 = v12 - 216;
                } while (v12 != 0);
            }
            v34 = (void *)a1->f0x110_64;
            if (((v34 == NULL) | ((uint64_t)a1 + 280 == (uint64_t)v34)) == 0) {
                sub_144d9c130(((uint64_t)(v34)));
            }
            a1->f0x110_64 = (uint64_t)v8;
            a1->f0x108_32 = v7;
            v6 = a1->f0x10c_32;
        } else {
            v6 = v2;
            v8 = (void *)a1->f0x110_64;
        }
        a1->f0x10c_32 = v6 + 1;
        if (v8 == NULL) {
            v3 = NULL;
        } else {
            sub_14000be10(((struct s_14000b520_0 *)(((char *)(v8)) + (uint64_t)(uint32_t)v6 * 216)));
            v6 = a1->f0x10c_32 - 1;
            v3 = (void *)a1->f0x110_64;
        }
    L_b11:
        v1 = ((char *)(v3)) + (uint64_t)(uint32_t)v6 * 216;
        sub_14000b520(((struct s_14000b520_0 *)(v1)));
        *(ptr_u *)(((char *)(v1)) + 184) = a2;
        if (__builtin_expect(!!(a2 == NULL), 0)) {
            v35 = 0xffffffff;
        } else {
            v35 = VCALL(a2, 16)(a2);
        }
        *(uint32_u *)(((char *)(v1)) + 200) = v35;
        v36 = a1->f0x498_32 + 1;
        a1->f0x498_16 = v36;
        *(uint16_u *)(((char *)(v1)) + 208) = v36;
        v37 = sub_144db6ef0((uint32_t)v6);
        v38 = a1->f0x47c_32;
        v39 = (uint64_t)a1 + v38 + 1152;
        v40 = (void *)memchr(((char *)((void *)a1)) + 1152, (uint8_t)v37, v38);
        if ((((uint64_t)v40 == v39) | (v40 == NULL)) == 1) {
            *(uint8_t *)v39 = v37;
            a1->f0x47c_32 = v38 + 1;
        }
    }
    return (uint64_t)v1;
}

void sub_144dc31a0(struct class_1466cd530 *a1, uint8_t a2)
{
    void *v1, *v5, *v7, *v20, *v27, *v28, *v37, *v38, *v39, *v46, *v48;
    uint32_t v2, v3, v17, v18, v22, v25, v26, v32, v33, v35, v36, v41, v44, v45, v55, v56, v57, v58, v59;
    uint64_t v4, v6, v8, v10, v21, v23, v40, v42, v47;
    uint16_t v9;
    v256_t v11, v12;
    struct s_144dc31a0_32 *v13, *v14, *v15;
    int32_t v16;
    struct s_144dc31a0_33 *v19;
    struct s_144dc31a0_34 *v24;
    struct s_144dc31a0_35 *v29;
    uint128_t v30, v31, v49, v50, v51, v52, v53, v54;
    struct s_144dc31a0_36 *v34;
    struct s_144dc31a0_38 *v43;
    uint8_t local_a48[48];
    uint8_t local_a18[16];
    uint8_t local_a08[32];
    uint128_t local_9e8;
    uint128_t local_9d8;
    uint128_t local_9c8;
    uint128_t local_9b8;
    uint128_t local_9a8;
    uint8_t local_998[8];
    uint8_t local_988[2304];

    sub_14000b750(a1);
    v1 = (void *)sub_144dc4490(*(uint32_u *)(a1->f0x8_64 + 156));
    sub_144dc44e0(a1, v1);
    *(uint64_u *)local_998 = 16;
    if ((void *)&a1->f0xf0_32 != local_998) {
        v2 = a1->f0xf4_32;
        v3 = a1->f0xf0_32;
        if (__builtin_expect(!!(((v3 > 16) | (v2 == 0)) == 0), 0)) {
            v4 = (uint64_t)&a1->f0xf0_32 + (uint64_t)v2 * 144 + 16;
            v5 = ((char *)((void *)a1)) + 256;
            v6 = 0;
            do {
                v7 = ((char *)(v5)) + v6;
                v8 = (uint64_t)local_a48 + v6;
                *(uint32_u *)(v8 + 192) = *(uint32_u *)v7;
                v9 = *(uint16_u *)(((char *)(v7)) + 24);
                v10 = (uint64_t)local_988 + v6;
                *(uint128_u *)(v10 + 8) = 0;
                *(uint16_u *)(v8 + 216) = v9;
                *(uint32_u *)(v10 + 128) = *(uint32_u *)(((char *)(v7)) + 128);
                v11 = *(v256_u *)(((char *)(v7)) + 32);
                v12 = *(v256_u *)(((char *)(v7)) + 64);
                *(v256_u *)(v10 + 96) = *(v256_u *)(((char *)(v7)) + 96);
                *(v256_u *)(v10 + 64) = v12;
                *(v256_u *)(v10 + 32) = v11;
                v6 = v6 + 144;
            } while ((uint64_t)v7 + 144 != v4);
        }
        *(uint32_u *)local_998 = v3;
        *(uint32_u *)&local_998[4] = v2;
    }
    if (a2 != 0) {
        *(uint64_u *)local_998 = 16;
    }
    a1->f0xf0_64 = 16;
    a1->f0xc4_64 = 8;
    v13 = (struct s_144dc31a0_32 *)a1->f0x8_64;
    VCALL(v13, 138)(v13, &local_9e8, 0);
    v14 = (struct s_144dc31a0_32 *)a1->f0x8_64;
    VCALL(v14, 138)(v14, &local_9a8, 1);
    v15 = (struct s_144dc31a0_32 *)a1->f0x8_64;
    VCALL(v15, 142)(v15, &local_9b8, 0);
    v16 = *(uint32_u *)(a1->f0x50_64 + 5620);
    v17 = *(uint32_u *)(a1->f0x8_64 + 156);
    v18 = (v16 > 3 ? v16 : 3) - 3;
    *(uint32_u *)&local_a18[12] = v18;
    v19 = (struct s_144dc31a0_33 *)sub_144e24670(v17);
    v20 = (void *)VCALL(&v19->f0x9e0_64, 1)(((char *)((void *)v19)) + 2528, v18);
    *(ptr_u *)&local_a08[24] = v19;
    v21 = VCALL(&v19->f0x9e0_64, 2)(((char *)((void *)v19)) + 2528);
    while ((uint64_t)v20 != v21) {
        v22 = *(uint32_u *)v20;
        v23 = (uint64_t)v22 & 0x1ffff;
        if (v23 == 0x1ffff) goto continue_b27;
        v24 = ((struct s_144dc31a0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3))));
        if (v24 == NULL) goto continue_b27;
        v25 = *(uint32_u *)(v24->f0x28_64 + (v23 << 2));
        if (((v25 >> 17) & 0x3ff) != v22 >> 22) goto continue_b27;
        v26 = v24->f0x30_32;
        if ((v25 & v26) != v26) goto continue_b27;
        v27 = (void *)v24->f0x0_64;
        if (v27 == NULL) goto continue_b27;
        v28 = ((char *)(v1)) + 32;
        v29 = ((struct s_1400016d0_33 *)(((char *)(v27)) + (uint32_t)v23 * v24->f0x8_32));
        for (;;) {
            if (v1 != NULL) {
                sub_144dc3880(((struct s_14000b940_0 *)(v28)), v29->f0x9c_32);
            }
            if ((uint8_t)sub_144dc3a20(((struct class_1461f7650 *)(a1->f0x8_64)), v29) != 0) {
                *(uint64_u *)local_a18 = 0;
                sub_144dc37c0(v29, ((struct s_140001550_33 *)(local_998)), local_a18);
                local_9c8 = *(uint128_t *)(((char *)((void *)v29)) + 112);
                sub_144dc3790(&local_9c8, local_a08);
                v30 = v_fsub32x4(*(uint128_t *)local_a08, local_9e8);
                v31 = v_fmul32x4(v30, v30);
                if ((uint8_t)sub_144dc3c90(a1, v29, v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)), *(uint32_u *)&local_a18[12], ((uint64_t)(v1)), *(uint64_u *)local_a18) == 0) {
                    return;
                }
            }
            for (;;) {
                v20 = ((char *)(v20)) + 4;
                if ((uint64_t)v20 == v21) goto break_b28;
                v32 = *(uint32_u *)v20;
                v33 = v32 & 0x1ffff;
                if (v33 == 0x1ffff) continue;
                v34 = ((struct s_1400016d0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v32 >> 17) & 0x1f) << 3))));
                if (v34 == NULL) continue;
                v35 = *(uint32_u *)(v34->f0x28_64 + ((uint64_t)v33 << 2));
                if (((v35 >> 17) & 0x3ff) != v32 >> 22) continue;
                v36 = v34->f0x30_32;
                if ((v35 & v36) != v36) continue;
                v37 = (void *)v34->f0x0_64;
                if (v37 != NULL) break;
            }
            v29 = ((struct s_1400016d0_33 *)(((char *)(v37)) + v33 * v34->f0x8_32));
        }
    continue_b27:
        v20 = ((char *)(v20)) + 4;
    }
break_b28:
    v38 = (void *)(*(uint64_u *)&local_a08[24] + 2688);
    v39 = (void *)VCALL(v38, 1)(v38);
    v40 = VCALL(v38, 2)(v38);
    if (__builtin_expect(!!((uint64_t)v39 == v40), 1)) {
        return;
    }
    for (;;) {
        v41 = *(uint32_u *)v39;
        v42 = (uint64_t)v41 & 0x1ffff;
        if (__builtin_expect(!!(v42 != 0x1ffff), 0)) {
            v43 = ((struct s_144dc31a0_37 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v41 >> 17) & 0x1f) << 3))));
            if (v43 != NULL) {
                v44 = *(uint32_u *)(v43->f0x28_64 + (v42 << 2));
                if (((v44 >> 17) & 0x3ff) == v41 >> 22) {
                    v45 = v43->f0x30_32;
                    if ((v44 & v45) == v45) {
                        v46 = (void *)v43->f0x0_64;
                        if (v46 != NULL) {
                            v47 = 2577;
                            for (;;) {
                                v48 = ((char *)(v46)) + (uint32_t)v42 * v43->f0x8_32;
                                if ((uint8_t)sub_14000b5b0(((struct class_1461f7650 *)(a1->f0x8_64)), ((struct s_1400016d0_33 *)(v48)), v47, ((uint64_t)(v46))) != 0) {
                                    local_9d8 = *(uint128_t *)(((char *)(v48)) + 112);
                                    sub_144dc3790(&local_9d8, local_a08);
                                    v49 = *(uint128_t *)local_a08;
                                    v50 = v_fsub32x4(v49, local_9e8);
                                    v51 = v_fmul32x4(v50, v50);
                                    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                                    if (__builtin_expect(!!(400.0f > as_f32((uint32_t)v52)), 1)) {
                                        v53 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v49, local_9a8), local_9b8), 0, 0, 1, 2, 7);
                                        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                                        if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)))) goto L_b36;
                                    }
                                    *(uint64_u *)local_a18 = 0;
                                    sub_144dc37c0(((struct s_1400016d0_33 *)(v48)), ((struct s_140001550_33 *)(local_998)), local_a18);
                                    if (__builtin_expect(!!((uint8_t)sub_144dc3c90(a1, ((struct s_1400016d0_33 *)(v48)), v52, *(uint32_u *)&local_a18[12], ((uint64_t)(v1)), *(uint64_u *)local_a18) == 0), 1)) {
                                        return;
                                    }
                                }
                                for (;;) {
                                L_b36:
                                    v39 = ((char *)(v39)) + 4;
                                    if (__builtin_expect(!!((uint64_t)v39 == v40), 1)) {
                                        return;
                                    }
                                    v55 = *(uint32_u *)v39;
                                    v56 = v55 & 0x1ffff;
                                    if (v56 == 0x1ffff) continue;
                                    v43 = ((struct s_144dc31a0_37 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v55 >> 17) & 0x1f) << 3))));
                                    if (v43 == NULL) continue;
                                    v57 = *(uint32_u *)(v43->f0x28_64 + ((uint64_t)v56 << 2));
                                    v58 = (v57 >> 17) & 0x3ff;
                                    if (v58 == v55 >> 22 && (v59 = v43->f0x30_32, (v57 & v59) == v59)) {
                                        v46 = (void *)v43->f0x0_64;
                                        if (v46 != NULL) {
                                            v42 = v56;
                                            v47 = v58;
                                            break;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        v39 = ((char *)(v39)) + 4;
        if ((uint64_t)v39 == v40) {
            return;
        }
    }
}

uint128_t sub_144dc3790(void *a1, void *a2)
{
    uint128_t v1, v2;

    v1 = *(uint128_t *)a1;
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle64x2(v2, v2, 1, 3), 0x4200000042000000, v1);
    return v1;
}

void sub_144dc37c0(struct s_144dc37c0_0 *a1, struct s_144dc37c0_1 *a2, void *a3)
{
    uint128_t v1, v3, v6, v7, v8;
    uint32_t v2;
    void *v4;
    uint64_t v5;
    float v9;
    bool v10;
    uint128_t local_38;
    uint128_t local_28;

    local_28 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_28, &local_38);
    v1 = atan2f(a1->f0x44_32, a1->f0x54_32);
    v2 = a2->f0x4_32;
    if (v2 == 0) {
        return;
    }
    v3 = local_38;
    v4 = ((char *)((void *)a2)) + 16;
    v5 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 7);
    do {
        if (*(uint32_u *)v4 != a1->f0x9c_32 || (v6 = v_fsub32x4(*(uint128_t *)(((char *)(v4)) + 64), v3), v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7), v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)), !(0.1 > (double)as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)))))) goto continue_144dc3828;
        v9 = *(float_u *)(((char *)(v4)) + 112);
        v10 = f32_unordered(v9, as_f32((uint32_t)v1));
        if (!f32_lessgreater(v9, as_f32((uint32_t)v1)) && !v10) {
            *(ptr_u *)a3 = v4;
        }
    continue_144dc3828:
        v4 = ((char *)(v4)) + 144;
        v5 = v5 - 144;
    } while (v5 != 0);
    return;
}

int32_t sub_144dc3880(struct s_144dc3880_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v6, v7, v11, v12, v15, v18, v19, v21, v22, v26;
    uint64_t v2, v17, v20, v23, v24;
    void *v5, *v9, *v10, *v16, *v25;
    uint8_t v8, v13, v14;

    v1 = a1->f0x3e28_32;
    if (v1 == 0) {
        return (uint64_t)v1;
    }
    if ((a2 & 0x1ffff) == 0x1ffff) {
        return (uint64_t)v1;
    }
    v2 = a1->f0x3e20_64;
    v3 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (void *)(v2 + ((uint64_t)((v1 - 1) & ((v4 >> 16) ^ v4)) << 2));
    v6 = *(uint32_u *)v5;
    v7 = ~v6;
    v8 = (v7 & 0x1ffff) == 0;
    if (((v6 == a2) | v8) == 0) {
        v9 = (void *)(v2 + ((uint64_t)v1 << 2));
        for (;;) {
            v10 = ((char *)(v5)) + 4;
            v5 = (void *)(v10 == v9 ? v2 : (uint64_t)v10);
            v11 = *(uint32_u *)v5;
            v12 = ~v11;
            v13 = (v12 & 0x1ffff) == 0;
            if (((v11 == a2) | v13) == 1) {
                v14 = v13;
                v15 = v11;
                break;
            }
        }
    } else {
        v14 = v8;
        v15 = v6;
    }
    if (v14 != 0) {
        return (uint64_t)v1;
    }
    v16 = ((char *)(v5)) + 4;
    v17 = (uint64_t)v16 == v2 + ((uint64_t)v1 << 2) ? v2 : (uint64_t)v16;
    v18 = *(uint32_u *)v17;
    if (__builtin_expect(!!((~v18 & 0x1ffff) != 0), 0)) {
        v19 = v18;
        v20 = v1;
        do {
            v21 = ((v19 >> 16) ^ v19) * 0x85ebca6b;
            v22 = ((v21 >> 13) ^ v21) * 0xc2b2ae35;
            v23 = v2 + ((uint64_t)((uint32_t)(v20 - 1) & ((v22 >> 16) ^ v22)) << 2);
            v24 = (uint32_t)v20;
            if ((uint64_t)v5 + ((v23 < (uint64_t)v5 ? v24 : 0) << 2) - v23 < v17 + ((v23 < v17 ? v24 : 0) << 2) - v23) {
                *(uint32_u *)v5 = v19;
                v24 = a1->f0x3e28_32;
                v2 = a1->f0x3e20_64;
                v20 = v24;
                v5 = (void *)v17;
            }
            v25 = (void *)(v17 + 4);
            v17 = (uint64_t)v25 == v2 + (v24 << 2) ? v2 : (uint64_t)v25;
            v26 = *(uint32_u *)v17;
            v19 = v26;
        } while ((~v19 & 0x1ffff) != 0);
        v15 = *(uint32_u *)v5;
    } else {
        v20 = v1;
    }
    *(uint32_u *)v5 = v15 | 0x1ffff;
    a1->f0x3e2c_32 = a1->f0x3e2c_32 - 1;
    return v20;
}

int32_t sub_144dc3a20(struct s_144dc3a20_0 *a1, struct s_144dc3a20_1 *a2)
{
    uint64_t rbp;
    uint32_t v1, v3, v15, v17, v18;
    struct s_144dc3a20_32 *v2;
    struct s_144dc4170_0 *v4;
    struct s_144dc3a20_33 *v5;
    uint64_t v6, v8, v9, v10, v20, v22;
    void *v7;
    struct s_144dc3a20_39 *v11;
    struct s_144dc3a20_34 *v12;
    uint8_t v13;
    struct s_144dc3a20_35 *v14;
    struct s_144dc3a20_37 *v16;
    struct s_144dc3a20_38 *v19;
    struct s_144dc3a20_36 *v21;

    v1 = a2->f0x9c_32;
    v2 = (struct s_144dc3a20_32 *)sub_144dc4220(v1);
    if (__builtin_expect(!!((uint8_t)sub_144dc3fc0(v1) != 0), 1)) {
        rbp = 0;
        return rbp;
    }
    v3 = a1->f0x9c_32;
    if ((uint8_t)sub_144dc4070(v3, a2) != 0) {
        rbp = 0;
        return rbp;
    }
    if ((uint8_t)sub_144dc4090(v3, a2) != 0) {
        rbp = 0;
        return rbp;
    }
    v4 = (struct s_144dc4170_0 *)sub_144e24670(v3);
    if (v4 != NULL) {
        if ((uint8_t)sub_144dc4170(v4, a2) != 0) {
            rbp = 0;
            return rbp;
        }
    }
    v5 = (struct s_144dc3a20_33 *)sub_144f855e0(v1);
    if (__builtin_expect(!!(v5 != NULL && (v5->f0x10_8 & 2) != 0), 0)) {
        rbp = (rbp & 0xffffffffffffff00) | 1;
        return rbp;
    }
    v6 = ((uint64_t)(sub_144eb3550(v1)));
    if (v6 != 0) {
        v7 = (void *)(v6 + 128);
        v8 = sub_144eb3520(v7, 3);
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if ((uint32_t)v8 > 2000) {
            return rbp;
        }
        if (__builtin_expect(!!((uint8_t)sub_144dd09e0(v7, 4) == 0), 1)) {
            v9 = sub_144dc3fa0(v7, 4);
            v10 = sub_144eb36c0(v1, 0);
            if (__builtin_expect(!!((uint32_t)v9 >= 3001 && (uint8_t)v10 != 0), 0)) {
                v11 = (struct s_144dc3a20_39 *)sub_144eb3750(v1);
                if (v11 != NULL) {
                    if ((*(uint8_t *)(*(uint64_u *)(((char *)(sub_144da6540(v11->f0x9c_32))) + 4256) + 0x3b5c) & 2) != 0) {
                        return rbp;
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!(v2 != NULL && v2->f0x20_8 != 0), 0)) {
        rbp = (rbp & 0xffffffffffffff00) | 1;
        return rbp;
    }
    v12 = (struct s_144dc3a20_34 *)sub_144eb34d0(v1);
    if (v12 != NULL) {
        rbp = (rbp & 0xffffffffffffff00) | 1;
        v13 = v12->f0x10_32;
        if (__builtin_expect(!!(v13 < 0), 1)) {
            return rbp;
        }
        if ((v13 & 2) != 0) {
            if ((v13 & 0x10) == 0) {
                return rbp;
            }
            if ((uint8_t)sub_144dc4340(a2) == 0) {
                return rbp;
            }
        }
    }
    v14 = (struct s_144dc3a20_35 *)sub_144e24670(v3);
    if (__builtin_expect(!!(v14 != NULL && (v14->f0x15_8 & 0x40) != 0), 0)) {
        v15 = v14->f0xdc_32;
        if (v15 != 0x1ffff) {
            v16 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
            v17 = v15 & 0x1ffff;
            v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
            if ((~v18 & v16->f0x30_32) == 0) {
                if ((v18 & 0x7fe0000) == (v15 & 0xfffe0000) && v17 * v16->f0x8_32 + v16->f0x0_64 == (uint64_t)a2) {
                    v19 = (struct s_144dc3a20_38 *)sub_144e24640(v1);
                    if (v19 != NULL) {
                        rbp = (rbp & 0xffffffffffffff00) | 1;
                        if (__builtin_expect(!!((v19->f0x791_8 & 0x20) != 0), 0)) {
                            return rbp;
                        }
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_144eb35f0(v3) == 0) {
        rbp = 0;
        return rbp;
    }
    v20 = ((uint64_t)(sub_144e24640(v1)));
    if (__builtin_expect(!!(v20 != 0 && *(int8_t *)(v20 + 1604) <= -1 && *(uint8_t *)(v20 + 385) != 0), 0)) {
        rbp = (rbp & 0xffffffffffffff00) | 1;
        return rbp;
    }
    v21 = (struct s_144dc3a20_36 *)sub_14000b810(v1);
    if (v21 == NULL) {
        rbp = 0;
        return rbp;
    }
    v22 = ((uint64_t)(sub_144e24640(v21->f0x9c_32)));
    if (__builtin_expect(!!(v22 == 0 || *(int8_t *)(v22 + 1604) > -1 || *(uint8_t *)(v22 + 385) != 1), 0)) {
        rbp = 0;
        return rbp;
    }
    rbp = (rbp & 0xffffffffffffff00) | 1;
    return rbp;
}

int8_t sub_144dc3c90(struct class_1466cd530 *a1, struct s_144dc3c90_1 *a2, float a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144dc4f10_3 *v1;
    struct s_144dc3c90_32 *v2;
    uint64_t v3, v6, v15, v16;
    uint128_t v4;
    struct s_14051cca0_0 *v5;
    uint8_t v7;
    uint32_t v8, v13, v20, v21;
    void *v9, *v22;
    uint16_t v10;
    v256_t v11, v12;
    float v14;
    bool v17;
    struct s_144dc3c90_34 *v18;
    struct s_144dc3c90_35 *v19;
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint8_t local_c8[64];
    uint8_t local_88[68];

    v1 = (struct s_144dc4f10_3 *)a6;
    v2 = (struct s_144dc3c90_32 *)a5;
    *(uint128_u *)&local_c8[8] = 0;
    *(uint16_u *)&local_c8[24] = 0;
    *(v256_u *)&local_c8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(v256_u *)&local_88[32] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_88[64] = 0;
    *(uint32_u *)local_c8 = a2->f0x9c_32;
    *(float_u *)&local_88[32] = a3;
    v3 = sub_144dc4f10(a1, ((struct class_1463cd510 *)(a1->f0x50_64)), ((struct s_14000ae60_32 *)(local_c8)), v1);
    if (__builtin_expect(!!((a1->f0x74_8 & 8) != 0), 0)) {
        v4 = a1->f0x64_32;
        v5 = (struct s_14051cca0_0 *)a1->f0x58_64;
        *(uint128_u *)local_e8 = 0;
        v6 = sub_14051cca0(v5, a4, v4, ((struct class_1461f7650 *)(a2)), *(uint64_u *)local_e8, __unset(stack_30));
        v7 = v6;
        if ((uint8_t)v3 == 0) {
            if ((uint8_t)v6 == 0) {
                v3 = v6;
                goto L_b2;
            }
            v7 = 1;
            goto L_b25;
        }
    } else {
        if (__builtin_expect(!!((uint8_t)v3 == 0), 1)) {
            v7 = a4;
            goto L_b2;
        }
        v7 = 0;
    }
    if (v2 != NULL && *(uint8_t *)&local_88[62] != 0) {
        sub_14000b8b0(((char *)((void *)v2)) + 32, a2, ((struct s_14000b8b0_2 *)(local_c8)), *(uint32_u *)(a2->f0x30_8 != 3 ? (uint64_t)v2 + 4900 : (uint64_t)v2 + 4988));
    }
L_b25:
    *(uint8_t *)&local_88[60] = v7;
    local_d8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_d8, local_88);
    *(uint32_u *)&local_88[48] = (uint32_t)as_u128(atan2f(a2->f0x44_32, a2->f0x54_32));
    v8 = a1->f0xf4_32;
    v3 = (uint64_t)v8 * 144;
    a1->f0xf4_32 = v8 + 1;
    v9 = ((char *)((void *)a1)) + v3;
    *(uint32_u *)(((char *)(v9)) + 256) = *(uint32_u *)local_c8;
    v10 = *(uint16_u *)&local_c8[24];
    *(uint128_u *)(((char *)(v9)) + 264) = 0;
    *(uint16_u *)(((char *)(v9)) + 280) = v10;
    *(uint32_u *)(((char *)(v9)) + 384) = *(uint32_u *)&local_88[64];
    v11 = *(v256_u *)&local_c8[32];
    v12 = *(v256_u *)local_88;
    *(v256_u *)(((char *)(v9)) + 352) = *(v256_u *)&local_88[32];
    *(v256_u *)(((char *)(v9)) + 320) = v12;
    *(v256_u *)(((char *)(v9)) + 288) = v11;
    if (v8 != 15) {
        return 1;
    }
    return 0;
L_b2:
    if (v2 == NULL || *(uint8_t *)&local_88[61] != 1 || *(uint8_t *)&local_88[62] != 0) {
        return 1;
    }
    v13 = a1->f0xf4_32;
    if (v13 == 0) {
        v7 = 0;
    } else {
        v14 = *(float_u *)&local_88[32];
        v15 = ((uint64_t)v13 << 4) + ((uint64_t)v13 << 7) - 144;
        v16 = 0;
        for (;;) {
            v17 = v14 > *(float_u *)(((char *)((void *)a1)) + v16 + 352);
            v7 = v17;
            if (v17) break;
            if (v15 != v16) {
                v16 = v16 + 144;
            } else {
                break;
            }
        }
    }
    v18 = (struct s_144dc3c90_34 *)sub_144e24670(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v18 == NULL) {
        v3 = 0;
    } else {
        v19 = (struct s_144dc3c90_35 *)sub_144f581d0((uint8_t)v18->f0x130_32, v18->f0x178_64);
        if (v19 != NULL) {
            v3 = ((uint64_t)v19 & 0xffffffffffffff00) | (uint8_t)((int32_t)v19->f0x34_32 < 2);
        } else {
            v3 = 0;
        }
    }
    if ((v7 | (uint8_t)v3) != 0) {
        return 1;
    }
    v3 = sub_144dc3fb0(v2->f0x3e08_32);
    if (v3 == (uint64_t)a2) {
        return 1;
    }
    v20 = a2->f0x9c_32;
    v3 = sub_144dc4120(((struct s_140005030_32 *)(((char *)((void *)v2)) + 0x3c04)), v20, 8);
    if ((uint8_t)v3 != 0) {
        return 1;
    }
    v21 = a1->f0xc8_32;
    if (v21 == 8) {
        v3 = v21;
        return 1;
    }
    v22 = ((char *)((void *)v2)) + 32;
    a1->f0xc8_32 = v21 + 1;
    *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v21 << 2) + 204) = v20;
    sub_144dc42f0(v22, a2, 8, 0, 1);
    ((void (*)(FD_ANYARGS))sub_144dc4310)(v22, a2->f0x9c_32,   &v3);
    return 1;
}

int32_t sub_144dc3fa0(void *a1, uint32_t a2)
{
    return sub_144dc4050(a1, a2);
}

uint64_t sub_144dc3fb0(uint32_t a1)
{
    return ((uint64_t)(sub_1450fb340(a1)));
}

int32_t sub_144dc3fc0(uint32_t a1)
{
    struct s_144dc3fc0_32 *v1;
    uint32_t v2;

    v1 = (struct s_144dc3fc0_32 *)sub_144dc3fe0(a1);
    if (v1 != NULL) {
        v2 = v1->f0xa0_8;
    } else {
        v2 = 0;
    }
    return v2;
}

void *sub_144dc3fe0(uint32_t a1)
{
    uint64_t v1, v5;
    uint32_t v2;
    int8_t v3;
    uint16_t v4;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (v2 != 0) {
        v3 = *(uint8_t *)(g_14abbf426 + v1);
        if (v3 != 255) {
            v4 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1));
            if (__builtin_expect(!!(v4 != 0xffff), 0)) {
                v5 = *(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v3 << 4);
                return (void *)(v4 * *(uint64_u *)(v5 + 8) + *(uint64_u *)v5);
            }
        }
    }
    return NULL;
}

int32_t sub_144dc4050(void *a1, uint32_t a2)
{
    return *(uint32_u *)&g_14abbef40 - *(uint32_u *)(((char *)(a1)) + (uint64_t)a2 * 20 + 172);
}

int8_t sub_144dc4070(uint32_t a1, void *a2)
{
    bool v1;

    v1 = ((uint64_t)(sub_144e4f2a0(a1))) == (uint64_t)a2;
    return v1;
}

int8_t sub_144dc4090(uint32_t a1, void *a2)
{
    bool v1;

    v1 = ((uint64_t)(sub_144dc40b0(a1))) == (uint64_t)a2;
    return v1;
}

void *sub_144dc40b0(uint32_t a1)
{
    struct s_144dc40b0_32 *v1;
    struct s_144dc40b0_33 *v2;
    uint32_t v3;
    void *v4, *v7;
    uint64_t v5, v6;

    v1 = (struct s_144dc40b0_32 *)sub_144e4f2e0(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return NULL;
    }
    v2 = (struct s_144dc40b0_33 *)v1->f0xd8_64;
    if (((v2 != NULL) & (v1->f0x121_8 >> 2)) != 1) {
        return NULL;
    }
    v3 = v2->f0x1c4_32;
    if (v3 == 0) {
        return NULL;
    }
    v4 = (void *)v2->f0x1c8_64;
    v5 = (uint64_t)v3 * 656;
    v6 = 0;
    for (;;) {
        v7 = *(ptr_u *)(((char *)(v4)) + v6 + 232);
        if (v7 != NULL) {
            return v7;
        }
        v6 = v6 + 656;
        if (__builtin_expect(!!(v5 == v6), 1)) {
            return NULL;
        }
    }
}

int8_t sub_144dc4120(struct s_144dc4120_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    uint8_t v2;
    void *v3;
    uint64_t v4;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = ((char *)((void *)a1)) + 12;
        v4 = 1;
        v2 = 1;
        for (;;) {
            if (*(uint32_u *)(((char *)(v3)) - 4) == a2 && (*(uint32_u *)v3 & a3) != 0) {
                return v2 & 1;
            }
            v2 = v4 < v1;
            if (v4 != v1) {
                v3 = ((char *)(v3)) + 16;
                v4 = v4 + 1;
            } else {
                break;
            }
        }
    }
    return v2 & 1;
}

int8_t sub_144dc4170(struct s_144dc4170_0 *a1, void *a2)
{
    uint32_t v1;
    struct s_144dc4170_32 *v2;
    struct s_144defb90_0 *v3;
    struct s_144dc4170_33 *v4;
    uint8_t v5;

    v1 = a1->f0x130_32;
    v2 = (struct s_144dc4170_32 *)sub_144dc4210((uint8_t)v1, a1->f0x168_64);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 0;
    }
    v3 = (struct s_144defb90_0 *)sub_14000b6e0(v2->f0x3c_32);
    if (v3 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1452d4fd0(v3, a2) == 0) {
        if ((uint8_t)sub_14000b700(v3, a2) == 0) {
            return 0;
        }
    }
    if (v2->f0x30_32 == 3) {
        v4 = (struct s_144dc4170_33 *)sub_144f589a0(v1, a1->f0x180_64);
        if (v4 != NULL) {
            v5 = v4->f0x131_8;
            return (v5 == v2->f0x42_8) & (v5 != 255);
        }
    }
    return 0;
}

void *sub_144dc4210(uint8_t a1, uint64_t a2)
{
    return (void *)((a1 & 0x20) != 0 ? a2 : 0);
}

void *sub_144dc4220(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v7, v8, v10, v11;
    uint64_t v5, v6;
    void *v9;
    uint8_t v12, v13;

    v1 = *(uint32_u *)&g_14a172b58;
    if (v1 == 0) {
        return NULL;
    }
    if ((a1 & 0x1ffff) == 0x1ffff) {
        return NULL;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = *(uint64_u *)&g_14a172b60;
    v6 = ((v4 >> 16) ^ v4) & v2;
    v7 = *(uint32_u *)(v5 + (v6 << 4));
    v8 = v7 & 0x1ffff;
    if (__builtin_expect(!!(((v7 == a1) | (v8 == 0x1ffff)) == 0), 0)) {
        v9 = (void *)(v5 + 16);
        for (;;) {
            v6 = (uint32_t)(((v6 << 4) + (uint64_t)v9 - v5) >> 4) & v2;
            v10 = *(uint32_u *)(v5 + (v6 << 4));
            v11 = ~v10;
            v12 = (v11 & 0x1ffff) != 0;
            if (((v10 != a1) & v12) == 0) {
                v13 = v12;
                break;
            }
        }
    } else {
        v13 = v8 != 0x1ffff;
    }
    if (v13 == 0) {
        return NULL;
    }
    return *(ptr_u *)(v5 + (v6 << 4) + 8);
}

void sub_144dc42f0(void *a1, struct s_144dc42f0_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    if (*(uint64_u *)a1 == (uint64_t)a2) {
        return;
    }
    sub_144dc43e0(((struct s_140005030_32 *)(((char *)(a1)) + 0x3be4)), a2->f0x9c_32, a3, a4, a5); return;
}

void sub_144dc4310(void *a1, uint32_t a2)
{
    uint32_t local_c;
    uint8_t local_8[8];

    local_c = a2;
    sub_144dc48c0(((struct s_14019a120_0 *)(((char *)(a1)) + 0x3e20)), &local_c, local_8);
    return;
}

int32_t sub_144dc4340(struct s_144dc4340_0 *a1)
{
    struct s_144dc4340_32 *v1;
    uint64_t v2, v6, v7;
    uint32_t v3;
    struct s_144dc4340_33 *v4;
    uint8_t v5;

    v1 = (struct s_144dc4340_32 *)sub_144f1bf10(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = v1->f0x24_32;
    if (v3 < 1) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v4 = (struct s_144dc4340_33 *)v1->f0x30_64;
    if (v4 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v5 = 0;
    v6 = 1;
    v7 = 0;
    for (;;) {
        if (v4->f0x60_32 - 6 <= 0xfffffffd) {
            v5 = 1;
            if ((uint8_t)sub_144dc4670(a1, ((struct s_140047ce0_0 *)(v4)), 1, 0) == 0) break;
        }
        v7 = (v7 & 0xffffffffffffff00) | (uint8_t)(v6 >= (uint32_t)v3);
        if (v6 != (uint32_t)v3) {
            v4 = ((struct s_140007de0_32 *)(((char *)((void *)v4)) + 192));
            v6 = v6 + 1;
        } else {
            break;
        }
    }
    v2 = (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & v5);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int32_t sub_144dc43e0(struct s_144dc43e0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    int32_t v1;
    int32_t v2, v5;
    void *v3, *v8, *v9;
    uint64_t v4, v7;
    bool v6;

    v1 = a5;
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 1)) {
        v3 = ((char *)((void *)a1)) + 8;
        v4 = v2;
        do {
            if (*(uint32_u *)v3 != a2) goto continue_144dc43fa;
            if (__builtin_expect(!!(*(int32_u *)(((char *)(v3)) + 12) > v1), 1)) {
                return v1;
            }
            v5 = *(uint32_u *)&g_14abbef40 + a4;
            *(uint32_u *)(((char *)(v3)) + 8) = -(int32_t)(a4 == 0) | v5;
            *(uint32_u *)(((char *)(v3)) + 4) = a3;
            return v5;
        continue_144dc43fa:
            v3 = ((char *)(v3)) + 16;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    v6 = v2 == a1->f0x0_32;
    if (__builtin_expect(!!(v6 || a4 != 0), 0)) {
        if (v6) {
            return v1;
        }
        a1->f0x4_32 = v2 + 1;
        v7 = (uint64_t)v2 << 4;
        v8 = ((char *)((void *)a1)) + v7;
        *(uint32_u *)(((char *)(v8)) + 8) = a2;
        *(uint32_u *)(((char *)(v8)) + 12) = a3;
        *(uint32_u *)(((char *)(v8)) + 16) = -(int32_t)(a4 == 0) | (*(uint32_u *)&g_14abbef40 + a4);
    } else {
        v7 = (uint64_t)v2 << 4;
        a1->f0x4_32 = v2 + 1;
        v9 = ((char *)((void *)a1)) + v7;
        *(uint32_u *)(((char *)(v9)) + 8) = a2;
        *(uint32_u *)(((char *)(v9)) + 12) = a3;
        *(uint32_u *)(((char *)(v9)) + 16) = 0xffffffff;
    }
    *(uint32_u *)(((char *)((void *)a1)) + v7 + 20) = v1;
    return v1;
}

void *sub_144dc4490(uint32_t a1)
{
    uint16_t v1;
    struct s_144dc4490_32 *v2;

    if ((a1 & 0x3e0000) == 0x40000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 10) << 1));
        if (v1 != 0xffff) {
            v2 = ((struct s_144dc4490_32 *)(*(ptr_u *)&g_14abbe000));
            return (void *)(v1 * v2->f0xa8_64 + v2->f0xa0_64);
        }
    }
    return NULL;
}

void sub_144dc44e0(struct class_1466cd530 *a1, void *a2)
{
    uint32_t v1, v5, v7, v12;
    void *v2, *v3, *v8, *v9;
    uint64_t v4, v10;
    struct s_144dc44e0_32 *v6;
    struct s_144dc44e0_33 *v11;

    if (a2 == NULL) {
        return;
    }
    v1 = a1->f0xf4_32;
    if (v1 != 0) {
        v2 = ((char *)(a2)) + 0x3c04;
        v3 = ((char *)((void *)a1)) + 384;
        v4 = 0;
        v5 = v1;
        do {
            v6 = (struct s_144dc44e0_32 *)sub_1450fb340(*(uint32_u *)(((char *)(v3)) - 128));
            if (v6 == NULL || *(uint8_t *)v3 != 1) goto continue_b7;
            v7 = v6->f0x9c_32;
            if (__builtin_expect(!!((uint8_t)sub_144dc4120(((struct s_140005030_32 *)(v2)), v7, 2) == 0), 0)) {
                if ((uint8_t)sub_144dc4120(((struct s_140005030_32 *)(v2)), v7, 1) == 0) goto continue_b7;
            }
            *(uint8_t *)v3 = 0;
            sub_144dc4620(((struct s_140005030_32 *)(v2)), v6->f0x9c_32);
            v5 = a1->f0xf4_32;
        continue_b7:
            v4 = v4 + 1;
            v3 = ((char *)(v3)) + 144;
        } while (v4 < v5);
    }
    if (a1->f0xc8_32 == 0) {
        return;
    }
    v8 = ((char *)(a2)) + 32;
    v9 = ((char *)(a2)) + 0x3c04;
    v10 = 0;
    do {
        v11 = (struct s_144dc44e0_33 *)sub_1450fb340(*(uint32_u *)(((char *)((void *)a1)) + (v10 << 2) + 204));
        if (v11 == NULL) goto continue_b13;
        sub_144dc3880(((struct s_14000b940_0 *)(v8)), v11->f0x9c_32);
        v12 = v11->f0x9c_32;
        if ((uint8_t)sub_144dc4120(((struct s_140005030_32 *)(v9)), v12, 8) != 0) {
            ((uint64_t (*)(FD_ANYARGS))sub_144dc4620)(v9, v12, 8);
        }
    continue_b13:
        v10 = v10 + 1;
    } while (v10 < a1->f0xc8_32);
    return;
}

uint64_t sub_144dc4620(struct s_144dc4620_0 *a1, uint32_t a2)
{
    int32_t v1;
    void *v2, *v3, *v5, *v6;
    uint64_t v4;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = ((char *)((void *)a1)) + 8;
    v3 = v2;
    v4 = v1;
    while (*(uint32_u *)v3 != a2) {
        if (v4 == 1) {
            return v1;
        }
        v3 = ((char *)(v3)) + 16;
        v4 = v4 - 1;
    }
    if (*(int32_u *)(((char *)(v3)) + 12) > 1) {
        v5 = (void *)(uint64_t)v1;
    } else {
        v6 = ((char *)(v3)) + 16;
        v5 = (void *)memmove(v3, v6, ((uint64_t)(((char *)(v2)) + ((uint64_t)v1 << 4) - (uint64_t)v6)));
        a1->f0x4_32 = a1->f0x4_32 - 1;
    }
    return (uint64_t)v5;
}

void *sub_144dc4670(struct s_14000b830_0 *a1, struct s_144dc4670_1 *a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1, v8;
    struct s_144dc4670_32 *v2;
    uint8_t v3;
    uint32_t v4, v7;
    float v5, v6, v11, v12;
    uint128_t v9;
    struct s_144dc4670_33 *v10;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = 0;
    } else {
        v2 = (struct s_144dc4670_32 *)a2->f0x8_64;
        v3 = v2->f0x18_8;
        if ((v3 & 1) != 0) {
            v1 = 0;
            return (void *)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
        }
        v4 = a2->f0x58_32;
        if ((v4 & 0x40000) != 0) {
            v1 = 0;
            return (void *)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
        }
        if (a3 == 0) {
            if (__builtin_expect(!!(a2->f0x18_32 - 4 < 3), 0)) {
                v5 = v2->f0x8_f32;
                v6 = f32_min_x86(1.0f, v5);
                v7 = -(int32_t)(v5 < 0.0f);
                v8 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_14096fa70)(a1,   &v9)));
                v1 = (v8 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v9) > as_f32(~v7 & as_u32(v6)));
            } else {
                v10 = (struct s_144dc4670_33 *)sub_14000b830(a1);
                if (__builtin_expect(!!(((a4 ^ 1) | (v10 == NULL)) == 0), 0)) {
                    v11 = v10->f0x5c_f32 * 0.017453292f;
                } else {
                    v11 = 0.6981317f;
                }
                v1 = ((uint64_t)v10 & 0xffffffffffffff00) | (uint8_t)(v11 >= as_f32((uint32_t)(as_u128(sub_14000b870(v2)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
            }
        } else {
            if ((v3 & 2) != 0 && (v3 & 4) == 0) {
                if ((v4 & 0x400000) == 0) {
                    v1 = 1;
                    return (void *)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
                }
            }
            v12 = v2->f0x8_f32;
            v1 = (uint32_t)(v_fcmp_olt32x4((uint128_t)as_u32(v12), 0) | v_fcmp_olt32x4(insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v12)), 0, 32), 0x3c23d70a));
        }
    }
    return (void *)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
}

void *sub_144dc47a0(uint64_t a1, struct s_144dc47a0_1 *a2, uint8_t a3)
{
    struct s_144dc47a0_32 *v1;
    uint64_t v2, v6, v7, v13, v14, v17;
    uint32_t v3, v8, v15, v16, v18;
    void *v4, *v5, *v11, *v12;
    struct s_144dc47a0_33 *v9;
    uint32_t v10;
    struct s_141421c80_0 *v19;
    struct s_144dc47a0_35 *v20;

    if (a3 != 2) {
        return (void *)a1;
    }
    if (a2 == NULL) {
        return (void *)a1;
    }
    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f30));
    v2 = a2->f0x60_64;
    if (__builtin_expect(!!(((v2 == 0) | (v1 == NULL)) != 0), 0)) {
        return (void *)a1;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v3 = v1->f0x14_32;
        if (v3 == 0) {
            return (void *)a1;
        }
        v4 = (void *)v1->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = (uint64_t)v3 << 2;
        v7 = 0;
        for (;;) {
            v8 = *(uint32_u *)(((char *)(v4)) + v7);
            v9 = ((struct s_144dc47a0_33 *)(((char *)(v5)) + v8));
            if (*(uint64_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == v2) break;
            v7 = v7 + 4;
            if (v6 == v7) {
                return (void *)a1;
            }
        }
    } else {
        v10 = v1->f0x14_32 - 1;
        if (v10 < 0) {
            return (void *)a1;
        }
        v11 = (void *)v1->f0x18_64;
        v12 = *(ptr_u *)&g_14ab83ec0;
        v13 = 0;
        v14 = (uint32_t)v10;
        for (;;) {
            v15 = (uint32_t)(v13 + v14) >> 1;
            v16 = *(uint32_u *)(((char *)(v11)) + ((uint64_t)v15 << 2));
            v9 = ((struct s_144dc47a0_33 *)(((char *)(v12)) + v16));
            v17 = *(uint64_u *)((v16 != 0 ? (uint64_t)v9 : (uint64_t)v16) + 32);
            if (v17 == v2) break;
            if (v17 > v2) {
                v14 = v15 - 1;
            } else {
                v13 = v15 + 1;
            }
            if ((int32_t)v13 > (int32_t)v14) {
                return (void *)a1;
            }
        }
    }
    if (v9 == NULL) {
        return (void *)a1;
    }
    if (v9->f0x19_8 != 1) {
        return (void *)a1;
    }
    v18 = *(uint32_u *)(v9->f0x10_64 + 260);
    if (v18 == 0) {
        return (void *)a1;
    }
    v19 = ((struct s_140049890_33 *)(*(ptr_u *)&g_147c820a0));
    if (v19 != NULL) {
        v20 = (struct s_144dc47a0_35 *)sub_141421c80(v19, v18);
        if (v20 != NULL && v20->f0x19_8 != 0) {
            a1 = (uint64_t)v20;
            return (void *)a1;
        }
    }
    return (void *)a1;
}

void sub_144dc48c0(struct s_144dc48c0_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v5, v7, v8, v10, v11, v12, v15, v16, v17, v20, v38, v39, v41, v42, v63, v65, v66, v67,
        v71, v72, v73, v74, v75;
    uint64_t v2, v3, v4, v18, v21, v24, v25, v26, v28, v29, v40, v45, v46, v49, v50, v51, v53, v54, v64;
    void *v6, *v9, *v13, *v14, *v37, *v43, *v44, *v62, *v68, *v69, *v70;
    bool v19;
    v256_t v22, v23, v27, v30, v31, v32, v33, v34, v36, v47, v48, v52, v55, v56, v57, v58, v59, v61;
    uint128_t v35, v60;

    v1 = a1->f0x8_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = a1->f0x0_64;
        v3 = sub_144d9c140(4, 128);
        a1->f0x0_64 = v3;
        if (v3 != 0) {
            *(v256_u *)v3 = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
            *(v256_u *)(v3 + 32) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
            *(v256_u *)(v3 + 64) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
            *(v256_u *)(v3 + 96) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
        }
        a1->f0x8_64 = 32;
        if (__builtin_expect(!!(v2 == 0), 1)) {
            v4 = 32;
        } else {
            sub_144d9c130(v2);
            v4 = a1->f0x8_32;
        }
    } else {
        v4 = v1;
    }
    v5 = *(uint32_u *)a2;
    v6 = (void *)a1->f0x0_64;
    v7 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
    v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
    v9 = ((char *)(v6)) + ((uint64_t)((uint32_t)(v4 - 1) & ((v8 >> 16) ^ v8)) << 2);
    v10 = *(uint32_u *)v9;
    if (__builtin_expect(!!(v10 == v5), 1)) {
        *(ptr_u *)a3 = v9;
        return;
    }
    v11 = v10;
    v12 = v5;
    do {
        v13 = ((char *)(v6)) + ((uint64_t)(uint32_t)v4 << 2);
        for (;;) {
            if ((~v11 & 0x1ffff) == 0) break;
            v14 = ((char *)(v9)) + 4;
            v9 = v14 == v13 ? v6 : v14;
            v15 = *(uint32_u *)v9;
            if (__builtin_expect(!!(v15 == v12), 0)) {
                *(ptr_u *)a3 = v9;
                return;
            }
            v11 = v15;
        }
        v16 = a1->f0xc_32;
        v17 = v16 + 1;
        if (__builtin_expect(!!(v17 * 100 <= (uint32_t)v4 * 75), 0)) {
            *(uint32_u *)v9 = *(uint32_u *)a2;
            a1->f0xc_32 = v17;
            *(ptr_u *)a3 = v9;
            return;
        }
        v18 = v4 << 1;
        v19 = (uint32_t)v4 == 0;
        if (__builtin_expect(!!(v19 || (uint32_t)(v18 - 32) > 0xffffffe0), 0)) {
            if (v19) goto continue_b42;
            v20 = (uint32_t)v18 - 1 > 30 ? (uint32_t)v18 : 32;
            if (v20 == 0) {
                *(uint128_u *)a1 = 0;
            } else {
                v21 = sub_144d9c140(4, (uint64_t)v20 << 2);
                v22 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                v23 = v_eq32x8(v22, v22);
                a1->f0x0_64 = v21;
                v24 = (uint64_t)v20 + 0x3fffffffffffffff;
                v25 = v24 & 0x3fffffffffffffff;
                v26 = v25 - ((uint32_t)v24 & 7) + 8;
                v27 = or256(v_shuffle64x4(zext256_64(v25), zext256_64(v25), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v28 = 0;
                do {
                    v29 = v28 + 8;
                    v30 = v_shuffle64x4(zext256_64(v28), zext256_64(v28), 0, 0, 0, 0);
                    v31 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v21 + 24), (uint128_t)(v21 + 28), 0, 2), v_shuffle64x2((uint128_t)(v21 + 16), (uint128_t)(v21 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v21 + 8), (uint128_t)(v21 + 12), 0, 2), v_shuffle64x2((uint128_t)v21, (uint128_t)(v21 + 4), 0, 2)), v256(0, 0, 0, 0))));
                    v32 = xor256(v_shuffle64x4(v31, v31, 0, 2, 1, 3), v23);
                    v33 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v30, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v27)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v30, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v27)));
                    v34 = xor256(v_shuffle64x4(v33, v33, 0, 2, 1, 3), v23);
                    v35 = (((uint128_t)v_truncsats32to16x4(extract128_256(v34, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v34))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v32, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v32)));
                    v36 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v35, v35, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v21,   u128(0x1ffff0001ffff, 0x1ffff0001ffff),   trunc128_256(v36),   u128(0x1ffff0001ffff, 0x1ffff0001ffff),   extract128_256(v36, 128));
                    v21 = v21 + 32;
                    v28 = v29;
                } while (v26 != v28);
                a1->f0xc_32 = 0;
                a1->f0x8_32 = v20;
                if (v16 != 0) {
                    v37 = v6;
                    do {
                        v38 = *(uint32_u *)v37;
                        if ((~v38 & 0x1ffff) == 0) goto continue_b39;
                        v39 = a1->f0x8_32;
                        v40 = a1->f0x0_64;
                        v41 = ((v38 >> 16) ^ v38) * 0x85ebca6b;
                        v42 = ((v41 >> 13) ^ v41) * 0xc2b2ae35;
                        v43 = (void *)(v40 + ((uint64_t)((v39 - 1) & ((v42 >> 16) ^ v42)) << 2));
                        for (; (~*(uint32_u *)v43 & 0x1ffff) != 0; v44 = ((void *)((uint64_t)v43 + 4)), v43 = ((void *)((uint64_t)v44 == v40 + ((uint64_t)v39 << 2) ? v40 : (uint64_t)v44))) {
                        }
                        *(uint32_u *)v43 = v38;
                        a1->f0xc_32 = a1->f0xc_32 + 1;
                    continue_b39:
                        v37 = ((char *)(v37)) + 4;
                    } while (v37 != v13);
                }
            }
        } else if ((uint32_t)v18 == 0) {
            *(uint128_u *)a1 = 0;
        } else {
            v45 = (uint32_t)v18;
            v46 = sub_144d9c140(4, v45 << 2);
            v47 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v48 = v_eq32x8(v47, v47);
            a1->f0x0_64 = v46;
            v49 = v45 + 0x3fffffffffffffff;
            v50 = v49 & 0x3fffffffffffffff;
            v51 = v50 - ((uint32_t)v49 & 7) + 8;
            v52 = or256(v_shuffle64x4(zext256_64(v50), zext256_64(v50), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v53 = 0;
            do {
                v54 = v53 + 8;
                v55 = v_shuffle64x4(zext256_64(v53), zext256_64(v53), 0, 0, 0, 0);
                v56 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v46 + 24), (uint128_t)(v46 + 28), 0, 2), v_shuffle64x2((uint128_t)(v46 + 16), (uint128_t)(v46 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v46 + 8), (uint128_t)(v46 + 12), 0, 2), v_shuffle64x2((uint128_t)v46, (uint128_t)(v46 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v57 = xor256(v_shuffle64x4(v56, v56, 0, 2, 1, 3), v48);
                v58 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v55, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v52)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v55, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v52)));
                v59 = xor256(v_shuffle64x4(v58, v58, 0, 2, 1, 3), v48);
                v60 = (((uint128_t)v_truncsats32to16x4(extract128_256(v59, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v59))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v57, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v57)));
                v61 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v60, v60, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v46,   u128(0x1ffff0001ffff, 0x1ffff0001ffff),   trunc128_256(v61),   u128(0x1ffff0001ffff, 0x1ffff0001ffff),   extract128_256(v61, 128));
                v46 = v46 + 32;
                v53 = v54;
            } while (v51 != v53);
            a1->f0xc_32 = 0;
            a1->f0x8_32 = v18;
            if (__builtin_expect(!!(v16 != 0), 0)) {
                v62 = v6;
                do {
                    v63 = *(uint32_u *)v62;
                    if ((~v63 & 0x1ffff) == 0) goto continue_b19;
                    v64 = a1->f0x0_64;
                    v65 = ((v63 >> 16) ^ v63) * 0x85ebca6b;
                    v67 = a1->f0x8_32;
                    v66 = ((v65 >> 13) ^ v65) * 0xc2b2ae35;
                    v68 = (void *)(v64 + ((uint64_t)((v67 - 1) & ((v66 >> 16) ^ v66)) << 2));
                    if (__builtin_expect(!!((~*(uint32_u *)v68 & 0x1ffff) != 0), 0)) {
                        v69 = (void *)(v64 + ((uint64_t)v67 << 2));
                        for (;;) {
                            v70 = ((char *)(v68)) + 4;
                            v68 = (void *)(v70 == v69 ? v64 : (uint64_t)v70);
                            if ((~*(uint32_u *)v68 & 0x1ffff) == 0) break;
                        }
                    }
                    *(uint32_u *)v68 = v63;
                    a1->f0xc_32 = a1->f0xc_32 + 1;
                continue_b19:
                    v62 = ((char *)(v62)) + 4;
                } while (v62 != v13);
            }
        }
        if (__builtin_expect(!!(v6 != NULL), 1)) {
            sub_144d9c130(((uint64_t)(v6)));
        }
    continue_b42:
        v6 = (void *)a1->f0x0_64;
        v71 = *(uint32_u *)a2;
        v72 = ((v71 >> 16) ^ v71) * 0x85ebca6b;
        v74 = a1->f0x8_32;
        v73 = ((v72 >> 13) ^ v72) * 0xc2b2ae35;
        v9 = ((char *)(v6)) + ((uint64_t)((v74 - 1) & ((v73 >> 16) ^ v73)) << 2);
        v75 = *(uint32_u *)v9;
        v4 = v74;
        v11 = v75;
        v12 = v71;
    } while (v11 != v12);
    *(ptr_u *)a3 = v9;
    return;
}

int8_t sub_144dc4f10(struct class_1466cd530 *a1, struct class_1463cd510 *a2, struct s_144dc4f10_2 *a3, struct s_144dc4f10_3 *a4)
{
    struct s_144dc4f10_32 *v1;
    struct s_144dc4f10_34 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22,
        v25, v26, v29, v33, v35, v37, v38, v40, v41, v42, v43, v44, v45, v46, v48, v50, v51, v52, v53,
        v54, v63, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v83, v85, v86, v89, v90, v94,
        v95, v96, v101, v102, v146, v174, v175, v212, v213, v214, v215, v219, v231, v232, v233, v234,
        v253, v254, v255, v256, v260, v261, v262, v263, v264, v265, v266, v267, v268, v269, v270, v271,
        v272, v273, v276, v278, v280, v281, v322, v323, v334, v336, v343, v344, v345, v346, v348, v349,
        v350, v351, v352, v353, v357, v358, v364, v386, v387, v400, v402, v409, v410, v411, v412, v414,
        v415, v416, v417, v418, v419, v423, v424, v428, v429;
    float v18, v23, v24, v36, v56, v57, v58, v60, v61, v62, v81, v84, v98, v111, v112, v116, v126, v127,
        v132, v136, v137, v140, v145, v147, v153, v154, v155, v162, v164, v165, v172, v173, v177, v178,
        v179, v180, v181, v182, v201, v202, v205, v206, v216, v217, v218, v235, v236, v237, v238, v239,
        v240, v241, v242, v243, v244, v274, v275, v277, v279, v293, v294, v295, v296, v299, v300, v309,
        v312, v313, v314, v316, v317, v318, v319, v321, v329, v333, v335, v337, v338, v339, v340, v360,
        v361, v366, v367, v368, v372, v376, v377, v378, v379, v381, v382, v383, v384, v393, v395, v396,
        v397, v399, v401, v403, v404, v405, v406, v426, v427;
    uint32_t v27, v108, v110, v120, v144, v148, v151, v159, v163, v169, v176, v183, v189, v192, v197,
        v204, v207, v210, v220, v224, v227, v230, v246, v248, v249, v250, v257, v258, v284, v286, v287,
        v288, v289, v290, v310, v324, v354, v356, v363, v369, v370, v371, v373, v388, v420, v422;
    void *v28, *v31, *v39, *v68, *v82, *v104, *v113, *v117, *v152, *v184, *v211, *v225, *v251;
    struct s_144dc4f10_35 *v30;
    uint64_t v32, v34, v47, v49, v66, v67, v115, v119, v122, v123, v125, v129, v130, v134, v135, v185,
        v193, v221, v226, v341, v365, v407;
    struct s_144dc4f10_36 *v55;
    struct s_144dc4f10_37 *v59;
    struct s_144dc4f10_38 *v64;
    int32_t v65, v103, v105, v106, v107, v121, v326, v328, v390, v392;
    struct s_144dc4f10_77 *v80;
    struct s_144dc4f10_40 *v87, *v325, *v327, *v389, *v391;
    struct s_144dc4f10_41 *v88;
    struct s_144dc4f10_42 *v91;
    struct s_144dc4f10_43 *v92;
    struct s_144fe3470_1 *v93;
    struct s_144dc4f10_63 *v97;
    struct s_144dc4f10_33 *v99;
    struct s_14000bc90_0 *v100;
    struct s_144dc4f10_45 *v109;
    int8_t v114, v118;
    struct s_144dc4f10_46 *v124;
    struct class_1466cd530 *v128;
    struct s_144dc4f10_48 *v131;
    bool v133, v150, v171, v199, v203, v291, v315, v342, v380, v394, v408;
    struct s_144dc4f10_49 *v138;
    struct s_144dc4f10_47 *v139, *v252, *v330, *v347, *v359, *v398, *v413, *v425;
    uint8_t v141, v160, v161, v170, v190, v191, v198, v259, v292, v297, v298, v301, v302, v303, v304,
        v305, v306, v307, v308, v311, v355, v374, v375, v421, v430, v431;
    struct s_144dc4f10_68 *v142;
    struct s_144dc4f10_69 *v143;
    struct s_144dc4f10_51 *v149;
    struct s_144dc4f10_53 *v156;
    struct s_144dc4f10_52 *v157;
    uint16_t v158, v168, v188, v196, v209, v223, v229;
    struct s_144dc4f10_55 *v166;
    struct s_144dc4f10_54 *v167;
    struct s_144dc4f10_73 *v186;
    struct s_144dc4f10_72 *v187;
    struct s_144dc4f10_75 *v194;
    struct s_144dc4f10_74 *v195;
    struct s_144dc4f10_56 *v200;
    struct s_144dc4f10_67 *v208;
    struct s_144dc4f10_76 *v222;
    struct s_144dc4f10_71 *v228;
    struct s_144dc4f10_57 *v245;
    struct s_144dc4f10_64 *v247;
    struct s_144dc4f10_58 *v282;
    struct s_144dc4f10_59 *v283;
    struct s_144dc4f10_70 *v285;
    struct s_144dc4f10_65 *v320, *v385;
    struct s_144dc4f10_60 *v331;
    struct s_144dc4f10_66 *v332;
    struct s_144dc4f10_61 *v362;
    uint8_t local_4a5;
    uint32_t local_4a4;
    uint32_t local_4a0;
    uint32_t local_49c;
    uint64_t local_498;
    uint8_t local_490[4];
    uint8_t local_489;
    uint8_t local_488[8];
    uint32_t local_480;
    uint8_t local_479[17];
    uint32_t local_468;
    uint8_t local_464[12];
    uint8_t local_458[64];
    uint8_t local_418[12];
    uint8_t local_408[112];
    uint8_t local_398[160];
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint8_t local_2c8[64];
    uint8_t local_288[16];
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint8_t local_248[16];
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[64];

    v1 = (struct s_144dc4f10_32 *)sub_1450fb340(a3->f0x0_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = (struct s_144dc4f10_34 *)sub_144e24670(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v2 == NULL) {
        return 0;
    }
    *(uint64_u *)&local_168[16] = 0x3f8000003f800000;
    *(uint64_u *)&local_168[24] = 0x3f8000003f800000;
    *(uint64_u *)&local_168[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_168[40] = 0x3f8000003f800000;
    *(uint64_u *)&local_168[48] = 0x3f8000003f800000;
    *(uint64_u *)&local_168[56] = 0x3f8000003f800000;
    *(uint128_t *)local_168 = 0;
    sub_144dc7dd0(((struct class_1461f7650 *)(v1)), ((struct s_142cf3070_32 *)(local_2c8)), local_479, local_168, 0);
    if (*(uint8_t *)local_479 == 1) {
        v3 = *(uint128_t *)local_2c8;
        v4 = v_fmul32x4(v_fadd32x4(v3, *(uint128_u *)&local_2c8[32]), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v5 = *(uint128_t *)(((char *)((void *)v1)) + 80);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = rsqrtps(v8);
        v10 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5);
        v11 = v_fmul32x4(v10, v10);
        v12 = (uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
        v14 = rsqrtps(v13);
        v15 = v_fsub32x4(v3, *(uint128_u *)&local_2c8[48]);
        v16 = v_fmul32x4(v15, v15);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = as_f32(rsqrtss((uint32_t)v17));
        v19 = v_fsub32x4(v3, *(uint128_u *)&local_2c8[16]);
        v20 = v_fmul32x4(v19, v19);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v17)), 0, 32) & insert128(v17, as_u32(f32_fma(f32_fma(-0.5f, v18 * v18 * as_f32((uint32_t)v17), 0.5f), v18, v18) * as_f32((uint32_t)v17)), 0, 32);
        v23 = as_f32((uint32_t)v22) * 0.5f;
        v24 = as_f32(rsqrtss((uint32_t)v21));
        *(float_u *)local_464 = v23;
        local_468 = as_u32(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v21)), 0, 32) & insert128(v21, as_u32(f32_fma(f32_fma(-0.5f, v24 * v24 * as_f32((uint32_t)v21), 0.5f), v24, v24) * as_f32((uint32_t)v21)), 0, 32))) * 0.5f);
        v25 = insert128(v22, as_u32(v23), 0, 32);
        v26 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v10);
    } else {
        v4 = *(uint64_u *)local_168;
        v26 = *(uint128_t *)&local_168[16];
        sub_144dc7690(((struct s_1400b1370_33 *)(local_168)), local_464, &local_468);
        v25 = *(uint32_u *)local_464;
    }
    *(uint32_u *)local_398 = v25;
    if ((uint16_t)_fdtest(local_398)   == 2) {
        return 0;
    }
    v27 = local_468;
    *(uint32_u *)local_398 = v27;
    if ((uint16_t)_fdtest(local_398)   == 2) {
        return 0;
    }
    v28 = ((char *)((void *)v1)) + 112;
    local_188 = *(uint128_t *)v28;
    sub_144dc3790(&local_188, local_398);
    v29 = v_shuffle32x4(v4, *(uint128_u *)local_398, 0, 1, 6, 3);
    v30 = (struct s_144dc4f10_35 *)v2->f0x700_64;
    *(ptr_u *)&local_464[4] = v2;
    v31 = (void *)v30->f0x0_64;
    v32 = *(uint64_u *)(((char *)(v31)) + 152);
    if (!(v32 != (uint64_t)class_1463cd510__vf19)) {
        v33 = v30->f0x1ca8_32;
    } else {
        v33 = ((fn_t)v32)(v30);
        v31 = (void *)v30->f0x0_64;
    }
    v34 = *(uint64_u *)(((char *)(v31)) + 160);
    if (v34 != (uint64_t)class_1463cd510__vf20) {
        v35 = ((fn_t)v34)(v30);
    } else {
        v35 = v30->f0x1cac_32;
    }
    v36 = as_f32((uint32_t)v33) + as_f32((uint32_t)v35);
    ((uint64_t (*)(FD_ANYARGS))sub_144dc76b0)(a2, 150.0f, __noarg, __noarg,   &v37);
    local_498 = (uint64_t)v30;
    *(uint16_u *)&local_398[48] = 0;
    *(uint64_u *)&local_398[52] = 0xffffffffffffffff;
    *(uint64_u *)&local_398[60] = 0;
    *(uint8_t *)&local_398[32] = 0;
    *(uint128_t *)&local_398[16] = 0;
    *(v256_u *)&local_398[80] = v256(0, 0, 0, 0);
    *(uint128_t *)local_398 = v29;
    *(uint32_u *)&local_398[44] = 0;
    *(uint16_u *)&local_398[33] = 0;
    v38 = v_add32x4(v_ftosi_rtz32x4(v_shuffle32x4((uint128_t)as_u32((float)(int32_t)a2->f0x1684_32 + a2->f0x1690_f32), v37, 0, 4, 2, 3)), 0x1ffffffff);
    *(uint64_u *)&local_398[36] = v38;
    if (__builtin_expect(!!(a4 != NULL), 0)) {
        a3->f0x6c_32 = a4->f0x6c_32;
        v39 = ((char *)((void *)a4)) + 48;
        *(uint128_t *)(((char *)((void *)a3)) + 48) = *(uint128_t *)v39;
        v40 = *(uint128_t *)(((char *)((void *)a4)) + 80);
        v41 = a4->f0x54_32;
        v42 = v_fmul32x4(v40, v40);
        *(uint128_t *)(((char *)((void *)a3)) + 80) = v40;
        local_198 = v26;
        v43 = (uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
        v45 = rsqrtps(v44);
        v46 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v44) & v_fmul32x4(v40, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45));
        local_1a8 = v46;
        ((void (*)(FD_ANYARGS))sub_144dc7ae0)(v25, v27, &local_198, &local_1a8, local_464, &local_468,   &v47);
        a3->f0x68_f32 = as_f32(local_468) + 1.5f;
        v48 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v40 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v40, 0, 1, 6, 5);
        *(uint128_t *)(((char *)((void *)a3)) + 32) = v_fmuladd32x4(v48, v_shuffle32x4((uint128_t)as_u32(v36), (uint128_t)as_u32(v36), 0, 0, 0, 0), *(uint128_u *)v39);
        v49 = (v47 & 0xffffffffffffff00) | a4->f0x83_8;
    } else {
        if ((uint8_t)sub_1451bb950(((struct s_1400016d0_33 *)(a2)), ((struct s_14000bae0_2 *)(local_398))) == 0) {
            return 0;
        }
        sub_14000bae0(((struct s_1400016d0_33 *)(a2)), local_408, ((struct s_14000bae0_2 *)(local_398)));
        v40 = *(uint128_t *)local_408;
        v50 = *(uint32_u *)&local_408[4];
        v51 = v_fmul32x4(v40, v40);
        *(uint128_t *)(((char *)((void *)a3)) + 80) = v40;
        local_1b8 = v26;
        v52 = (uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
        v53 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
        v54 = rsqrtps(v53);
        v46 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v53) & v_fmul32x4(v40, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v54, v54), v53), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54));
        local_1c8 = v46;
        sub_144dc7ae0(v25, v27, &local_1b8, &local_1c8, ((uint64_t)(local_464)), ((uint64_t)(&local_468)));
        v48 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v40 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v40, 0, 1, 6, 5);
        *(uint128_t *)(((char *)((void *)a3)) + 48) = *(uint128_t *)&local_398[80];
        *(uint128_t *)(((char *)((void *)a3)) + 32) = v_fmuladd32x4(v48, v_shuffle32x4((uint128_t)as_u32(v36), (uint128_t)as_u32(v36), 0, 0, 0, 0), *(uint128_u *)&local_398[80]);
        a3->f0x6c_f32 = (float)*(int32_u *)&local_398[52] + *(float_u *)&local_398[64];
        a3->f0x68_f32 = as_f32(local_468) + 1.5f;
        v49 = sub_144dc76f0(((struct s_1400016d0_33 *)(a2)), ((struct s_144dc76f0_1 *)(local_398)), 1);
    }
    a3->f0x83_8 = v49;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v26, 0)) & 3) == 0) {
        return 0;
    }
    v55 = (struct s_144dc4f10_36 *)local_498;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v46, 0)) & 3) == 0) {
        return 0;
    }
    v56 = a1->f0x64_f32;
    v57 = a1->f0x68_f32;
    v58 = f32_sqrt(f32_fma(v57, v57, v56 * v56));
    v59 = (struct s_144dc4f10_37 *)sub_144da0df0(*(uint32_u *)(a1->f0x8_64 + 156));
    *(float_u *)&local_458[36] = v58;
    if (__builtin_expect(!!(v59 == NULL || ((uint8_t)~v59->f0x28_32 & 0x14) != 0), 1)) {
        v60 = 0.33f;
    } else {
        v61 = v58 + 1.0f + a3->f0x68_f32;
        v62 = (float)(int32_t)v55->f0x1684_32 + v55->f0x1690_f32;
        if (!(as_f32((uint32_t)sub_1451c14b0(((struct s_1400016d0_33 *)(a2)), a3->f0x6c_32, (uint128_t)as_u32(v61) ^ u128(0x8000000080000000, 0x8000000080000000))) > v62)) {
            v60 = 0.33f;
        } else {
            a3->f0x68_f32 = v61;
            v60 = 0.66f;
        }
    }
    if (*(uint8_t *)local_479 == 1) {
        if (v1->f0x30_8 != 2) {
            v63 = 0;
        } else {
            v64 = (struct s_144dc4f10_38 *)sub_144f1bf10(v1->f0x9c_32);
            if (v64 == NULL) {
                v63 = 0;
            } else {
                *(ptr_u *)&local_479[1] = v64;
                v65 = v64->f0x24_32;
                if (v65 < 1) {
                    v63 = 0;
                } else {
                    v66 = *(uint64_u *)(*(uint64_u *)&local_479[1] + 48);
                    if (v66 == 0) {
                        v63 = 0;
                    } else {
                        *(uint64_u *)local_488 = 0;
                        v67 = (uint64_t)(uint32_t)v65 * 192 - 192;
                        v63 = 0;
                        for (;;) {
                            if (v66 != 0 && (*(uint32_u *)(v66 + *(uint64_u *)local_488 + 96) & 0xfffffffe) != 4) {
                                v68 = (void *)(v66 + *(uint64_u *)local_488);
                                if ((uint8_t)sub_144dc4670(v1, ((struct s_140047ce0_0 *)(v68)), 1, 0) == 0) {
                                    if ((uint8_t)sub_1410672c0(((struct s_140047ce0_0 *)(v68)), local_408, 0) != 0) {
                                        if ((uint8_t)sub_14006ba10(((struct s_140047ce0_0 *)(v68)), local_458, local_418) != 0) {
                                            v69 = *(uint32_u *)local_458;
                                            v70 = *(uint128_t *)local_408;
                                            v71 = *(uint128_t *)&local_408[48];
                                            v72 = *(uint32_u *)&local_458[4];
                                            v73 = *(uint128_t *)&local_408[16];
                                            v74 = *(uint32_u *)&local_458[8];
                                            v75 = *(uint128_t *)&local_408[32];
                                            v76 = *(uint32_u *)&local_418[8];
                                            v77 = *(uint32_u *)local_418;
                                            v78 = *(uint32_u *)&local_418[4];
                                            v79 = v_fadd32x4(v_fmuladd32x4(v75, v_shuffle32x4(v76, v76, 0, 0, 0, 0), v_fmuladd32x4(v73, v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_fmuladd32x4(v70, v_shuffle32x4(v77, v77, 0, 0, 0, 0), v71))), v_fmuladd32x4(v_fneg32x4(v75), v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v73, v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_fmuladd32x4(v70, v_shuffle32x4(v69, v69, 0, 0, 0, 0), v71)))));
                                            v63 = insert128(v63, as_u32(f32_max_x86(as_f32((uint32_t)v63), as_f32((uint32_t)v_shuffle32x4(v79, v79, 1, 1, 3, 3)))), 0, 32);
                                        }
                                    }
                                }
                            }
                            if (v67 == *(uint64_u *)local_488) break;
                            v80 = ((struct s_144dc4f10_77 *)(*(ptr_u *)&local_479[1]));
                            *(uint64_u *)local_488 = *(uint64_u *)local_488 + 192;
                            v66 = v80->f0x30_64;
                        }
                        v56 = a1->f0x64_f32;
                    }
                }
            }
        }
    } else {
        v63 = 0;
    }
    v81 = as_f32((uint32_t)v63) + v60 + *(float_u *)local_464;
    v82 = ((char *)((void *)a3)) + 32;
    v83 = v_fsub32x4(*(uint128_t *)v82, v29);
    v84 = v81 + v56;
    v85 = v_fmul32x4(v83, v83);
    v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v86) > v84 * v84)) {
        a3->f0x7f_8 = 1;
        if (__builtin_expect(!!(v1->f0x30_8 == 2), 1)) {
            v87 = (struct s_144dc4f10_40 *)sub_144dc8b00(*(uint32_u *)(a1->f0x8_64 + 156), v1->f0x9c_32, v1->f0xe8_32);
            if ((uint8_t)(uint64_t)v87 != 0) {
                return 1;
            }
        }
        v88 = (struct s_144dc4f10_41 *)sub_144f855e0(v1->f0x9c_32);
        if (v88 != NULL) {
            v87 = (struct s_144dc4f10_40 *)sub_144ec11c0((uint16_t)v88->f0x10_32, v88->f0x48_32);
            if (__builtin_expect(!!((uint8_t)(uint64_t)v87 != 0), 0)) {
                return 1;
            }
        }
        v89 = a3->f0x68_32;
        *(uint64_u *)&local_458[48] = 0x8000000080000000;
        *(uint64_u *)&local_458[56] = 0x8000000080000000;
        v90 = sub_1451c14b0(((struct s_1400016d0_33 *)(a2)), a3->f0x6c_32, v89 ^ u128(0x8000000080000000, 0x8000000080000000));
        v91 = (struct s_144dc4f10_42 *)a1->f0x10_64;
        v92 = (struct s_144dc4f10_43 *)sub_1451aef30(v91->f0x0_32, v91->f0x98_64);
        if (__builtin_expect(!!(v92 != NULL), 0)) {
            v93 = (struct s_144fe3470_1 *)sub_144f8cb60(v92->f0x50_32);
            if ((((void *)v93 == v1) | (v93 == NULL)) == 0) {
                sub_144fe3470(local_408, v93, 0);
                v94 = *(uint128_t *)local_408;
                v95 = v_shuffle32x4(v_fmul32x4(v94, v94), 0, 0, 1, 2, 7);
                v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
                if (0.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7)))) {
                    v97 = ((struct s_1400016d0_33 *)(*(ptr_u *)(*(uint64_u *)&local_464[4] + 1792)));
                    v98 = (float)(int32_t)v97->f0x1684_32 + v97->f0x1690_f32;
                    if (as_f32((uint32_t)v90) > v98) {
                        local_1d8 = *(uint128_t *)(((char *)((void *)v93)) + 112);
                        sub_144dc3790(&local_1d8, local_408);
                        *(uint16_u *)&local_408[48] = 0;
                        *(uint64_u *)&local_408[52] = 0xffffffffffffffff;
                        *(uint64_u *)&local_408[60] = 0;
                        *(uint8_t *)&local_408[32] = 0;
                        *(uint128_t *)&local_408[16] = 0;
                        *(v256_u *)&local_408[80] = v256(0, 0, 0, 0);
                        *(uint32_u *)&local_408[44] = 0;
                        *(uint16_u *)&local_408[33] = 0;
                        *(uint32_u *)&local_408[36] = f32_to_i32_trunc(v98) - 1;
                        *(uint32_u *)&local_408[40] = (uint32_t)(v38 >> 32);
                        v87 = (struct s_144dc4f10_40 *)sub_1451bb950(((struct s_1400016d0_33 *)(a2)), ((struct s_14000bae0_2 *)(local_408)));
                        if ((uint8_t)(uint64_t)v87 != 0) {
                            if (as_f32((uint32_t)v90) >= (float)*(int32_u *)&local_408[52]) {
                                return 1;
                            }
                        }
                    }
                }
            }
        }
        v99 = (struct s_144dc4f10_33 *)a1->f0x8_64;
        v100 = (struct s_14000bc90_0 *)sub_144eb35a0(v99->f0x30_8, v99->f0x9c_32);
        if (v100 != NULL) {
            v101 = sub_14000bc90(v100, v99, 0);
            ((uint64_t (*)(FD_ANYARGS))sub_144f4a750)(*(uint64_u *)(*(uint64_u *)&local_464[4] + 1792), v90, 0,   &v87,   &v102);
            if (__builtin_expect(!!(as_f32((uint32_t)v102) > as_f32((uint32_t)v101)), 1)) {
                return 1;
            }
        }
        v103 = f32_to_i32_trunc(a3->f0x6c_f32);
        v104 = ((char *)((void *)v2)) + 1488;
        v105 = (uint32_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(v104))) - 1;
        v106 = v103 + 1;
        *(uint64_u *)local_488 = (uint32_t)v103;
        v107 = v106 < v105 ? v106 : v105;
        v108 = ~(v107 >> 31) & v107;
        v109 = (struct s_144dc4f10_45 *)sub_14509acd0(v104, (uint32_t)v103);
        *(ptr_u *)&local_458[40] = v109;
        if (v109 == NULL) {
            v110 = 0;
        } else {
            v110 = v109->f0xc_32;
        }
        local_49c = v110;
        v111 = a3->f0x6c_f32;
        v112 = (float)*(int32_u *)local_488;
        v113 = ((char *)(v104)) + ((uint64_t)v108 << 3);
        if (*(uint16_u *)v113 == 0xffff) {
            v114 = 0;
        } else {
            v114 = *(uint8_t *)(((char *)(v113)) + 6);
        }
        v115 = *(int32_u *)local_488;
        v116 = v111 - v112;
        *(ptr_u *)&local_458[24] = a1;
        v117 = ((char *)(v104)) + (v115 << 3);
        if (*(uint16_u *)v117 == 0xffff) {
            v118 = 0;
        } else {
            v118 = *(uint8_t *)(((char *)(v117)) + 6);
        }
        local_4a0 = v114;
        local_4a4 = v118;
        v119 = sub_1454038b0(v104, v108);
        v120 = *(uint64_u *)local_488;
        v121 = (uint32_t)sub_1454038b0(v104, v120);
        *(float_u *)&local_479[1] = f32_fma(v116, (float)(int32_t)((uint32_t)v119 - v121), (float)v121);
        v122 = sub_14000bb40(v104, v108);
        v123 = sub_14000bb40(v104, v120);
        v124 = ((struct s_140586620_35 *)(*(ptr_u *)&local_464[4]));
        v125 = sub_144eb5740(v124->f0x5d0_16, v124->f0x5d8_16);
        v126 = f32_fma(v116, (float)(int32_t)((uint32_t)v122 - (uint32_t)v123), (float)(int32_t)v123);
        if (__builtin_expect(!!(!(0.0f > v126)), 0)) {
            v127 = *(float_u *)&local_479[1];
            if (v127 != 0.0f && (uint8_t)v125 != 0) {
                local_4a5 = 0.1f > v126;
                local_489 = *(uint8_t *)(((char *)((void *)a2)) + v115 * 160 + 174);
                v128 = ((struct class_1466cd530 *)(*(ptr_u *)&local_458[24]));
                v129 = sub_14000bb80(*(uint32_u *)(v128->f0x8_64 + 156));
                v130 = ((uint64_t)(uint32_t)v129 & 0xffffffffffffff00) | ((uint8_t)v129 ^ 1);
                v131 = (struct s_144dc4f10_48 *)local_498;
                goto L_b55;
            }
        }
        if ((uint8_t)v125 == 0) {
            local_4a5 = 1;
        } else {
            local_4a5 = 0.1f > f32_max_x86(as_f32(as_u32(v126) ^ (uint32_t)*(uint128_u *)&local_458[48]), v126);
        }
        v132 = *(float_u *)&local_479[1];
        local_489 = *(uint8_t *)(((char *)((void *)a2)) + v115 * 160 + 174);
        v133 = f32_unordered(v132, 0.0f);
        if (f32_lessgreater(v132, 0.0f)) {
            v128 = ((struct class_1466cd530 *)(*(ptr_u *)&local_458[24]));
            v134 = sub_14000bb80(*(uint32_u *)(v128->f0x8_64 + 156));
            v130 = ((uint64_t)(uint32_t)v134 & 0xffffffffffffff00) | ((uint8_t)v134 ^ 1);
            v131 = (struct s_144dc4f10_48 *)local_498;
        } else if (v133) {
            v128 = ((struct class_1466cd530 *)(*(ptr_u *)&local_458[24]));
            v135 = sub_14000bb80(*(uint32_u *)(v128->f0x8_64 + 156));
            v130 = ((uint64_t)(uint32_t)v135 & 0xffffffffffffff00) | ((uint8_t)v135 ^ 1);
            v131 = (struct s_144dc4f10_48 *)local_498;
        } else {
            v130 = 0;
            v128 = ((struct class_1466cd530 *)(*(ptr_u *)&local_458[24]));
            v131 = (struct s_144dc4f10_48 *)local_498;
        }
    L_b55:
        v136 = (float)(int32_t)local_4a0;
        v137 = (float)(int32_t)local_4a4;
        v138 = (struct s_144dc4f10_49 *)sub_144eb7050(v104, *(uint64_u *)local_488);
        if (v138 != NULL) {
            v130 = (v130 & 0xffffffffffffff00) | ((uint8_t)v130 & ((v138->f0x32_8 & 8) == 0));
        }
        v139 = (struct s_144dc4f10_47 *)v128->f0x8_64;
        v140 = v136 - v137;
        *(uint32_u *)&local_458[32] = v130;
        if (v139->f0xfa_8 != 8) {
            if ((uint8_t)sub_1451bb770(*(uint32_u *)(v139->f0x20_64 + 92)) == 0) {
                *(uint32_u *)local_490 = 0;
                v141 = 0;
                goto L_b60;
            }
        }
        v142 = (struct s_144dc4f10_68 *)sub_1451ba5a0(((struct s_14000e2a0_36 *)(v104)));
        v143 = (struct s_144dc4f10_69 *)sub_145229d80(((struct s_14000e2a0_36 *)(v104)));
        v141 = 1;
        *(uint32_u *)local_490 = 0;
        if (__builtin_expect(!!(v142 == NULL), 1)) {
            v128 = ((struct class_1466cd530 *)(*(ptr_u *)&local_458[24]));
            v131 = (struct s_144dc4f10_48 *)local_498;
        } else if (v143 == NULL) {
            v128 = ((struct class_1466cd530 *)(*(ptr_u *)&local_458[24]));
            v131 = (struct s_144dc4f10_48 *)local_498;
        } else {
            if (!(v142->f0x2b_8 == 12)) {
                v144 = ((uint64_t)v143 & 0xffffffffffffff00) | (uint8_t)(v143->f0x2b_8 == 12);
            } else {
                v144 = ((uint64_t)v143 & 0xffffffffffffff00) | 1;
            }
            *(uint32_u *)local_490 = v144;
            v128 = ((struct class_1466cd530 *)(*(ptr_u *)&local_458[24]));
            v131 = (struct s_144dc4f10_48 *)local_498;
        }
    L_b60:
        v145 = f32_fma(v140, v116, v137);
        ((void (*)(FD_ANYARGS))sub_14000bb60)(a2, *(uint64_u *)local_488,   &v146);
        v147 = as_f32((uint32_t)v146) * 0.5f;
        v148 = v128->f0x74_32;
        v149 = ((struct s_144dc4f10_51 *)(*(ptr_u *)&local_458[40]));
        local_4a0 = v146;
        *(float_u *)&local_479[9] = v145;
        local_4a4 = as_u32(v147);
        v150 = v149 == NULL;
        if (__builtin_expect(!!(!v150), 0)) {
            if ((v148 & 0x10) == 0) {
                v151 = v149->f0x0_32;
                v152 = *(ptr_u *)&g_14a9e88c0;
                v153 = as_f32(local_49c) * 0.5f;
                v154 = -1.0f - v145;
                v155 = v36 + v153;
                local_49c = as_u32(v153);
                if (__builtin_expect(!!((uint16_t)v151 > 4799), 1)) {
                    v156 = NULL;
                } else {
                    v157 = ((struct s_144dc4f10_52 *)(*(ptr_u *)(((char *)(v152)) + ((uint64_t)(uint16_t)v151 << 3) + 3120)));
                    if (v157 == NULL) {
                        v156 = NULL;
                    } else {
                        v158 = v157->f0x8_16;
                        v159 = v151 >> 16;
                        v160 = v158 != 0;
                        v161 = v157->f0x48_16 != 0;
                        if (v159 >= v158) {
                            v156 = NULL;
                        } else if ((v160 | v161) == 0) {
                            v156 = NULL;
                        } else {
                            v156 = (struct s_144dc4f10_53 *)((uint64_t)v159 * 52 + v157->f0x0_64);
                        }
                    }
                }
                v162 = v154 + *(float_u *)&local_479[1];
                v163 = v149->f0x4_32;
                v164 = f32_fma(as_f32((uint32_t)v146), v145, v155);
                v165 = v147 - v36;
                if ((uint16_t)v163 > 4799) {
                    v166 = NULL;
                } else {
                    v167 = ((struct s_144dc4f10_53 *)(*(ptr_u *)(((char *)(v152)) + ((uint64_t)(uint16_t)v163 << 3) + 3120)));
                    if (v167 == NULL) {
                        v166 = NULL;
                    } else {
                        v168 = v167->f0x8_16;
                        v169 = v163 >> 16;
                        v170 = v168 != 0;
                        v171 = v167->f0x48_16 != 0;
                        if (v169 >= v168) {
                            v166 = NULL;
                        } else if ((v170 | v171) == 0) {
                            v166 = NULL;
                        } else {
                            v166 = (struct s_144dc4f10_55 *)((uint64_t)v169 * 52 + v167->f0x0_64);
                        }
                    }
                }
                v172 = f32_fma(as_f32((uint32_t)v146), v162, v165);
                v173 = v164 + v147;
                v174 = insert128(v33, as_u32(v173), 0, 32);
                *(uint32_u *)&local_479[13] = v128->f0x64_32;
                if (v156 != NULL) {
                    if ((v156->f0xc_32 & 0x80000010) == 16) goto L_b76;
                }
                if (v166 != NULL && (v166->f0xc_32 & 0x80000010) == 16) {
                L_b76:
                    if (local_4a5 != 0) {
                        v174 = insert128(v33, as_u32(v173 + as_f32((uint32_t)v146)), 0, 32);
                    }
                }
                local_480 = as_u32(v36);
                v175 = 0;
                goto L_b80;
            }
        }
        if (((uint8_t)v148 & 0x10) == 0) {
            v175 = 0;
        } else {
            v175 = 0x40000000;
        }
        v176 = v128->f0x64_32;
        v177 = *(float_u *)&local_479[9];
        v178 = as_f32(local_4a0);
        v179 = as_f32((uint32_t)v175) + v36;
        v180 = as_f32(local_49c) * 0.5f;
        local_480 = as_u32(v179);
        *(uint32_u *)&local_479[13] = v176;
        local_49c = as_u32(v180);
        v181 = as_f32(local_4a4);
        v182 = f32_fma(v178, v177, v179 + v180) + v181;
        v174 = insert128(v175, as_u32(v182), 0, 32);
        v172 = f32_fma(v178, -1.0f - v177 + *(float_u *)&local_479[1], as_f32((uint32_t)v175) + v181 - v36);
        if (v150) {
            v131 = (struct s_144dc4f10_48 *)local_498;
        } else {
            v183 = v149->f0x0_32;
            v184 = *(ptr_u *)&g_14a9e88c0;
            v185 = (uint64_t)v183 & 0xffff;
            if (v185 == 0xffff) {
                v186 = NULL;
            } else if ((uint32_t)v185 > 4799) {
                v186 = NULL;
            } else {
                v187 = ((struct s_144dc4f10_72 *)(*(ptr_u *)(((char *)(v184)) + (v185 << 3) + 3120)));
                if (v187 == NULL) {
                    v186 = NULL;
                } else {
                    v188 = v187->f0x8_16;
                    v189 = v183 >> 16;
                    v190 = v188 != 0;
                    v191 = v187->f0x48_16 != 0;
                    if (v189 >= v188 || (v190 | v191) == 0) {
                        v186 = NULL;
                    } else {
                        v186 = (struct s_144dc4f10_73 *)((uint64_t)v189 * 52 + v187->f0x0_64);
                    }
                }
            }
            v192 = v149->f0x4_32;
            v193 = (uint64_t)v192 & 0xffff;
            if (v193 == 0xffff) {
                v194 = NULL;
            } else if ((uint32_t)v193 > 4799) {
                v194 = NULL;
            } else {
                v195 = ((struct s_144dc4f10_53 *)(*(ptr_u *)(((char *)(v184)) + (v193 << 3) + 3120)));
                if (__builtin_expect(!!(v195 == NULL), 1)) {
                    v194 = NULL;
                } else {
                    v196 = v195->f0x8_16;
                    v197 = v192 >> 16;
                    v198 = v196 != 0;
                    v199 = v195->f0x48_16 != 0;
                    if (v197 >= v196) {
                        v194 = NULL;
                    } else if ((v198 | v199) == 0) {
                        v194 = NULL;
                    } else {
                        v194 = (struct s_144dc4f10_75 *)((uint64_t)v197 * 52 + v195->f0x0_64);
                    }
                }
            }
            if (__builtin_expect(!!(v186 != NULL), 0)) {
                if ((v186->f0xc_32 & 0x80000010) == 16) goto L_b340;
            }
            if (v194 == NULL) {
                v131 = (struct s_144dc4f10_48 *)local_498;
                goto L_b80;
            }
            if (__builtin_expect(!!((v194->f0xc_32 & 0x80000010) != 16), 1)) {
                v131 = (struct s_144dc4f10_48 *)local_498;
                goto L_b80;
            }
        L_b340:
            if (local_4a5 == 0) {
                v131 = (struct s_144dc4f10_48 *)local_498;
            } else {
                v174 = insert128(v175, as_u32(v182 + as_f32(local_4a0)), 0, 32);
                v131 = (struct s_144dc4f10_48 *)local_498;
            }
        }
    L_b80:
        v200 = (struct s_144dc4f10_56 *)sub_145229d80(((struct s_14000e2a0_36 *)(v104)));
        if (v200 == NULL) {
            v201 = v172;
            v202 = as_f32(local_4a0);
        } else {
            if (__builtin_expect(!!(v200->f0x2b_8 < 2), 0)) {
                v203 = ((local_4a5 ^ 1) | v141) == 0;
            } else {
                v204 = v200->f0xc_32;
                if ((v204 >> 17) & 1) {
                    v203 = ((local_4a5 ^ 1) | v141) == 0;
                } else {
                    v203 = ((local_4a5 ^ 1) | v141 | !((v204 >> 22) & 1)) == 0;
                }
            }
            if (v203) {
                sub_14000dc10(a2, local_458, *(uint64_u *)local_488);
                sub_1403781b0(((struct s_1403781b0_0 *)(local_408)));
                *(uint128_t *)local_408 = *(uint128_t *)v82;
                *(uint128_t *)&local_408[16] = *(uint128_t *)local_458;
                v205 = as_f32(local_4a0);
                *(float_u *)&local_408[32] = v205 + v205;
                *(uint8_t *)&local_408[44] = 1;
                *(uint8_t *)&local_408[46] = 0;
                *(uint32_u *)&local_408[68] = 0x40400000;
                *(uint32_u *)&local_408[36] = 7;
                sub_140378120(((struct s_140378150_1 *)(local_408)));
                if (__builtin_expect(!!(*(uint16_u *)&local_408[72] == 0xffff), 1)) {
                    v206 = 3.4028235e38f;
                } else {
                    v207 = *(uint32_u *)&local_408[72];
                    if ((uint16_t)v207 > 4799) {
                        v206 = 3.4028235e38f;
                    } else {
                        v208 = ((struct s_144dc4f10_67 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)(uint16_t)v207 << 3) + 3120)));
                        if (v208 == NULL) {
                            v206 = 3.4028235e38f;
                        } else {
                            v209 = v208->f0x48_16;
                            if (((v209 != 0) | (v208->f0x8_16 != 0)) != 1) {
                                v206 = 3.4028235e38f;
                            } else {
                                v210 = v207 >> 16;
                                if (v210 >= v209) {
                                    v206 = 3.4028235e38f;
                                } else {
                                    v211 = (void *)v208->f0x40_64;
                                    if (v211 == NULL || (v212 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)local_458, *(uint128_u *)(((char *)(v211)) + (uint64_t)v210 * 44 + 24)), 0, 0, 1, 2, 7), v213 = v_fadd32x4(v_shuffle32x4(v212, v212, 0, 2, 4, 6), v_shuffle32x4(v212, v212, 1, 3, 5, 7)), !(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v213, v213, 0, 2, 4, 6), v_shuffle32x4(v213, v213, 1, 3, 5, 7)))))) {
                                        v206 = 3.4028235e38f;
                                    } else {
                                        v214 = v_fsub32x4(*(uint128_t *)&local_408[80], *(uint128_u *)v82);
                                        v215 = v_fmul32x4(v214, v214);
                                        v216 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v215, v215, 0, 2, 4, 6), v_shuffle32x4(v215, v215, 1, 3, 5, 7)));
                                        v217 = as_f32(rsqrtss(as_u32(v216)));
                                        v206 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v216) & as_u32(f32_fma(f32_fma(v217 * v217 * v216, -0.5f, 0.5f), v217, v217) * v216));
                                    }
                                }
                            }
                        }
                    }
                }
                v218 = v128->f0x64_f32;
                if (!(3.4028235e38f > v206)) {
                    v201 = v218 + v172;
                    if (__builtin_expect(!!(*(uint16_u *)&local_408[76] == 0xffff), 1)) {
                        v219 = 0x7f7fffff;
                        goto L_b218;
                    }
                    v220 = *(uint32_u *)&local_408[76];
                    v221 = (uint64_t)v220 & 0xffff;
                    if (v221 == 0xffff || (uint32_t)v221 > 4799) {
                        v219 = 0x7f7fffff;
                        goto L_b218;
                    }
                    v222 = ((struct s_144dc4f10_76 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v221 << 3) + 3120)));
                    if (v222 == NULL) {
                        v219 = 0x7f7fffff;
                        goto L_b218;
                    }
                    v223 = v222->f0x48_16;
                    if (((v223 != 0) | (v222->f0x8_16 != 0)) != 1) {
                        v219 = 0x7f7fffff;
                        goto L_b218;
                    }
                    v224 = v220 >> 16;
                    if (v224 >= v223) {
                        v219 = 0x7f7fffff;
                        goto L_b218;
                    }
                    v225 = (void *)v222->f0x40_64;
                    if (v225 == NULL) {
                        v219 = 0x7f7fffff;
                        goto L_b218;
                    }
                    v226 = v224;
                } else {
                    v174 = insert128(v175, as_u32(as_f32((uint32_t)v175) - v36 + v206), 0, 32);
                    if (*(uint16_u *)&local_408[76] == 0xffff) {
                        v219 = 0x7f7fffff;
                        v201 = v172;
                        goto L_b218;
                    }
                    v227 = *(uint32_u *)&local_408[76];
                    if ((uint16_t)v227 > 4799) {
                        v219 = 0x7f7fffff;
                        v201 = v172;
                        goto L_b218;
                    }
                    v228 = ((struct s_144dc4f10_71 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)(uint16_t)v227 << 3) + 3120)));
                    if (v228 == NULL) {
                        v219 = 0x7f7fffff;
                        v201 = v172;
                        goto L_b218;
                    }
                    v229 = v228->f0x48_16;
                    if (((v229 != 0) | (v228->f0x8_16 != 0)) != 1) {
                        v219 = 0x7f7fffff;
                        v201 = v172;
                        goto L_b218;
                    }
                    v230 = v227 >> 16;
                    if (v230 >= v229) {
                        v219 = 0x7f7fffff;
                        v201 = v172;
                        goto L_b218;
                    }
                    v225 = (void *)v228->f0x40_64;
                    if (v225 == NULL) {
                        v219 = 0x7f7fffff;
                        v201 = v172;
                        goto L_b218;
                    }
                    v226 = v230;
                    v201 = v172;
                }
                v231 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)&local_458[48] ^ *(uint128_u *)local_458, *(uint128_u *)(((char *)(v225)) + v226 * 44 + 24)), 0, 0, 1, 2, 7);
                v232 = v_fadd32x4(v_shuffle32x4(v231, v231, 0, 2, 4, 6), v_shuffle32x4(v231, v231, 1, 3, 5, 7));
                if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v232, v232, 0, 2, 4, 6), v_shuffle32x4(v232, v232, 1, 3, 5, 7))))) {
                    v219 = 0x7f7fffff;
                } else {
                    v233 = v_fsub32x4(*(uint128_t *)&local_408[96], *(uint128_u *)v82);
                    v234 = v_fmul32x4(v233, v233);
                    v235 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v234, v234, 0, 2, 4, 6), v_shuffle32x4(v234, v234, 1, 3, 5, 7)));
                    v236 = as_f32(rsqrtss(as_u32(v235)));
                    v219 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v235), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v236 * v236 * v235, -0.5f, 0.5f), v236, v236) * v235), 0, 32);
                }
            L_b218:
                v174 = v_select32x4(insert128(v219, (uint32_t)-(int32_t)(as_f32((uint32_t)v219) < 3.4028235e38f), 0, 32), insert128(v219, as_u32(as_f32((uint32_t)v219) + as_f32(local_480)), 0, 32), insert128(v174, as_u32(as_f32((uint32_t)v174) + v218), 0, 32));
                v131 = (struct s_144dc4f10_48 *)local_498;
                v202 = as_f32(local_4a0);
            } else {
                v202 = as_f32(local_4a0);
                v201 = v172;
            }
        }
        if (a3->f0x82_8 != 0) {
            v237 = as_f32(local_4a4);
        } else {
            v237 = 0.0f;
        }
        v238 = f32_sqrt(as_f32((uint32_t)v86));
        v239 = as_f32((uint32_t)v174) + 0.33f;
        v240 = v201 + 0.33f;
        v241 = v202 + as_f32(local_49c) + as_f32((uint32_t)v174) - v237;
        if (a3->f0x83_8 == 1) {
            v242 = v238 + v239;
            v243 = v240 - v238;
            v244 = v238 + v241;
        } else {
            v242 = v239 - v238;
            v243 = v238 + v240;
            v244 = v241 - v238;
        }
        local_49c = as_u32(v242);
        v245 = (struct s_144dc4f10_57 *)sub_144eb34d0(v1->f0x9c_32);
        if (__builtin_expect(!!(v245 != NULL && (int8_t)v245->f0x10_8 < 0), 0)) {
            v246 = v245->f0x118_32;
            if (v246 != 0x1ffff) {
                v247 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14a1e8388));
                v248 = v246 & 0x1ffff;
                v249 = *(uint32_u *)(v247->f0x28_64 + ((uint64_t)v248 << 2));
                if ((v246 ^ v249) <= 0x1ffff) {
                    v250 = v247->f0x30_32;
                    if ((v249 & v250) == v250) {
                        v251 = (void *)v247->f0x0_64;
                        if (v251 != NULL) {
                            local_1e8 = *(uint128_t *)(((char *)(v251)) + v248 * v247->f0x8_32 + 240);
                            if ((uint8_t)sub_14000bbd0(((struct s_1400016d0_33 *)(a2)), &local_1e8, *(uint64_u *)local_488) != 0) {
                                v243 = 0.0f;
                            } else {
                                local_49c = 0;
                                v244 = 0.0f;
                            }
                        }
                    }
                }
            }
        }
        local_1f8 = *(uint128_t *)v28;
        sub_144dc3790(&local_1f8, local_408);
        v252 = (struct s_144dc4f10_47 *)v128->f0x8_64;
        VCALL(v252, 138)(v252, local_458, 0);
        v253 = *(uint128_t *)local_408;
        v254 = v_fsub32x4(*(uint128_t *)local_458, v253);
        v255 = v_fmul32x4(v254, v254);
        v256 = v_fadd32x4(v_shuffle32x4(v255, v255, 0, 2, 4, 6), v_shuffle32x4(v255, v255, 1, 3, 5, 7));
        if (a3->f0x82_8 == 1) {
            if (4.0f > as_f32((uint32_t)v256)) {
                v257 = 0x42340000;
                v258 = 0x41200000;
                v131 = (struct s_144dc4f10_48 *)local_498;
                goto L_b144;
            }
            v131 = (struct s_144dc4f10_48 *)local_498;
        } else if (16.0f > as_f32((uint32_t)v256)) {
            v257 = 0x42b40000;
            v258 = 0x42200000;
            goto L_b144;
        }
        v259 = 0;
        goto L_b94;
    L_b144:
        local_480 = v257;
        *(uint32_u *)&local_458[40] = v258;
        local_208 = *(uint128_t *)(v128->f0x8_64 + 112);
        sub_144dc3790(&local_208, &local_178);
        v260 = v_shuffle32x4(v_fsub32x4(v253, local_178), 0, 0, 1, 6, 3);
        v261 = v_shuffle32x4(v_fmul32x4(v260, v260), 0, 0, 1, 2, 7);
        v262 = v_fadd32x4(v_shuffle32x4(v261, v261, 0, 2, 4, 6), v_shuffle32x4(v261, v261, 1, 3, 5, 7));
        v263 = v_fadd32x4(v_shuffle32x4(v262, v262, 0, 2, 4, 6), v_shuffle32x4(v262, v262, 1, 3, 5, 7));
        v264 = rsqrtps(v263);
        v265 = v_fcmp_olt32x4(0, v263) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v264, v264), v263), u128(0x3f0000003f000000, 0x3f0000003f000000)), v264, v264), v260);
        v266 = v_shuffle32x4(v40, 0, 0, 1, 6, 3);
        *(uint128_t *)&local_398[144] = v265;
        v267 = v_shuffle32x4(v_fmul32x4(v266, v266), 0, 0, 1, 2, 7);
        v268 = v_fadd32x4(v_shuffle32x4(v267, v267, 0, 2, 4, 6), v_shuffle32x4(v267, v267, 1, 3, 5, 7));
        v269 = v_fadd32x4(v_shuffle32x4(v268, v268, 0, 2, 4, 6), v_shuffle32x4(v268, v268, 1, 3, 5, 7));
        v270 = rsqrtps(v269);
        v271 = v_fcmp_olt32x4(0, v269) & v_fmul32x4(v40, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v270, v270), v269), u128(0x3f0000003f000000, 0x3f0000003f000000)), v270, v270));
        v272 = sub_144f7b090(v265, v_shuffle32x4(v265, v265, 1, 1, 7, 7));
        v273 = v_shuffle32x4(v271, v271, 1, 1, 7, 7);
        *(uint128_t *)&local_398[128] = v271;
        *(uint128_t *)&local_398[112] = v273;
        v274 = as_f32((uint32_t)sub_144f7b090(v271, v273)) - as_f32((uint32_t)v272);
        v275 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v274), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v276 = fmodf(v275 + v274, 6.2831855f);
        v277 = as_f32((uint32_t)v276) - v275;
        v278 = insert128(v276, as_u32(v277), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v279 = as_f32((uint32_t)v_select32x4(insert128(v276, (uint32_t)-(int32_t)(v277 <= -3.1415927f), 0, 32), u128(0x4334000043340000, 0x4334000043340000), insert128(v278, as_u32(as_f32((uint32_t)v278) * 57.295776f), 0, 32)));
        if (!(v279 > *(float_u *)&local_458[40]) || !(as_f32(local_480) > v279)) {
            v259 = 0;
        } else {
            v280 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(*(uint128_t *)&local_398[112], *(uint128_t *)&local_398[128] ^ *(uint128_u *)&local_458[48], 0, 4, -1, -1), *(uint128_u *)&local_398[144]), 0, 0, 1, 2, 7);
            v281 = v_fadd32x4(v_shuffle32x4(v280, v280, 0, 2, 4, 6), v_shuffle32x4(v280, v280, 1, 3, 5, 7));
            v259 = (v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v281, v281, 0, 2, 4, 6), v_shuffle32x4(v281, v281, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
        }
    L_b94:
        v282 = ((struct s_144dc4f10_58 *)(*(ptr_u *)&local_464[4]));
        v283 = (struct s_144dc4f10_59 *)sub_144f587d0(v282->f0x130_32, v282->f0x1e8_64);
        if (((v1->f0x30_8 == 2) & v141 & (v283 != NULL)) == 1) {
            if ((~v283->f0x89_8 & 3) != 0) {
                v131 = (struct s_144dc4f10_48 *)local_498;
            } else {
                v284 = v283->f0x94_32;
                if (v284 != 0x1ffff) {
                    v285 = ((struct s_144dc4f10_70 *)(*(ptr_u *)&g_14abbe8c8));
                    v286 = v284 & 0xfffe0000;
                    v287 = v284 & 0x1ffff;
                    v288 = *(uint32_u *)(v285->f0x28_64 + ((uint64_t)v287 << 2));
                    v289 = ~v288 & v285->f0x30_32;
                    v290 = v288 & 0x7fe0000;
                    v291 = v290 == v286;
                    v292 = v289 == 0;
                    if (__builtin_expect(!!(v289 != 0 || v290 != v286), 0)) {
                        if ((v292 & v291) != 1) {
                            v283 = NULL;
                            v259 = (void *)v1 != v283 ? (uint32_t)v259 : 1;
                            goto L_b431;
                        }
                    }
                    v283 = (struct s_144dc4f10_59 *)(v287 * v285->f0x8_32 + v285->f0x0_64);
                    v259 = (void *)v1 != v283 ? (uint32_t)v259 : 1;
                    v131 = (struct s_144dc4f10_48 *)local_498;
                    goto L_b95;
                }
                v283 = NULL;
                v259 = (void *)v1 != v283 ? (uint32_t)v259 : 1;
            L_b431:
                v131 = (struct s_144dc4f10_48 *)local_498;
            }
        }
    L_b95:
        v293 = *(float_u *)&local_479[1];
        v294 = *(float_u *)&local_479[13];
        v295 = as_f32(local_4a0);
        v296 = v294 + v294;
        v297 = a3->f0x83_8;
        v87 = (struct s_144dc4f10_40 *)(((uint64_t)v283 & 0xffffffffffffff00) | v297);
        v298 = (!f32_lessgreater(v293, 1.0f) & !f32_unordered(v293, 1.0f) & local_4a5) | local_489;
        if (__builtin_expect(!!((~v259 & *(uint8_t *)&local_458[32] & 1) == 0), 0)) {
            if ((v298 & 1) != 0) {
                if (__builtin_expect(!!(v297 == 0), 0)) {
                    v299 = v243 - v81;
                    if (*(uint8_t *)local_490 == 0) {
                        if ((v259 & 1) != 0) {
                            v300 = as_f32(local_4a4) - v238;
                            v301 = 0;
                            v302 = 0;
                            goto L_b187;
                        }
                        if (v299 > v296) {
                            v300 = as_f32(local_4a4) - v238;
                            v301 = 0;
                            v302 = 0;
                            goto L_b187;
                        }
                        if (__builtin_expect(!!(!(as_f32(local_49c) - v81 > v296)), 0)) {
                            return 1;
                        }
                        v300 = as_f32(local_4a4) - v238;
                        v303 = local_4a5;
                        v301 = v303 ^ 1;
                        v84 = as_f32(as_u32(v84) ^ (uint32_t)*(uint128_u *)&local_458[48]);
                        v302 = 1;
                        goto L_b187;
                    }
                    if (v299 > v296) {
                        v300 = as_f32(local_4a4) - v238;
                        v301 = 0;
                        v302 = 0;
                        goto L_b187;
                    }
                    v300 = v238 + as_f32(local_4a4);
                    v304 = local_4a5;
                    v301 = v304 ^ 1;
                } else if (*(uint8_t *)local_490 != 0) {
                    v300 = v238 + as_f32(local_4a4);
                    v305 = local_4a5;
                    v301 = v305 ^ 1;
                } else {
                    if ((v259 & 1) != 0) {
                        v300 = v238 + as_f32(local_4a4);
                        v301 = 0;
                        v302 = 0;
                        goto L_b187;
                    }
                    if (v243 - v81 > v296) {
                        v300 = v238 + as_f32(local_4a4);
                        v301 = 0;
                        v302 = 0;
                        goto L_b187;
                    }
                    if (!(as_f32(local_49c) - v81 > v296)) {
                        return 1;
                    }
                    v300 = v238 + as_f32(local_4a4);
                    v306 = local_4a5;
                    v301 = v306 ^ 1;
                }
                v84 = as_f32(as_u32(v84) ^ (uint32_t)*(uint128_u *)&local_458[48]);
                v302 = 1;
            } else if (v297 != 0) {
                if (as_f32(local_49c) - v81 > v296) {
                    v300 = v238 + as_f32(local_4a4);
                    v301 = 0;
                    v84 = as_f32(as_u32(v84) ^ (uint32_t)*(uint128_u *)&local_458[48]);
                    v302 = 1;
                } else if ((v259 & 1) != 0) {
                    v300 = v238 + as_f32(local_4a4);
                    v301 = 0;
                    v302 = 0;
                } else if (v243 - v81 > v296) {
                    v300 = v238 + as_f32(local_4a4);
                    v301 = 0;
                    v302 = 0;
                } else {
                    v307 = v244 - v81 > v296;
                    if (((uint8_t)*(uint32_u *)&local_458[32] & v307) != 1) {
                        v87 = (struct s_144dc4f10_40 *)(((uint64_t)v283 & 0xffffffffffffff00) | v307);
                        return 1;
                    }
                    v300 = v238 + as_f32(local_4a4);
                    v301 = 1;
                    v84 = as_f32(as_u32(v84) ^ (uint32_t)*(uint128_u *)&local_458[48]);
                    v302 = 1;
                }
            } else if ((v259 & 1) != 0) {
                v300 = as_f32(local_4a4) - v238;
                v301 = 0;
                v302 = 0;
            } else if (v243 - v81 > v296) {
                v300 = as_f32(local_4a4) - v238;
                v301 = 0;
                v302 = 0;
            } else {
                v308 = v244 - v81 > v296;
                if (((uint8_t)*(uint32_u *)&local_458[32] & v308) != 1) {
                    v87 = (struct s_144dc4f10_40 *)(((uint64_t)v283 & 0xffffffffffffff00) | v308);
                    return 1;
                }
                v300 = as_f32(local_4a4) - v238;
                v301 = 1;
                v84 = as_f32(as_u32(v84) ^ (uint32_t)*(uint128_u *)&local_458[48]);
                v302 = 1;
            }
        L_b187:
            v309 = v84 + v300;
            v310 = *(uint32_u *)local_490;
            v311 = (uint8_t)v310 ^ 1;
            v87 = (struct s_144dc4f10_40 *)(((uint64_t)v310 & 0xffffffffffffff00) | v311);
            v312 = 1.0f / as_f32(local_4a0);
            *(float_u *)&local_464[4] = v309;
            v313 = f32_fma(v312, v309 + v309, -1.0f);
            v314 = v36 * v312;
            if ((v141 & v311) == 1) {
                v315 = v301 != 0;
                if (v315) {
                    v316 = -2.5f;
                } else {
                    v316 = -1.0f;
                }
                if (__builtin_expect(!!(v315), 1)) {
                    v317 = 2.5f;
                } else {
                    v317 = 1.0f;
                }
                v318 = v316 - v314;
                v319 = v317 + v314;
            } else {
                v320 = (struct s_144dc4f10_65 *)v128->f0x10_64;
                v321 = *(float_u *)&local_479[1] + -2.0f;
                v87 = (struct s_144dc4f10_40 *)sub_1451af120((uint16_t)v320->f0x0_32, v320->f0x50_64);
                if (v87 == NULL) {
                    v322 = 0xbf800000;
                    v323 = 0x3f800000;
                } else if (v87->f0x30_32 == 4) {
                    v324 = v87->f0x120_32;
                    if (v324 != 8) {
                        if (v324 != 32) {
                            v322 = 0xbf800000;
                            v87 = (struct s_144dc4f10_40 *)(uint64_t)v324;
                            v323 = 0x3f800000;
                        } else {
                            v325 = (struct s_144dc4f10_40 *)sub_144f589c0(v87->f0x18_32, ((struct s_1414e0810_1 *)(v87->f0x20_64)));
                            if (v325 == NULL) {
                                v322 = 0xbf800000;
                                v323 = 0x40400000;
                                v87 = v325;
                            } else {
                                v326 = (int16_t)v325->f0x6_16 + v87->f0x38_32;
                                if (v326 > *(int32_u *)local_488) {
                                    v322 = 0xbf800000;
                                    v323 = 0x40400000;
                                    v87 = (struct s_144dc4f10_40 *)(uint64_t)(uint32_t)v326;
                                } else {
                                    v322 = 0xc0400000;
                                    v87 = (struct s_144dc4f10_40 *)(uint64_t)(uint32_t)v326;
                                    v323 = 0x3f800000;
                                }
                            }
                        }
                    } else {
                        v327 = (struct s_144dc4f10_40 *)sub_144f589c0(v87->f0x18_32, ((struct s_1414e0810_1 *)(v87->f0x20_64)));
                        if (__builtin_expect(!!(v327 != NULL), 1)) {
                            v328 = (int16_t)v327->f0x6_16 + v87->f0x38_32;
                            if (v328 <= *(int32_u *)local_488) {
                                v322 = 0xbf800000;
                                v323 = 0x40400000;
                                v87 = (struct s_144dc4f10_40 *)(uint64_t)(uint32_t)v328;
                                goto L_b191;
                            }
                            v327 = (struct s_144dc4f10_40 *)(uint64_t)(uint32_t)v328;
                        }
                        v322 = 0xc0400000;
                        v323 = 0x3f800000;
                        v87 = v327;
                    }
                } else {
                    v322 = 0xbf800000;
                    v323 = 0x3f800000;
                }
            L_b191:
                v329 = *(float_u *)&local_479[9];
                v318 = as_f32((uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f <= v329), 0, 32), insert128(v322, as_u32(as_f32((uint32_t)v322) - v314), 0, 32), u128(0xff7fffffff7fffff, 0xff7fffffff7fffff)));
                v319 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v329 <= v321), insert128(v323, as_u32(as_f32((uint32_t)v323) + v314), 0, 32), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)));
            }
            if (v318 > v313 || v313 > v319) {
                if (*(uint8_t *)local_490 == 0) {
                    return 1;
                }
                a3->f0x7f_8 = 0;
                if (-5.0f - v314 > v313) {
                    return 1;
                }
                if (v313 > v314 + 5.5f) {
                    return 1;
                }
                if (!(-1.0f - v314 > v313)) {
                    if (!(v313 > v314 + 1.0f)) goto L_b194;
                }
                sub_14505a930(sub_144eb3550(*(uint32_u *)(v128->f0x8_64 + 156)), 6, 1);
            }
        L_b194:
            v330 = (struct s_144dc4f10_47 *)v128->f0x8_64;
            v331 = (struct s_144dc4f10_60 *)sub_144da0df0(v330->f0x9c_32);
            if (v331 == NULL || (v331->f0x28_8 & 0x10) != 0) goto L_b132;
            v332 = (struct s_144dc4f10_66 *)local_498;
            v333 = a3->f0x68_f32;
            v334 = a3->f0x6c_32;
            v335 = (float)(int32_t)v332->f0x1684_32 + v332->f0x1690_f32;
            v336 = sub_1451c14b0(((struct s_1400016d0_33 *)(a2)), v334, insert128(0x3f800000, as_u32(1.0f - v333), 0, 32));
            v337 = as_f32((uint32_t)sub_1451c14b0(((struct s_1400016d0_33 *)(a2)), v334, insert128(0x40200000, as_u32(2.5f - v333), 0, 32)));
            v338 = v337 - as_f32((uint32_t)v336);
            if (!(v338 >= 1e-6f)) {
                v339 = as_f32((uint32_t)~(int32_t)-(int32_t)(v337 <= v335) & 0x3f800000);
            } else {
                v340 = (v335 - as_f32((uint32_t)v336)) / v338;
                v339 = as_f32((uint32_t)v_select32x4(insert128(v63, (uint32_t)-(int32_t)(v340 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v340), 0, 32) & insert128(0x3f800000, as_u32(1.0f - v340), 0, 32)));
            }
            v341 = *(uint64_u *)(v330->f0x0_64 + 1136);
            v342 = v302 == 0;
            if (v342) {
                ((fn_t)v341)(v330, &local_2e8, 0);
                v343 = v_shuffle32x4(v_fmul32x4(v48, local_2e8), 0, 0, 1, 2, 7);
                v344 = v_fadd32x4(v_shuffle32x4(v343, v343, 0, 2, 4, 6), v_shuffle32x4(v343, v343, 1, 3, 5, 7));
                if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v344, v344, 0, 2, 4, 6), v_shuffle32x4(v344, v344, 1, 3, 5, 7)))) {
                    v339 = 0.0f;
                }
            } else {
                ((fn_t)v341)(v330, &local_2d8, 0);
                v345 = v_shuffle32x4(v_fmul32x4(v48, local_2d8), 0, 0, 1, 2, 7);
                v346 = v_fadd32x4(v_shuffle32x4(v345, v345, 0, 2, 4, 6), v_shuffle32x4(v345, v345, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v346, v346, 0, 2, 4, 6), v_shuffle32x4(v346, v346, 1, 3, 5, 7))) > 0.0f) {
                    v339 = 0.0f;
                }
            }
            v347 = (struct s_144dc4f10_47 *)v128->f0x8_64;
            VCALL(v347, 142)(v347, local_458, 0,   &v331);
            if (!(v339 > 0.0f)) goto L_b132;
            v348 = *(uint128_t *)local_458;
            v349 = v_fmul32x4(v348, v348);
            v350 = (uint32_t)v_fadd32x4(v_shuffle32x4(v349, v349, 0, 2, 4, 6), v_shuffle32x4(v349, v349, 1, 3, 5, 7));
            v351 = v_shuffle32x4(v350, v350, 0, 0, 0, 0);
            v352 = rsqrtps(v351);
            v353 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v351) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v352, v352), v351), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v352, v352), v348);
            v354 = movemask32x4(v_fcmp_oeq32x4(v353, 0));
            v355 = (uint8_t)v354 & 3;
            if (v355 == 3) {
                v331 = (struct s_144dc4f10_60 *)(((uint64_t)v354 & 0xffffffffffffff00) | v355);
                goto L_b132;
            }
            v356 = v128->f0x64_32;
            *(uint32_u *)local_458 = v356;
            v357 = v128->f0x68_32;
            local_228 = v46;
            local_218 = v353;
            sub_144dc7ae0(v356, v357, &local_218, &local_228, ((uint64_t)(local_458)), ((uint64_t)(local_418)));
            v358 = insert128(v63, as_u32(v81 + f32_min_x86(*(float_u *)local_458, *(float_u *)&local_458[36])), 0, 32);
            if (!v342) {
                v358 = v358 ^ *(uint128_u *)&local_458[48];
            }
            v359 = (struct s_144dc4f10_47 *)v128->f0x8_64;
            v360 = f32_fma(v339 * 0.75f, as_f32((uint32_t)v358) - v84, *(float_u *)&local_464[4]);
            v361 = (v360 + v360) / as_f32(local_4a0);
            v331 = (struct s_144dc4f10_60 *)sub_144e24670(v359->f0x9c_32);
            if (v331 == NULL) {
                v313 = v361 + -1.0f;
                goto L_b132;
            }
            v362 = (struct s_144dc4f10_61 *)v331->f0x700_64;
            v363 = f32_to_i32_trunc(v335);
            local_238 = *(uint128_t *)(((char *)((void *)v359)) + 112);
            sub_144dc3790(&local_238, &local_2f8);
            v364 = local_2f8;
            v365 = (uint64_t)local_248;
            v366 = as_f32(v356);
        } else {
            if ((v298 & 1) != 0) {
                if (v297 == 0) {
                    v367 = v243 - v81;
                    if (*(uint8_t *)local_490 != 0) {
                        if (v367 > v296) {
                            v368 = as_f32(local_4a4) - v238;
                            v295 = as_f32(local_4a0);
                            v301 = 0;
                            v131 = (struct s_144dc4f10_48 *)local_498;
                            v302 = 0;
                            goto L_b109;
                        }
                        v369 = ((uint64_t)v283 & 0xffffffffffffff00) | local_4a5;
                        v368 = v238 + as_f32(local_4a4);
                        v295 = as_f32(local_4a0);
                        v131 = (struct s_144dc4f10_48 *)local_498;
                        v301 = (uint8_t)v369 ^ 1;
                        v84 = as_f32(as_u32(v84) ^ (uint32_t)*(uint128_u *)&local_458[48]);
                        v302 = 1;
                        goto L_b109;
                    }
                    if (v367 > v296) {
                        v368 = as_f32(local_4a4) - v238;
                        v301 = 0;
                        v302 = 0;
                        goto L_b109;
                    }
                    if (!(as_f32(local_49c) - v81 > v296)) {
                        return 1;
                    }
                    v368 = as_f32(local_4a4) - v238;
                    v370 = ((uint64_t)v283 & 0xffffffffffffff00) | local_4a5;
                    v301 = (uint8_t)v370 ^ 1;
                } else {
                    if (*(uint8_t *)local_490 == 0) {
                        if (v243 - v81 > v296) {
                            v368 = v238 + as_f32(local_4a4);
                            v301 = 0;
                            v302 = 0;
                            goto L_b109;
                        }
                        if (!(as_f32(local_49c) - v81 > v296)) {
                            return 1;
                        }
                    }
                    v368 = v238 + as_f32(local_4a4);
                    v371 = ((uint64_t)v283 & 0xffffffffffffff00) | local_4a5;
                    v301 = (uint8_t)v371 ^ 1;
                }
                v84 = as_f32(as_u32(v84) ^ (uint32_t)*(uint128_u *)&local_458[48]);
                v302 = 1;
            } else {
                if (v297 != 0) {
                    if (as_f32(local_49c) - v81 > v296) {
                        v368 = v238 + as_f32(local_4a4);
                        v301 = 0;
                        v84 = as_f32(as_u32(v84) ^ (uint32_t)*(uint128_u *)&local_458[48]);
                        v302 = 1;
                        goto L_b109;
                    }
                    if (v243 - v81 > v296) {
                        v368 = v238 + as_f32(local_4a4);
                        v301 = 0;
                        v302 = 0;
                        goto L_b109;
                    }
                    if (!(v244 - v81 > v296)) {
                        return 1;
                    }
                    v368 = v238 + as_f32(local_4a4);
                } else {
                    if (v243 - v81 > v296) {
                        v368 = as_f32(local_4a4) - v238;
                        v301 = 0;
                        v302 = 0;
                        goto L_b109;
                    }
                    if (!(v244 - v81 > v296)) {
                        return 1;
                    }
                    v368 = as_f32(local_4a4) - v238;
                }
                v301 = 1;
                v84 = as_f32(as_u32(v84) ^ (uint32_t)*(uint128_u *)&local_458[48]);
                v302 = 1;
            }
        L_b109:
            v372 = v84 + v368;
            v373 = *(uint32_u *)local_490;
            v374 = (uint8_t)v373 ^ 1;
            v87 = (struct s_144dc4f10_40 *)(((uint64_t)v373 & 0xffffffffffffff00) | v374);
            v375 = v141 & v374;
            *(float_u *)&local_464[4] = v372;
            v376 = 1.0f / v295;
            v313 = f32_fma(v376, v372 + v372, -1.0f);
            v377 = v36 * v376;
            v378 = *(float_u *)&local_479[9];
            v379 = *(float_u *)&local_479[1] + -2.0f;
            if (v378 >= 1.0f || v379 >= v378) {
                if (v375 != 0) {
                    v380 = v301 != 0;
                    if (v380) {
                        v381 = -2.5f;
                    } else {
                        v381 = -1.0f;
                    }
                    if (v380) {
                        v382 = 2.5f;
                    } else {
                        v382 = 1.0f;
                    }
                    v131 = (struct s_144dc4f10_48 *)local_498;
                    v383 = v381 - v377;
                    v384 = v382 + v377;
                } else {
                    v385 = (struct s_144dc4f10_65 *)v128->f0x10_64;
                    v87 = (struct s_144dc4f10_40 *)sub_1451af120((uint16_t)v385->f0x0_32, v385->f0x50_64);
                    if (v87 == NULL) {
                        v386 = 0xbf800000;
                        v387 = 0x3f800000;
                    } else if (v87->f0x30_32 == 4) {
                        v388 = v87->f0x120_32;
                        if (v388 != 8) {
                            if (v388 != 32) {
                                v386 = 0xbf800000;
                                v87 = (struct s_144dc4f10_40 *)(uint64_t)v388;
                                v387 = 0x3f800000;
                                v131 = (struct s_144dc4f10_48 *)local_498;
                            } else {
                                v389 = (struct s_144dc4f10_40 *)sub_144f589c0(v87->f0x18_32, ((struct s_1414e0810_1 *)(v87->f0x20_64)));
                                if (v389 == NULL) {
                                    v386 = 0xbf800000;
                                    v387 = 0x40400000;
                                    v131 = (struct s_144dc4f10_48 *)local_498;
                                    v87 = v389;
                                } else {
                                    v390 = (int16_t)v389->f0x6_16 + v87->f0x38_32;
                                    if (v390 > *(int32_u *)local_488) {
                                        v386 = 0xbf800000;
                                        v387 = 0x40400000;
                                        v87 = (struct s_144dc4f10_40 *)(uint64_t)(uint32_t)v390;
                                        v131 = (struct s_144dc4f10_48 *)local_498;
                                    } else {
                                        v386 = 0xc0400000;
                                        v87 = (struct s_144dc4f10_40 *)(uint64_t)(uint32_t)v390;
                                        v387 = 0x3f800000;
                                        v131 = (struct s_144dc4f10_48 *)local_498;
                                    }
                                }
                            }
                        } else {
                            v391 = (struct s_144dc4f10_40 *)sub_144f589c0(v87->f0x18_32, ((struct s_1414e0810_1 *)(v87->f0x20_64)));
                            if (v391 != NULL) {
                                v392 = (int16_t)v391->f0x6_16 + v87->f0x38_32;
                                if (v392 <= *(int32_u *)local_488) {
                                    v386 = 0xbf800000;
                                    v387 = 0x40400000;
                                    v87 = (struct s_144dc4f10_40 *)(uint64_t)(uint32_t)v392;
                                    v131 = (struct s_144dc4f10_48 *)local_498;
                                    goto L_b162;
                                }
                                v391 = (struct s_144dc4f10_40 *)(uint64_t)(uint32_t)v392;
                            }
                            v386 = 0xc0400000;
                            v387 = 0x3f800000;
                            v131 = (struct s_144dc4f10_48 *)local_498;
                            v87 = v391;
                        }
                    } else {
                        v386 = 0xbf800000;
                        v387 = 0x3f800000;
                    }
                L_b162:
                    v393 = *(float_u *)&local_479[9];
                    v383 = as_f32((uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f <= v393), 0, 32), u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), insert128(v386, as_u32(as_f32((uint32_t)v386) - v377), 0, 32)));
                    v384 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v393 <= v379), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), insert128(v387, as_u32(as_f32((uint32_t)v387) + v377), 0, 32)));
                }
            } else if (v375 != 0) {
                v394 = v301 != 0;
                if (v394) {
                    v395 = -2.5f;
                } else {
                    v395 = -1.0f;
                }
                if (v394) {
                    v396 = 2.5f;
                    v383 = v395 - v377;
                    v384 = v396 + v377;
                } else {
                    v397 = 1.0f;
                    v383 = v395 - v377;
                    v384 = v397 + v377;
                }
            } else {
                v383 = -3.4028235e38f;
                v384 = 3.4028235e38f;
            }
            if (v383 > v313 || v313 > v384) {
                if (*(uint8_t *)local_490 == 0) {
                    return 1;
                }
                a3->f0x7f_8 = 0;
                if (-5.0f - v377 > v313) {
                    return 1;
                }
                if (v313 > v377 + 5.5f) {
                    return 1;
                }
                if (!(-1.0f - v377 > v313)) {
                    if (!(v313 > v377 + 1.0f)) goto L_b115;
                }
                sub_14505a930(sub_144eb3550(*(uint32_u *)(v128->f0x8_64 + 156)), 6, 1);
            }
        L_b115:
            v398 = (struct s_144dc4f10_47 *)v128->f0x8_64;
            v331 = (struct s_144dc4f10_60 *)sub_144da0df0(v398->f0x9c_32);
            if (v331 == NULL || (v331->f0x28_8 & 0x10) != 0) goto L_b132;
            v399 = a3->f0x68_f32;
            v400 = a3->f0x6c_32;
            v401 = (float)(int32_t)v131->f0x1684_32 + v131->f0x1690_f32;
            v402 = sub_1451c14b0(((struct s_1400016d0_33 *)(a2)), v400, insert128(0x3f800000, as_u32(1.0f - v399), 0, 32));
            v403 = as_f32((uint32_t)sub_1451c14b0(((struct s_1400016d0_33 *)(a2)), v400, insert128(0x40200000, as_u32(2.5f - v399), 0, 32)));
            v404 = v403 - as_f32((uint32_t)v402);
            if (!(v404 >= 1e-6f)) {
                v405 = as_f32((uint32_t)~(int32_t)-(int32_t)(v403 <= v401) & 0x3f800000);
            } else {
                v406 = (v401 - as_f32((uint32_t)v402)) / v404;
                v405 = as_f32((uint32_t)v_select32x4(insert128(v63, (uint32_t)-(int32_t)(v406 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v406), 0, 32) & insert128(0x3f800000, as_u32(1.0f - v406), 0, 32)));
            }
            v407 = *(uint64_u *)(v398->f0x0_64 + 1136);
            v408 = v302 == 0;
            if (v408) {
                ((fn_t)v407)(v398, &local_2e8, 0);
                v409 = v_shuffle32x4(v_fmul32x4(v48, local_2e8), 0, 0, 1, 2, 7);
                v410 = v_fadd32x4(v_shuffle32x4(v409, v409, 0, 2, 4, 6), v_shuffle32x4(v409, v409, 1, 3, 5, 7));
                if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v410, v410, 0, 2, 4, 6), v_shuffle32x4(v410, v410, 1, 3, 5, 7)))) {
                    v405 = 0.0f;
                }
            } else {
                ((fn_t)v407)(v398, &local_2d8, 0);
                v411 = v_shuffle32x4(v_fmul32x4(v48, local_2d8), 0, 0, 1, 2, 7);
                v412 = v_fadd32x4(v_shuffle32x4(v411, v411, 0, 2, 4, 6), v_shuffle32x4(v411, v411, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v412, v412, 0, 2, 4, 6), v_shuffle32x4(v412, v412, 1, 3, 5, 7))) > 0.0f) {
                    v405 = 0.0f;
                }
            }
            v413 = (struct s_144dc4f10_47 *)v128->f0x8_64;
            VCALL(v413, 142)(v413, local_458, 0,   &v331);
            if (!(v405 > 0.0f)) goto L_b132;
            v414 = *(uint128_t *)local_458;
            v415 = v_fmul32x4(v414, v414);
            v416 = (uint32_t)v_fadd32x4(v_shuffle32x4(v415, v415, 0, 2, 4, 6), v_shuffle32x4(v415, v415, 1, 3, 5, 7));
            v417 = v_shuffle32x4(v416, v416, 0, 0, 0, 0);
            v418 = rsqrtps(v417);
            v419 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v417) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v418, v418), v417), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v418, v418), v414);
            v420 = movemask32x4(v_fcmp_oeq32x4(v419, 0));
            v421 = (uint8_t)v420 & 3;
            if (v421 == 3) {
                v331 = (struct s_144dc4f10_60 *)(((uint64_t)v420 & 0xffffffffffffff00) | v421);
                goto L_b132;
            }
            v422 = v128->f0x64_32;
            *(uint32_u *)local_458 = v422;
            v423 = v128->f0x68_32;
            local_268 = v46;
            local_258 = v419;
            sub_144dc7ae0(v422, v423, &local_258, &local_268, ((uint64_t)(local_458)), ((uint64_t)(local_418)));
            v424 = insert128(v63, as_u32(v81 + f32_min_x86(*(float_u *)local_458, *(float_u *)&local_458[36])), 0, 32);
            if (!v408) {
                v424 = v424 ^ *(uint128_u *)&local_458[48];
            }
            v425 = (struct s_144dc4f10_47 *)v128->f0x8_64;
            v426 = f32_fma(v405 * 0.75f, as_f32((uint32_t)v424) - v84, *(float_u *)&local_464[4]);
            v361 = (v426 + v426) / as_f32(local_4a0);
            v331 = (struct s_144dc4f10_60 *)sub_144e24670(v425->f0x9c_32);
            if (v331 == NULL) {
                v313 = v361 + -1.0f;
                goto L_b132;
            }
            v362 = (struct s_144dc4f10_61 *)v331->f0x700_64;
            v363 = f32_to_i32_trunc(v401);
            local_278 = *(uint128_t *)(((char *)((void *)v425)) + 112);
            sub_144dc3790(&local_278, &local_2f8);
            v364 = local_2f8;
            v365 = (uint64_t)local_288;
            v366 = as_f32(v422);
        }
        *(uint128_t *)v365 = v364;
        v331 = (struct s_144dc4f10_60 *)sub_14000bbd0(((struct s_1400016d0_33 *)(v362)), ((void *)(v365)), v363);
        if (v302 != (uint8_t)(uint64_t)v331) {
            v313 = v361 + -1.0f;
        } else {
            v427 = v366 * 0.5f;
            v428 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v362)) + 5712), *(uint128_u *)(((char *)((void *)v362)) + 5792));
            v429 = v_fmul32x4(v428, v428);
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v429, v429, 0, 2, 4, 6), v_shuffle32x4(v429, v429, 1, 3, 5, 7))) > v427 * v427)) {
                v313 = v361 + -1.0f;
            } else {
                v362->f0x1cc0_32 = 0x3f800000;
                v313 = v361 + -1.0f;
            }
        }
    L_b132:
        v430 = local_4a5;
        a3->f0x64_f32 = v313;
        a3->f0x7f_8 = 0;
        a3->f0x7d_16 = 257;
        v431 = (v430 ^ 1) & v301;
        a3->f0x81_8 = v431;
        v87 = (struct s_144dc4f10_40 *)(((uint64_t)v331 & 0xffffffffffffff00) | v431);
        return 1;
    }
    a3->f0x7d_8 = 1;
    return 0;
}

void sub_144dc7690(struct s_144dc7690_0 *a1, void *a2, void *a3)
{
    *(uint32_u *)a2 = a1->f0x34_32;
    *(uint32_u *)a3 = a1->f0x30_32;
    return;
}

uint64_t sub_144dc76b0(struct s_144dc76b0_0 *a1, uint128_t a2, uint64_t a3, uint128_t a4)
{
    uint128_t xmm0;
    float v1, v2;
    uint128_t v3;

    v1 = (float)(int32_t)(a1->f0x15f0_32 - 1);
    v2 = (float)(int32_t)a1->f0x1684_32 + a1->f0x1690_f32;
    v3 = insert128(a4, as_u32(v2), 0, 32);
    if (__builtin_expect(!!(v2 > v1), 0)) {
        v3 = insert128(xmm0, as_u32(v1), 0, 32);
    }
    return sub_1451c14b0(a1, ~insert128(a4, (uint32_t)-(int32_t)(v2 < 0.0f), 0, 32) & v3, a2);
}

int8_t sub_144dc76f0(struct s_14000bbd0_0 *a1, struct s_144dc76f0_1 *a2, uint8_t a3)
{
    uint32_t v1, v3;
    uint64_t v2, v4;
    uint128_t v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v29, v30;
    float v9;
    void *v28;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[64];

    v1 = a2->f0x34_32;
    if (__builtin_expect(!!(v1 == -1), 0)) {
        v2 = 0;
    } else {
        if (__builtin_expect(!!(a2->f0x30_8 == 0), 0)) {
            if (a3 == 0) {
                v3 = v1;
            } else {
                sub_144dc7960(((struct s_140687010_33 *)(local_a8)));
                v4 = sub_144dc7980(a1, v1, ((struct s_140686490_0 *)(local_a8)));
                if ((uint8_t)v4 != 0) {
                    v5 = *(uint128_t *)&local_a8[32];
                    v6 = *(uint128_t *)&local_a8[48];
                    v7 = *(uint128_t *)&local_a8[16];
                    v8 = *(uint128_t *)local_a8;
                    v9 = a2->f0x40_f32;
                    v10 = (uint128_t)as_u32(v9 + v9);
                    v11 = (uint128_t)as_u32(v9 * v9 * 3.0f);
                    v12 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v7), u128(0xc0400000c0400000, 0xc0400000c0400000), v_fsub32x4(v_fmuladd32x4(u128(0xc0400000c0400000, 0xc0400000c0400000), v5, v6), v8)), v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v_fmuladd32x4(v8, u128(0x4000000040000000, 0x4000000040000000), v_fmuladd32x4(v7, u128(0xc0a00000c0a00000, 0xc0a00000c0a00000), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v5), u128(0x4080000040800000, 0x4080000040800000), v6)))), v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fsub32x4(v5, v8))), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                    v16 = rsqrtps(v15);
                    v17 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v15), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v12), u128(0x3f8000003f800000, 0x0));
                    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                    v21 = rsqrtps(v20);
                    v22 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21);
                    v23 = v_fmul32x4(v22, v17);
                    v24 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v23, v_shuffle32x4(v_shuffle32x4(v23, v23, 1, 1, 3, 3), v_fmuladd32x4(v_fneg32x4(v17), v22, u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5), 4, 5, 2, 3), v_fsub32x4(*(uint128_t *)(((char *)((void *)a2)) + 80), *(uint128_u *)a2)), 0, 0, 1, 2, 7);
                    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                    v26 = v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)), 0);
                    return (v4 & 0xffffffffffffff00) | (uint8_t)((v26 & u128(0x8000000080000000, 0x8000000080000000)) == 0);
                }
                v3 = a2->f0x34_32;
            }
            local_c8 = *(uint128_t *)a2;
            v2 = sub_14000bbd0(a1, &local_c8, v3);
            return v2;
        }
        v27 = a2->f0x3c_32;
        v28 = ((char *)((void *)a1)) + (int64_t)(int32_t)a2->f0x38_32 * 80 + 5968;
        local_b8 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
        ((int8_t (*)(FD_ANYARGS))sub_1451ba8a0)(v28, local_a8, &local_b8,   &v4);
        v29 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)a2)) + 80), *(uint128_u *)a2), v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)&local_a8[4], (uint128_t)*(uint32_u *)local_a8 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), (uint128_t)*(uint32_u *)&local_a8[8], 0, 1, 4, 3)), 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v26 = v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)), 0);
        v2 = (v4 & 0xffffffffffffff00) | (uint8_t)((v26 & u128(0x8000000080000000, 0x8000000080000000)) == 0);
    }
    return v2;
}

struct s_144dc7960_0 *sub_144dc7960(struct s_144dc7960_0 *a1)
{
    *(uint128_t *)(((char *)((void *)a1)) + 64) = 0;
    a1->f0x50_32 = 12;
    a1->f0x54_8 = 0;
    return a1;
}

int8_t sub_144dc7980(struct s_144dc7980_0 *a1, uint64_t a2, struct s_144dc7a60_0 *a3)
{
    void *v1, *v3;
    uint8_t v2;
    uint64_t v4, v5;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = ((char *)((void *)a1)) + (int64_t)(int32_t)a2 * 160;
    if (__builtin_expect(!!((*(uint8_t *)(((char *)(v1)) + 174) & 0x10) == 0 || (int32_t)(a1->f0x15f0_32 - 1) <= (int32_t)a2), 0)) {
        v2 = 0;
    } else {
        v3 = ((char *)((void *)a1)) + 16;
        v4 = *(uint64_u *)(a1->f0x0_64 + 40);
        if (__builtin_expect(!!(v4 != (uint64_t)sub_1456b1090), 0)) {
            v5 = ((fn_t)v4)(a1, a2, a3, sub_1456b1090);
            a2 = (uint32_t)a2;
        } else {
            v5 = 0;
        }
        local_38 = *(uint128_t *)(((char *)(v1)) + 80);
        local_48 = *(uint128_t *)(((char *)(v3)) + (int64_t)(int32_t)((uint32_t)a2 + 1) * 160 + 32);
        local_58 = *(uint128_t *)(((char *)(v1)) + 48);
        local_68 = *(uint128_t *)(((char *)(v1)) + 64);
        sub_144dc7a60(a3, &local_68, &local_58, &local_48, ((uint64_t)(&local_38)), (uint8_t)v5, 1);
        v2 = 1;
    }
    return v2;
}

void sub_144dc7a60(struct s_144dc7a60_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint8_t a6, uint8_t a7)
{
    uint8_t v1, v2;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a6;
    v2 = a7;
    local_28 = *(uint128_t *)a5;
    local_38 = *(uint128_t *)a4;
    local_48 = *(uint128_t *)a3;
    local_58 = *(uint128_t *)a2;
    sub_1451bc890(a1, &local_58, &local_48, &local_38, ((uint64_t)(&local_28)));
    a1->f0x54_8 = 0;
    sub_1451bc8c0(((struct s_140687010_33 *)(a1)), v1, v2); return;
}

void sub_144dc7ae0(uint128_t a1, uint128_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37;

    v1 = (void *)a6;
    v2 = *(uint64_u *)a4;
    v3 = *(uint64_u *)a3;
    v4 = v_fmul32x4(v_shuffle64x2(v3, v3, 0, 0), v_shuffle64x2(v2, v2, 0, 0));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v7 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v6);
    v8 = rsqrtps(v7);
    v9 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v7);
    v10 = v_fmul32x4(v5, v5);
    v11 = v_fmuladd32x4(v_fmul32x4(v10, v10), v_fmuladd32x4(v6, v_fmuladd32x4(v6, v_fmuladd32x4(v6, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v6, v_fmuladd32x4(v6, v_fmuladd32x4(v6, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v12 = v_select32x4(v5, v_fmuladd32x4(v_fneg32x4(v11), v9, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v11, v9)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v13 = v_shuffle32x4(v_shuffle32x4(a1, a2, 0, 4, -1, -1), a1, 0, 1, 2, 4);
    v14 = v_fmul32x4(v12, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v15 = (v14 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v16 = v_shuffle32x4(v_shuffle32x4(a1, a2 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, -1, -1), a1, 0, 1, 2, 4);
    v17 = v_ftosi_rtz32x4(v_fadd32x4(v14, v15));
    v18 = v_sitof32x4(v17);
    v19 = v_fmuladd32x4(v18, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v18, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v12));
    v20 = v_fmul32x4(v19, v19);
    v21 = v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v22 = v17 & u128(0x100000001, 0x100000001);
    v23 = v_fmuladd32x4(v_fmul32x4(v20, v19), v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v19);
    v24 = v_select32x4(v_eq32x4(v22, 0), v23, v21);
    v25 = v_select32x4(v_sub32x4(0, v22), v23, v21);
    v26 = v_select32x4(v_eq32x4(v17 & u128(0x200000002, 0x200000002), 0), v24, v24 ^ u128(0x8000000080000000, 0x8000000080000000));
    v27 = v_select32x4(v_eq32x4(v_sub32x4(v17, v_eq32x4(v15, v15)) & u128(0x200000002, 0x200000002), 0), v25, v25 ^ u128(0x8000000080000000, 0x8000000080000000));
    v28 = v_fmul32x4(v27, v13);
    v29 = v_fmul32x4(v27, v16);
    v30 = v_fmul32x4(v26, v13);
    v31 = v_fmul32x4(v26, v16);
    v32 = v_shuffle32x4(v28, v28, 1, 0, 7, 7);
    v33 = v_shuffle32x4(v29, v29, 1, 0, 7, 7);
    v34 = v_shuffle32x4(v_fsub32x4(v33, v31), v_fsub32x4(v32, v30), 5, 1, -1, -1);
    v35 = v_shuffle32x4(v_fadd32x4(v30, v32), v_fadd32x4(v31, v33), 0, 4, -1, -1);
    v36 = v_fmax_x86_32x4(v34 ^ u128(0x8000000080000000, 0x8000000080000000), v34);
    *(float_u *)a5 = f32_max_x86(as_f32((uint32_t)v36), as_f32((uint32_t)v_shuffle32x4(v36, v36, 1, 1, 3, 3)));
    v37 = v_fmax_x86_32x4(v35 ^ u128(0x8000000080000000, 0x8000000080000000), v35);
    *(float_u *)v1 = f32_max_x86(as_f32((uint32_t)v37), as_f32((uint32_t)v_shuffle32x4(v37, v37, 1, 1, 3, 3)));
    return;
}

void sub_144dc7dd0(struct s_144dc7dd0_0 *a1, struct s_144dc7dd0_1 *a2, void *a3, void *a4, uint8_t a5)
{
    bool v1;
    uint8_t v2;
    void *v3, *v48, *v50, *v53;
    uint32_t v4, v21, v24;
    v256_t v5, v6, v7;
    struct s_144dc7dd0_32 *v8;
    struct s_144dc7dd0_33 *v9;
    uint64_t v10;
    uint128_t v11, v13, v14, v15, v16, v18, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v42,
        v43, v44, v45, v46, v47, v49, v51, v52, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83,
        v84, v85, v86;
    float v12, v17, v20, v22, v36, v37, v38, v39, v40, v41;
    struct s_144dc7dd0_35 *v19;
    struct s_144dc7dd0_36 *v23;
    uint8_t local_128[32];
    uint8_t local_108[128];
    uint128_t local_88;

    v1 = a3 == NULL;
    if (!v1) {
        *(uint8_t *)a3 = 1;
    }
    v2 = a5;
    *(uint64_u *)&local_108[16] = 0x3f8000003f800000;
    *(uint64_u *)&local_108[24] = 0x3f8000003f800000;
    *(uint64_u *)&local_108[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_108[40] = 0x3f8000003f800000;
    *(uint64_u *)&local_108[48] = 0x3f8000003f800000;
    *(uint64_u *)&local_108[56] = 0x3f8000003f800000;
    *(uint128_t *)local_108 = 0;
    v3 = ((char *)((void *)a1)) + 96;
    local_88 = *(uint128_t *)v3;
    v4 = a1->f0x9c_32;
    if ((uint8_t)sub_144dc83e0(&local_88, v4) != 0) {
        if ((uint8_t)sub_144dc8470(a1, a2, ((struct s_14000c980_2 *)(local_108)), v2) != 0) {
            if (!v1) {
                *(uint8_t *)a3 = 0;
            }
            if (a4 == NULL) goto L_b8;
            v5 = *(v256_u *)local_108;
            v6 = *(v256_u *)&local_108[32];
            v7 = *(v256_u *)&local_108[64];
            *(v256_u *)(((char *)(a4)) + 96) = *(v256_u *)&local_108[96];
            *(v256_u *)(((char *)(a4)) + 64) = v7;
            *(v256_u *)(((char *)(a4)) + 32) = v6;
            *(v256_u *)a4 = v5;
            goto L_b8;
        }
    }
    if (__builtin_expect(!!(a1->f0x30_8 == 3), 0)) {
        v8 = (struct s_144dc7dd0_32 *)sub_144e63d10(a1->f0x9c_32);
        if (v8 != NULL) {
            v9 = (struct s_144dc7dd0_33 *)v8->f0x928_64;
            if (__builtin_expect(!!(v9 == NULL || v9->f0xc_8 != 4), 0)) {
                v10 = *(uint64_u *)(v9->f0x0_64 + 64);
                if (v10 != (uint64_t)sub_140bf7e00) {
                    v11 = ((fn_t)v10)(v9, sub_140bf7e00);
                    v12 = as_f32((uint32_t)v11);
                } else {
                    v12 = v9->f0x70_f32;
                    v11 = (uint128_t)as_u32(v12);
                }
            } else {
                v13 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v9)) + 224), *(uint128_u *)(((char *)((void *)v9)) + 240));
                v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                v17 = as_f32(rsqrtss((uint32_t)v16));
                v18 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v16)), 0, 32) & insert128(v16, as_u32(f32_fma(f32_fma(v17 * v17 * as_f32((uint32_t)v16), -0.5f, 0.5f), v17, v17) * as_f32((uint32_t)v16)), 0, 32);
                v12 = v9->f0x94_f32;
                v11 = insert128(v18, as_u32((as_f32((uint32_t)v18) + v9->f0x98_f32) * 0.5f), 0, 32);
            }
            if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) == 0) {
                v19 = (struct s_144dc7dd0_35 *)sub_144f03110(a1->f0x9c_32);
                if (v19 == NULL) {
                    v20 = as_f32((uint32_t)v11);
                } else {
                    v21 = v19->f0x50_32;
                    if (v21 == 0x1ffff) {
                        v22 = 1.4f;
                    } else {
                        v23 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
                        v24 = *(uint32_u *)(v23->f0x28_64 + ((uint64_t)(v21 & 0x1ffff) << 2));
                        if ((~v24 & v23->f0x30_32) != 0 || (v24 & 0x7fe0000) != (v21 & 0xfffe0000)) {
                            v22 = 1.4f;
                        } else {
                            v22 = *(float_u *)(g_146168310 + ((uint64_t)(v23->f0x0_64 == 0) << 2));
                        }
                    }
                    v20 = as_f32((uint32_t)v11);
                    v12 = v22 * v12;
                    v11 = insert128(v11, as_u32(as_f32((uint32_t)v11) * 1.7f), 0, 32);
                }
            } else {
                v11 = insert128(v11, as_u32(as_f32((uint32_t)v11) * 1.2f), 0, 32);
                v12 = v12 * 1.2f;
                v20 = as_f32((uint32_t)v11);
            }
            v25 = *(uint128_t *)(((char *)((void *)a1)) + 80);
            v26 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            v27 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v28 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = v_fmuladd32x4(v_shuffle64x2(v27, v27, 1, 3), 0x4200000042000000, v26);
            v31 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v32 = v_shuffle32x4(v30, v30, 1, 1, 3, 3);
            v33 = rsqrtps(v31);
            v34 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v33, v33), v31), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v25);
            v35 = v_shuffle32x4(v34, v34, 1, 1, 3, 3);
            v36 = as_f32((uint32_t)v34) * v12;
            v37 = as_f32((uint32_t)v34) * v20;
            v38 = as_f32((uint32_t)v35) * v12;
            v39 = as_f32((uint32_t)v35) * as_f32(as_u32(v20) ^ 0x80000000);
            v40 = f32_fma(as_f32((uint32_t)v11), as_f32((uint32_t)v35), as_f32((uint32_t)v32));
            v41 = f32_fma(as_f32((uint32_t)v34), as_f32((uint32_t)v11), as_f32((uint32_t)v30));
            v42 = insert128(v11, as_u32(v41 - v38), 0, 32);
            v43 = insert128(v11, as_u32(v41 + v38), 0, 32);
            v44 = insert128(v30, as_u32(as_f32((uint32_t)v30) - (v38 + v37)), 0, 32);
            v45 = insert128(v30, as_u32(as_f32((uint32_t)v30) - v37 + v38), 0, 32);
            *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v44, insert128(v34, as_u32(v36 + as_f32((uint32_t)v32) + v39), 0, 32), 0, 4, -1, -1), v44, 0, 1, -1, 4);
            *(uint128_t *)(((char *)((void *)a2)) + 16) = v_shuffle32x4(v_shuffle32x4(v42, insert128(v34, as_u32(v36 + v40), 0, 32), 0, 4, -1, -1), v42, 0, 1, -1, 4);
            *(uint128_t *)(((char *)((void *)a2)) + 32) = v_shuffle32x4(v_shuffle32x4(v43, insert128(v35, as_u32(v40 - v36), 0, 32), 0, 4, -1, -1), v43, 0, 1, -1, 4);
            *(uint128_t *)(((char *)((void *)a2)) + 48) = v_shuffle32x4(v_shuffle32x4(v45, insert128(v32, as_u32(as_f32((uint32_t)v32) - v36 + v39), 0, 32), 0, 4, -1, -1), v45, 0, 1, -1, 4);
            goto L_b8;
        }
    }
    *(uint64_u *)local_128 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_128[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_128[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_128[24] = 0xff7fffffff7fffff;
    sub_144eb41a0(((struct s_1400016d0_33 *)(a1)), local_128, v2);
    if (a1->f0x30_8 == 2 && a1->f0xfa_8 == 5) {
        sub_142e1a360(((struct s_1400016d0_33 *)(a1)), local_128);
    }
    v46 = *(uint32_u *)local_128;
    v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
    v48 = ((char *)((void *)a1)) + 112;
    v49 = *(uint128_t *)v48;
    v50 = ((char *)((void *)a1)) + 64;
    v51 = *(uint32_u *)&local_128[4];
    v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
    v53 = ((char *)((void *)a1)) + 80;
    v54 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v55 = v_fmuladd32x4(0, *(uint128_u *)v3, v_fmuladd32x4(v52, *(uint128_u *)v53, v_fmuladd32x4(v47, *(uint128_t *)v50, v49)));
    v56 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v54), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v54, v54);
    v57 = v_shuffle32x4(v55, v49, 0, 1, 2, 7);
    v58 = v_fround_rtz32x4(v_fmul32x4(v56, v57));
    v59 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v58));
    v60 = v_shuffle32x4(v_shuffle32x4(v55, v_fmuladd32x4(v_fneg32x4(v58), u128(0x4200000042000000, 0x4200000042000000), v57), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v49), 0, 1, 2, 7);
    v61 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v60, v60, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)a2 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v61, v61, 1, 3), v60);
    v62 = *(uint128_t *)v48;
    v63 = *(uint32_u *)&local_128[20];
    v64 = v_shuffle32x4(v63, v63, 0, 0, 0, 0);
    v65 = v_fmuladd32x4(0, *(uint128_u *)v3, v_fmuladd32x4(v64, *(uint128_u *)v53, v_fmuladd32x4(v47, *(uint128_u *)v50, v62)));
    v66 = v_shuffle32x4(v65, v62, 0, 1, 2, 7);
    v67 = v_fround_rtz32x4(v_fmul32x4(v66, v56));
    v68 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v67));
    v69 = v_shuffle32x4(v_shuffle32x4(v65, v_fmuladd32x4(v_fneg32x4(v67), u128(0x4200000042000000, 0x4200000042000000), v66), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v62), 0, 1, 2, 7);
    v70 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v69, v69, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v71 = *(uint32_u *)&local_128[16];
    v72 = v_shuffle32x4(v71, v71, 0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)a2)) + 16) = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v70, v70, 1, 3), v69);
    v73 = *(uint128_t *)v48;
    v74 = v_fmuladd32x4(0, *(uint128_u *)v3, v_fmuladd32x4(v64, *(uint128_u *)v53, v_fmuladd32x4(v72, *(uint128_t *)v50, v73)));
    v75 = v_shuffle32x4(v74, v73, 0, 1, 2, 7);
    v76 = v_fround_rtz32x4(v_fmul32x4(v75, v56));
    v77 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v76));
    v78 = v_shuffle32x4(v_shuffle32x4(v74, v_fmuladd32x4(v_fneg32x4(v76), u128(0x4200000042000000, 0x4200000042000000), v75), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v77, v77, 0, 0, 0, 0), v73), 0, 1, 2, 7);
    v79 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v78, v78, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)(((char *)((void *)a2)) + 32) = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v79, v79, 1, 3), v78);
    v80 = *(uint128_t *)v48;
    v81 = v_fmuladd32x4(0, *(uint128_u *)v3, v_fmuladd32x4(v52, *(uint128_u *)v53, v_fmuladd32x4(v72, *(uint128_u *)v50, v80)));
    v82 = v_shuffle32x4(v81, v80, 0, 1, 2, 7);
    v83 = v_fround_rtz32x4(v_fmul32x4(v82, v56));
    v84 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v83));
    v85 = v_shuffle32x4(v_shuffle32x4(v81, v_fmuladd32x4(v_fneg32x4(v83), u128(0x4200000042000000, 0x4200000042000000), v82), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v84, v84, 0, 0, 0, 0), v80), 0, 1, 2, 7);
    v86 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v85, v85, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)(((char *)((void *)a2)) + 48) = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v86, v86, 1, 3), v85);
L_b8:
    a2->f0x8_32 = 0;
    a2->f0x18_32 = 0;
    a2->f0x28_32 = 0;
    a2->f0x38_32 = 0;
    return;
}

int8_t sub_144dc83e0(void *a1, uint32_t a2)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8;
    uint64_t v2;
    uint8_t v9;

    v1 = *(uint128_t *)a1;
    v2 = sub_144dd0aa0(a2);
    if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
        v3 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = rsqrtps(v5);
        v7 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v1, u128(0x3f800000, 0x0)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6)), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)), u128(0x3f7333333f733333, 0x3f7333333f733333)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    } else {
        v9 = 1;
    }
    return v9;
}

int8_t sub_144dc8470(struct s_144dc8470_0 *a1, void *a2, struct s_14000c980_2 *a3, uint8_t a4)
{
    uint64_t v1, v73;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v74, v75, v76, v77, v78, v79,
        v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91;
    v256_t v92, v93, v94;
    uint8_t local_188[32];
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[128];

    v1 = ((uint64_t)(sub_144eb4210(a1->f0x9c_32)));
    if (__builtin_expect(!!(v1 == 0), 0)) {
        *(uint64_u *)local_188 = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_188[8] = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_188[16] = 0xff7fffffff7fffff;
        *(uint64_u *)&local_188[24] = 0xff7fffffff7fffff;
        if (__builtin_expect(!!(a4 != 0), 0)) {
            sub_144eb41a0(((struct s_1400016d0_33 *)(a1)), local_188, 1);
        } else {
            class_1462e6510__vf70((struct class_1462e6510 *)a1, local_148);
            v2 = *(uint128_t *)&local_148[16];
            *(uint128_t *)local_188 = *(uint128_t *)local_148;
            *(uint128_t *)&local_188[16] = v2;
        }
        v3 = *(uint32_u *)local_188;
        v4 = *(uint128_t *)(((char *)((void *)a1)) + 64);
        v5 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        v6 = *(uint128_t *)(((char *)((void *)a1)) + 80);
        v7 = *(uint32_u *)&local_188[4];
        v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        v9 = *(uint128_t *)(((char *)((void *)a1)) + 96);
        v10 = *(uint32_u *)&local_188[8];
        v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
        v12 = v_fmuladd32x4(v4, v_shuffle32x4(v3, v3, 0, 0, 0, 0), v5);
        v13 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v14 = v_fmuladd32x4(v8, v6, v12);
        v15 = v_fmuladd32x4(v11, v9, v14);
        v16 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v13, v13);
        v17 = v_shuffle32x4(v15, v5, 0, 1, 2, 7);
        v18 = v_fround_rtz32x4(v_fmul32x4(v16, v17));
        v19 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v18));
        v20 = v_shuffle32x4(v_shuffle32x4(v15, v_fmuladd32x4(v_fneg32x4(v18), u128(0x4200000042000000, 0x4200000042000000), v17), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v5), 0, 1, 2, 7);
        v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)local_148 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v21, v21, 1, 3), v20);
        v22 = *(uint32_u *)&local_188[20];
        v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
        v24 = v_fmuladd32x4(v23, v6, v12);
        v25 = v_fmuladd32x4(v11, v9, v24);
        v26 = v_shuffle32x4(v25, v5, 0, 1, 2, 7);
        v27 = v_fround_rtz32x4(v_fmul32x4(v26, v16));
        v28 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v27));
        v29 = v_shuffle32x4(v_shuffle32x4(v25, v_fmuladd32x4(v_fneg32x4(v27), u128(0x4200000042000000, 0x4200000042000000), v26), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v5), 0, 1, 2, 7);
        v30 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v29, v29, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v31 = *(uint32_u *)&local_188[16];
        *(uint128_t *)&local_148[16] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v30, v30, 1, 3), v29);
        v32 = v_fmuladd32x4(v4, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v5);
        v33 = v_fmuladd32x4(v6, v8, v32);
        v34 = v_fmuladd32x4(v23, v6, v32);
        v35 = *(uint32_u *)&local_188[24];
        v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
        v37 = v_fmuladd32x4(v11, v9, v33);
        v38 = v_fmuladd32x4(v9, v11, v34);
        v39 = v_fmuladd32x4(v36, v9, v14);
        v40 = v_fmuladd32x4(v36, v9, v24);
        v41 = v_fmuladd32x4(v36, v9, v33);
        v42 = v_fmuladd32x4(v36, v9, v34);
        v43 = v_shuffle32x4(v37, v5, 0, 1, 2, 7);
        v44 = v_shuffle32x4(v38, v5, 0, 1, 2, 7);
        v45 = v_shuffle32x4(v42, v5, 0, 1, 2, 7);
        v46 = v_fround_rtz32x4(v_fmul32x4(v43, v16));
        v47 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v46));
        v48 = v_shuffle32x4(v_shuffle32x4(v37, v_fmuladd32x4(v_fneg32x4(v46), u128(0x4200000042000000, 0x4200000042000000), v43), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v5), 0, 1, 2, 7);
        v49 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v48, v48, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v50 = v_fround_rtz32x4(v_fmul32x4(v44, v16));
        *(uint128_t *)&local_148[32] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v49, v49, 1, 3), v48);
        v51 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v50));
        v52 = v_shuffle32x4(v_shuffle32x4(v38, v_fmuladd32x4(v_fneg32x4(v50), u128(0x4200000042000000, 0x4200000042000000), v44), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v5), 0, 1, 2, 7);
        v53 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v52, v52, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_148[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v53, v53, 1, 3), v52);
        v54 = v_shuffle32x4(v39, v5, 0, 1, 2, 7);
        v55 = v_fround_rtz32x4(v_fmul32x4(v54, v16));
        v56 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v55));
        v57 = v_shuffle32x4(v_shuffle32x4(v39, v_fmuladd32x4(v_fneg32x4(v55), u128(0x4200000042000000, 0x4200000042000000), v54), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v5), 0, 1, 2, 7);
        v58 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v57, v57, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v59 = v_shuffle32x4(v40, v5, 0, 1, 2, 7);
        *(uint128_t *)&local_148[64] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v58, v58, 1, 3), v57);
        v60 = v_fround_rtz32x4(v_fmul32x4(v59, v16));
        v61 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v60));
        v62 = v_shuffle32x4(v_shuffle32x4(v40, v_fmuladd32x4(v_fneg32x4(v60), u128(0x4200000042000000, 0x4200000042000000), v59), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v5), 0, 1, 2, 7);
        v63 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v62, v62, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v64 = v_shuffle32x4(v41, v5, 0, 1, 2, 7);
        *(uint128_t *)&local_148[80] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v63, v63, 1, 3), v62);
        v65 = v_fround_rtz32x4(v_fmul32x4(v16, v64));
        v66 = v_fround_rtz32x4(v_fmul32x4(v16, v45));
        v67 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v65));
        v68 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v66));
        v69 = v_shuffle32x4(v_shuffle32x4(v41, v_fmuladd32x4(v_fneg32x4(v65), u128(0x4200000042000000, 0x4200000042000000), v64), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v5), 0, 1, 2, 7);
        v70 = v_shuffle32x4(v_shuffle32x4(v42, v_fmuladd32x4(v_fneg32x4(v66), u128(0x4200000042000000, 0x4200000042000000), v45), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v5), 0, 1, 2, 7);
        v71 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v69, v69, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v72 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v70, v70, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_148[96] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v71, v71, 1, 3), v69);
        *(uint128_t *)&local_148[112] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v72, v72, 1, 3), v70);
        v73 = sub_14000c210(local_148, a2, a3);
    } else {
        if (a4 != 0) {
            v74 = *(uint128_t *)(((char *)((void *)a1)) + 80);
            v75 = *(uint128_t *)(v1 + 1232);
            v76 = *(uint128_t *)(v1 + 1248);
            v77 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            v78 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
            v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
            v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
            v81 = rsqrtps(v80);
            v82 = v_fmul32x4(v_fadd32x4(v76, v75), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v83 = (uint32_t)v82;
            v84 = v_fmuladd32x4(v_shuffle32x4(v82, v82, 2, 2, 6, 6), *(uint128_u *)(((char *)((void *)a1)) + 96), v_fmuladd32x4(v74, v_shuffle32x4(v82, v82, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v83, v83, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 64), v77)));
            local_168 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v81, v81), v80), u128(0x3f0000003f000000, 0x3f0000003f000000)), v81, v81), v74);
            v85 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v86 = v_shuffle32x4(v84, v77, 0, 1, 2, 7);
            v87 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v85), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v85, v85), v86));
            v88 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v87));
            v89 = v_shuffle32x4(v_shuffle32x4(v84, v_fmuladd32x4(v_fneg32x4(v87), u128(0x4200000042000000, 0x4200000042000000), v86), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v88, v88, 0, 0, 0, 0), v77), 0, 1, 2, 7);
            v90 = v_fsub32x4(v76, v75);
            v91 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v89, v89, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_158 = v_fmuladd32x4(v_shuffle64x2(v91, v91, 1, 3), 0x4200000042000000, v89);
            ((uint64_t (*)(FD_ANYARGS))sub_14521f310)(a3, &local_158, &local_168, v_shuffle32x4(v90, v90, 1, 1, 3, 3), (uint32_t)v90, 1,   &v1);
        } else {
            v92 = *(v256_u *)(v1 + 192);
            v93 = *(v256_u *)(v1 + 224);
            v94 = *(v256_u *)(v1 + 256);
            *(v256_u *)(((char *)((void *)a3)) + 96) = *(v256_u *)(v1 + 288);
            *(v256_u *)(((char *)((void *)a3)) + 64) = v94;
            *(v256_u *)(((char *)((void *)a3)) + 32) = v93;
            *(v256_u *)a3 = v92;
        }
        sub_144dc8a90(a3, a2, 1.0f);
        v73 = (v1 & 0xffffffffffffff00) | 1;
    }
    return v73;
}

void sub_144dc8a90(void *a1, void *a2, float a3)
{
    uint128_t v1, v2, v3, v4, v5, v6;

    v1 = (uint128_t)as_u32(a3);
    v2 = v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)(((char *)(a1)) + 48));
    v3 = (uint32_t)v2;
    v4 = v_fmul32x4(v_shuffle32x4(v2, v2, 1, 1, 5, 5), *(uint128_u *)(((char *)(a1)) + 32));
    v5 = v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(((char *)(a1)) + 16));
    v6 = v_fadd32x4(v5, v4);
    *(uint64_u *)a2 = v_fsub32x4(*(uint128_t *)a1, v6);
    *(uint64_u *)(((char *)(a2)) + 8) = 0;
    *(uint64_u *)(((char *)(a2)) + 16) = v_fadd32x4(v_fsub32x4(*(uint128_t *)a1, v4), v5);
    *(uint64_u *)(((char *)(a2)) + 24) = 0;
    *(uint64_u *)(((char *)(a2)) + 32) = v_fadd32x4(v6, *(uint128_u *)a1);
    *(uint64_u *)(((char *)(a2)) + 40) = 0;
    *(uint64_u *)(((char *)(a2)) + 48) = v_fadd32x4(v_fsub32x4(v4, v5), *(uint128_u *)a1);
    *(uint64_u *)(((char *)(a2)) + 56) = 0;
    return;
}

int32_t sub_144dc8b00(uint32_t a1, uint32_t a2, uint32_t a3)
{
    struct s_144dc8b00_32 *v1;
    uint8_t v2, v4;
    struct s_144dc8b00_33 *v3;

    v1 = (struct s_144dc8b00_32 *)sub_144e24640(a1);
    if (__builtin_expect(!!(v1 == NULL || (v1->f0x78e_8 & 2) == 0), 1)) {
        v2 = (uint8_t)sub_144eb35f0(a1);
    } else {
        v2 = 1;
    }
    v3 = (struct s_144dc8b00_33 *)sub_144eb3640(a1);
    if (__builtin_expect(!!((((a3 & 0x380000) == 0x180000) & (v3 != NULL)) == 1), 1)) {
        v4 = (v3->f0x3c00_8 & 4) >> 2;
    } else {
        v4 = 0;
    }
    if (__builtin_expect(!!((v2 | v4) != 0), 0)) {
        return 0;
    }
    return sub_144dc8b80(a2);
}

int32_t sub_144dc8b80(uint32_t a1)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;
    struct s_144dc8b80_33 *v3;
    struct s_144dc8b80_34 *v4;

    v1 = sub_144e24610(a1, 9);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    if (*(uint8_t *)(((char *)(((void * (*)(FD_ANYARGS))sub_144dc8be0)(a1, 9)))   + 12) != 0) {
        return v2;
    }
    v3 = (struct s_144dc8b80_33 *)((void * (*)(FD_ANYARGS))sub_144dc8c00)(a1, 9);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = (struct s_144dc8b80_34 *)sub_143bdebc0(((struct s_14000bb80_33 *)(v3->f0x28_64)));
        if (v4 != NULL && (v4->f0x44_8 & 1) != 0) {
            return v2;
        }
    }
    return 0;
}

void *sub_144dc8be0(uint32_t a1)
{
    return (void *)(((char *)(sub_144db6340(a1))) + 1528);
}

void *sub_144dc8c00(uint32_t a1)
{
    uint64_t v1, v5;
    uint32_t v2;
    int8_t v3;
    uint16_t v4;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (v2 != 0) {
        v3 = *(uint8_t *)(g_14abbf412 + v1);
        if (v3 != 255) {
            v4 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1));
            if (__builtin_expect(!!(v4 != 0xffff), 0)) {
                v5 = *(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v3 << 4);
                return (void *)(v4 * *(uint64_u *)(v5 + 8) + *(uint64_u *)v5);
            }
        }
    }
    return NULL;
}

void sub_144dc8c70(struct class_1466cd530 *a1, struct s_144dc8c70_1 *a2, uint64_t a3, uint128_t a4)
{
    struct s_144dc8c70_32 *v1;
    uint32_t v2, v4, v5, v8, v9, v11, v12, v14, v16, v18, v19, v21, v49, v52, v62, v70, v78, v82, v83,
        v84;
    struct s_144dc8c70_34 *v3;
    void *v6, *v7, *v13, *v20, *v75, *v76, *v85, *v86;
    struct s_144dc8c70_49 *v10;
    uint64_t v15, v22, v23, v24, v58, v59, v71, v87, v88;
    struct s_144dc8c70_33 *v17;
    struct s_144dc8c70_35 *v25;
    struct s_144dc8c70_36 *v26;
    uint128_t v27, v28, v32, v34, v37, v38, v39, v40, v47, v50, v51, v53, v55, v56, v57, v65, v68, v92,
        v94;
    float v29, v31, v93, v95, v96, v97, v98;
    struct s_144dc8c70_37 *v30, *v33, *v48, *v54, *v61, *v67;
    struct s_144dc8c70_38 *v35;
    uint8_t v36, v41, v42, v43, v45, v46, v60;
    struct s_144dc8c70_39 *v44;
    struct s_14505a210_0 *v63;
    struct s_144dc2ce0_2 *v64;
    bool v66;
    struct s_144dc2c90_1 *v69;
    int16_t v72, v73;
    struct s_144dc8c70_45 *v74;
    struct s_144dc8c70_46 *v77;
    int16_t v79;
    struct s_144dc8c70_48 *v80;
    int64_t v81, v89;
    struct s_144dc8c70_40 *v90;
    int32_t v91;
    uint8_t local_278[84];
    uint8_t local_224[12];
    uint32_t local_218;
    uint32_t local_20c;
    uint8_t local_208[24];
    uint8_t local_1f0[4];
    uint8_t local_1ec[4];
    uint128_t local_1e8;
    uint8_t local_1d8[16];
    uint8_t local_1c8[16];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_108[112];

    v1 = (struct s_144dc8c70_32 *)a1->f0x48_64;
    v2 = v1->f0xa0_32;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) == 0) {
            if (__builtin_expect(!!((v5 & 0x7fe0000) == (v2 & 0xfffe0000)), 1)) {
                v6 = (void *)v3->f0x0_64;
                if (v6 != NULL) {
                    v7 = ((char *)(v6)) + v4 * v3->f0x8_32;
                    v8 = *(uint32_u *)(((char *)(v7)) + 156);
                    goto L_b19;
                }
            }
        }
    }
    v9 = v1->f0x94_32;
    if (__builtin_expect(!!(v9 != 0x1ffff), 0)) {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v11 = v9 & 0x1ffff;
        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        if ((~v12 & v10->f0x30_32) == 0) {
            if ((v12 & 0x7fe0000) == (v9 & 0xfffe0000)) {
                v13 = (void *)v10->f0x0_64;
                if (v13 != NULL) {
                    v7 = ((char *)(v13)) + v11 * v10->f0x8_32;
                    v14 = *(uint32_u *)(((char *)(v7)) + 156);
                    v15 = ((uint64_t)(sub_144e24640(v14)));
                    if (v15 == 0) {
                        v8 = v14;
                        goto L_b19;
                    }
                    if ((*(uint8_t *)(v15 + 1606) & 4) != 0 && (*(uint8_t *)(v15 + 236) & 0x20) != 0) {
                        v8 = v14;
                        goto L_b19;
                    }
                }
            }
        }
    }
    v16 = v1->f0x88_32;
    if (v16 != 0x1ffff) {
        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v18 = v16 & 0x1ffff;
        v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
        if ((~v19 & v17->f0x30_32) == 0) {
            if ((v19 & 0x7fe0000) == (v16 & 0xfffe0000)) {
                v20 = (void *)v17->f0x0_64;
                if (v20 != NULL) {
                    v7 = ((char *)(v20)) + v18 * v17->f0x8_32;
                    v21 = *(uint32_u *)(((char *)(v7)) + 156);
                    v22 = ((uint64_t)(sub_144e24640(v21)));
                    if (v22 == 0) {
                        v8 = v21;
                        goto L_b19;
                    }
                    if ((*(uint8_t *)(v22 + 1606) & 4) != 0 && (*(uint8_t *)(v22 + 236) & 0x20) != 0) {
                        v8 = v21;
                        goto L_b19;
                    }
                }
            }
        }
    }
    a1->f0x74_32 = a1->f0x74_32 & 0xfffffebf;
    if (a1->f0xa08_32 != 0) {
        v23 = 0;
        do {
            v24 = a1->f0xa00_64 + (v23 << 2);
            *(uint32_u *)v24 = *(uint32_u *)v24 | 0x1ffff;
            v23 = v23 + 1;
        } while (v23 < a1->f0xa08_32);
    }
    a1->f0xa0c_32 = 0;
    return;
L_b19:
    v25 = (struct s_144dc8c70_35 *)sub_144e24640(v8);
    if (v25 == NULL) {
        return;
    }
    if ((v25->f0x7c0_8 & 2) == 0) {
        return;
    }
    v26 = (struct s_144dc8c70_36 *)v25->f0x780_64;
    if (v26 == NULL) {
        return;
    }
    if ((int32_t)v26->f0x15f0_32 < 1) {
        return;
    }
    v27 = *(uint128_t *)(((char *)((void *)v25)) + 208);
    *(ptr_u *)&local_208[16] = v26;
    ((uint64_t (*)(FD_ANYARGS))sub_144dc76b0)(a2, 150.0f, __noarg, a4,   &v28);
    *(uint16_u *)&local_108[48] = 0;
    *(uint64_u *)&local_108[52] = 0xffffffffffffffff;
    *(uint64_u *)&local_108[60] = 0;
    *(uint8_t *)&local_108[32] = 0;
    *(uint128_t *)&local_108[16] = 0;
    *(v256_u *)&local_108[80] = v256(0, 0, 0, 0);
    *(uint128_t *)local_108 = v27;
    *(uint32_u *)&local_108[44] = 0;
    *(uint16_u *)&local_108[33] = 0;
    *(uint64_u *)&local_108[36] = v_add32x4(v_ftosi_rtz32x4(v_shuffle32x4(insert128(__clobbered_xmm2, as_u32((float)(int32_t)a2->f0x1684_32 + a2->f0x1690_f32), 0, 32), v28, 0, 4, 2, 3)), 0x1ffffffff);
    if (__builtin_expect(!!((uint8_t)sub_1451bb950(a2, ((struct s_14000bae0_2 *)(local_108))) == 0), 0)) {
        return;
    }
    v29 = (float)*(int32_u *)&local_108[52];
    v30 = (struct s_144dc8c70_37 *)a1->f0x8_64;
    *(ptr_u *)&local_224[4] = v7;
    v31 = v29 + *(float_u *)&local_108[64];
    v32 = insert128(__clobbered_xmm2, as_u32(v31), 0, 32);
    VCALL(v30, 138)(v30, &local_198, 0);
    v33 = (struct s_144dc8c70_37 *)a1->f0x8_64;
    v34 = local_198;
    v35 = (struct s_144dc8c70_38 *)sub_144eb35a0(v33->f0x30_8, v33->f0x9c_32);
    if (v35 == NULL) {
        v36 = 0;
        v37 = 0x7f7fffff;
    } else {
        v38 = v_fsub32x4(v34, v27);
        v39 = v_fmul32x4(v38, v38);
        if (!(625.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7))))) {
            v36 = 0;
            v37 = 0x7f7fffff;
        } else if (v35->f0xec_16 == 0xffff) {
            v36 = 0;
            v37 = 0x7f7fffff;
        } else if (!(3.4028235e38f > v35->f0x17c_f32)) {
            v36 = 0;
            v37 = 0x7f7fffff;
        } else {
            sub_144fe3300(v33, local_208, &local_218);
            v40 = insert128(0xc0000000, as_u32(f32_fma(-2.0f, as_f32(local_218), -2.0f)), 0, 32);
            *(uint32_u *)local_224 = 0xffffffff;
            local_1a8 = v27;
            if ((uint8_t)sub_14513baf0(a2, &local_1a8, v40, &local_198, ((uint64_t)(local_224)), 0xffffffff, 0xffffffff, 1, 0) != 0) {
                if (*(int8_t *)(((char *)((void *)a2)) + (int64_t)*(int32_u *)local_224 * 160 + 172) < 0) {
                    if (*(int8_t *)(((char *)((void *)a2)) + 16 + (int64_t)(int32_t)f32_to_i32_trunc(v31) * 160 + 156) <= -1) goto L_b52;
                }
                v37 = sub_140b418d0(((struct s_1402f5410_3 *)(((char *)((void *)v35)) + 208)));
                if (__builtin_expect(!!(f32_lessgreater(as_f32((uint32_t)v37), 3.4028235e38f) || f32_unordered(as_f32((uint32_t)v37), 3.4028235e38f)), 0)) {
                    if (-0.8f > as_f32((uint32_t)v37)) {
                        v36 = 1;
                    } else {
                        v36 = 0;
                    }
                    goto L_b35;
                }
            }
        L_b52:
            v37 = 0x7f7fffff;
            v36 = 0;
        L_b35:
            v8 = (uint32_t)(uint64_t)&local_218;
        }
    }
    if ((v25->f0x646_8 & 4) == 0) {
        v41 = 1;
        v42 = 0;
        v43 = 0;
        v44 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_224[4]));
    } else {
        v45 = v25->f0xec_8;
        v46 = v25->f0xed_8 & 2;
        if (__builtin_expect(!!((v45 & 0x10) != 0), 0)) {
            local_1b8 = *(uint128_t *)(((char *)((void *)v25)) + 176);
            ((uint64_t (*)(FD_ANYARGS))sub_14000b050)(a2, &local_1b8, 0,   &v47);
            v48 = (struct s_144dc8c70_37 *)a1->f0x8_64;
            v49 = *(uint32_u *)(sub_144e24670(v48->f0x9c_32) + 4264);
            v50 = sub_140facf70(v48, v47, v49);
            ((uint64_t (*)(FD_ANYARGS))sub_144f4a750)(*(uint64_u *)&local_208[16], v25->f0xe0_32, 1,   &v51);
            v44 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_224[4]));
            v52 = *(uint32_u *)(sub_144e24670(v44->f0x9c_32) + 4264);
            v53 = sub_140facf70(v44, v51, v52);
            v54 = (struct s_144dc8c70_37 *)a1->f0x8_64;
            v41 = (uint32_t)v_fcmp_uge32x4(0, v51) | (uint32_t)v_fcmp_uge32x4(insert128(v50, as_u32(as_f32((uint32_t)v50) - as_f32((uint32_t)v53)), 0, 32), sub_14000d690(((struct s_140001440_32 *)(sub_144eb3750(v54->f0x9c_32))), v54));
        } else {
            v44 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_224[4]));
            sub_144fe3470(&local_198, v44, 0);
            v55 = local_198;
            v41 = 1;
            v56 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
            v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
            if (0.010000001f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7)))) {
                v58 = ((uint64_t)(sub_144eb3550(v44->f0x9c_32)));
                if (v58 != 0) {
                    v59 = sub_144dd09e0(((void *)(v58 + 128)), 4);
                    v41 = (uint8_t)v59 ^ 1;
                }
            }
        }
        v43 = v45 >> 7;
        v42 = v46 >> 1;
        if ((~v36 & !((float)(int32_t)a2->f0x1684_32 + a2->f0x1690_f32 > v31)) == 0) {
            a1->f0x75_8 = a1->f0x75_8 & 0xfe;
            v41 = 0;
        }
    }
    v60 = ((int8_t)a1->f0x75_8 > -1) & v41;
    if ((v42 | v43) == 0) {
        v61 = (struct s_144dc8c70_37 *)a1->f0x8_64;
        v62 = a1->f0xa0c_32;
        v63 = (struct s_14505a210_0 *)sub_144eb3750(v61->f0x9c_32);
        v44 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_224[4]));
        v60 = (v62 <= (uint16_t)sub_14000c1c0(v63, v61)) & v60;
    }
    if (v60 != 0) {
        if ((uint8_t)sub_14000d6e0(*(uint32_u *)(a1->f0x8_64 + 156), v44) == 0) {
            v64 = (struct s_144dc2ce0_2 *)sub_14000b0d0(((struct s_14000af30_32 *)(a1->f0x10_64)), a1);
            sub_144dc2ce0(((struct s_1402f1f00_0 *)(local_208)), ((struct s_14000af30_32 *)(a1->f0x10_64)), v64);
            if (__builtin_expect(!!(sub_144dc2c90(*(uint32_u *)local_208, ((struct s_1414e0810_1 *)(*(uint64_u *)&local_208[8]))) == 0), 0)) {
                return;
            }
            v65 = insert128(__clobbered_xmm2, as_u32(v31 + -0.5f), 0, 32);
            v66 = f32_unordered(as_f32((uint32_t)v37), 3.4028235e38f);
            v67 = (struct s_144dc8c70_37 *)a1->f0x8_64;
            if (__builtin_expect(!!(f32_lessgreater(as_f32((uint32_t)v37), 3.4028235e38f) || v66), 0)) {
                ((uint64_t (*)(FD_ANYARGS))sub_144dc76b0)(a2, v37, __noarg, v65,   &v68);
                local_218 = 0xffffffff;
                local_1e8 = *(uint128_t *)(((char *)((void *)v67)) + 112);
                sub_144dc3790(&local_1e8, local_1c8);
                if ((uint8_t)sub_1451b06a0(a2, local_1c8, &local_198, &local_218, ((uint64_t)(local_224)), 0, 0xffffffff, 0xffffffff, 1) != 0) {
                    if (((uint8_t)((uint32_t)v_fcmp_ugt32x4(insert128(__clobbered_xmm4, as_u32((float)(int32_t)local_218), 0, 32), v68) | (uint32_t)v_fcmp_ugt32x4(v68, v32)) & 1) == 0) {
                        v65 = v68;
                    }
                }
            }
            *(uint32_u *)local_224 = 0;
            local_20c = 0;
            sub_1402f7d20(a2, v67, &local_198, v65, 0, ((uint64_t)(local_224)), ((uint64_t)(&local_20c)));
            v69 = ((struct s_1414e0810_1 *)(*(ptr_u *)&local_208[8]));
            *(uint32_u *)sub_144dc2c90(*(uint32_u *)local_208, v69) = 3;
            v70 = *(uint32_u *)local_208;
            v71 = ((uint64_t)(((char *)(sub_144dc2c90(v70, v69))) + 211));
            *(uint8_t *)v71 = *(uint8_t *)v71 | 4;
            *(uint8_t *)(((char *)(sub_144dc2c90(v70, v69))) + 212) = 0;
            v72 = *(uint16_u *)local_224;
            *(uint16_u *)(((char *)(sub_144dc2c90(v70, v69))) + 4) = v72;
            v73 = local_20c + 1;
            *(uint16_u *)(((char *)(sub_144dc2c90(v70, v69))) + 6) = v73;
            v74 = (struct s_144dc8c70_45 *)sub_144dc2c90(v70, v69);
            v74->f0xc_32 = 0;
            v75 = (void *)v74->f0x10_64;
            v76 = ((char *)((void *)v74)) + 24;
            if (__builtin_expect(!!(v76 != v75), 0)) {
                v77 = ((struct s_140001440_32 *)(*(ptr_u *)&local_224[4]));
                if (v75 == NULL) {
                    v78 = v70;
                } else {
                    sub_144d9c130(((uint64_t)(v75)));
                    v78 = *(uint32_u *)local_208;
                    v69 = ((struct s_1414e0810_1 *)(*(ptr_u *)&local_208[8]));
                }
            } else {
                v78 = v70;
                v77 = ((struct s_140001440_32 *)(*(ptr_u *)&local_224[4]));
            }
            v74->f0x10_64 = (uint64_t)v76;
            v74->f0x8_32 = 10;
            v79 = *(uint16_u *)(((char *)(sub_144dc2c90(v78, v69))) + 4);
            v80 = (struct s_144dc8c70_48 *)sub_144dc2c90(v78, v69);
            if (v79 < (int16_t)v80->f0x6_16) {
                v81 = v79;
                do {
                    v82 = v80->f0xc_32;
                    if (__builtin_expect(!!(v82 == v80->f0x8_32), 0)) {
                        v83 = (v82 < 2 ? 1 : v82 >> 1) + v82;
                        if (v83 < 11) {
                            v84 = v82;
                            v85 = ((char *)((void *)v80)) + 24;
                        } else {
                            v85 = (void *)sub_144d9c140(4, (uint64_t)v83 << 4);
                            v84 = v80->f0xc_32;
                        }
                        if (v84 != 0) {
                            memcpy(v85, ((void *)(v80->f0x10_64)), (uint64_t)v84 << 4);
                        }
                        v86 = (void *)v80->f0x10_64;
                        if (__builtin_expect(!!(((v86 == NULL) | ((uint64_t)v80 + 24 == (uint64_t)v86)) == 0), 1)) {
                            sub_144d9c130(((uint64_t)(v86)));
                        }
                        v80->f0x10_64 = (uint64_t)v85;
                        v80->f0x8_32 = v83;
                        v87 = v80->f0xc_32;
                    } else {
                        v87 = v82;
                        v85 = (void *)v80->f0x10_64;
                    }
                    v80->f0xc_32 = v87 + 1;
                    v88 = ((uint64_t)(uint32_t)v87 << 4) + (uint64_t)v85;
                    if (v85 != NULL) {
                        *(uint64_u *)v88 = 0xbf800000;
                        *(uint32_u *)(v88 + 8) = 0;
                        *(uint16_u *)(v88 + 12) = 0xffff;
                    }
                    v89 = v81 + 1;
                    *(uint32_u *)v88 = *(uint32_u *)(local_278 + (v81 << 2) + 224);
                    v80 = (struct s_144dc8c70_48 *)sub_144dc2c90(*(uint32_u *)local_208, ((struct s_1414e0810_1 *)(*(uint64_u *)&local_208[8])));
                    v81 = v89;
                } while (v81 < (int16_t)v80->f0x6_16);
            }
            a1->f0x40_32 = v77->f0x9c_32;
            sub_144dc48c0(((struct s_14019a120_0 *)(((char *)((void *)a1)) + 2560)), ((char *)((void *)a1)) + 64, &local_218);
            a1->f0x75_8 = a1->f0x75_8 | 1;
            return;
        }
    }
    if (__builtin_expect(!!((v25->f0xec_8 & 0x40) == 0), 1)) {
        return;
    }
    v90 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_208[16]));
    v91 = v90->f0x15f4_32;
    v92 = sub_14000be40(v90, (float)v91);
    sub_144fe3300(v44, local_208, &local_218);
    v93 = *(float_u *)local_208 + 0.33f;
    ((void (*)(FD_ANYARGS))sub_14000bb60)(v90, (uint32_t)v91,   &v94);
    v95 = f32_fma(as_f32((uint32_t)v94), f32_fma(as_f32((uint32_t)v92), -0.5f, -0.5f), v93);
    if (!(v95 > 0.0f)) {
        return;
    }
    v96 = v95 + a1->f0x64_f32;
    v97 = (v96 + v96) / as_f32((uint32_t)v94) + -1.0f;
    if (!(v97 > 0.0f)) {
        return;
    }
    v98 = as_f32(local_218);
    VCALL(v44, 138)(v44, local_1d8, 0);
    if ((uint8_t)sub_14513baf0(a2, local_1d8, 0.0, &local_198, ((uint64_t)(local_224)), 0xffffffff, 0xffffffff, 0, ((uint64_t)(&local_20c))) == 0) {
        return;
    }
    sub_144dc2900(a1, a2, local_20c, f32_min_x86(1.0f, v97), v98 + 4.0f, ((uint64_t)(local_1ec)), ((uint64_t)(local_1f0)));
    a1->f0x74_8 = a1->f0x74_8 | 0x40;
    return;
}
