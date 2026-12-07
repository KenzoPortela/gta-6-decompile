#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14190a140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_140217310.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a3840.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/renderer/renderer_140610990.h"
#include "americas/src/sub_story/game/audio/audio_14061ae30.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/audio/audio_140865b90.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/camera/camera_140a0d650.h"
#include "americas/src/sub_story/game/audio/audio_140a31230.h"
#include "americas/src/sub_story/game/physics/physics_140c03ec0.h"
#include "americas/src/sub_story/game/peds/peds_140c7e5c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8dcd0.h"
#include "americas/src/sub_story/game/script/script_140c97860.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf47a0.h"
#include "americas/src/sub_story/game/audio/audio_140e61470.h"
#include "americas/src/sub_story/game/audio/audio_140e614e0.h"
#include "americas/src/sub_story/game/audio/audio_140e61580.h"
#include "americas/src/sub_story/game/text/text_140f1d700.h"
#include "americas/src/sub_story/game/renderer/renderer_141254e70.h"
#include "americas/src/sub_story/game/peds/peds_141301850.h"
#include "americas/src/sub_story/game/control/control_141398f20.h"
#include "americas/src/sub_story/game/streaming/streaming_1413ae630.h"
#include "americas/src/sub_story/game/task/ai_14152fbc0.h"
#include "americas/src/sub_story/game/scene/scene_141556c10.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/network/network_14190ca00.h"
#include "americas/src/sub_story/game/network/network_14190d380.h"
#include "americas/src/sub_story/game/network/network_14190d670.h"
#include "americas/src/sub_story/game/network/network_14190d6c0.h"
#include "americas/src/sub_story/game/network/network_14190dd60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf71f0.h"
#include "americas/src/sub_story/game/peds/peds_1422746f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/animation/animation_144f99480.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_144fde390.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/task/ai_145074600.h"
#include "americas/src/sub_story/game/renderer/renderer_1451ce040.h"
#include "americas/src/sub_story/game/audio/audio_145403d10.h"
#include "americas/src/sub_story/game/frontend/frontend_145430e70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_1465ca580::vf5(struct s_14190a140_1 *a2, struct s_14190a140_2 *a3)
{
    uint64_t r13;
    struct s_14190a140_33 *v1;
    uint64_t v2, v11, v18, v19, v21, v36, v52, v54, v55, v57, v58, v61, v65, v66, v67, v68, v76, v111,
        v117, v118, v119, v120, v125, v133, v148, v149, v150, v151, v166, v167, v168, v169, v170;
    uint32_t v3, v4, v5, v6, v9, v10, v16, v20, v23, v24, v26, v47, v51, v53, v60, v63, v64, v69, v71,
        v73, v80, v121, v123, v124, v127, v130, v132, v136, v137, v139, v141, v142, v146, v147, v155,
        v157, v158, v163, v164;
    uint8_t v7, v116, v128, v162;
    struct s_14190a140_34 *v8;
    struct s_14190a140_35 *v12;
    struct s_14190a140_54 *v13;
    struct s_14190a140_37 *v14;
    struct s_14190a140_36 *v15;
    void *v17, *v25, *v27, *v28, *v37, *v56, *v59, *v70, *v72, *v83, *v84, *v126, *v129, *v131, *v134,
        *v159, *v160;
    struct s_14190a140_38 *v22;
    uint128_t v29, v30, v31, v34, v38, v39, v40, v41, v42, v43, v44, v45, v48, v49, v77, v79, v81, v82,
        v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v110, v154, v156;
    float v32, v33, v153;
    struct s_140c05810_0 *v35;
    struct s_14190a140_41 *v46;
    struct s_14190a140_42 *v50;
    struct s_14190a140_44 *v62;
    struct s_14190a140_45 *v74;
    struct s_14190a140_46 *v75;
    struct s_14190a140_47 *v78;
    v256_t v112, v114;
    struct s_14190a140_62 *v113;
    struct s_14190a140_48 *v115, *v143;
    struct s_14190a140_57 *v122;
    struct s_14190a140_58 *v135;
    struct s_14190a140_59 *v138, *v140;
    struct s_14190a140_60 *v144;
    struct s_14190a140_61 *v145;
    struct s_14190a140_49 *v152;
    struct s_14190a140_51 *v161;
    struct s_14190a140_55 *v165;
    uint8_t local_328[96];
    uint8_t local_2c8[96];
    uint8_t local_268[120];
    uint8_t local_1f0[16];
    uint8_t local_1e0[44];
    uint8_t local_1a8[64];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[64];

    v1 = (struct s_14190a140_33 *)sub_144ecff10(((struct s_140051d40_34 *)(a3->f0x8_64)));
    v2 = sub_14158dd30(v1->f0x9c_32);
    v3 = (r13 & 0xffffffffffffff00) | 1;
    *(ptr_u *)&local_2c8[80] = this;
    if (__builtin_expect(!!((uint32_t)v2 != 2), 0)) {
        if ((uint32_t)v2 != 0) {
            if (__builtin_expect(!!((uint32_t)v2 != 1), 1)) {
                v4 = 0;
                v5 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
                v6 = 0;
                v7 = 1;
            } else {
                v4 = 2;
                v5 = 0;
                v6 = 0;
                v7 = 1;
            }
            v2 = (uint32_t)v2;
        } else {
            v4 = 1;
            v5 = 0;
            v6 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
            v7 = 0;
        }
    } else {
        v4 = 3;
        v5 = 0;
        v6 = 0;
        v7 = 1;
    }
    if (a2->f0x1a4_32 == 0) {
        return v3;
    }
    *(uint32_u *)&local_328[48] = v2;
    v8 = (struct s_14190a140_34 *)a2->f0x1a8_64;
    *(uint32_u *)&local_2c8[76] = v4;
    *(uint32_u *)&local_328[56] = v5;
    *(uint32_u *)&local_328[76] = v6;
    *(ptr_u *)&local_328[88] = a2;
    v9 = v8->f0x8_32;
    *(uint32_u *)&local_328[80] = v9;
    if (v9 == 0) {
        return v3;
    }
    v10 = v8->f0x0_32;
    if (v10 == 0) {
        return v3;
    }
    v11 = sub_144dd7540(v1->f0x9c_32);
    *(uint64_u *)&local_328[64] = v11;
    if (v11 == 0) {
        return 0;
    }
    v12 = (struct s_14190a140_35 *)a3->f0x40_64;
    if (v12 == NULL) {
        v13 = (struct s_14190a140_54 *)a3->f0x38_64;
        if (v13 == NULL) {
            return 0;
        }
        v14 = (struct s_14190a140_37 *)sub_141bf71f0(((struct s_140212fd0_33 *)(v13->f0x20_64)));
        if (v14 == NULL) {
            return 0;
        }
    } else {
        v15 = (struct s_14190a140_36 *)v12->f0x20_64;
        for (;;) {
            v16 = v15->f0xc_32;
            if (__builtin_expect(!!(v16 != 0), 0)) {
                v17 = (void *)v15->f0x10_64;
                v18 = (uint64_t)v16 << 3;
                v19 = 0;
                do {
                    v14 = ((struct s_1402d7080_32 *)(*(ptr_u *)(((char *)(v17)) + v19)));
                    if (v14 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v14, 0))(v14, 0x1da56761)   != 0) goto break_b12;
                    }
                    v19 = v19 + 8;
                } while (v18 != v19);
            }
            v15 = (struct s_14190a140_36 *)v15->f0x28_64;
            if (__builtin_expect(!!(v15 == NULL), 0)) {
                return 0;
            }
        }
    }
break_b12:
    v20 = v14->f0x48_32;
    v21 = (uint64_t)v20 & 0x1ffff;
    if (v21 == 0x1ffff) {
        return 0;
    }
    v22 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3))));
    if (v22 == NULL) {
        return 0;
    }
    v23 = *(uint32_u *)(v22->f0x28_64 + (v21 << 2));
    if (((v23 >> 17) & 0x3ff) != v20 >> 22) {
        return 0;
    }
    v24 = v22->f0x30_32;
    if ((v23 & v24) != v24) {
        return 0;
    }
    v25 = (void *)v22->f0x0_64;
    if (v25 == NULL) {
        return 0;
    }
    v26 = *(uint32_u *)(*(uint64_u *)&local_328[64] + 1520);
    v27 = ((char *)(v25)) + (uint32_t)v21 * v22->f0x8_32;
    *(uint64_u *)&local_2c8[88] = *(uint8_t *)(((char *)(v27)) + 48) == 2 ? (uint64_t)v27 : 0;
    sub_14096c770(local_118, ((struct s_1400016d0_33 *)(v27)), v26, 0, 0);
    v28 = ((char *)((void *)v1)) + 112;
    local_138 = *(uint128_t *)v28;
    sub_144dc3790(&local_138, local_268);
    v29 = *(uint128_t *)&local_118[48];
    v30 = v_fsub32x4(*(uint128_t *)local_268, v29);
    v31 = v_fmul32x4(v30, v30);
    v32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)));
    v33 = as_f32(rsqrtss(as_u32(v32)));
    v34 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v32), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v33 * v33 * v32, -0.5f, 0.5f), v33, v33) * v32), 0, 32);
    if (as_f32((uint32_t)v34) > *(float_u *)&g_14a9518d8) {
        return 0;
    }
    *(ptr_u *)&local_2c8[64] = v27;
    if (__builtin_expect(!!((uint8_t)sub_141556e50(v1, ((struct s_1400016d0_33 *)(v27)), v26) == 0), 0)) {
        if ((uint8_t)sub_1413ae630(v1->f0x9c_32, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_2c8[64]))) == 0) {
            return 0;
        }
    }
    v35 = (struct s_140c05810_0 *)sub_140c05930(v10);
    if (v35 == NULL) {
        return 1;
    }
    v36 = ((uint64_t)(sub_140c05810(v35, *(uint32_u *)&local_328[80], 1)));
    if (v36 == 0) {
        return 1;
    }
    if (__builtin_expect(!!(*(uint8_t *)&local_328[56] != 0), 1)) {
        if ((uint8_t)sub_141557430(v1, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_2c8[64])), v26) != 0) {
            return 0;
        }
    }
    v37 = (void *)sub_144d9f7c0(v1->f0x9c_32);
    if (v37 != NULL) {
        if (((v7 ^ 1) | !(as_f32((uint32_t)v34) > 0.4f)) == 0) {
            local_148 = *(uint128_t *)v28;
            sub_144dc3790(&local_148, &local_128);
            v38 = v_fsub32x4(v29, local_128);
            v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            v42 = rsqrtps(v41);
            v43 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v38);
            v44 = (uint32_t)sub_144f7b090(v43, v_shuffle32x4(v43, v43, 1, 1, 3, 3));
            v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), 0xbf1c61aa3f1c61aa);
            *(uint64_u *)(*(uint64_u *)&local_2c8[80] + 40) = v45;
            v46 = (struct s_14190a140_41 *)sub_144ecfea0(v37);
            local_158 = *(uint128_t *)v46;
            v47 = v46->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_158, v47, 1,   &v48);
            local_168 = v45;
            if ((uint8_t)sub_14190b540(&local_168, v48) == 0) {
                return 0;
            }
        }
        if (*(uint32_u *)&local_328[48] == 2) {
            *(uint32_u *)&local_268[16] = 4;
            *(uint32_u *)&local_268[36] = 4;
            *(uint32_u *)&local_268[56] = 4;
            *(uint32_u *)&local_268[76] = 4;
            *(uint128_t *)local_268 = 0;
            *(uint128_u *)&local_268[20] = 0;
            *(uint128_u *)&local_268[40] = 0;
            *(uint128_u *)&local_268[60] = 0;
            *(uint16_u *)&local_268[80] = 0;
            *(uint8_t *)&local_268[82] = 1;
            sub_140030310(v1, ((struct s_14002ff10_1 *)(local_268)));
            v49 = sub_144e2d5a0(((struct s_140341340_1 *)(((char *)(v37)) + 5264)), v1, local_2c8, 2, 0);
            if (__builtin_expect(!!(*(float_u *)(local_328 + (((uint32_t)*(uint8_t *)&local_268[80] ^ 1) << 4) + 200) > as_f32((uint32_t)v49)), 0)) {
                if ((uint8_t)sub_140c98090(((struct s_140030170_0 *)(((char *)(v37)) + 8144))) != 0) {
                    return 0;
                }
                if ((uint8_t)sub_1415578c0(v1) != 0) {
                    return 0;
                }
            }
        }
    }
    v50 = ((struct s_14014e5e0_33 *)(*(ptr_u *)&local_328[88]));
    *(uint64_u *)&local_328[80] = v36;
    *(ptr_u *)&local_328[48] = v1;
    *(v256_u *)&local_2c8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_2c8 = v256(0, 0, 0, 0);
    v51 = v50->f0x1f4_32;
    if (v51 != 0) {
        v52 = ((uint64_t)v51 << 2) + ((uint64_t)v51 << 3);
        *(uint64_u *)&local_328[56] = *(uint64_u *)(*(uint64_u *)&local_328[88] + 504);
        v53 = 0;
        v54 = 0;
        v55 = 0;
        v56 = NULL;
        do {
            v57 = v53;
            v58 = *(uint64_u *)(*(uint64_u *)&local_328[56] + v54);
            if (v55 != v57) {
                v59 = v56;
            } else {
                v60 = (v53 < 2 ? 1 : v53 >> 1) + v53;
                v59 = (void *)sub_144d9c140(4, (uint64_t)v60 << 3);
                if (v53 != 0) {
                    memcpy(v59, v56, v57 << 3);
                }
                if (v56 != NULL) {
                    sub_144d9c130(((uint64_t)(v56)));
                }
                *(ptr_u *)&local_2c8[8] = v59;
                *(uint32_u *)local_2c8 = v60;
                v57 = v60;
                v56 = v59;
            }
            v61 = v55 + 1;
            v54 = v54 + 12;
            *(uint32_u *)&local_2c8[4] = v61;
            *(uint64_u *)(((char *)(v59)) + (v55 << 3)) = v58;
            v53 = v57;
            v55 = v61;
        } while (v52 != v54);
    }
    v62 = ((struct s_14190a140_44 *)(*(ptr_u *)&local_328[88]));
    v63 = v62->f0x224_32;
    if (__builtin_expect(!!(v63 != 0), 0)) {
        v64 = *(uint32_u *)&local_2c8[16];
        v65 = *(uint32_u *)&local_2c8[20];
        *(uint64_u *)&local_328[56] = v62->f0x228_64;
        v66 = ((uint64_t)v63 << 2) + ((uint64_t)v63 << 3);
        v67 = 0;
        for (;;) {
            v68 = *(uint64_u *)(*(uint64_u *)&local_328[56] + v67);
            if ((uint32_t)v65 != v64) {
                v69 = v64;
                v70 = *(ptr_u *)&local_2c8[24];
            } else {
                v71 = (v64 < 2 ? 1 : v64 >> 1) + v64;
                v70 = (void *)sub_144d9c140(4, (uint64_t)v71 << 3);
                v72 = *(ptr_u *)&local_2c8[24];
                if (v64 != 0) {
                    memcpy(v70, v72, (uint64_t)v64 << 3);
                }
                if (v72 != NULL) {
                    sub_144d9c130(((uint64_t)(v72)));
                }
                *(ptr_u *)&local_2c8[24] = v70;
                *(uint32_u *)&local_2c8[16] = v71;
                v69 = v71;
            }
            v73 = v65 + 1;
            v67 = v67 + 12;
            *(uint32_u *)&local_2c8[20] = v73;
            *(uint64_u *)(((char *)(v70)) + ((uint64_t)(uint32_t)v65 << 3)) = v68;
            if (__builtin_expect(!!(v66 == v67), 0)) {
                v62 = ((struct s_14190a140_44 *)(*(ptr_u *)&local_328[88]));
                break;
            }
            v65 = v73;
            v64 = v69;
        }
    }
    v74 = ((struct class_1462e6510 *)(*(ptr_u *)&local_328[48]));
    v75 = ((struct s_14190a140_46 *)(*(ptr_u *)&local_328[80]));
    v76 = (uint64_t)v62 + 656;
    sub_14190b280(local_1a8, v74, ((struct class_14667eb80 *)(v75)), v76, 0, ((uint64_t)(local_2c8)));
    v77 = *(uint128_t *)local_1a8;
    v78 = ((struct s_14190a140_47 *)(*(ptr_u *)&local_2c8[80]));
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v77 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        v3 = 0;
    } else {
        v79 = *(uint128_t *)&local_1a8[16];
        v80 = *(uint32_u *)&local_328[76];
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v79 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
            v3 = 0;
        } else {
            v81 = *(uint128_t *)&local_1a8[32];
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v81 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                v3 = 0;
            } else {
                v82 = *(uint128_t *)&local_1a8[48];
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v82 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                    v3 = 0;
                } else {
                    if ((uint8_t)v80 != 0) {
                        if ((uint8_t)sub_145430e70(v74->f0x9c_32, 127) == 0) {
                            v83 = *(ptr_u *)&local_2c8[64];
                            v84 = ((char *)((void *)v78)) + 48;
                            v85 = *(uint128_t *)(((char *)(v83)) + 64);
                            v86 = *(uint128_t *)(((char *)(v83)) + 112);
                            v87 = *(uint128_t *)(((char *)(v83)) + 80);
                            v88 = *(uint128_t *)(((char *)(v83)) + 96);
                            v89 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v86, v86, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v90 = v_shuffle32x4(v_fmul32x4(v79, v85), 0, 0, 1, 2, 7);
                            v91 = v_shuffle32x4(v_fmul32x4(v79, v87), 0, 0, 1, 2, 7);
                            v92 = v_shuffle32x4(v_fmul32x4(v79, v88), 0, 0, 1, 2, 7);
                            v93 = v_shuffle32x4(v_fmul32x4(v81, v85), 0, 0, 1, 2, 7);
                            v94 = v_shuffle32x4(v_fmul32x4(v81, v87), 0, 0, 1, 2, 7);
                            v95 = v_shuffle32x4(v_fmul32x4(v81, v88), 0, 0, 1, 2, 7);
                            v96 = v_fadd32x4(v82, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v89, v89, 1, 3)), 0x4200000042000000, v_fneg32x4(v86)));
                            v97 = v_shuffle32x4(v_fmul32x4(v77, v85), 0, 0, 1, 2, 7);
                            v98 = v_shuffle32x4(v_fmul32x4(v77, v87), 0, 0, 1, 2, 7);
                            v99 = v_shuffle32x4(v_fmul32x4(v77, v88), 0, 0, 1, 2, 7);
                            v100 = v_fadd32x4(v_shuffle32x4(v99, v98, 0, 2, 4, 6), v_shuffle32x4(v99, v98, 1, 3, 5, 7));
                            v101 = v_fadd32x4(v_shuffle32x4(v97, v98, 0, 2, 4, 6), v_shuffle32x4(v97, v98, 1, 3, 5, 7));
                            v102 = v_shuffle32x4(v_fmul32x4(v96, v85), 0, 0, 1, 2, 7);
                            v103 = v_shuffle32x4(v_fmul32x4(v96, v87), 0, 0, 1, 2, 7);
                            v104 = v_shuffle32x4(v_fmul32x4(v96, v88), 0, 0, 1, 2, 7);
                            v105 = v_fadd32x4(v_shuffle32x4(v104, v103, 0, 2, 4, 6), v_shuffle32x4(v104, v103, 1, 3, 5, 7));
                            v106 = v_fadd32x4(v_shuffle32x4(v102, v103, 0, 2, 4, 6), v_shuffle32x4(v102, v103, 1, 3, 5, 7));
                            v107 = v_fadd32x4(v_shuffle32x4(v90, v91, 0, 2, 4, 6), v_shuffle32x4(v90, v91, 1, 3, 5, 7));
                            *(uint128_t *)local_268 = v_fadd32x4(v_shuffle32x4(v101, v100, 0, 2, 4, 6), v_shuffle32x4(v101, v100, 1, 3, 5, 7));
                            v108 = v_fadd32x4(v_shuffle32x4(v92, v91, 0, 2, 4, 6), v_shuffle32x4(v92, v91, 1, 3, 5, 7));
                            v109 = v_fadd32x4(v_shuffle32x4(v93, v94, 0, 2, 4, 6), v_shuffle32x4(v93, v94, 1, 3, 5, 7));
                            *(uint128_t *)&local_268[16] = v_fadd32x4(v_shuffle32x4(v107, v108, 0, 2, 4, 6), v_shuffle32x4(v107, v108, 1, 3, 5, 7));
                            v110 = v_fadd32x4(v_shuffle32x4(v95, v94, 0, 2, 4, 6), v_shuffle32x4(v95, v94, 1, 3, 5, 7));
                            *(uint128_t *)&local_268[32] = v_fadd32x4(v_shuffle32x4(v109, v110, 0, 2, 4, 6), v_shuffle32x4(v109, v110, 1, 3, 5, 7));
                            *(uint128_t *)&local_268[48] = v_fadd32x4(v_shuffle32x4(v106, v105, 0, 2, 4, 6), v_shuffle32x4(v106, v105, 1, 3, 5, 7));
                            ((void (*)(FD_ANYARGS))sub_14190d6c0)(v84, local_268, 0.5f, 0.7853982f, 1,   &v111);
                            if ((uint8_t)v111 == 0) {
                                v112 = *(v256_u *)local_268;
                                v113 = ((struct s_14190a140_62 *)(*(ptr_u *)&local_328[64]));
                                *(v256_u *)(((char *)((void *)v78)) + 80) = *(v256_u *)&local_268[32];
                                *(v256_u *)v84 = v112;
                                v114 = *(v256_u *)local_268;
                                *(v256_u *)(((char *)((void *)v113)) + 1664) = *(v256_u *)&local_268[32];
                                *(v256_u *)(((char *)((void *)v113)) + 1632) = v114;
                                v113->f0x755_8 = 1;
                            }
                        }
                    }
                    v115 = (struct s_14190a140_48 *)v78->f0x18_64;
                    if (v115 != NULL) {
                        if ((uint64_t)v75 == v115->f0xa8_64) {
                            sub_14190b2c0(v74, local_1a8, ((struct s_140c7e5c0_0 *)(local_2c8)), 0, 0, 1);
                            sub_14190b8b0(((struct s_14190a140_48 *)(v78->f0x18_64)), ((struct s_140c7e5c0_0 *)(local_2c8)));
                            v116 = v80;
                            goto L_b47;
                        }
                        ((struct class_146209118 *)((struct class_146209118 *)((uint64_t)v115 + 208)))->ctor_6();
                        sub_140217310(((struct class_14667eb80 *)(v115->f0xa8_64)));
                        v115->f0x9c_32 = 0;
                        v117 = v115->f0xa0_64;
                        if (v117 != 0) {
                            sub_144d9c130(v117);
                        }
                        v115->f0x98_32 = 0;
                        v115->f0xa0_64 = 0;
                        v115->f0x8c_32 = 0;
                        v118 = v115->f0x90_64;
                        if (__builtin_expect(!!(v118 != 0), 0)) {
                            sub_144d9c130(v118);
                        }
                        v115->f0x88_32 = 0;
                        v115->f0x90_64 = 0;
                        v115->f0x7c_32 = 0;
                        v119 = v115->f0x80_64;
                        if (__builtin_expect(!!(v119 != 0), 0)) {
                            sub_144d9c130(v119);
                        }
                        v115->f0x78_32 = 0;
                        v115->f0x80_64 = 0;
                        v115->f0x6c_32 = 0;
                        v120 = v115->f0x70_64;
                        if (v120 != 0) {
                            sub_144d9c130(v120);
                        }
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v115, 224);
                        v78->f0x18_64 = 0;
                    }
                    sub_14190b2c0(v74, local_1a8, ((struct s_140c7e5c0_0 *)(local_2c8)), 0, 0, 1);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v121 = atomic_add32((uint64_t)&v75->f0x10_32, 1);
                    v122 = (struct s_14190a140_57 *)v75->f0x18_64;
                    if (v122 != NULL) {
                        v123 = atomic_add32((uint64_t)&v122->f0x10_32, 1);
                    }
                    *(ptr_u *)local_268 = v74;
                    sub_141302cd0(((struct s_140a0ad50_0 *)(&local_268[16])), ((struct s_141302cd0_1 *)(v76)));
                    *(uint32_u *)&local_268[96] = 0;
                    *(uint128_u *)&local_268[104] = 0;
                    v124 = *(uint32_u *)&local_2c8[4];
                    if (v124 != 0) {
                        v125 = (uint64_t)v124 << 3;
                        v76 = *(uint64_u *)&local_2c8[8];
                        v126 = (void *)sub_144d9c140(4, v125);
                        *(ptr_u *)&local_268[112] = v126;
                        if (v126 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)&local_268[104] = v124;
                        memcpy(v126, ((void *)(v76)), v125);
                        *(uint32_u *)&local_268[108] = v124;
                    }
                    v127 = *(uint32_u *)&local_2c8[20];
                    v128 = (uint8_t)v80 ^ 1;
                    *(uint128_u *)local_1f0 = 0;
                    if (v127 != 0) {
                        v129 = *(ptr_u *)&local_2c8[24];
                        v76 = (uint64_t)v127 << 3;
                        sub_14190d670(((struct s_1409cf100_0 *)(local_1f0)), v127);
                        v74 = ((struct class_1462e6510 *)(*(ptr_u *)&local_328[48]));
                        memcpy(((void *)(*(uint64_u *)&local_1f0[8])), v129, v76);
                        *(uint32_u *)&local_1f0[4] = v127;
                    }
                    v130 = *(uint32_u *)&local_2c8[36];
                    *(uint128_u *)local_1e0 = 0;
                    if (__builtin_expect(!!(v130 != 0), 0)) {
                        v76 = (uint64_t)v130 << 5;
                        v131 = *(ptr_u *)&local_2c8[40];
                        sub_1422746f0(((struct s_140058f30_0 *)(local_1e0)), v130);
                        v74 = ((struct class_1462e6510 *)(*(ptr_u *)&local_328[48]));
                        memcpy(((void *)(*(uint64_u *)&local_1e0[8])), v131, v76);
                        *(uint32_u *)&local_1e0[4] = v130;
                    }
                    v132 = *(uint32_u *)&local_2c8[52];
                    *(uint128_u *)&local_1e0[16] = 0;
                    if (v132 != 0) {
                        v133 = (uint64_t)v132 << 5;
                        v76 = *(uint64_u *)&local_2c8[56];
                        v134 = (void *)sub_144d9c140(16, v133);
                        *(ptr_u *)&local_1e0[24] = v134;
                        if (v134 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)&local_1e0[16] = v132;
                        memcpy(v134, ((void *)(v76)), v133);
                        *(uint32_u *)&local_1e0[20] = v132;
                    }
                    v135 = ((struct s_14190a140_58 *)(*(ptr_u *)&local_328[80]));
                    v136 = ((uint64_t)v128 << 1) + 1;
                    *(ptr_u *)&local_1e0[32] = v135;
                    v137 = atomic_add32((uint64_t)&v135->f0x10_32, 1);
                    v138 = (struct s_14190a140_59 *)v135->f0x18_64;
                    if (v138 != NULL) {
                        v139 = atomic_add32((uint64_t)&v138->f0x10_32, 1);
                    }
                    *(uint32_u *)&local_1e0[40] = v136;
                    v140 = (struct s_14190a140_59 *)v135->f0x18_64;
                    v141 = atomic_add32((uint64_t)&v135->f0x10_32, 0xffffffff);
                    v116 = *(uint32_u *)&local_328[76];
                    if (__builtin_expect(!!(v141 == 1), 0)) {
                        VCALL(v135, 0)(v135, 1, ((char *)((void *)v135)) + 16);
                    }
                    if (__builtin_expect(!!(v140 != NULL), 0)) {
                        v142 = atomic_add32((uint64_t)&v140->f0x10_32, 0xffffffff);
                        if (v142 == 1) {
                            VCALL(v140, 0)(v140, 1);
                        }
                    }
                    v143 = (struct s_14190a140_48 *)sub_144f97130(736);
                    if (v143 != NULL) {
                        sub_14190dd60(v143, ((struct s_14190dd60_1 *)(local_268)));
                    }
                    v78->f0x18_64 = (uint64_t)v143;
                    v144 = ((struct s_14190a140_60 *)(*(ptr_u *)&local_1e0[32]));
                    if (__builtin_expect(!!(v144 != NULL), 0)) {
                        v145 = (struct s_14190a140_61 *)v144->f0x18_64;
                        v146 = atomic_add32((uint64_t)&v144->f0x10_32, 0xffffffff);
                        if (v146 == 1) {
                            VCALL(v144, 0)(v144, 1);
                        }
                        if (v145 != NULL) {
                            v147 = atomic_add32((uint64_t)&v145->f0x10_32, 0xffffffff);
                            if (v147 == 1) {
                                VCALL(v145, 0)(v145, 1);
                            }
                        }
                    }
                    *(uint32_u *)&local_1e0[20] = 0;
                    v148 = *(uint64_u *)&local_1e0[24];
                    if (v148 != 0) {
                        sub_144d9c130(v148);
                    }
                    *(uint32_u *)&local_1e0[16] = 0;
                    *(uint64_u *)&local_1e0[24] = 0;
                    *(uint32_u *)&local_1e0[4] = 0;
                    v149 = *(uint64_u *)&local_1e0[8];
                    if (v149 != 0) {
                        sub_144d9c130(v149);
                    }
                    *(uint32_u *)local_1e0 = 0;
                    *(uint64_u *)&local_1e0[8] = 0;
                    *(uint32_u *)&local_1f0[4] = 0;
                    v150 = *(uint64_u *)&local_1f0[8];
                    if (v150 != 0) {
                        sub_144d9c130(v150);
                    }
                    *(uint32_u *)local_1f0 = 0;
                    *(uint64_u *)&local_1f0[8] = 0;
                    *(uint32_u *)&local_268[108] = 0;
                    v151 = *(uint64_u *)&local_268[112];
                    if (v151 != 0) {
                        sub_144d9c130(v151);
                    }
                L_b47:
                    v152 = (struct s_14190a140_49 *)sub_14190ca00(((struct s_14190a140_48 *)(v78->f0x18_64)));
                    ((struct class_1465d56d0 *)(v78->f0x8_64))->sub_14190b370(((struct s_140008a30_3 *)(((char *)((void *)v78)) + 32)), v34, *(uint32_u *)&local_2c8[76], *(uint64_u *)&local_2c8[88], ((uint64_t)(v74)));
                    v153 = v78->f0x20_f32;
                    if (!(v153 > 0.0f)) {
                        v154 = v78->f0x24_32;
                        v155 = v_fcmp_uge32x4(0, v154) | v_fcmp_uge32x4(v154, (uint128_t)v152->f0x4_32);
                        v3 = ((uint64_t)v155 & 0xffffffffffffff00) | ((uint8_t)v155 & 1);
                    } else if (!(v152->f0x0_f32 > v153)) {
                        v156 = v78->f0x24_32;
                        v157 = v_fcmp_uge32x4(0, v156) | v_fcmp_uge32x4(v156, (uint128_t)v152->f0x4_32);
                        v3 = ((uint64_t)v157 & 0xffffffffffffff00) | ((uint8_t)v157 & 1);
                    } else {
                        v3 = 0;
                    }
                    if (v116 != 0) {
                        v158 = v74->f0x9c_32;
                        v159 = (void *)sub_144d9f7c0(v158);
                        if ((*(uint8_t *)(*(uint64_u *)&local_328[64] + 1394) & 0x20) != 0 || (uint8_t)v3 == 0) {
                            if (1.0f > as_f32((uint32_t)v34)) {
                                v160 = (void *)sub_144d9f7c0(v158);
                                if (v160 != NULL) {
                                    if ((uint8_t)sub_140611b10(v160) != 0) {
                                        v161 = (struct s_14190a140_51 *)sub_144da10f0(v74->f0x9c_32);
                                        v162 = 1;
                                        if (v161 != NULL) {
                                            if (sub_144f3ea40(((struct class_146628a10 *)(v161->f0x660_64)), 186) != 0) {
                                                v162 = *(uint8_t *)(*(uint64_u *)&local_328[64] + 1364) & 1;
                                            }
                                        }
                                        v163 = *(uint32_u *)(*(uint64_u *)&local_328[64] + 1356);
                                        if (((uint8_t)v163 & 8) != 0) {
                                            v164 = (uint8_t)v3;
                                            v3 = (v163 >> 27) & 1 ? v164 : ((v162 & 1) == 0 ? v164 : 1);
                                        }
                                    }
                                }
                            }
                        } else {
                            v165 = (struct s_14190a140_55 *)sub_144da10f0(v158);
                            if (v165 != NULL) {
                                v166 = sub_144f3ea40(((struct class_146628a10 *)(v165->f0x668_64)), 280);
                                if (v159 != NULL && v166 != 0) {
                                    if ((uint8_t)sub_140611b30(v159, 0.35f, 2.0f) == 0) {
                                        v3 = 0;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    *(uint32_u *)&local_2c8[52] = 0;
    v167 = *(uint64_u *)&local_2c8[56];
    if (v167 != 0) {
        sub_144d9c130(v167);
    }
    *(uint32_u *)&local_2c8[48] = 0;
    *(uint64_u *)&local_2c8[56] = 0;
    *(uint32_u *)&local_2c8[36] = 0;
    v168 = *(uint64_u *)&local_2c8[40];
    if (__builtin_expect(!!(v168 != 0), 0)) {
        sub_144d9c130(v168);
    }
    *(uint32_u *)&local_2c8[32] = 0;
    *(uint64_u *)&local_2c8[40] = 0;
    *(uint32_u *)&local_2c8[20] = 0;
    v169 = *(uint64_u *)&local_2c8[24];
    if (__builtin_expect(!!(v169 != 0), 0)) {
        sub_144d9c130(v169);
    }
    *(uint32_u *)&local_2c8[16] = 0;
    *(uint64_u *)&local_2c8[24] = 0;
    *(uint32_u *)&local_2c8[4] = 0;
    v170 = *(uint64_u *)&local_2c8[8];
    if (v170 == 0) {
        return v3;
    }
    sub_144d9c130(v170);
    return v3;
}

void sub_14190b280(void *a1, struct class_1462e6510 *a2, struct s_14190c440_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_4;

    v1 = a5;
    v2 = a6;
    local_4 = 0;
    sub_14190c440(a1, a2, a3, a4, v1, v2, ((uint64_t)(&local_4)));
    return;
}

void sub_14190b2c0(struct s_14190b2c0_0 *a1, void *a2, struct s_14190b640_3 *a3, void *a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1;
    uint8_t v2;
    struct s_14190b2c0_32 *v3;
    uint128_t v4, v5, v6;
    uint128_t local_48;

    v1 = a5;
    v2 = a6;
    v3 = (struct s_14190b2c0_32 *)sub_144fa1050(a1->f0x9c_32);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        ((void (*)(FD_ANYARGS))sub_1451ce040)(v3->f0x8_64,   &v4);
    }
    v5 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_48 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
    sub_14190b640(&local_48, v4, a2, a3, ((uint64_t)(a4)), v1, v2);
    return;
}

void class_1465d56d0::sub_14190b370(struct s_140008a30_3 *a2, float a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    struct s_14190b370_34 *v1;
    struct s_140217560_2 *v2;
    struct s_14190b370_32 *v3;
    bool v4;
    float v5, v6, v9, v12;
    uint128_t v7, v8, v10;
    struct s_14190b370_33 *v11;

    v1 = (struct s_14190b370_34 *)a6;
    v2 = (struct s_140217560_2 *)a5;
    v3 = (struct s_14190b370_32 *)this->sub_14190b4c0(v2);
    v4 = a4 == 3;
    if (__builtin_expect(!!(v4), 0)) {
        v5 = v3->f0x1c_f32;
        v6 = as_f32((uint32_t)as_u128(expf((v3->f0x14_f32 - a3) * v3->f0x18_f32)));
        v7 = (uint128_t)as_u32((v5 - a3) * v3->f0x20_f32);
        v8 = expf(v7);
    } else if (a4 == 2) {
        v9 = v3->f0x4_f32 - a3;
        v6 = as_f32((uint32_t)as_u128(expf(v9 * v3->f0x8_f32)));
        v10 = (uint128_t)as_u32(v9 * v3->f0x10_f32);
        v8 = expf(v10);
    } else {
        v8 = 0xbf800000;
        v6 = v3->f0x0_f32;
    }
    v11 = (struct s_14190b370_33 *)sub_144dd7540(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL || v11 == NULL || v11->f0x4e0_32 != 0x2a297b9), 0)) {
        v12 = 0.25f;
    } else if ((uint8_t)sub_140c8dcd0(v1, v2, 0x47bf9de2) != 0) {
        v12 = 0.75f;
    } else {
        v12 = 0.25f;
    }
    a2->f0x0_f32 = f32_min_x86(v6, *(float_u *)(g_14615db00 + ((uint64_t)v4 << 2)));
    a2->f0x4_f32 = f32_min_x86(as_f32((uint32_t)v8), v12);
    return;
}

void *class_1465d56d0::sub_14190b4c0(struct s_1400016d0_33 *a2)
{
    uint16_t v1;
    void *v2, *v7;
    uint8_t v3;
    uint64_t v4, v5, v6;
    int32_t v8;

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return ((char *)((void *)this)) + 8;
    }
    v1 = this->f0x40_16;
    if (v1 == 0) {
        return ((char *)((void *)this)) + 8;
    }
    v2 = (void *)this->f0x38_64;
    v3 = a2->f0xfa_8;
    v4 = v1;
    v5 = (uint64_t)v2;
    do {
        v6 = v4 >> 1;
        v7 = (void *)(v5 + v6 * 40);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= v3 ? v6 : ~v6 + v4;
        v5 = v8 < v3 ? (uint64_t)v7 + 40 : v5;
    } while ((int64_t)v4 > 0);
    if (v5 != (uint64_t)v2 + (uint64_t)v1 * 40 && *(uint32_u *)v5 == v3) {
        return (void *)(v5 + 4);
    }
    return ((char *)((void *)this)) + 8;
}

int8_t sub_14190b540(void *a1, float a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;

    v1 = (uint128_t)as_u32(a2);
    v2 = v_fsub32x4(*(uint128_t *)a1, v_shuffle32x4(v1, v1, 0, 0, 0, 0));
    v3 = v_select32x4(v_fcmp_ole32x4(0, v2), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
    v4 = v_fadd32x4(v3, v2);
    v5 = fmodf(v4, 6.2831855f);
    v6 = v_fsub32x4(v_shuffle32x4(v5, as_u128(fmodf(v_shuffle32x4(v4, v4, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v3);
    v7 = v_select32x4(v_fcmp_ole32x4(v6, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v6);
    v8 = v_select32x4(v_fcmp_ole32x4(0, v7), v7, v_fadd32x4(v7, u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb)));
    return as_f32((uint32_t)v_shuffle32x4(v8, v8, 1, 1, 3, 3)) >= as_f32((uint32_t)v8);
}

void sub_14190b640(void *a1, uint128_t a2, void *a3, struct s_14190b640_3 *a4, uint64_t a5, uint32_t a6, uint8_t a7)
{
    float v1, v11, v14, v15, v20, v21, v24;
    uint8_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v16, v18, v19, v22, v23;
    struct s_14190b640_32 *v17;
    uint32_t v25, v28, v29;
    uint64_t v26, v30;
    void *v27, *v31;
    uint32_t local_7c;
    uint8_t local_78[12];
    uint8_t local_68[12];

    v1 = as_f32(a6);
    v2 = a7;
    v3 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)(((char *)(a3)) + 48));
    v4 = v_shuffle32x4(v_fmul32x4(v3, *(uint128_u *)a3), 0, 0, 1, 2, 7);
    v5 = v_shuffle32x4(v_fmul32x4(v3, *(uint128_u *)(((char *)(a3)) + 16)), 0, 0, 1, 2, 7);
    v6 = v_shuffle32x4(v_fmul32x4(v3, *(uint128_u *)(((char *)(a3)) + 32)), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v5, 0, 2, 4, 6), v_shuffle32x4(v6, v5, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v4, v5, 0, 2, 4, 6), v_shuffle32x4(v4, v5, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v7, 0, 2, 4, 6), v_shuffle32x4(v8, v7, 1, 3, 5, 7));
    v10 = v_fmul32x4(v9, v9);
    if (v1 > 0.0f) {
        v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
        if (v11 > 0.0f) {
            if (v2 == 0) {
                v12 = v_shuffle32x4(v10, 0, 0, 1, 2, 7);
                v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
            }
            v14 = as_f32(rsqrtss(as_u32(v11)));
            v15 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v11) & as_u32(f32_fma(f32_fma(v14 * v14 * v11, -0.5f, 0.5f), v14, v14) * v11));
            v16 = (uint128_t)as_u32(f32_max_x86(0.0f, v15 - v1) / v15);
            v9 = v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v9);
            v10 = v_fmul32x4(v9, v9);
        }
    }
    v17 = (struct s_14190b640_32 *)a5;
    if (v2 == 0) {
        v18 = v_shuffle32x4(v10, 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
    } else {
        v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    }
    v21 = as_f32(rsqrtss(as_u32(v20)));
    v22 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v20), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v21 * v21 * v20, -0.5f, 0.5f), v21, v21) * v20), 0, 32);
    if (v17 != NULL) {
        if ((uint8_t)sub_144f99480(((struct s_140a310b0_32 *)(v17->f0x20_64)), 0xd9a51646, &local_7c, 7) == 0) {
            v23 = 0x7f7fffff;
            v24 = -3.4028235e38f;
        } else {
            VCALL(v17, 33)(v17, local_7c, local_68, local_78);
            v23 = *(uint32_u *)&local_78[8];
            v24 = *(float_u *)&local_68[8];
        }
        v22 = insert128(v23, as_u32(f32_max_x86(f32_min_x86(as_f32((uint32_t)v23), as_f32((uint32_t)v22)), v24)), 0, 32);
    }
    v25 = a4->f0x34_32;
    if (v25 != a4->f0x30_32) {
        v26 = v25;
        v27 = (void *)a4->f0x38_64;
    } else {
        v28 = (v25 > 1 ? v25 >> 1 : 1) + v25;
        v27 = (void *)sub_144d9c140(16, (uint64_t)v28 << 5);
        v29 = a4->f0x34_32;
        if (v29 != 0) {
            memcpy(v27, ((void *)(a4->f0x38_64)), (uint64_t)v29 << 5);
        }
        v30 = a4->f0x38_64;
        if (v30 != 0) {
            sub_144d9c130(v30);
        }
        a4->f0x38_64 = (uint64_t)v27;
        a4->f0x30_32 = v28;
        v26 = a4->f0x34_32;
    }
    a4->f0x34_32 = v26 + 1;
    v31 = ((char *)(v27)) + ((uint64_t)(uint32_t)v26 << 5);
    *(uint32_u *)v31 = 0xd9a51646;
    *(uint128_t *)(((char *)(v31)) + 16) = v_shuffle32x4(v_shuffle32x4(v9, v22, 0, 1, 4, 3), a2, 0, 1, 2, 4);
    return;
}

void sub_14190b8b0(struct s_14190b8b0_0 *a1, struct s_14190bee0_1 *a2)
{
    void *v1, *v2, *v5;
    uint64_t v3;
    uint32_t v4;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52;
    uint8_t local_308[64];
    uint8_t local_2c8[48];
    uint8_t local_298[88];
    uint8_t local_238[64];

    v1 = ((char *)((void *)a1)) + 104;
    sub_14190bee0(((struct s_14190bee0_0 *)(v1)), a2);
    v2 = ((char *)((void *)a1)) + 208;
    *(v256_u *)&local_238[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_238 = v256(0, 0, 0, 0);
    sub_140878bb0(((struct class_14667eea0 *)(v2)), 0, local_238);
    *(v256_u *)&local_238[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_238 = v256(0, 0, 0, 0);
    sub_140878bb0(((struct class_14667eea0 *)(v2)), ((struct class_14667eb80 *)(a1->f0xa8_64)), local_238);
    sub_14190bc80(((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct class_14667eea0 *)(v2)), ((struct s_140c7e5c0_0 *)(v1)));
    a1->f0xc0_32 = a1->f0x268_32;
    ((struct class_14667eea0 *)((struct class_14667eea0 *)local_238))->ctor();
    *(v256_u *)&local_298[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_298 = v256(0, 0, 0, 0);
    sub_140878bb0(((struct class_14667eea0 *)(local_238)), ((struct class_14667eb80 *)(a1->f0xa8_64)), local_298);
    sub_14190bc80(((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct class_14667eea0 *)(local_238)), ((struct s_140c7e5c0_0 *)(v1)));
    *(uint64_u *)local_298 = 0;
    *(uint64_u *)&local_298[16] = 0;
    *(uint64_u *)&local_298[32] = 0;
    *(uint64_u *)&local_298[48] = 0;
    *(uint64_u *)&local_298[64] = 0;
    *(uint64_u *)&local_298[80] = 0;
    sub_14061ae30(((struct class_14667eea0 *)(local_238)), 0.0, local_298, local_308);
    *(v256_u *)local_298 = v256(0, 0, 0, 0);
    *(v256_u *)&local_298[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_298 = 0x3f800000;
    *(uint32_u *)&local_298[20] = 0x3f800000;
    *(uint32_u *)&local_298[40] = 0x3f800000;
    v3 = sub_14190c070(((struct class_14667eea0 *)(local_238)), local_298);
    v4 = a1->f0x60_32;
    v5 = ((char *)((void *)a1)) + 16;
    sub_140cf6da0(local_308, ((struct class_14667eea0 *)(local_238)), ((struct s_140050480_35 *)(*(uint64_u *)(*(uint64_u *)(((char *)(class_1462e6510__vf36((struct class_1462e6510 *)a1->f0x0_64))) + 128) + 64))), ((struct s_140380920_0 *)(v5)), v4, ((uint64_t)(local_298)), (uint8_t)v3, 0);
    sub_144fde390(((struct s_140380920_0 *)(v5)), local_2c8, 0);
    v6 = *(uint128_t *)local_2c8;
    v7 = *(uint32_u *)&local_2c8[12];
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = *(uint128_t *)&local_2c8[16];
    v10 = *(uint128_t *)&local_2c8[32];
    v11 = v_fadd32x4(v6, v6);
    v12 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v13 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
    v14 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
    v15 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
    v16 = v_fmuladd32x4(v13, v11, v_fmul32x4(v14, v8));
    v17 = v_fmuladd32x4(v_fneg32x4(v8), v15, v_fmul32x4(v12, v11));
    v18 = v_fmuladd32x4(v_fneg32x4(v15), v13, v_fneg32x4(v_fmuladd32x4(v12, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v19 = v_fmul32x4(v_shuffle32x4(v16, v_shuffle32x4(v17, v18, 0, 5, 2, 3), 4, 5, 2, 3), v10);
    v20 = v_fmul32x4(v_shuffle32x4(v17, v_shuffle32x4(v18, v16, 0, 5, 2, 3), 4, 5, 2, 3), v10);
    v21 = v_fmul32x4(v_shuffle32x4(v18, v_shuffle32x4(v16, v17, 0, 5, 2, 3), 4, 5, 2, 3), v10);
    v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v23 = v_shuffle32x4(v19, v19, 2, 0, 5, 7);
    v24 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
    v25 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
    v26 = v_shuffle32x4(v21, v21, 2, 0, 5, 7);
    v27 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v22, v22, 1, 3)), 0x4200000042000000, v_fneg32x4(v9)), *(uint128_u *)&local_308[48]);
    v28 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
    v29 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
    v30 = v_fmuladd32x4(v_fneg32x4(v24), v29, v_fmul32x4(v28, v23));
    v31 = v_fmuladd32x4(v_fneg32x4(v28), v26, v_fmul32x4(v25, v29));
    v32 = v_fmuladd32x4(v_fneg32x4(v25), v23, v_fmul32x4(v26, v24));
    v33 = v_shuffle32x4(v_fmul32x4(v30, v21), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = rcpps(v35);
    v37 = *(uint32_u *)&local_308[40];
    v38 = v_shuffle32x4(v31, 0, 0, 4, 1, 5);
    v39 = *(uint32_u *)&local_308[4];
    v40 = v_fcmp_une32x4(v35 ^ u128(0x8000000080000000, 0x8000000080000000), v35) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v35, v36, u128(0xbf800000bf800000, 0xbf800000bf800000))), v36, v36);
    v41 = v_shuffle32x4(v32, v30, 0, 4, 1, 5);
    v42 = *(uint32_u *)&local_308[24];
    v43 = *(uint32_u *)&local_308[8];
    v44 = v_fmul32x4(v40, v_shuffle32x4(v41, v38, 0, 4, 1, 5));
    v45 = v_fmul32x4(v40, v_shuffle32x4(v41, v38, 2, 6, 3, 7));
    v46 = v_fmul32x4(v40, v_shuffle32x4(v_shuffle32x4(v32, v30, 2, 6, 3, 7), v_shuffle32x4(v31, 0, 2, 6, 3, 7), 0, 4, 1, 5));
    v47 = *(uint32_u *)local_308;
    v48 = *(uint32_u *)&local_308[16];
    v49 = *(uint32_u *)&local_308[20];
    v50 = *(uint32_u *)&local_308[32];
    v51 = *(uint32_u *)&local_308[36];
    *(uint128_t *)(((char *)((void *)a1)) + 656) = v_fmuladd32x4(v46, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmuladd32x4(v45, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmul32x4(v44, v_shuffle32x4(v47, v47, 0, 0, 0, 0))));
    *(uint128_t *)(((char *)((void *)a1)) + 672) = v_fmuladd32x4(v46, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmuladd32x4(v45, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmul32x4(v44, v_shuffle32x4(v48, v48, 0, 0, 0, 0))));
    v52 = (uint32_t)v27;
    *(uint128_t *)(((char *)((void *)a1)) + 688) = v_fmuladd32x4(v46, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmuladd32x4(v45, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmul32x4(v44, v_shuffle32x4(v50, v50, 0, 0, 0, 0))));
    *(uint128_t *)(((char *)((void *)a1)) + 704) = v_fmuladd32x4(v46, v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_fmuladd32x4(v45, v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_fmul32x4(v44, v_shuffle32x4(v52, v52, 0, 0, 0, 0))));
    ((struct class_146209118 *)((struct class_146209118 *)local_238))->ctor_6();
    return;
}

void sub_14190bc80(struct s_14190bc80_0 *a1, struct s_14190bc80_1 *a2, struct s_14190bc80_2 *a3)
{
    struct s_14190bc80_32 *v1;
    int32_t v2, v5, v6, v7, v12, v15, v16, v19;
    void *v3, *v4, *v8, *v13, *v17;
    uint64_t v9, v10, v11, v14, v18;
    uint8_t local_e4[7];
    uint8_t local_dd[1];
    uint32_t local_dc;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[88];

    v1 = (struct s_14190bc80_32 *)a2->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a3->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a3->f0x8_64;
        v4 = ((char *)(v3)) + ((uint64_t)v2 << 3);
        do {
            v5 = *(uint32_u *)(((char *)(v3)) + 4);
            v6 = *(uint32_u *)v3;
            if ((uint8_t)sub_144f99480(((struct s_140a310b0_32 *)(v1->f0x20_64)), v6, local_e4, 1) != 0) {
                sub_145403d10(a2, v6, v5);
            }
            v3 = ((char *)(v3)) + 8;
        } while (v3 != v4);
    }
    v7 = a3->f0x14_32;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        v8 = (void *)a3->f0x18_64;
        v9 = (uint64_t)v7 << 3;
        v10 = 0;
        for (;;) {
            v11 = *(uint64_u *)(((char *)(v8)) + v10);
            if ((uint8_t)sub_144f99480(((struct s_140a310b0_32 *)(v1->f0x20_64)), (uint32_t)v11, local_e4, 12) != 0) {
                sub_140e61470(a2, (uint32_t)v11, v11 >> 32);
            }
            v10 = v10 + 8;
            if (v9 == v10) break;
        }
    }
    v12 = a3->f0x24_32;
    if (__builtin_expect(!!(v12 != 0), 0)) {
        v13 = (void *)a3->f0x28_64;
        v14 = ((uint64_t)v12 << 5) + (uint64_t)v13;
        for (;;) {
            v15 = *(uint32_u *)v13;
            *(uint128_u *)&local_b8[12] = *(uint128_u *)(((char *)(v13)) + 16);
            *(uint128_t *)local_b8 = *(uint128_u *)(((char *)(v13)) + 4);
            if ((uint8_t)sub_144f99480(((struct s_140a310b0_32 *)(v1->f0x20_64)), v15, local_e4, 6) != 0) {
                local_c8 = *(uint128_u *)&local_b8[12];
                sub_140e614e0(a2, v15, &local_c8);
            }
            v13 = ((char *)(v13)) + 32;
            if ((uint64_t)v13 == v14) break;
        }
    }
    v16 = a3->f0x34_32;
    if (v16 != 0) {
        v17 = (void *)a3->f0x38_64;
        v18 = ((uint64_t)v16 << 5) + (uint64_t)v17;
        do {
            v19 = *(uint32_u *)v17;
            *(uint128_u *)&local_b8[12] = *(uint128_u *)(((char *)(v17)) + 16);
            *(uint128_t *)local_b8 = *(uint128_u *)(((char *)(v17)) + 4);
            if ((uint8_t)sub_144f99480(((struct s_140a310b0_32 *)(v1->f0x20_64)), v19, local_e4, 7) != 0) {
                local_d8 = *(uint128_u *)&local_b8[12];
                sub_140e61580(a2, v19, ((struct s_14007c4d0_32 *)(&local_d8)));
            }
            v17 = ((char *)(v17)) + 32;
        } while ((uint64_t)v17 != v18);
    }
    if (__builtin_expect(!!((uint8_t)sub_144f99480(((struct s_140a310b0_32 *)(v1->f0x20_64)), 0xcc6e02ef, local_e4, 12) != 0 && a1->f0x30_8 == 3), 0)) {
        sub_140816380(&local_dc, a1->f0x9c_32);
        sub_140e61470(a2, 0xcc6e02ef, local_dc);
    }
    *(uint64_u *)local_b8 = 0;
    *(uint64_u *)&local_b8[16] = 0;
    *(uint64_u *)&local_b8[32] = 0;
    *(uint64_u *)&local_b8[48] = 0;
    *(uint64_u *)&local_b8[64] = 0;
    *(uint64_u *)&local_b8[80] = 0;
    sub_14061ae30(a2, 0.0, local_b8, local_dd);
    return;
}

struct s_14190bee0_0 *sub_14190bee0(struct s_14190bee0_0 *a1, struct s_14190bee0_1 *a2)
{
    uint32_t v1, v6, v9, v12;
    void *v2, *v7, *v10, *v13;
    uint64_t v3, v4, v5, v8, v11, v14, v15, v16;

    if ((void *)a2 == a1) {
        return a1;
    }
    a1->f0x4_32 = 0;
    v1 = a2->f0x4_32;
    if (v1 != 0) {
        v3 = (uint64_t)v1 << 3;
        v2 = (void *)a2->f0x8_64;
        if (a1->f0x0_32 < v1) {
            v4 = a1->f0x8_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v5 = sub_144d9c140(4, v3);
            a1->f0x8_64 = v5;
            if (v5 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v1;
        }
        memcpy(((void *)(a1->f0x8_64)), v2, v3);
        a1->f0x4_32 = v1;
    }
    a1->f0x14_32 = 0;
    v6 = a2->f0x14_32;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        v8 = (uint64_t)v6 << 3;
        v7 = (void *)a2->f0x18_64;
        sub_14190d670(((struct s_1409cf100_0 *)(((char *)((void *)a1)) + 16)), v6);
        memcpy(((void *)(a1->f0x18_64)), v7, v8);
        a1->f0x14_32 = v6;
    }
    a1->f0x24_32 = 0;
    v9 = a2->f0x24_32;
    if (__builtin_expect(!!(v9 != 0), 0)) {
        v11 = (uint64_t)v9 << 5;
        v10 = (void *)a2->f0x28_64;
        sub_1422746f0(((struct s_140058f30_0 *)(((char *)((void *)a1)) + 32)), v9);
        memcpy(((void *)(a1->f0x28_64)), v10, v11);
        a1->f0x24_32 = v9;
    }
    a1->f0x34_32 = 0;
    v12 = a2->f0x34_32;
    if (v12 == 0) {
        return a1;
    }
    v13 = (void *)a2->f0x38_64;
    v14 = (uint64_t)v12 << 5;
    if (a1->f0x30_32 < v12) {
        v15 = a1->f0x38_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        a1->f0x38_64 = 0;
        a1->f0x30_32 = 0;
        v16 = sub_144d9c140(16, v14);
        a1->f0x38_64 = v16;
        if (v16 == 0) {
            __trap("bp");
        }
        a1->f0x30_32 = v12;
    }
    memcpy(((void *)(a1->f0x38_64)), v13, v14);
    a1->f0x34_32 = v12;
    return a1;
}

int32_t sub_14190c070(struct s_14190c070_0 *a1, void *a2)
{
    uint64_t v1, v3, v8, v11, v14, v17, v18, v20, v22;
    int32_t v2;
    void *v4, *v5, *v6, *v10, *v12;
    uint128_t v7, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32;
    float v9;
    struct s_14190c070_36 *v13;
    uint32_t v15, v21;
    struct s_14190c070_37 *v16, *v19;
    uint8_t local_ec[4];
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint64_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    if (a1->f0x18_64 == 0) {
        v1 = 0;
    } else {
        if (*(int32_u *)&g_147f0a8c0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_147f0a8c0);
            if (*(uint32_u *)&g_147f0a8c0 == -1) {
                *(uint8_t *)&g_147f0a8bc = 1;
                sub_1455db934(&g_147f0a8c0);
            }
        }
        v2 = *(uint32_u *)&g_147f0a8c8;
        if (v2 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_147f0a8c8);
            if (*(uint32_u *)&g_147f0a8c8 != -1) {
                v3 = __clobbered_rax;
            } else {
                *(uint8_t *)&g_147f0a8c4 = 1;
                v3 = sub_1455db934(&g_147f0a8c8);
            }
        } else {
            v3 = (uint32_t)v2;
        }
        *(uint64_u *)a2 = 0x3f800000;
        *(uint64_u *)(((char *)(a2)) + 8) = 0;
        v4 = ((char *)(a2)) + 16;
        *(uint64_u *)v4 = 0x3f80000000000000;
        *(uint64_u *)(((char *)(v4)) + 8) = 0;
        v5 = ((char *)(a2)) + 32;
        *(uint64_u *)v5 = 0;
        *(uint64_u *)(((char *)(v5)) + 8) = 0x3f800000;
        v6 = ((char *)(a2)) + 48;
        *(uint128_t *)v6 = 0;
        if (a1->f0x7c_32 == 0) {
            v7 = u128(0x3f80000000000000, 0x0);
            v1 = 0;
        } else {
            *(uint32_u *)local_ec = (v3 & 0xffffffffffffff00) | 1;
            v8 = 0;
            v7 = u128(0x3f80000000000000, 0x0);
            v1 = 0;
            do {
                v9 = *(float_u *)(a1->f0x90_64 + (v8 << 2));
                if (0.0f >= v9) goto continue_b18;
                v10 = (void *)a1->f0x18_64;
                v11 = *(uint16_u *)(a1->f0x80_64 + (v8 << 1));
                if (VCALL(v10, 37)(v10, v11)   == 0) goto continue_b18;
                v12 = (void *)a1->f0x18_64;
                v13 = ((struct s_140014650_34 *)(*(ptr_u *)(VCALL(v12, 37)(v12, v11)   + 72)));
                v14 = v13->f0x20_64;
                v15 = *(uint8_t *)&g_147f0a8bc != 0 ? (uint32_t)0x320b8b63 : 0;
                v16 = (struct s_14190c070_37 *)(v14 != 1 ? v14 + (uint64_t)v13 + 32 : 0);
                v17 = (uint64_t)v13->f0x1c_32 & 0x7fffffff;
                if (v17 == 0) goto continue_b18;
                v18 = (v17 << 3) + (v17 << 6);
                v19 = v16;
                v20 = v18;
                for (;;) {
                    if (v19->f0x40_32 == v15) break;
                    if (v20 == 72) {
                        v19 = NULL;
                        break;
                    }
                    v19 = ((struct s_1400525e0_35 *)(((char *)((void *)v19)) + 72));
                    v20 = v20 - 72;
                }
                v21 = *(uint8_t *)&g_147f0a8c4 != 0 ? (uint32_t)0x443d96e7 : 0;
                while (v16->f0x40_32 != v21) {
                    if (v18 == 72) {
                        v16 = NULL;
                        break;
                    }
                    v16 = ((struct s_1400525e0_35 *)(((char *)((void *)v16)) + 72));
                    v18 = v18 - 72;
                }
                if (v19 != NULL) {
                    sub_144debac0(local_d8, ((void *)(sub_144d9e2f0(v19, v15))));
                    if ((uint8_t)sub_145075d60(((struct s_140088f00_0 *)(*(uint64_u *)local_d8)), &local_e8) != 0) {
                        *(uint128_t *)v6 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0), local_e8, *(uint128_u *)v6);
                    }
                    v1 = ((uint64_t)local_d8 & 0xffffffffffffff00) | 1;
                }
                if (v16 == NULL) goto continue_b18;
                sub_144debac0(&local_c0, ((void *)(sub_144d9e2f0(v16, *(uint8_t *)&g_147f0a8c4 == 0 ? (uint32_t)0 : 0x443d96e7))));
                if (__builtin_expect(!!((uint8_t)sub_145075dc0(((struct s_140088f00_0 *)(local_c0)), &local_e8) == 0), 1)) {
                    v22 = (uint64_t)&local_c0;
                } else {
                    if ((*(uint8_t *)local_ec & 1) == 0) {
                        v23 = local_e8;
                        local_88 = v7;
                        local_a8 = v7;
                        local_98 = v23;
                        local_b8 = v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0);
                        sub_141530fd0(local_d8, &local_b8, &local_a8, &local_98, ((uint64_t)(&local_88)));
                        v22 = (uint64_t)local_d8;
                        v7 = *(uint128_t *)local_d8;
                    } else {
                        v22 = (uint64_t)&local_c0;
                        v7 = local_e8;
                    }
                    *(uint32_u *)local_ec = 0;
                }
                v1 = (v22 & 0xffffffffffffff00) | 1;
            continue_b18:
                v8 = v8 + 1;
            } while (v8 < a1->f0x7c_32);
        }
        v24 = v_fadd32x4(v7, v7);
        v25 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
        v26 = v_shuffle32x4(v7, v7, 3, 3, 7, 7);
        v27 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
        v28 = v_shuffle32x4(v24, v24, 1, 2, 4, 7);
        v29 = v_shuffle32x4(v24, v24, 2, 0, 5, 7);
        v30 = v_fmuladd32x4(v27, v24, v_fmul32x4(v28, v26));
        v31 = v_fmuladd32x4(v_fneg32x4(v26), v29, v_fmul32x4(v25, v24));
        v32 = v_fmuladd32x4(v_fneg32x4(v29), v27, v_fneg32x4(v_fmuladd32x4(v25, v28, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        *(uint128_t *)a2 = v_shuffle32x4(v31, v_shuffle32x4(v32, v30, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)v4 = v_shuffle32x4(v30, v_shuffle32x4(v31, v32, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)v5 = v_shuffle32x4(v32, v_shuffle32x4(v30, v31, 0, 5, 2, 3), 4, 5, 2, 3);
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

void sub_14190c440(void *a1, struct class_1462e6510 *a2, struct s_14190c440_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v28, *v46;
    struct s_14190bc80_2 *v2;
    uint128_t v3, v47, v48, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67;
    uint32_t v4, v5, v8, v10, v11, v14, v15, v17, v21, v24, v25, v30, v31, v32, v36, v37, v39;
    uint64_t v6, v12, v13, v16, v19, v26, v27, v29, v34, v40, v41, v44, v49;
    struct s_14190c440_32 *v7;
    struct s_14190c440_33 *v9;
    struct s_14190c440_34 *v18;
    bool v20, v35;
    struct s_14190c440_35 *v22;
    float v23, v45;
    struct s_14190c440_36 *v33;
    struct s_14190c440_37 *v38;
    int64_t v42, v43;
    struct s_14190c440_38 *v50;
    uint64_t local_348;
    uint64_t local_340;
    uint8_t local_338[128];
    uint8_t local_2b8[64];
    uint8_t local_278[60];
    uint8_t local_238[412];

    v1 = (void *)a7;
    v2 = (struct s_14190bc80_2 *)a6;
    *(uint64_u *)&local_338[120] = a4;
    ((struct class_14667eea0 *)((struct class_14667eea0 *)local_238))->ctor();
    *(v256_u *)&local_338[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_338 = v256(0, 0, 0, 0);
    sub_140878bb0(((struct class_14667eea0 *)(local_238)), a3, local_338);
    sub_14190bc80(((struct s_1400016d0_33 *)(a2)), ((struct class_14667eea0 *)(local_238)), v2);
    *(uint64_u *)local_338 = 0;
    *(uint64_u *)&local_338[16] = 0;
    *(uint64_u *)&local_338[32] = 0;
    *(uint64_u *)&local_338[48] = 0;
    *(uint64_u *)&local_338[64] = 0;
    *(uint64_u *)&local_338[80] = 0;
    sub_14061ae30(((struct class_14667eea0 *)(local_238)), 0.0, local_338, local_2b8);
    if (*(uint32_u *)v1 == 0) {
        v3 = 0x3f800000;
    } else {
        v4 = *(uint32_u *)&local_238[124];
        v5 = (uint32_t)sub_141256390(v4, ((void *)(*(uint64_u *)&local_238[144])));
        if (v4 <= v5) {
            v6 = 0xffffffff;
        } else {
            v6 = *(uint16_u *)(*(uint64_u *)&local_238[128] + ((int64_t)(int32_t)v5 << 1));
        }
        v7 = (struct s_14190c440_32 *)VCALL(a3, 37)(a3, v6);
        if (v7 == NULL) {
            v3 = 0x3f800000;
        } else {
            v9 = (struct s_14190c440_33 *)v7->f0x40_64;
            v8 = *(uint32_u *)v1;
            *(ptr_u *)&local_338[112] = v7;
            *(ptr_u *)local_338 = v9;
            *(uint64_u *)&local_338[32] = 0x3f80000000000000;
            *(uint64_u *)&local_338[40] = 0x7ea9dfc47ea9dfc4;
            *(uint32_u *)&local_338[48] = v8;
            v10 = v9->f0x1c_32;
            *(uint64_u *)&local_338[24] = 0;
            *(uint64_u *)&local_338[8] = 0xffffffff;
            *(uint64_u *)&local_338[16] = 0xffffffffffffffff;
            v11 = v10 & 0x7fffffff;
            if (__builtin_expect(!!(v11 == 0), 1)) {
                v3 = 0x3f800000;
            } else {
                *(uint64_u *)&local_338[104] = v11;
                local_340 = (uint64_t)a2;
                local_348 = (uint64_t)a1;
                v12 = ((uint64_t)v11 << 4) + ((uint64_t)v11 << 6);
                v13 = 0;
                v14 = 0;
                v15 = 0;
                v16 = 0;
                for (;;) {
                    v17 = (int32_t)(v13 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v13 & 0x1f);
                    if ((v17 & v14) == 0) {
                        v18 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_338));
                        v19 = v18->f0x20_64;
                        v20 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_338)), ((struct s_1400525e0_35 *)((v19 != 1 ? v19 + (uint64_t)v18 + 32 : 0) + v16))) != 0;
                        if (v20) {
                            v21 = v17;
                        } else {
                            v21 = 0;
                        }
                        if (v20) break;
                        v14 = v14 | v17;
                        v15 = v15 | v21;
                    } else if ((v17 & v15) != 0) break;
                    v16 = v16 + 80;
                    if (v12 == v16) {
                        v13 = *(uint64_u *)&local_338[104];
                        break;
                    }
                    v13 = v13 + 1;
                }
                v22 = ((struct s_140014650_34 *)(*(ptr_u *)local_338));
                v23 = *(float_u *)&local_338[32];
                v24 = v22->f0x1c_32;
                *(uint32_u *)&local_338[16] = v13;
                v25 = v24 & 0x7fffffff;
                if (!(v23 > 0.0f)) {
                    v26 = 0;
                    a2 = (struct class_1462e6510 *)local_340;
                    a1 = (void *)local_348;
                } else {
                    a1 = (void *)local_348;
                    a2 = (struct class_1462e6510 *)local_340;
                    if (v25 == 0) {
                        v3 = 0x3f800000;
                        goto L_b34;
                    }
                    v27 = v22->f0x20_64;
                    v28 = (void *)((v27 == 1 ? 0 : v27 + (uint64_t)v22 + 32) + 72);
                    v26 = 0;
                    for (;;) {
                        if (*(float_u *)v28 >= v23) break;
                        v26 = v26 + 1;
                        if (v25 == v26) {
                            v26 = 0;
                            break;
                        }
                        v28 = ((char *)(v28)) + 80;
                    }
                }
                *(uint32_u *)&local_338[12] = v26;
                *(uint32_u *)&local_338[8] = 0xffffffff;
                *(uint32_u *)&local_338[28] = 0;
                *(uint64_u *)&local_338[20] = 0xffffffff;
                if (v25 == 0) {
                    v3 = 0x3f800000;
                } else {
                    v29 = 0;
                    v30 = 0;
                    v31 = 0;
                    for (;;) {
                        v32 = (int32_t)(v29 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v29 & 0x1f);
                        if ((v32 & v30) == 0) {
                            v33 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_338));
                            v34 = v33->f0x20_64;
                            v35 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_338)), ((struct s_1400525e0_35 *)((uint64_t)((uint32_t)(v26 + v29) % v25) * 80 + (v34 != 1 ? v34 + (uint64_t)v33 + 32 : 0)))) != 0;
                            v36 = v35 ? v32 : 0;
                            if (v35) break;
                            v30 = v30 | v32;
                            v31 = v31 | v36;
                        } else if ((v32 & v31) != 0) break;
                        v37 = (uint32_t)v29 + 1;
                        if (v25 == v37) {
                            v29 = v25;
                            break;
                        }
                        v29 = v37;
                    }
                    v38 = ((struct s_140014650_34 *)(*(ptr_u *)local_338));
                    a1 = (void *)local_348;
                    a2 = (struct class_1462e6510 *)local_340;
                    v39 = v38->f0x1c_32 & 0x7fffffff;
                    if ((uint32_t)v29 >= v39) {
                        v3 = 0x3f800000;
                    } else {
                        v40 = v38->f0x20_64;
                        v41 = (uint64_t)&v38->f0x20_64 + v40;
                        if (__builtin_expect(!!(((v41 == 0) | (v40 == 1)) != 0), 0)) {
                            v3 = 0x3f800000;
                        } else {
                            v42 = (int32_t)((uint32_t)v29 + *(uint32_u *)&local_338[12]);
                            v43 = v42 / v39;
                            if ((int32_t)v43 != v43) __trap("de");
                            v44 = (uint32_t)(v42 % v39);
                            v45 = *(float_u *)(v41 + v44 * 80 + 72);
                            v46 = *(ptr_u *)&local_338[112];
                            v47 = VCALL(v46, 4)(v46, v44, v39);
                            v48 = insert128(v47, as_u32(as_f32((uint32_t)v47) * v45), 0, 32);
                            sub_1402a3840(((struct class_14667eea0 *)(local_238)), 0.0, 1, 0);
                            *(uint64_u *)local_338 = 0;
                            *(uint64_u *)&local_338[16] = 0;
                            *(uint64_u *)&local_338[32] = 0;
                            *(uint64_u *)&local_338[48] = 0;
                            *(uint64_u *)&local_338[64] = 0;
                            *(uint64_u *)&local_338[80] = 0;
                            a1 = (void *)local_348;
                            sub_14061ae30(((struct class_14667eea0 *)(local_238)), v48, local_338, local_2b8);
                            v3 = *(uint32_u *)&local_238[408];
                        }
                    }
                }
            }
        }
    }
L_b34:
    *(v256_u *)local_338 = v256(0, 0, 0, 0);
    *(v256_u *)&local_338[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_338 = 0x3f800000;
    *(uint32_u *)&local_338[20] = 0x3f800000;
    *(uint32_u *)&local_338[40] = 0x3f800000;
    v49 = sub_14190c070(((struct class_14667eea0 *)(local_238)), local_338);
    v50 = (struct s_14190c440_38 *)class_1462e6510__vf36(a2);
    sub_140cf6da0(local_2b8, ((struct class_14667eea0 *)(local_238)), ((struct s_140050480_35 *)(*(uint64_u *)(v50->f0x80_64 + 64))), ((struct s_140380920_0 *)(*(uint64_u *)&local_338[120])), a5, ((uint64_t)(local_338)), (uint8_t)v49, 0);
    ((void (*)(FD_ANYARGS))sub_14190d170)(*(uint64_u *)&local_238[24], *(uint64_u *)&local_238[192],   &v51);
    sub_14190d380(local_278, ((struct class_14667eea0 *)(local_238)), ((struct s_140050480_35 *)(*(uint64_u *)(*(uint64_u *)(((char *)(class_1462e6510__vf36(a2))) + 128) + 64))), v3, 0x7e58c0a0, 0x103ca38a, (uint32_t)v51, 1);
    v52 = *(uint128_t *)local_2b8;
    v53 = *(uint32_u *)local_278;
    v54 = *(uint128_t *)&local_2b8[16];
    v55 = *(uint32_u *)&local_278[4];
    v56 = *(uint128_t *)&local_2b8[32];
    v57 = *(uint32_u *)&local_278[8];
    v58 = *(uint32_u *)&local_278[24];
    v59 = *(uint32_u *)&local_278[40];
    v60 = *(uint32_u *)&local_278[56];
    v61 = *(uint32_u *)&local_278[16];
    v62 = *(uint32_u *)&local_278[20];
    *(uint128_t *)a1 = v_fmuladd32x4(v56, v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fmuladd32x4(v54, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmul32x4(v52, v_shuffle32x4(v53, v53, 0, 0, 0, 0))));
    v63 = *(uint32_u *)&local_278[32];
    v64 = *(uint32_u *)&local_278[36];
    *(uint128_t *)(((char *)(a1)) + 16) = v_fmuladd32x4(v56, v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_fmuladd32x4(v54, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmul32x4(v52, v_shuffle32x4(v61, v61, 0, 0, 0, 0))));
    v65 = *(uint32_u *)&local_278[48];
    v66 = v_fmuladd32x4(v52, v_shuffle32x4(v65, v65, 0, 0, 0, 0), *(uint128_u *)&local_2b8[48]);
    v67 = *(uint32_u *)&local_278[52];
    *(uint128_t *)(((char *)(a1)) + 32) = v_fmuladd32x4(v56, v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fmuladd32x4(v54, v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fmul32x4(v52, v_shuffle32x4(v63, v63, 0, 0, 0, 0))));
    *(uint128_t *)(((char *)(a1)) + 48) = v_fmuladd32x4(v56, v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fmuladd32x4(v54, v_shuffle32x4(v67, v67, 0, 0, 0, 0), v66));
    ((struct class_146209118 *)((struct class_146209118 *)local_238))->ctor_6();
    return;
}
