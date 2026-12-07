#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1402969b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401016a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a630.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/physics/physics_14012c050.h"
#include "americas/src/sub_story/game/scene/scene_140151a80.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/system/system_1401f5b00.h"
#include "americas/src/sub_story/game/peds/peds_140225b60.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/frontend/frontend_140298e20.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/scene/scene_14032bdc0.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/frontend/frontend_14061bec0.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/streaming/streaming_14087aa40.h"
#include "americas/src/sub_story/game/system/system_1408be6b0.h"
#include "americas/src/sub_story/game/peds/peds_1408dcb10.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/scene/scene_140d3b020.h"
#include "americas/src/sub_story/game/streaming/streaming_140e13b10.h"
#include "americas/src/sub_story/game/peds/peds_140e43150.h"
#include "americas/src/sub_story/game/scene/scene_14107d130.h"
#include "americas/src/sub_story/game/system/system_14146d650.h"
#include "americas/src/sub_story/game/renderer/renderer_141785ae0.h"
#include "americas/src/sub_story/game/audio/audio_1418ce950.h"
#include "americas/src/sub_story/game/peds/peds_141baa100.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce6940.h"
#include "americas/src/sub_story/game/script/script_141f96480.h"
#include "americas/src/sub_story/game/scene/scene_1420db290.h"
#include "americas/src/sub_story/game/audio/audio_1420db2d0.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/peds/peds_1426f4100.h"
#include "americas/src/sub_story/game/task/ai_142becf40.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf8980.h"
#include "americas/src/sub_story/game/peds/peds_143c7f350.h"
#include "americas/src/sub_story/game/audio/audio_1443d5910.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e341e0.h"
#include "americas/src/sub_story/game/peds/peds_144e3f970.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e7de50.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144ea5f40.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/renderer/renderer_144f399e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/camera/camera_144f8c2c0.h"
#include "americas/src/sub_story/game/physics/physics_144fcb040.h"
#include "americas/src/sub_story/game/streaming/streaming_14501d380.h"
#include "americas/src/sub_story/game/audio/audio_145026220.h"
#include "americas/src/sub_story/game/peds/peds_1450705c0.h"
#include "americas/src/sub_story/game/scene/scene_14509fb10.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/peds/peds_1451620d0.h"
#include "americas/src/sub_story/game/peds/peds_1451620e0.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/peds/peds_14526d350.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/network/network_1452d02b0.h"
#include "americas/src/sub_story/game/system/system_1454e2570.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/peds/peds_1456ad760.h"

uint64_t class_146535930::vf168(int16_t a2, uint128_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint8_t a8)
{
    uint64_t v1, v2, v6, v9, v15, v17, v26, v50, v54, v64, v101, v109;
    uint32_t v3, v7, v24, v60, v63, v66, v67, v71, v79, v84, v95, v97, v102, v103, v108, v111, v112, v115;
    struct s_1402969b0_32 *v4;
    uint8_t v5, v13, v14, v52, v53, v106, v114;
    uint16_t v8, v25, v55, v99;
    struct s_1402969b0_33 *v10, *v27, *v100, *v105;
    bool v11, v122;
    uint128_t v12, v18, v19, v21, v29, v32, v33, v34, v35, v36, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v56, v58, v85, v86, v87, v90, v91, v92, v117, v118, v119, v123, v124, v125, v130,
        v131, v132;
    float v16, v20, v51, v57, v88, v89, v93, v94, v120, v121, v126, v127, v133, v134;
    struct s_145026220_0 *v22;
    void *v23, *v31, *v37, *v68, *v69, *v77, *v113, *v129;
    struct s_1402969b0_34 *v28;
    struct s_1402969b0_36 *v30;
    int16_t v49;
    v256_t v59, v96;
    struct s_1402969b0_46 *v61, *v98;
    struct s_1402969b0_38 *v62;
    struct s_1402969b0_39 *v65;
    struct s_144f42640_0 *v70;
    struct s_140298d00_0 *v72;
    struct s_1450bb7f0_0 *v73;
    struct s_1402969b0_40 *v74, *v75, *v81;
    struct s_1402969b0_43 *v76;
    struct s_1402969b0_41 *v78;
    struct s_140298d00_0 *v80;
    struct s_14087aa40_0 *v82;
    struct s_1418cec60_0 *v83;
    struct s_14087aa40_0 *v104;
    struct s_1402969b0_37 *v107;
    struct s_1402969b0_42 *v110;
    struct s_1418cec60_0 *v116;
    struct s_1402969b0_44 *v128;
    uint16_t local_182;
    uint32_t local_180;
    uint32_t local_17c;
    uint64_t local_178;
    uint64_t local_170;
    uint8_t local_168[64];
    uint8_t local_128[64];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    local_170 = a4;
    v1 = a6;
    v2 = ((uint64_t)(sub_1450bb7f0(((struct class_146208640 *)(this)))));
    v3 = this->f0x10_32;
    local_178 = v2;
    if (v3 == 0) {
        return 0;
    }
    if ((uint8_t)sub_140297600(this->f0x1c4_32, ((void *)(this->f0x1c8_64)), (uint16_t)a2) != 0) {
        return 0;
    }
    v4 = (struct s_1402969b0_32 *)this->f0x1a8_64;
    v5 = a8;
    local_182 = a2;
    v6 = v4->f0x20_64 + (int64_t)a2 * 112;
    v7 = *(uint32_u *)(v6 + 8);
    v8 = *(uint16_u *)(v6 + 50);
    local_180 = v7;
    v9 = sub_14010a630(((struct class_146208640 *)(this)), v7);
    v10 = (struct s_1402969b0_33 *)this->f0x170_64;
    local_17c = v9;
    v11 = v10 == NULL;
    if (v11) {
        __unknown("unlifted vcvtph2ps",   v8,   &v12);
        v13 = 0;
        v14 = 0;
    } else {
        v15 = v10->f0x158_64 + (uint64_t)(uint32_t)*(int16_u *)(v10->f0x180_64 + ((uint64_t)(uint32_t)a2 << 1)) * 24;
        v16 = *(float_u *)v15;
        v17 = *(uint64_u *)(this->f0x1a8_64 + 32) + (int64_t)*(int16_u *)(v15 + 8) * 112;
        v18 = *(uint16_u *)(v17 + 50);
        __unknown("unlifted vcvtph2ps",   v18,   &v19);
        if (!(as_f32((uint32_t)v19) > 0.0f)) {
            v14 = 0;
        } else {
            if ((*(uint8_t *)(v17 + 2) & 8) == 0) {
                v20 = 0.0f;
            } else {
                __unknown("unlifted vcvtph2ps",   v18,   &v21);
                v20 = as_f32((uint32_t)v21 ^ 0x80000000);
            }
            v14 = v20 >= v16;
        }
        v13 = 0.0f > v16;
        v22 = (struct s_145026220_0 *)sub_144e25940(v10, this->f0x1a0_64);
        sub_145026220(v22, local_17c, local_168);
        v12 = (uint128_t)as_u32(v16);
    }
    v23 = (void *)local_170;
    v24 = a7;
    local_88 = *(uint128_t *)a5;
    v25 = local_182;
    local_98 = *(uint128_t *)v23;
    v26 = ((struct class_146208640 *)((struct class_146208640 *)this))->vf168(v25, a3, &local_98, ((uint64_t)(&local_88)), v1, v24, v5);
    v27 = (struct s_1402969b0_33 *)this->f0x170_64;
    v28 = (struct s_1402969b0_34 *)local_178;
    if (__builtin_expect(!!(v27 == NULL), 1)) {
        return v26;
    }
    v29 = *(uint128_t *)(((char *)((void *)this)) + 128);
    v30 = ((struct s_1402969b0_36 *)(*(ptr_u *)(this->f0x8_64 + 32)));
    v31 = ((char *)((void *)this)) + 80;
    v32 = v30->f0x54_32;
    v33 = v30->f0x58_32;
    v34 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v29, v29, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v35 = v_fmuladd32x4(v_shuffle64x2(v34, v34, 1, 3), 0x4200000042000000, v29);
    v36 = v30->f0x50_32;
    v37 = ((char *)((void *)this)) + 96;
    v38 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0)), *(uint128_u *)(((char *)((void *)this)) + 112), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), *(uint128_u *)v37, v_fmuladd32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), *(uint128_u *)v31, v35)))), *(uint128_u *)v23);
    v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v42 = rsqrtps(v41);
    v43 = *(uint128_t *)a5;
    v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v47 = rsqrtps(v46);
    v48 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v46), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v43), v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v41), v_fmul32x4(v38, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42)), u128(0x3f800000, 0x0)));
    if (__builtin_expect(!!(v25 != 0xffff), 0)) {
        v49 = *(uint16_u *)(v27->f0x180_64 + ((uint64_t)(uint32_t)a2 << 1));
        if (v49 != -1) {
            if (v28 == NULL) {
                return v26;
            }
            v50 = v27->f0x158_64 + (uint64_t)(uint32_t)v49 * 24;
            v51 = *(float_u *)v50;
            v52 = ~v13 & (0.0f > v51);
            if (__builtin_expect(!!(v14 != 0), 1)) {
                v53 = 0;
            } else {
                v54 = *(uint64_u *)(this->f0x1a8_64 + 32) + (int64_t)*(int16_u *)(v50 + 8) * 112;
                v55 = *(uint16_u *)(v54 + 50);
                __unknown("unlifted vcvtph2ps",   v55,   &v56);
                if (!(as_f32((uint32_t)v56) > 0.0f)) {
                    v53 = 0;
                } else {
                    if ((*(uint8_t *)(v54 + 2) & 8) == 0) {
                        v57 = 0.0f;
                    } else {
                        __unknown("unlifted vcvtph2ps",   v55,   &v58);
                        v57 = as_f32((uint32_t)v58 ^ 0x80000000);
                        v54 = v55;
                    }
                    v53 = v57 >= v51;
                }
            }
            if ((v53 | v52) != 1) {
                return v26;
            }
            if (v11) {
                v59 = *(v256_u *)v31;
                v60 = local_17c;
                v61 = ((struct s_1402969b0_46 *)(*(ptr_u *)(*(uint64_u *)(this->f0x1a8_64 + 24) + 24)));
                *(v256_u *)&local_128[16] = *(v256_u *)v37;
                *(v256_u *)local_128 = v59;
                *(uint128_t *)&local_128[48] = v35;
                sub_1401016a0(((void *)(v61->f0x28_64)), ((void *)(v61->f0x38_64)), v60, local_128, ((uint64_t)(local_168)));
            }
            sub_140297620(v28, v12, v51);
            v62 = (struct s_1402969b0_38 *)sub_144dd11e0(v28->f0x9c_32);
            if (v62 != NULL) {
                v63 = v62->f0x27c_32;
                v64 = (uint64_t)v63 & 0x1ffff;
                if (__builtin_expect(!!(v64 != 0x1ffff), 0)) {
                    v65 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v63 >> 17) & 0x1f) << 3))));
                    if (v65 != NULL) {
                        v66 = v65->f0x30_32;
                        v67 = *(uint32_u *)(v65->f0x28_64 + (v64 << 2));
                        v68 = (void *)((((v63 >> 22) ^ ((v67 >> 17) & 0x3ff)) | ((v67 & v66) ^ v66)) == 0 ? v65->f0x8_32 * (uint32_t)v64 + v65->f0x0_64 : 0);
                        if (((v68 == v28) | (v68 == NULL)) == 0) {
                            sub_140297620(((struct s_1400016d0_33 *)(v68)), v12, v51);
                        }
                    }
                }
            }
            if (v28->f0x30_8 == 4) {
                v28->f0xb0_8 = v28->f0xb0_8 | 2;
                sub_1451620d0(v28, v28->f0xba_8, 254);
                v69 = (void *)v28->f0x28_64;
                if (v69 != NULL) {
                    v70 = (struct s_144f42640_0 *)sub_1450705c0(v69);
                    if (v70 != NULL) {
                        sub_144f42640(v70, 0.99607843f);
                    }
                }
                v71 = v28->f0x9c_32;
                if (__builtin_expect(!!((uint8_t)sub_1451620e0(v71) != 0), 0)) {
                    v72 = (struct s_140298d00_0 *)sub_145162130(v71);
                    if (v72 != NULL) {
                        sub_140298d00(v72, __noarg);
                    }
                }
                sub_1450f0720(((struct s_1450f0720_0 *)(local_128)), ((struct s_14002cd70_0 *)(this)));
                v73 = ((struct class_146208640 *)(*(ptr_u *)&local_128[8]));
                v74 = ((struct s_1402969b0_40 *)(*(ptr_u *)&local_128[16]));
                if (__builtin_expect(!!(v74 != NULL), 0)) {
                    v75 = v74;
                    for (;;) {
                        v76 = (struct s_1402969b0_43 *)v75->f0x98_64;
                        if (v76 != NULL) {
                            v77 = (void *)v76->f0x80_64;
                            break;
                        }
                        v75 = (struct s_1402969b0_40 *)v75->f0x88_64;
                        if (v75 == NULL) {
                            v77 = NULL;
                            break;
                        }
                    }
                } else {
                    v77 = NULL;
                }
                while (v73 != v77) {
                    v78 = (struct s_1402969b0_41 *)sub_1450bb7f0(v73);
                    if (v78 != NULL) {
                        v79 = v78->f0x9c_32;
                        if (__builtin_expect(!!((uint8_t)sub_1451620e0(v79) != 0), 0)) {
                            v80 = (struct s_140298d00_0 *)sub_145162130(v79);
                            if (v80 != NULL) {
                                sub_140298d00(v80, __noarg);
                            }
                        }
                    }
                    if (__builtin_expect(!!(v74 != NULL), 0)) {
                        v81 = (struct s_1402969b0_40 *)v74->f0xa0_64;
                        if (v81 == NULL) {
                            v73 = NULL;
                        } else {
                            v73 = (struct s_1450bb7f0_0 *)v81->f0x80_64;
                            v74 = v81;
                        }
                    } else {
                        v73 = NULL;
                        v74 = NULL;
                    }
                }
                sub_140735f40(((struct s_1400554e0_0 *)(local_128)));
                sub_1402981b0(v28);
                v82 = (struct s_14087aa40_0 *)sub_144e34260(v28->f0x9c_32);
                if (v82 != NULL) {
                    sub_14087aa40(v82);
                }
            }
            if (v52 == 0) {
                return v26;
            }
            v83 = (struct s_1418cec60_0 *)sub_1408be6b0(v28);
            v84 = local_180;
            if (v83 != NULL) {
                v85 = *(uint128_t *)a5;
                local_c8 = v48;
                v86 = v_shuffle32x4(v_fmul32x4(v85, v85), 0, 0, 1, 2, 7);
                v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                v88 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7)));
                v89 = as_f32(rsqrtss(as_u32(v88)));
                sub_1418cec60(v83, this, v84, ((uint64_t)(local_168)), ((uint64_t)(&local_c8)), (uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v88), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v89 * v89 * v88, -0.5f, 0.5f), v89, v89) * v88), 0, 32)), 0);
            }
            if (a7 - 6 <= 0xfffffffd) {
                v90 = *(uint128_t *)a5;
                v91 = v_shuffle32x4(v_fmul32x4(v90, v90), 0, 0, 1, 2, 7);
                v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
                v93 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7)));
                v94 = as_f32(rsqrtss(as_u32(v93)));
                local_d8 = *(uint128_t *)&local_168[48];
                sub_1418cec00(this, v84, &local_d8, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v93), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v94 * v94 * v93, -0.5f, 0.5f), v94, v94) * v93), 0, 32));
            }
            v95 = local_17c;
            *(uint8_t *)local_128 = 2;
            *(ptr_u *)&local_128[16] = v28;
            *(uint32_u *)&local_128[32] = v95;
            *(uint32_u *)&local_128[36] = 0xffffffff;
            *(uint64_u *)&local_128[24] = 0;
            sub_141785bf0(((struct s_141785bf0_0 *)(local_128)));
            return v26;
        }
    }
    if (__builtin_expect(!!(v11), 1)) {
        v96 = *(v256_u *)v31;
        v97 = local_17c;
        v98 = ((struct s_1402969b0_46 *)(*(ptr_u *)(*(uint64_u *)(this->f0x1a8_64 + 24) + 24)));
        *(v256_u *)&local_128[16] = *(v256_u *)v37;
        *(v256_u *)local_128 = v96;
        *(uint128_t *)&local_128[48] = v35;
        sub_1401016a0(((void *)(v98->f0x28_64)), ((void *)(v98->f0x38_64)), v97, local_128, ((uint64_t)(local_168)));
        v23 = (void *)local_170;
    }
    if (v28 == NULL) {
        if (a7 - 6 >= 0xfffffffe) {
            return v26;
        }
        v99 = v25;
    } else {
        if (v28->f0x30_8 != 4) {
            v100 = (struct s_1402969b0_33 *)this->f0x170_64;
            v101 = v100->f0x468_64;
            v102 = v100->f0x154_16;
            v103 = v100->f0x1b4_32;
        } else {
            v28->f0xb0_8 = v28->f0xb0_8 | 2;
            if (__builtin_expect(!!((v28->f0xe8_8 & 0x20) != 0), 1)) {
                sub_142bf8c20(v28);
            }
            v104 = (struct s_14087aa40_0 *)sub_144e34260(v28->f0x9c_32);
            if (v104 != NULL) {
                sub_14087aa40(v104);
            }
            v105 = (struct s_1402969b0_33 *)this->f0x170_64;
            v102 = v105->f0x154_16;
            v103 = v105->f0x1b4_32;
            v101 = v105->f0x468_64;
            if (v28->f0x30_8 == 4) {
                if ((v28->f0xb4_32 & 0x3e) == 10 || v101 != 0) {
                    v106 = 0;
                    v99 = v25;
                    goto L_b29;
                }
                v99 = v25;
                v106 = 1;
                goto L_b29;
            }
        }
        if (v101 != 0) {
            v28 = (struct s_1402969b0_34 *)local_178;
            v106 = 0;
            v99 = local_182;
        } else {
            v28 = (struct s_1402969b0_34 *)local_178;
            v99 = local_182;
            v106 = 1;
        }
    L_b29:
        sub_140297620(v28, v12, 0.0);
        v107 = (struct s_1402969b0_37 *)sub_144dd11e0(v28->f0x9c_32);
        if (v107 != NULL) {
            v108 = v107->f0x27c_32;
            v109 = (uint64_t)v108 & 0x1ffff;
            if (v109 != 0x1ffff) {
                v110 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v108 >> 17) & 0x1f) << 3))));
                if (v110 != NULL) {
                    v111 = v110->f0x30_32;
                    v112 = *(uint32_u *)(v110->f0x28_64 + (v109 << 2));
                    v113 = (void *)((((v108 >> 22) ^ ((v112 >> 17) & 0x3ff)) | ((v112 & v111) ^ v111)) == 0 ? v110->f0x8_32 * (uint32_t)v109 + v110->f0x0_64 : 0);
                    if (__builtin_expect(!!(((v113 == v28) | (v113 == NULL)) == 0), 1)) {
                        sub_140297620(((struct s_1400016d0_33 *)(v113)), v12, 0.0);
                    }
                }
            }
        }
        if (__builtin_expect(!!((v102 | v103) == 0), 0)) {
            v114 = v106 & ((v28->f0xb0_8 & 0xc) == 0);
        } else {
            v114 = 0;
        }
        v115 = local_180;
        v116 = (struct s_1418cec60_0 *)sub_1408be6b0(v28);
        if (v116 != NULL) {
            v117 = *(uint128_t *)a5;
            local_a8 = v48;
            v118 = v_shuffle32x4(v_fmul32x4(v117, v117), 0, 0, 1, 2, 7);
            v119 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
            v120 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7)));
            v121 = as_f32(rsqrtss(as_u32(v120)));
            sub_1418cec60(v116, this, v115, ((uint64_t)(local_168)), ((uint64_t)(&local_a8)), (uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v120), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v121 * v121 * v120, -0.5f, 0.5f), v121, v121) * v120), 0, 32)), v114);
        }
        v122 = a7 - 6 > 0xfffffffd;
        if (!v122) {
            v123 = *(uint128_t *)a5;
            v124 = v_shuffle32x4(v_fmul32x4(v123, v123), 0, 0, 1, 2, 7);
            v125 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
            v126 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7)));
            v127 = as_f32(rsqrtss(as_u32(v126)));
            local_e8 = *(uint128_t *)&local_168[48];
            sub_1418cec00(this, v115, &local_e8, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v126), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v127 * v127 * v126, -0.5f, 0.5f), v127, v127) * v126), 0, 32));
        }
        if (v114 != 0) {
            VCALL(v28, 79)(v28);
        }
        if (v122) {
            if (v28->f0x30_8 != 4) {
                return v26;
            }
            v128 = (struct s_1402969b0_44 *)sub_14033dc90(v28->f0x9c_32);
            if (v128 == NULL) {
                return v26;
            }
            v128->f0x1c_8 = 1;
            return v26;
        }
        v23 = (void *)local_170;
    }
    v129 = (void *)a5;
    local_b8 = *(uint128_t *)v23;
    v130 = *(uint128_t *)v129;
    v131 = v_shuffle32x4(v_fmul32x4(v130, v130), 0, 0, 1, 2, 7);
    v132 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
    v133 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7)));
    v134 = as_f32(rsqrtss(as_u32(v133)));
    sub_140298410(((struct s_14002cd70_0 *)(this)), v99, 1, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v133), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v134 * v134 * v133, -0.5f, 0.5f), v134, v134) * v133), 0, 32), 0, ((uint64_t)(&a6)), ((uint64_t)(&local_b8)), ((uint64_t)(v28)), local_180, 1);
    return v26;
}

int8_t sub_140297600(uint32_t a1, void *a2, int16_t a3)
{
    if (__builtin_expect(!!(a1 != 0), 0)) {
        return (*(uint8_t *)(((char *)(a2)) + (uint64_t)(uint32_t)a3 * 12 + 9) & 2) >> 1;
    }
    return 0;
}

void sub_140297620(struct s_140297620_0 *a1, float a2, float a3)
{
    uint8_t v1, v4, v5;
    struct s_140297620_32 *v2;
    struct s_141baa100_2 *v3;
    struct class_1462b03e0 *v6;
    uint8_t local_1fa;
    uint8_t local_1f9;
    uint8_t local_1f8[120];
    uint8_t local_178[304];

    v1 = a1->f0x30_8;
    if (v1 == 2 || !(((uint32_t)28 >> ((uint32_t)v1 & 0x1f)) & 1)) {
        return;
    }
    local_1f9 = 1;
    local_1fa = 1;
    if (__builtin_expect(!!((uint8_t)sub_1408dcb10(a1, &local_1f9, &local_1fa) == 0), 1)) {
        return;
    }
    *(v256_u *)&local_1f8[28] = v256(0, 0, 0, 0);
    *(v256_u *)local_1f8 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1f8[80] = 0;
    *(uint128_t *)&local_1f8[64] = 0;
    *(uint64_u *)&local_1f8[84] = 0xffffffff;
    *(uint128_t *)&local_1f8[96] = 0;
    *(uint64_u *)&local_1f8[112] = 0;
    v2 = (struct s_140297620_32 *)sub_1451e6790(a1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = NULL;
    } else {
        v3 = (struct s_141baa100_2 *)sub_14146d7d0(((struct s_140160640_32 *)(v2->f0x10_64)));
        sub_1426f4100(((struct s_1410c8590_0 *)(local_1f8)), v2);
    }
    v4 = local_1fa;
    v5 = local_1f9;
    v6 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    *(float_u *)&local_1f8[44] = a2 - a3;
    ((struct class_1466e4250 *)((struct class_1466e4250 *)local_178))->ctor(a1, v3, v5, v4, ((uint64_t)(local_1f8)));
    v6->vt->vf1(v6, local_178, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_178))->dtor();
    return;
}

uint64_t class_146208640::vf168(uint32_t a2, uint128_t a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint8_t a8)
{
    int64_t v1;
    struct s_140297770_33 *v2;
    struct s_140297770_34 *v3, *v37;
    uint64_t v4, v5, v7, v27, v28, v29, v31, v38, v40, v42, v46, v49, v50, v52, v54, v56;
    void *v6, *v12, *v21, *v32, *v35, *v43, *v47, *v55;
    uint128_t v8, v9, v13, v14, v15, v16, v17, v22, v23, v25;
    bool v10, v19;
    uint16_t v11, v34, v39, v44, v51;
    uint8_t v18, v24;
    float v20, v26;
    uint32_t v30, v33, v41, v45, v53;
    uint16_t v36, v48;
    uint8_t local_12f8[96];
    uint8_t local_1298[32];
    uint64_t local_1278;
    uint64_t local_1270;
    uint128_t local_1268;
    uint128_t local_1258;
    uint128_t local_1248;
    uint128_t local_1238;
    uint128_t local_1228;
    uint128_t local_1218;
    uint128_t local_1208;
    uint64_t local_11f8;
    uint64_t local_11f0;
    uint128_t local_11e8;
    uint8_t local_11d8[128];
    uint128_t local_1158;
    uint128_t local_1148;
    uint128_t local_1138;
    uint128_t local_1128;
    uint128_t local_1118;
    uint8_t local_1108[4250];

    __chkstk();
    v1 = a2;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))this->vt->vf144)(this)   == 0), 0)) {
        v2 = (struct s_140297770_33 *)this->vt->vf138(this, 0, 0, 0, 0, 0);
        if (__builtin_expect(!!(v2 == NULL), 1)) {
            return 0;
        }
        v3 = (struct s_140297770_34 *)this->f0x1a8_64;
        v4 = (int64_t)(int16_t)a2 * 112;
        v5 = v3->f0x20_64 + v4;
        v6 = (void *)(v5 + 50);
        v7 = *(uint64_u *)v5;
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)v6,   &v8);
        if ((v7 >> 19) & 1) {
            v9 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
        } else {
            v9 = 0;
        }
        *(uint64_u *)local_1298 = 0;
        v10 = (uint16_t)a2 == 0xffff;
        if (v10) {
            v11 = 0xffff;
        } else {
            v11 = *(uint16_u *)(v2->f0x180_64 + ((uint64_t)(uint32_t)(int16_t)a2 << 1));
        }
        if (v11 == -1) {
            return *(uint64_u *)local_1298;
        }
        v12 = (void *)v2->f0x158_64;
        if (__builtin_expect(!!(v12 == NULL), 1)) {
            return *(uint64_u *)local_1298;
        }
        v13 = *(uint16_u *)v6;
        __unknown("unlifted vcvtph2ps",   v13,   &v14);
        if ((!f32_lessgreater(as_f32((uint32_t)v14), 0.0f) & !f32_unordered(as_f32((uint32_t)v14), 0.0f)) == 0) {
            if (((uint32_t)v7 & 0x80001) != 0) goto L_1402978dd;
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v5 + 46),   &v15);
            if (as_f32((uint32_t)v15) > 0.0f) goto L_1402978dd;
        }
        if ((v3->f0xbb_8 & 4) == 0 && (v7 & 0x2000000000) == 0) {
            return *(uint64_u *)local_1298;
        }
    L_1402978dd:
        v16 = v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < as_f32((uint32_t)v9)), 0, 32), v9, insert128(v8, as_u32(f32_min_x86(as_f32((uint32_t)v8), as_f32((uint32_t)a3))), 0, 32));
        __unknown("unlifted vcvtph2ps",   v13,   &v17);
        v18 = !f32_unordered(as_f32((uint32_t)v17), 0.0f);
        v19 = !f32_lessgreater(as_f32((uint32_t)v17), 0.0f);
        if ((v7 >> 19) & 1) {
            v20 = as_f32((uint32_t)(v17 ^ u128(0x8000000080000000, 0x8000000080000000)));
        } else {
            v20 = 0.0f;
        }
        v21 = ((char *)(v12)) + (uint64_t)(uint32_t)v11 * 24;
        if ((v19 & v18) == 0 && v20 >= as_f32((uint32_t)v16)) {
            v22 = *(uint16_u *)(v5 + 46);
            __unknown("unlifted vcvtph2ps",   v22,   &v23);
            if (((((uint32_t)v7 & 0x80001) != 0) | (as_f32((uint32_t)v23) > 0.0f)) == 1) {
                v24 = *(uint8_t *)&g_149095bd8 & 1;
                __unknown("unlifted vcvtph2ps",   v22,   &v25);
                if (v24 != 0) {
                    v26 = 1.0f;
                } else {
                    v26 = as_f32((uint32_t)v25);
                }
                if (__builtin_expect(!!(!(as_f32((uint32_t)v25) > 0.0f)), 0)) {
                    v26 = 0.0f;
                }
                if (v26 > 0.0f) {
                    v27 = *(uint64_u *)&g_14abc3ca8;
                    v28 = (uint64_t)(uint32_t)v27 * 0x5cdcfaa7 + (v27 >> 32);
                    *(uint64_u *)&g_14abc3ca8 = v28;
                    if (v26 >= (float)(int32_t)((uint32_t)v28 & 0x7fffff) * 1.1920929e-7f) {
                        v29 = a6;
                        local_1118 = *(uint128_t *)a5;
                        local_1128 = *(uint128_t *)a4;
                        this->sub_142693f50(a2, &local_1128, &local_1118, v29, 0, 0);
                        if (!v10 && *(uint16_u *)(v2->f0x180_64 + ((uint64_t)(uint32_t)(int16_t)a2 << 1)) != 0xffff) {
                            v30 = a7;
                            local_1138 = *(uint128_t *)a5;
                            local_1148 = *(uint128_t *)a4;
                            this->vt->vf176(this, v1, &local_1148, &local_1138, a6, v30);
                        }
                        if ((*(uint8_t *)v5 & 2) == 0) {
                            v31 = a6;
                            local_1158 = *(uint128_t *)a5;
                            this->sub_142694040((uint16_t)a2, &local_1158, v31, 0);
                        }
                    }
                }
                if (v10) {
                    return *(uint64_u *)local_1298;
                }
                *(ptr_u *)&local_1298[16] = v2;
                v32 = (void *)v2->f0x180_64;
                v33 = (int16_t)a2;
                *(uint64_u *)&local_1298[24] = v33;
                v34 = *(uint16_u *)(((char *)(v32)) + ((uint64_t)v33 << 1));
                if (v34 != -1) {
                    if (!(0.0f > *(float_u *)(*(uint64_u *)(*(uint64_u *)&local_1298[16] + 344) + (uint64_t)(uint32_t)v34 * 24))) {
                        if ((*(uint8_t *)v5 & 1) != 0) {
                            if (((uint8_t (*)(FD_ANYARGS))this->vt->vf189)(this)   != 0) {
                                *(uint32_u *)&local_12f8[88] = v33;
                                v35 = (void *)a5;
                                *(uint16_u *)&local_1108[20] = 0;
                                *(uint128_u *)&local_1108[24] = 0;
                                *(uint128_u *)&local_1108[36] = 0;
                                *(uint64_u *)&local_1108[52] = 0xffffffff;
                                *(uint32_u *)&local_1108[60] = 0xffffffff;
                                v36 = (uint16_t)a2 == 0 ? (uint32_t)128 : 32;
                                *(v256_u *)&local_1108[64] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_1108[96] = v256(0, 0, 0, 0);
                                local_1208 = *(uint128_t *)v35;
                                local_1218 = *(uint128_t *)a4;
                                sub_144e43930(((struct s_14002cd70_0 *)(this)), ((struct s_14016a100_0 *)(&local_11f0)));
                                sub_140c629e0(((struct s_140c629e0_0 *)(local_1108)), local_11f0, 0.0f, a6, ((uint64_t)(&local_1218)), ((uint64_t)(&local_1208)), *(uint32_u *)&local_12f8[88], 0, v36, 0, 0);
                                sub_141ce6940(((struct s_14002cd70_0 *)(this)), local_1108, (uint32_t)a8 << 1, ((uint64_t)(local_1298)));
                            }
                        }
                        v37 = (struct s_140297770_34 *)this->f0x1a8_64;
                        *(ptr_u *)&local_12f8[88] = v37;
                        v38 = v37->f0x20_64 + v4;
                        v39 = *(uint16_u *)(v38 + 20);
                        v40 = *(uint32_u *)(v38 + 24);
                        if (v39 < (int16_t)(v40 + v39)) {
                            *(uint32_u *)&local_1298[12] = (uint32_t)a8 << 1;
                            v41 = (int64_t)v39;
                            v42 = (int64_t)v39 * 112;
                            for (;;) {
                                if ((uint8_t)sub_144e3f970(((struct s_140007c20_0 *)(this->f0x170_64)), (uint16_t)v41) != 0) goto continue_b43;
                                if (__builtin_expect(!!((*(uint8_t *)(*(uint64_u *)(*(uint64_u *)&local_12f8[88] + 32) + v42 + 1) & 1) != 0), 0)) {
                                    *(uint16_u *)&local_1108[20] = 0;
                                    *(uint128_u *)&local_1108[36] = 0;
                                    *(uint128_u *)&local_1108[24] = 0;
                                    *(uint64_u *)&local_1108[52] = 0xffffffff;
                                    v43 = (void *)a5;
                                    *(uint32_u *)&local_1108[60] = 0xffffffff;
                                    *(v256_u *)&local_1108[94] = v256(0, 0, 0, 0);
                                    *(v256_u *)&local_1108[64] = v256(0, 0, 0, 0);
                                    *(uint8_t *)&local_1108[126] = *(uint8_t *)&local_1108[126] & 0xfc;
                                    *(uint8_t *)&local_1108[127] = 0;
                                    local_1228 = *(uint128_t *)v43;
                                    local_1238 = *(uint128_t *)a4;
                                    sub_144e43930(((struct s_14002cd70_0 *)(this)), ((struct s_14016a100_0 *)(&local_1270)));
                                    sub_140c629e0(((struct s_140c629e0_0 *)(local_1108)), local_1270, 0.0f, a6, ((uint64_t)(&local_1238)), ((uint64_t)(&local_1228)), v41, 0, 32, 0, 0);
                                    sub_141ce6940(((struct s_14002cd70_0 *)(this)), local_1108, *(uint32_u *)&local_1298[12], ((uint64_t)(local_1298)));
                                }
                            continue_b43:
                                if ((uint16_t)v40 != 1) {
                                    v41 = v41 + 1;
                                    v42 = v42 + 112;
                                    v40 = (v40 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v40 - 1);
                                } else {
                                    break;
                                }
                            }
                        }
                    }
                }
                v2 = ((struct s_140007c20_0 *)(*(ptr_u *)&local_1298[16]));
                v44 = *(uint16_u *)(v2->f0x180_64 + (*(uint64_u *)&local_1298[24] << 1));
                if (v44 == -1) {
                    return *(uint64_u *)local_1298;
                }
                v21 = (void *)((uint64_t)(uint32_t)v44 * 24 + v2->f0x158_64);
            }
        }
        if (v21 == NULL) {
            return *(uint64_u *)local_1298;
        }
        if ((0.0f > as_f32((uint32_t)v16)) ^ (0.0f > *(float_u *)v21)) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                *(v256_u *)&local_1108[96] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1108[64] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1108[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_1108 = v256(0, 0, 0, 0);
            }
            *(uint64_u *)&local_1108[128] = 1024;
            *(uint8_t *)&local_1108[4232] = 0;
            *(uint64_u *)&local_1108[4240] = 0;
            *(uint16_u *)&local_1108[4248] = 256;
            sub_14107e240(v2, ((struct s_1400cacd0_33 *)(local_1108)));
            v45 = (int16_t)a2;
            v46 = a6;
            *(uint32_u *)(local_12f8 + ((uint64_t)v45 << 2) + 632) = v16;
            *(uint8_t *)&local_1108[4232] = 1;
            this->vt->vf185(this, v1, v46);
            sub_14107e2e0(v2, ((struct s_14107e2e0_1 *)(local_1108)));
            if ((*(uint8_t *)v5 & 1) != 0) {
                if (((uint8_t (*)(FD_ANYARGS))this->vt->vf189)(this)   != 0) {
                    v47 = (void *)a5;
                    *(uint16_u *)&local_11d8[20] = 0;
                    *(uint128_u *)&local_11d8[24] = 0;
                    *(uint128_u *)&local_11d8[36] = 0;
                    *(uint64_u *)&local_11d8[52] = 0xffffffff;
                    *(uint32_u *)&local_11d8[60] = 0xffffffff;
                    v48 = (uint16_t)a2 == 0 ? (uint32_t)128 : 32;
                    *(v256_u *)&local_11d8[64] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_11d8[96] = v256(0, 0, 0, 0);
                    local_1248 = *(uint128_t *)v47;
                    local_11e8 = *(uint128_t *)a4;
                    sub_144e43930(((struct s_14002cd70_0 *)(this)), ((struct s_14016a100_0 *)(&local_11f8)));
                    sub_140c629e0(((struct s_140c629e0_0 *)(local_11d8)), local_11f8, 0.0f, a6, ((uint64_t)(&local_11e8)), ((uint64_t)(&local_1248)), v45, 0, v48, 0, 0);
                    sub_141ce6940(((struct s_14002cd70_0 *)(this)), local_11d8, (uint32_t)a8 << 1, ((uint64_t)(local_1298)));
                }
            }
            v49 = this->f0x1a8_64 + 32;
            v50 = *(uint64_u *)v49 + v4;
            v51 = *(uint16_u *)(v50 + 20);
            v52 = *(uint32_u *)(v50 + 24);
            if (v51 >= (int16_t)(v52 + v51)) {
                return *(uint64_u *)local_1298;
            }
            *(uint32_u *)&local_12f8[88] = (uint32_t)a8 << 1;
            v53 = (int64_t)v51;
            v54 = (int64_t)v51 * 112;
            for (;;) {
                if ((uint8_t)sub_144e3f970(((struct s_140007c20_0 *)(this->f0x170_64)), (uint16_t)v53) != 0) goto continue_b60;
                if ((*(uint8_t *)(*(uint64_u *)v49 + v54 + 1) & 1) != 0) {
                    v55 = (void *)a5;
                    *(uint16_u *)&local_11d8[20] = 0;
                    *(uint128_u *)&local_11d8[36] = 0;
                    *(uint128_u *)&local_11d8[24] = 0;
                    *(uint64_u *)&local_11d8[52] = 0xffffffff;
                    *(uint32_u *)&local_11d8[60] = 0xffffffff;
                    *(v256_u *)&local_11d8[94] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_11d8[64] = v256(0, 0, 0, 0);
                    *(uint8_t *)&local_11d8[126] = *(uint8_t *)&local_11d8[126] & 0xfc;
                    *(uint8_t *)&local_11d8[127] = 0;
                    local_1258 = *(uint128_t *)v55;
                    local_1268 = *(uint128_t *)a4;
                    sub_144e43930(((struct s_14002cd70_0 *)(this)), ((struct s_14016a100_0 *)(&local_1278)));
                    sub_140c629e0(((struct s_140c629e0_0 *)(local_11d8)), local_1278, 0.0f, a6, ((uint64_t)(&local_1268)), ((uint64_t)(&local_1258)), v53, 0, 32, 0, 0);
                    sub_141ce6940(((struct s_14002cd70_0 *)(this)), local_11d8, *(uint32_u *)&local_12f8[88], ((uint64_t)(local_1298)));
                }
            continue_b60:
                if ((uint16_t)v52 != 1) {
                    v53 = v53 + 1;
                    v54 = v54 + 112;
                    v52 = (v52 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v52 - 1);
                } else {
                    break;
                }
            }
        } else {
            *(uint32_u *)v21 = v16;
            sub_141f96480(v2);
        }
        v56 = *(uint64_u *)local_1298;
    } else {
        v56 = 0;
    }
    return v56;
}

void sub_1402981b0(struct s_1402981b0_0 *a1)
{
    struct s_1402981b0_33 *v1;
    struct s_1402981b0_34 *v2;
    struct s_1402981b0_35 *v3;
    void *v4, *v9;
    uint32_t v5, v6, v8, v10;
    struct s_1402981b0_38 *v7;
    float v11;
    uint128_t v12;
    uint64_t local_70;
    uint8_t local_68[32];

    v1 = (struct s_1402981b0_33 *)sub_144e258f0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1402981b0_34 *)v1->f0x170_64;
    if (v2 == NULL || v2->f0x110_64 == 0) {
        return;
    }
    v3 = (struct s_1402981b0_35 *)sub_144e8f430(((void *)(a1->f0x20_64 + 16)), *(uint32_u *)&g_14999b3d4);
    if (v3 == NULL) {
        return;
    }
    if (__builtin_expect(!!(*(int32_u *)&g_147c1cbf4 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_147c1cbf4);
        if (*(uint32_u *)&g_147c1cbf4 == -1) {
            *(uint32_u *)&g_147c1cbf0 = 0x33933847;
            sub_1455db934(&g_147c1cbf4);
        }
    }
    if (__builtin_expect(!!(*(int32_u *)&g_147c1cbfc > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_147c1cbfc);
        if (*(uint32_u *)&g_147c1cbfc == -1) {
            *(uint32_u *)&g_147c1cbf8 = 0x431375e1;
            sub_1455db934(&g_147c1cbfc);
        }
    }
    v4 = (void *)sub_140385050(*(uint32_u *)&g_147c1cbf0, *(uint32_u *)&g_147c1cbf8, __noarg, ((void *)(__noarg)));
    if (v4 == NULL) {
        return;
    }
    v5 = a1->f0x9c_32;
    if ((uint8_t)sub_144f399e0(v5) != 0) {
        v6 = v5;
    } else {
        if ((uint8_t)sub_140e13ed0(a1) == 0) {
            return;
        }
        v6 = a1->f0x9c_32;
    }
    v7 = (struct s_1402981b0_38 *)sub_1454e2570(v6);
    v8 = *(uint32_u *)&g_147c1cbf8;
    if (v7->f0x2b0_32 == v8) {
        if (v7->f0x2ac_32 == *(uint32_u *)&g_147c1cbf0) {
            return;
        }
    }
    v9 = ((char *)((void *)v7)) + 552;
    if (__builtin_expect(!!((uint8_t)sub_14501d380(v6) != 0), 1)) {
        v10 = v8;
    } else {
        *(ptr_u *)local_68 = &local_70;
        *(ptr_u *)&local_68[8] = (void *)sub_142bed3e0;
        *(ptr_u *)&local_68[16] = (void *)sub_1401167b0;
        local_70 = (uint64_t)a1;
        *(ptr_u *)&local_68[24] = (void *)sub_140004380;
        sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_68)));
        v10 = *(uint32_u *)&g_147c1cbf8;
    }
    sub_143c7fb10(((struct s_1400196d0_0 *)(v9)), a1, *(uint32_u *)&g_147c1cbf0, v10, 0x447a0000, 0xc47a0000, 0, 0x540bb62);
    v11 = f32_max_x86(v3->f0x8_f32, 0.001f);
    v12 = VCALL(v4, 4)(v4);
    sub_14042fa70(((struct class_14633aab0 *)(v7->f0x278_64)), 0x7e68c088, insert128(v12, as_u32(as_f32((uint32_t)v12) / v11), 0, 32));
    return;
}

void sub_140298410(struct s_140298410_0 *a1, uint16_t a2, uint8_t a3, uint128_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9, uint8_t a10)
{
    struct s_140298410_32 *v1, *v13;
    bool v2, v14, v59;
    uint8_t v3, v11, v15, v17, v22, v25, v85, v87, v92;
    uint32_t v4, v18, v33, v37, v38, v41, v42, v60, v62, v68;
    uint64_t v5, v6, v12, v19, v20, v34, v45, v61, v64, v73, v81, v89, v93;
    struct s_140298410_34 *v7;
    struct s_140298410_36 *v8;
    int16_t v9, v10, v66, v67, v84, v86, v91;
    struct s_140298410_37 *v16;
    struct s_140298410_39 *v21;
    struct s_140298410_40 *v23, *v24;
    struct s_144e40a00_0 *v26;
    uint128_t v27, v28, v29, v31, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v74, v75, v76,
        v77, v78, v79, v80;
    float v30;
    struct s_140298410_41 *v32;
    struct s_140298410_42 *v35;
    void *v36, *v39, *v40, *v72, *v88;
    struct s_1420db2d0_0 *v43;
    struct s_140298410_43 *v44;
    struct s_144ec0a70_0 *v46;
    struct s_140298410_44 *v58;
    struct s_140298410_46 *v63;
    struct s_140298410_48 *v65;
    struct s_144dd3550_0 *v69;
    struct s_140298410_50 *v70;
    struct s_140298410_51 *v71;
    struct s_1420db2d0_2 *v82;
    struct s_1420db660_0 *v83;
    struct s_1420db2d0_0 *v90;
    uint8_t local_4cf;
    uint16_t local_4ce;
    uint32_t local_4cc;
    uint64_t local_4c8;
    uint64_t local_4c0;
    uint128_t local_4b8;
    uint64_t local_4a0;
    uint128_t local_498;
    uint128_t local_488;
    uint128_t local_478;
    uint128_t local_468;
    uint128_t local_458;
    uint128_t local_448;
    uint128_t local_438;
    uint128_t local_428;
    uint8_t local_418[60];
    uint8_t local_9e[38];

    local_4cf = a3;
    local_4ce = a2;
    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_140298410_32 *)a8;
    v2 = v1 == NULL;
    if (v2) {
        v3 = 0;
    } else {
        v3 = v1->f0x30_8 == 2;
    }
    sub_1451986d0(a1, ((struct s_1402c5990_0 *)(local_418)));
    v4 = *(uint32_u *)local_418;
    v5 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v4 << 4);
    if (*(uint16_u *)(v5 + 8) != (uint16_t)(v4 >> 16)) {
        v6 = 0;
    } else {
        v7 = ((struct s_140298410_34 *)(*(ptr_u *)v5));
        if (v7 == NULL) {
            v6 = 0;
        } else {
            v6 = v7->f0xf8_64;
            v8 = ((struct s_14012c050_35 *)(*(ptr_u *)(v7->f0x8_64 + 32)));
            if (v8->f0x10_8 == 6) {
                v9 = *(uint16_u *)&local_418[4];
                if (v9 != 0xfffe) {
                    if (v8->f0x88_64 != 0) {
                        v10 = (uint16_t)sub_1403dc2f0(v7, v9);
                        if (v10 == 0xffff) {
                            v6 = 0;
                        } else {
                            v6 = v6 & *(uint64_u *)(v8->f0x88_64 + ((uint32_t)v10 << 4));
                        }
                    }
                }
            }
        }
    }
    v11 = a10;
    v12 = sub_14526d350(((struct s_1400016d0_33 *)(sub_144f8c2c0(((struct class_146208640 *)(a1))))), 4);
    v13 = (struct s_140298410_32 *)sub_144f8c2c0(((struct class_146208640 *)(a1)));
    v14 = v13 == NULL;
    if (v14) {
        v15 = 0;
    } else {
        v16 = (struct s_140298410_37 *)sub_144e7de50(v13, 0xffffffff);
        if (__builtin_expect(!!(((v16 == NULL) | v11) == 0), 1)) {
            v15 = (v16->f0x4_32 & 0xc0000000) == 0x40000000;
        } else {
            v15 = 0;
        }
    }
    v17 = (uint8_t)v12 & v11;
    if (((uint8_t)(((uint32_t)v6 >> 19) & 1) | v3 | (f32_lessgreater(as_f32((uint32_t)a4), 0.0f) | f32_unordered(as_f32((uint32_t)a4), 0.0f))) == 0 && v17 == 0 && v15 == 0) {
        return;
    }
    v18 = *(uint32_u *)a6;
    if (v18 == 0) {
        local_4c8 = 0;
        v19 = 0;
    } else {
        v20 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v18 << 4);
        if (*(uint16_u *)(v20 + 8) != (uint16_t)(v18 >> 16)) {
            local_4c8 = 0;
            v19 = 0;
        } else {
            v21 = ((struct s_140298410_39 *)(*(ptr_u *)v20));
            if (v21 == NULL) {
                local_4c8 = 0;
                v19 = 0;
            } else {
                v22 = v21->f0x154_8 & 1;
                v23 = (struct s_140298410_40 *)v21->f0x48_64;
                local_4c8 = (uint64_t)v23;
                v24 = v22 != 0 ? v23 : NULL;
                v19 = ((uint64_t)v21 & 0xffffffffffffff00) | (uint8_t)(v24 != NULL);
                if (!v14 && ((uint32_t)v6 & 0x80000) == 0 && v24 != NULL) {
                    v25 = (v24->f0x30_8 != 3) | v15;
                    local_4c0 = ((uint64_t)v24 & 0xffffffffffffff00) | 1;
                    if (v25 != 0) goto L_b32;
                    v26 = (struct s_144e40a00_0 *)sub_1450bb780(*(uint32_u *)((v2 ? (uint64_t)v13 : (uint64_t)v1) + 156));
                    if (__builtin_expect(!!(v26 == NULL), 0)) {
                        v27 = 0;
                    } else {
                        sub_144e40a00(v26, local_418);
                        v27 = *(uint128_t *)local_418;
                    }
                    v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                    v30 = *(float_u *)(g_149d174d0 + ((uint64_t)*(uint8_t *)&g_149d174dc << 2));
                    v31 = (uint128_t)as_u32(v30 * v30);
                    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)), v_shuffle32x4(v31, v31, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b32;
                    return;
                }
                local_4c8 = (uint64_t)v24;
            }
        }
    }
    local_4c0 = v19;
    if (v14) {
        local_4cc = 0;
        goto L_b41;
    }
L_b32:
    v32 = (struct s_140298410_41 *)sub_1450d94f0(v13->f0x9c_32);
    if (v32 == NULL) {
        local_4cc = 0;
    } else {
        v33 = v32->f0x50_32;
        v34 = (uint64_t)v33 & 0x1ffff;
        if (v34 == 0x1ffff) {
            local_4cc = 0;
        } else {
            v35 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v33 >> 17) & 0x1f) << 3))));
            if (v35 == NULL) {
                local_4cc = 0;
            } else {
                v36 = (void *)v35->f0x28_64;
                local_4cc = 0;
                v37 = *(uint32_u *)(((char *)(v36)) + (v34 << 2));
                if (((v37 >> 17) & 0x3ff) == v33 >> 22) {
                    v38 = v35->f0x30_32;
                    if ((v37 & v38) == v38) {
                        v39 = (void *)v35->f0x0_64;
                        if (v39 != NULL) {
                            v40 = ((char *)(v39)) + (uint32_t)v34 * v35->f0x8_32;
                            if (*(uint8_t *)(((char *)(v40)) + 48) != 2) {
                                local_4cc = 0;
                            } else {
                                local_478 = *(uint128_t *)(((char *)((void *)v13)) + 112);
                                sub_144dc3790(&local_478, &local_428);
                                local_488 = local_428;
                                local_4cc = (uint32_t)sub_140d3b440(((struct s_140026960_0 *)(v40)), &local_488, 0.1f);
                            }
                        }
                    }
                }
            }
        }
    }
L_b41:
    v41 = a5;
    if (__builtin_expect(!!(v3 != 0), 1)) {
        v42 = a9;
        v43 = (struct s_1420db2d0_0 *)sub_1409d71c0(v1, v42);
        if (v43 != NULL) {
            local_498 = *(uint128_t *)(((char *)((void *)v13)) + 112);
            sub_144dc3790(&local_498, &local_4b8);
            v44 = (struct s_140298410_43 *)v1->f0x20_64;
            v45 = sub_140e43150(v44->f0x58_32, v44->f0x84_8, v42);
            v46 = (struct s_144ec0a70_0 *)VCALL(v1, 21)(v1);
            if (v46 != NULL) {
                sub_144ec0a70(v46, (uint32_t)v45, local_418);
                v47 = *(uint32_u *)&local_418[48];
                v48 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                v49 = *(uint32_u *)&local_418[52];
                v50 = *(uint32_u *)&local_418[56];
                v51 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v52 = v_fmuladd32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v1)) + 96), v_fmuladd32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v1)) + 80), v_fmuladd32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v1)) + 64), v48)));
                v53 = v_shuffle32x4(v52, v48, 0, 1, 2, 7);
                v54 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v51), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v51, v51), v53));
                v55 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v54));
                v56 = v_shuffle32x4(v_shuffle32x4(v52, v_fmuladd32x4(v_fneg32x4(v54), u128(0x4200000042000000, 0x4200000042000000), v53), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v48), 0, 1, 2, 7);
                v57 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v56, v56, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                local_4b8 = v_fmuladd32x4(v_shuffle64x2(v57, v57, 1, 3), 0x4200000042000000, v56);
            }
            if ((uint8_t)sub_1420db2d0(v43, v13, v1, local_4cf, (uint8_t)local_4cc, 1, ((uint64_t)(&local_4b8)), 0x41200000, v41, local_4ce) != 0) {
                return;
            }
            a4 = 0x41200000;
            goto L_b48;
        }
    }
    if (v14) {
        return;
    }
L_b48:
    if (v13->f0x20_64 == 0) {
        return;
    }
    v58 = (struct s_140298410_44 *)sub_144e7de50(v13, (uint32_t)(int16_t)local_4ce);
    v59 = v58 == NULL;
    if (!v59) {
        sub_1451986d0(a1, ((struct s_1402c5990_0 *)(local_418)));
        v60 = *(uint32_u *)local_418;
        v61 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v60 << 4);
        if (*(uint16_u *)(v61 + 8) != (uint16_t)(v60 >> 16)) {
            v62 = 500;
        } else {
            v63 = ((struct s_140298410_46 *)(*(ptr_u *)v61));
            if (v63 == NULL) {
                v62 = 500;
            } else {
                v64 = v63->f0xf8_64;
                v65 = ((struct s_14012c050_35 *)(*(ptr_u *)(v63->f0x8_64 + 32)));
                if (v65->f0x10_8 == 6) {
                    v66 = *(uint16_u *)&local_418[4];
                    if (v66 != 0xfffe) {
                        if (v65->f0x88_64 != 0) {
                            v67 = (uint16_t)sub_1403dc2f0(v63, v66);
                            if (v67 == 0xffff) {
                                v62 = 500;
                                goto L_b62;
                            }
                            v64 = v64 & *(uint64_u *)(v65->f0x88_64 + ((uint32_t)v67 << 4));
                        }
                    }
                }
                if ((((uint8_t)local_4c0 ^ 1) | !((v64 >> 19) & 1)) != 0) {
                    v62 = 500;
                } else if (*(uint8_t *)(local_4c8 + 48) != 2) {
                    v62 = 500;
                } else {
                    v68 = v58->f0xcc_32;
                    v69 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                    sub_144dd3330(((void *)(v68)), local_418);
                    v70 = (struct s_140298410_50 *)sub_144dd3550(v69, *(uint32_u *)local_418, 179);
                    if (v70 == NULL) {
                        v62 = 500;
                    } else {
                        v62 = v70->f0x38_32;
                    }
                }
            }
        }
    L_b62:
        if (v15 == 0) {
            if (*(uint32_u *)&g_14abbef40 - v58->f0x1c_32 < v62) {
                return;
            }
        }
    }
    v71 = (struct s_140298410_51 *)a1->f0x1a8_64;
    v72 = (void *)a7;
    v73 = sub_14002ca80(((struct s_14002cd70_38 *)(a1->f0x170_64)), v71, local_4ce);
    v74 = *(uint128_t *)v72;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v74, 0)) & 7) == 0) {
        sub_144fcb040(((struct s_144fcb040_0 *)(((uint32_t)((uint64_t)(uint16_t)v73 * 5) << 4) + v71->f0x28_64)), local_418, v71);
        v75 = *(uint128_t *)(((char *)((void *)v13)) + 112);
        v76 = *(uint32_u *)&local_418[48];
        v77 = *(uint32_u *)&local_418[56];
        v78 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v75, v75, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v79 = *(uint32_u *)&local_418[52];
        v74 = v_fmuladd32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v13)) + 96), v_fmuladd32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v13)) + 80), v_fmuladd32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v13)) + 64), v_fmuladd32x4(v_shuffle64x2(v78, v78, 1, 3), 0x4200000042000000, v75))));
    }
    local_438 = v74;
    ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(&local_438,   &v80);
    if ((~v17 & (as_f32((uint32_t)v80) > 900.0f)) != 0) {
        return;
    }
    sub_1452b3070(((struct s_1402232b0_2 *)(local_418)));
    v81 = sub_1420db290(((struct s_140260a80_0 *)(v58)));
    v82 = (struct s_1420db2d0_2 *)local_4c8;
    if ((uint32_t)v81 != 0) {
        v83 = (struct s_1420db660_0 *)sub_1443dcf30(((struct s_140260a80_0 *)(v58)), (uint16_t)v73, 0);
        if ((((void *)v83 == v58) | (v83 == NULL)) == 0) {
            v84 = local_4ce;
            v85 = local_4cf;
            local_448 = v74;
            if ((uint8_t)sub_1420db660(v83, v13, v82, v85, (uint8_t)local_4cc, ((uint64_t)(&local_448)), (uint32_t)a4, v41, v84) != 0) {
                v58->f0x1c_32 = *(uint32_u *)&g_14abbef40;
                sub_144de1380(local_9e);
                return;
            }
        }
    }
    v86 = local_4ce;
    v87 = local_4cf;
    local_458 = v74;
    if (__builtin_expect(!!((uint8_t)sub_1420db660(((struct s_1420db660_0 *)(v58)), v13, v82, v87, (uint8_t)local_4cc, ((uint64_t)(&local_458)), (uint32_t)a4, v41, v86) != 0), 0)) {
        if (v58 != NULL) {
            v58->f0x1c_32 = *(uint32_u *)&g_14abbef40;
            sub_144de1380(local_9e);
            return;
        }
        sub_144de1380(local_9e);
        return;
    }
    v88 = *(ptr_u *)(*(uint64_u *)(a1->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)(uint16_t)v73 * 5) << 4) + 48);
    v89 = ((uint16_t (*)(FD_ANYARGS))VCALL(v88, 10))(v88, 0);
    sub_14032bdc0(a1->f0x10_32, ((struct s_1402c5990_0 *)(&local_4a0)), (uint16_t)v73);
    v90 = (struct s_1420db2d0_0 *)sub_145124ac0(v13, ((void *)(*(uint64_u *)(*(uint64_u *)&g_149e8d7c0 + (v89 << 3)))), local_4a0);
    if (v90 != NULL) {
        v91 = local_4ce;
        v92 = local_4cf;
        local_468 = v74;
        v93 = sub_1420db2d0(v90, v13, v82, v92, (uint8_t)local_4cc, 0, ((uint64_t)(&local_468)), (uint32_t)a4, v41, v91);
        if (!v59 && (uint8_t)v93 != 0) {
            v58->f0x1c_32 = *(uint32_u *)&g_14abbef40;
        }
    }
    sub_144de1380(local_9e);
    return;
}

void sub_140298d00(struct s_140298d00_0 *a1, uint64_t a2)
{
    uint32_t v1, v9;
    uint8_t v2, v3;
    void *v4, *v10, *v13;
    uint64_t v5, v6, v8, v11, v12;
    struct s_14061c290_0 *v7;
    struct s_140298d00_32 *v14;
    struct s_1401f5b50_1 *v15;
    struct s_140298d00_33 *v16;
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = a1->f0x2c_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
        v3 = 0;
    } else {
        v4 = (void *)a1->f0x30_64;
        v5 = (uint64_t)v1 << 3;
        v6 = 0;
        v3 = 0;
        v2 = 0;
        do {
            v7 = ((struct s_140225b60_0 *)(*(ptr_u *)(((char *)(v4)) + v6)));
            if ((v3 & 1) != 0) {
                v3 = 1;
            } else {
                v8 = sub_14509fb10(((struct s_14006aa70_0 *)(v7)));
                a2 = __clobbered_rdx;
                v3 = (uint8_t)v8 ^ 1;
            }
            if (__builtin_expect(!!((v2 & 1) != 0), 0)) {
                v2 = 1;
            } else {
                v2 = (uint8_t)sub_1452d02b0(v7);
                a2 = __clobbered_rdx;
            }
            a2 = (a2 & 0xffffffffffffff00) | 1;
            sub_14061c290(v7, 1);
            v6 = v6 + 8;
        } while (v5 != v6);
    }
    v9 = a1->f0x3c_32;
    if (v9 != 0) {
        v10 = (void *)a1->f0x40_64;
        v11 = (uint64_t)v9 << 3;
        v12 = 0;
        do {
            sub_140298e20(((struct s_140055980_32 *)(*(uint64_u *)(((char *)(v10)) + v12))), (a2 & 0xffffffffffffff00) | 1);
            v12 = v12 + 8;
            a2 = __clobbered_rdx;
        } while (v11 != v12);
    }
    if (__builtin_expect(!!((v2 & v3) == 0), 1)) {
        return;
    }
    v13 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v14 = (struct s_140298d00_32 *)sub_145162130(*(uint32_u *)(((char *)(v13)) + 156));
    if (v14 == NULL) {
        v15 = NULL;
    } else {
        v16 = (struct s_140298d00_33 *)sub_1456ad760(v14->f0x2c_32, ((void *)(v14->f0x30_64)));
        if (v16 == NULL) {
            v15 = NULL;
        } else {
            v15 = (struct s_1401f5b50_1 *)v16->f0xe0_64;
        }
    }
    local_58 = *(uint128_t *)(((char *)(v13)) + 112);
    sub_144dc3790(&local_58, local_48);
    sub_1401f5b50(((struct s_14000a690_32 *)(v13)), v15, local_48, 1);
    return;
}
