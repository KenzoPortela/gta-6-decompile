#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145000910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f5270.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ae60.h"
#include "americas/src/sub_story/game/streaming/streaming_14013f410.h"
#include "americas/src/sub_story/game/task/ai_14013f450.h"
#include "americas/src/sub_story/game/audio/audio_14013f4b0.h"
#include "americas/src/sub_story/game/task/ai_14013f690.h"
#include "americas/src/sub_story/game/scene/scene_14013fb30.h"
#include "americas/src/sub_story/game/peds/peds_14013fd50.h"
#include "americas/src/sub_story/game/task/ai_140140f80.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a5f20.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1402254e0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/renderer/renderer_14026db50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14026e160.h"
#include "americas/src/sub_story/game/peds/peds_14038d530.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_143995de0.h"
#include "americas/src/sub_story/game/renderer/renderer_143ae26f0.h"
#include "americas/src/sub_story/game/renderer/renderer_143ae2cf0.h"
#include "americas/src/sub_story/game/animation/animation_14436b100.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/network/network_144da45d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/physics/physics_144e74b90.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9af80.h"
#include "americas/src/sub_story/game/audio/audio_144eaa5c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7530.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/audio/audio_144fc4f80.h"
#include "americas/src/sub_story/game/streaming/streaming_145001f10.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/physics/physics_14507cb50.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/renderer/renderer_14522c450.h"
#include "americas/src/sub_story/game/task/ai_1453325c0.h"
#include "americas/src/sub_story/game/animation/animation_14554ee30.h"

int32_t sub_145000910(struct s_145000910_0 *a1)
{
    struct s_145000910_32 *v1;
    uint8_t v2, v9, v17, v77, v78, v79, v80, v81, v82, v83, v87, v123, v124, v125, v126, v127, v128, v129;
    uint64_t v3, v4, v13, v62, v66, v68, v69, v75, v91, v99, v103, v121;
    void *v5, *v6, *v30, *v45, *v76, *v90, *v94, *v105, *v118, *v120, *v122;
    struct s_145000910_33 *v7;
    uint128_t v8, v15, v18, v19, v28, v31, v33, v34, v35, v36, v37, v38, v40, v41, v42, v43, v44, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v70, v71, v72, v100, v101,
        v102, v104, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117;
    int32_t v10, v14, v24, v29, v61, v85, v86, v96, v97, v98;
    struct s_145000910_34 *v11;
    bool v12;
    float v16, v64, v67, v73;
    struct s_145000910_35 *v20;
    struct s_145000910_36 *v21;
    struct s_145000910_38 *v22;
    struct s_145001cf0_0 *v23;
    struct s_145000910_39 *v25;
    struct s_145000910_41 *v26;
    struct s_145000910_40 *v27;
    struct s_145000910_45 *v32;
    uint32_t v39, v63;
    struct s_145000910_48 *v65;
    struct s_145000910_43 *v74;
    struct s_14013f690_0 *v84;
    struct s_145000910_65 *v88;
    struct s_145000910_66 *v89;
    struct s_145000910_62 *v92;
    struct s_145000910_63 *v93;
    struct s_145000910_64 *v95;
    struct s_145000910_37 *v119;
    struct s_14013f4b0_0 *v130;
    uint8_t local_220[8];
    uint64_t local_218;
    uint64_t local_210;
    uint8_t local_204[12];
    uint8_t local_1f8[64];
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint128_t local_1a8;
    uint8_t local_198[64];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    if ((a1->f0x211_8 & 2) != 0) {
        sub_143ae26f0(a1->f0x8_64);
    }
    sub_14013f410(a1);
    v1 = (struct s_145000910_32 *)a1->f0x30_64;
    if (__builtin_expect(!!((uint8_t)sub_145001a10(a1, v1) == 0), 0)) {
        if (v1 != NULL) {
            v2 = *(uint8_t *)((void *)v1 + (uint64_t)*(uint8_t *)&g_149e40e88 * 6 + 28);
            if (v2 != 30) {
                return (uint64_t)(*(uint64_u *)((void *)v1 + ((uint64_t)v2 << 3) + 160) != 0);
            }
        }
        v3 = 0;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_1450019a0(a1->f0x30_64) != 0), 0)) {
            v4 = a1->f0x8_64;
            *(uint32_u *)local_204 = 0xff7fffff;
            v5 = (void *)(v4 & 0xfffffffffffffff0);
            v6 = v5 + 156;
            v7 = (struct s_145000910_33 *)sub_144dd1230(*(uint32_u *)v6);
            if (__builtin_expect(!!(v7 == NULL), 0)) {
                v8 = 0;
            } else if ((v7->f0x10_8 & 1) != 0) {
                local_138 = *(uint128_t *)(v5 + 112);
                sub_144dc3790(&local_138, local_1f8);
                *(uint64_u *)&local_1f8[16] = 0x3e4ccccd00000001;
                *(uint128_u *)&local_1f8[24] = 0;
                *(ptr_u *)local_198 = local_204;
                *(v256_u *)&local_198[8] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_198[40] = 0;
                sub_1453325c0((void *)v7 + 16, local_1f8, local_198);
                v8 = *(uint128_t *)((void *)v7 + ((v7->f0x10_8 & 1) == 0 ? 80 : (v7->f0x14_32 != 2 ? (uint64_t)80 : 176)));
            } else {
                v8 = 0;
            }
            if (__builtin_expect(!!((~*(uint32_u *)(v5 + 164) & 0x7ffe) == 0), 1)) {
                v9 = 0;
            } else {
                v10 = *(uint32_u *)(v5 + 160);
                v9 = (uint8_t)sub_144d9d7a0((uint16_t)v10, v10 >> 16);
            }
            v11 = (struct s_145000910_34 *)sub_144dd11e0(*(uint32_u *)v6);
            v12 = v11 == NULL;
            if (__builtin_expect(!!(v12), 0)) {
                v13 = __clobbered_rcx;
                v14 = 0xffffffff;
                v15 = 0;
                v16 = 0.0f;
                v17 = 0;
                v18 = 0;
                v19 = 0;
            } else {
                v20 = (struct s_145000910_35 *)sub_144ecd460(v11->f0x8_64);
                local_1b8 = (uint64_t)v20;
                if (__builtin_expect(!!(v20 != NULL), 0)) {
                    v13 = 0;
                } else {
                    v21 = (struct s_145000910_36 *)sub_144eaa5c0(*(uint32_u *)v6);
                    if (__builtin_expect(!!(v21 == NULL), 0)) {
                        v13 = __clobbered_rcx;
                        v14 = 0xffffffff;
                        v15 = 0;
                        v16 = 0.0f;
                        v17 = 0;
                        v18 = 0;
                        v19 = 0;
                        goto L_b11;
                    }
                    v22 = (struct s_145000910_38 *)v21->f0x1f08_64;
                    if (v22 == NULL) {
                        v13 = __clobbered_rcx;
                        v14 = 0xffffffff;
                        v15 = 0;
                        v16 = 0.0f;
                        v17 = 0;
                        v18 = 0;
                        v19 = 0;
                        goto L_b11;
                    }
                    v13 = v22->f0x348_64;
                    if (v13 == 0) {
                        v14 = 0xffffffff;
                        v15 = 0;
                        v16 = 0.0f;
                        v17 = 0;
                        v18 = 0;
                        v19 = 0;
                        goto L_b11;
                    }
                    v23 = (struct s_145001cf0_0 *)VCALL(v13, 11)(v13);
                    if (v23 == NULL) {
                        v13 = __clobbered_rcx;
                        v14 = 0xffffffff;
                        v15 = 0;
                        v16 = 0.0f;
                        v17 = 0;
                        v18 = 0;
                        v19 = 0;
                        goto L_b11;
                    }
                    *(uint64_u *)local_1f8 = 0;
                    sub_145001cf0(v23, local_1f8, &local_1b8);
                    v20 = (struct s_145000910_35 *)local_1b8;
                    v13 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(*(uint64_u *)local_1f8 != 0);
                    if (v20 == NULL) {
                        v14 = 0xffffffff;
                        v15 = 0;
                        v16 = 0.0f;
                        v17 = 0;
                        v18 = 0;
                        v19 = 0;
                        goto L_b11;
                    }
                }
                *(uint32_u *)local_220 = v13;
                v24 = v20->f0x9c_32;
                local_218 = (uint64_t)v20;
                v25 = (struct s_145000910_39 *)sub_1450bb780(v24);
                if (v25 == NULL) {
                    v15 = 0;
                    v26 = (struct s_145000910_41 *)local_218;
                    v18 = 0;
                } else {
                    local_148 = *(uint128_t *)(v5 + 112);
                    sub_144dc3790(&local_148, local_1f8);
                    v27 = *(ptr_u *)((v25->f0x8_64 & 0xfffffffffffffff0) + 56);
                    if (__builtin_expect(!!(v27 == NULL), 0)) {
                        sub_144e40a00(v25, local_198);
                        v15 = *(uint128_t *)local_198;
                        v26 = (struct s_145000910_41 *)local_218;
                        v18 = 0;
                    } else {
                        __unknown("unlifted vcvtps2ph",   -1.0f,   &v28);
                        v29 = (uint32_t)(uint16_t)v28 | 0x10000;
                        sub_14026db50(local_198, v27, v29);
                        sub_14026e160(&local_1a8, v27, v29);
                        sub_144e43930(v27, &local_1b0);
                        v30 = (void *)v27->f0x20_64;
                        if (v30 == NULL) {
                            v31 = *(uint128_t *)((void *)v27 + 128);
                            v32 = *(ptr_u *)(v27->f0x8_64 + 32);
                            v33 = v32->f0x54_32;
                            v34 = v32->f0x58_32;
                            v35 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v31, v31, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v36 = v32->f0x50_32;
                            v37 = v_fmuladd32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), *(uint128_u *)((void *)v27 + 112), v_fmuladd32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), *(uint128_u *)((void *)v27 + 96), v_fmuladd32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), *(uint128_u *)((void *)v27 + 80), v_fmuladd32x4(v_shuffle64x2(v35, v35, 1, 3), 0x4200000042000000, v31))));
                        } else {
                            VCALL(v30, 34)(v30, &local_f8, local_1b0);
                            v37 = local_f8;
                        }
                        v18 = local_1a8;
                        v38 = v_fsub32x4(*(uint128_t *)local_1f8, v37);
                        v26 = (struct s_145000910_41 *)local_218;
                        v15 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7)), v_shuffle32x4(v38, v38, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_shuffle32x4(v38, v38, 2, 0, 5, 7))), *(uint128_u *)local_198);
                    }
                }
                if (__builtin_expect(!!(v26->f0x30_8 != 2), 0)) {
                    v14 = 0xffffffff;
                    v16 = 0.0f;
                    v17 = 0;
                } else {
                    v39 = *(uint32_u *)(v26->f0x20_64 + 476);
                    *(uint64_u *)local_1f8 = 0x7f7fffff7f7fffff;
                    *(uint64_u *)&local_1f8[8] = 0x7f7fffff7f7fffff;
                    *(uint64_u *)&local_1f8[16] = 0xff7fffffff7fffff;
                    *(uint64_u *)&local_1f8[24] = 0xff7fffffff7fffff;
                    sub_14013fd50(v26, local_1f8, 0);
                    v40 = *(uint128_t *)local_1f8;
                    v41 = *(uint128_t *)&local_1f8[16];
                    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v40, v41)) & 7) != 0), 0)) {
                        v16 = 0.0f;
                        v17 = 0;
                        v26 = (struct s_145000910_41 *)local_218;
                        v14 = v39;
                    } else {
                        if ((uint32_t)(v39 - 9) < 3) {
                            v42 = v_shuffle32x4(v41, v41, 1, 1, 3, 3);
                            v43 = v_fsub32x4(v41, v40);
                            v44 = v_shuffle64x2(v43, v43, 1, 2);
                            v41 = v_shuffle32x4(v_shuffle32x4(v41, insert128(v42, as_u32(as_f32((uint32_t)v42) * 0.55f), 0, 32), 0, 4, 2, 3), insert128(v44, as_u32(f32_fma(as_f32((uint32_t)v44), -0.25f, as_f32((uint32_t)v_shuffle64x2(v41, v41, 1, 2)))), 0, 32), 0, 1, 4, 3);
                        }
                        v45 = (void *)local_218;
                        v46 = *(uint128_t *)(v45 + 112);
                        v47 = *(uint128_t *)(v45 + 64);
                        v48 = *(uint128_t *)(v45 + 80);
                        v49 = *(uint128_t *)(v45 + 96);
                        *(uint64_u *)local_198 = 0x7f7fffff7f7fffff;
                        *(uint64_u *)&local_198[8] = 0x7f7fffff7f7fffff;
                        *(uint64_u *)&local_198[16] = 0xff7fffffff7fffff;
                        *(uint64_u *)&local_198[24] = 0xff7fffffff7fffff;
                        v50 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v46, v46, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v51 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v41, v40));
                        v52 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v41, v40));
                        v53 = (uint32_t)v51;
                        v54 = v_fmuladd32x4(v49, v_shuffle32x4(v51, v51, 2, 2, 6, 6), v_fmuladd32x4(v48, v_shuffle32x4(v51, v51, 1, 1, 5, 5), v_fmuladd32x4(v47, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v50, v50, 1, 3), 0x4200000042000000, v46))));
                        v55 = (uint32_t)v52;
                        v56 = v_fmuladd32x4(v49 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v52, v52, 2, 2, 6, 6), v_fmuladd32x4(v48 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v52, v52, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v47 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
                        v57 = v_fsub32x4(v54, v56);
                        v58 = v_fadd32x4(v54, v56);
                        *(uint128_t *)local_1f8 = v57;
                        *(uint128_t *)&local_1f8[16] = v58;
                        sub_144f412b0(v5, local_198);
                        if (*(uint8_t *)local_220 == 0) {
                            v60 = *(uint128_t *)&local_198[16];
                            v59 = *(uint128_t *)local_198;
                            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v60, v58) & v_fcmp_ole32x4(v57, v59)) & 7) != 0) {
                                v16 = 0.0f;
                                v17 = 0;
                                v26 = (struct s_145000910_41 *)local_218;
                                v14 = v39;
                            } else {
                                *(uint128_t *)&local_198[48] = v59;
                                if (v39 < 0) {
                                    v16 = 0.0f;
                                    v17 = 1;
                                    v26 = (struct s_145000910_41 *)local_218;
                                    v14 = v39;
                                } else {
                                    v61 = *(uint32_u *)(local_218 + 156);
                                    *(uint32_u *)&local_204[4] = v61;
                                    v62 = sub_144f1bf10(v61);
                                    local_210 = v62;
                                    if (v62 == 0) {
                                        v16 = 0.0f;
                                    } else {
                                        v63 = *(uint32_u *)(local_210 + 36);
                                        if (v63 < 1) {
                                            v64 = 0.0f;
                                        } else {
                                            v65 = (struct s_145000910_48 *)local_210;
                                            *(uint64_u *)&local_1f8[56] = ((int64_t)v63 << 6) + ((int64_t)v63 << 7);
                                            *(uint64_u *)local_220 = v65->f0x30_64;
                                            *(float_u *)&local_204[8] = 1.0f / (float)v63;
                                            v66 = 0;
                                            v67 = 0.0f;
                                            do {
                                                v68 = *(uint64_u *)local_220 + v66;
                                                if ((uint8_t)sub_14554ee30(*(uint64_u *)(v68 + 8), *(uint32_u *)(v68 + 88)) == 0) {
                                                    v67 = v67 + *(float_u *)&local_204[8];
                                                }
                                                v66 = v66 + 192;
                                            } while (*(uint64_u *)&local_1f8[56] != v66);
                                            v64 = f32_min_x86(v67, 0.7f);
                                        }
                                        if ((uint8_t)sub_144ec04e0(local_210, 81) != 0) {
                                            *(uint32_u *)local_220 = 0x3e800000;
                                        } else {
                                            v69 = sub_14507cca0(*(uint32_u *)&local_204[4], 81);
                                            *(uint32_u *)local_220 = 0;
                                            if ((uint8_t)v69 != 0) {
                                                *(uint32_u *)local_220 = 0x3e800000;
                                            }
                                        }
                                        if ((uint8_t)sub_144ec04e0(local_210, 82) != 0) {
                                            *(float_u *)local_220 = *(float_u *)local_220 + 0.25f;
                                        } else if ((uint8_t)sub_14507cca0(*(uint32_u *)(local_218 + 156), 82) != 0) {
                                            *(float_u *)local_220 = *(float_u *)local_220 + 0.25f;
                                        }
                                        if ((uint8_t)sub_144ec04e0(local_210, 83) != 0) {
                                            *(float_u *)local_220 = *(float_u *)local_220 + 0.25f;
                                        } else if ((uint8_t)sub_14507cca0(*(uint32_u *)(local_218 + 156), 83) != 0) {
                                            *(float_u *)local_220 = *(float_u *)local_220 + 0.25f;
                                        }
                                        if ((uint8_t)sub_144ec04e0(local_210, 84) != 0) {
                                            *(float_u *)local_220 = *(float_u *)local_220 + 0.25f;
                                        } else if ((uint8_t)sub_14507cca0(*(uint32_u *)(local_218 + 156), 84) != 0) {
                                            *(float_u *)local_220 = *(float_u *)local_220 + 0.25f;
                                        }
                                        if ((uint8_t)sub_144ec04e0(local_210, 85) != 0) {
                                            *(float_u *)local_220 = *(float_u *)local_220 + 0.25f;
                                        } else if ((uint8_t)sub_14507cca0(*(uint32_u *)(local_218 + 156), 85) != 0) {
                                            *(float_u *)local_220 = *(float_u *)local_220 + 0.25f;
                                        }
                                        if ((uint8_t)sub_144ec04e0(local_210, 86) != 0) {
                                            *(float_u *)local_220 = *(float_u *)local_220 + 0.25f;
                                        } else if ((uint8_t)sub_14507cca0(*(uint32_u *)(local_218 + 156), 86) != 0) {
                                            *(float_u *)local_220 = *(float_u *)local_220 + 0.25f;
                                        }
                                        if ((uint8_t)sub_144ec04e0(local_210, 87) != 0) {
                                            *(float_u *)local_220 = *(float_u *)local_220 + 0.25f;
                                        } else if ((uint8_t)sub_14507cca0(*(uint32_u *)(local_218 + 156), 87) != 0) {
                                            *(float_u *)local_220 = *(float_u *)local_220 + 0.25f;
                                        }
                                        if ((uint8_t)sub_144ec04e0(local_210, 88) != 0) {
                                            *(float_u *)local_220 = *(float_u *)local_220 + 0.25f;
                                        } else if ((uint8_t)sub_14507cca0(*(uint32_u *)(local_218 + 156), 88) != 0) {
                                            *(float_u *)local_220 = *(float_u *)local_220 + 0.25f;
                                        }
                                        if ((uint8_t)sub_144ec04e0(local_210, 89) != 0) {
                                            *(float_u *)local_220 = *(float_u *)local_220 + 0.25f;
                                        } else if ((uint8_t)sub_14507cca0(*(uint32_u *)(local_218 + 156), 89) != 0) {
                                            *(float_u *)local_220 = *(float_u *)local_220 + 0.25f;
                                        }
                                        if ((uint8_t)sub_144ec04e0(local_210, 90) != 0) {
                                            *(float_u *)local_220 = *(float_u *)local_220 + 0.25f;
                                        } else if ((uint8_t)sub_14507cca0(*(uint32_u *)(local_218 + 156), 90) != 0) {
                                            *(float_u *)local_220 = *(float_u *)local_220 + 0.25f;
                                        }
                                        if ((uint8_t)sub_144ec04e0(local_210, 91) != 0) {
                                            *(float_u *)local_220 = *(float_u *)local_220 + 0.25f;
                                        } else if ((uint8_t)sub_14507cca0(*(uint32_u *)(local_218 + 156), 91) != 0) {
                                            *(float_u *)local_220 = *(float_u *)local_220 + 0.25f;
                                        }
                                        if ((uint8_t)sub_144ec04e0(local_210, 92) != 0) {
                                            *(float_u *)local_220 = *(float_u *)local_220 + 0.25f;
                                        } else if ((uint8_t)sub_14507cca0(*(uint32_u *)(local_218 + 156), 92) != 0) {
                                            *(float_u *)local_220 = *(float_u *)local_220 + 0.25f;
                                        }
                                        if ((uint8_t)sub_144ec04e0(local_210, 93) != 0) {
                                            *(float_u *)local_220 = *(float_u *)local_220 + 0.25f;
                                        } else if ((uint8_t)sub_14507cca0(*(uint32_u *)(local_218 + 156), 93) != 0) {
                                            *(float_u *)local_220 = *(float_u *)local_220 + 0.25f;
                                        }
                                        if ((uint8_t)sub_144ec04e0(local_210, 94) != 0) {
                                            *(float_u *)local_220 = *(float_u *)local_220 + 0.25f;
                                            v16 = f32_max_x86(v64, f32_min_x86(*(float_u *)local_220, 0.6f));
                                        } else {
                                            if ((uint8_t)sub_14507cca0(*(uint32_u *)(local_218 + 156), 94) != 0) {
                                                *(float_u *)local_220 = *(float_u *)local_220 + 0.25f;
                                            }
                                            v16 = f32_max_x86(v64, f32_min_x86(*(float_u *)local_220, 0.6f));
                                        }
                                    }
                                    if (v39 != 9) {
                                        v17 = 1;
                                        v26 = (struct s_145000910_41 *)local_218;
                                        v14 = v39;
                                    } else {
                                        v70 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v58, v57));
                                        v71 = rcpps(v70);
                                        v72 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v71, v70, u128(0xbf800000bf800000, 0xbf800000bf800000))), v71, v71), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v60, v_fsub32x4(*(uint128_t *)&local_198[48], v_fadd32x4(v57, v58)))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                        v73 = f32_max_x86(f32_max_x86(as_f32((uint32_t)v72), as_f32((uint32_t)v_shuffle32x4(v72, v72, 1, 1, 3, 3))), as_f32((uint32_t)v_shuffle64x2(v72, v72, 1, 2)));
                                        v16 = f32_max_x86(v16, v73 * v73 * 0.7f);
                                        v17 = 1;
                                        v26 = (struct s_145000910_41 *)local_218;
                                        v14 = v39;
                                    }
                                }
                            }
                        } else {
                            v16 = 0.0f;
                            v17 = 0;
                            v26 = (struct s_145000910_41 *)local_218;
                            v14 = v39;
                        }
                    }
                }
                v74 = (struct s_145000910_43 *)sub_144faf160(v26->f0x9c_32);
                if (v74 == NULL) {
                    v13 = __clobbered_rcx;
                    v19 = 0;
                } else {
                    v13 = __clobbered_rcx;
                    v19 = v74->f0x48_32;
                }
            }
        L_b11:
            v75 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d80 << 1) * 3;
            v76 = (void *)v1 + v75;
            v77 = *(uint8_t *)(v76 + 24);
            if (v77 == 30) {
                v78 = *(uint8_t *)(v76 + 25);
                if (v78 != 30) {
                    v79 = v78;
                } else {
                    v80 = *(uint8_t *)(v76 + 26);
                    if (v80 != 30) {
                        v79 = v80;
                    } else {
                        v81 = *(uint8_t *)(v76 + 27);
                        if (v81 != 30) {
                            v79 = v81;
                        } else {
                            v82 = *(uint8_t *)(v76 + 28);
                            if (__builtin_expect(!!(v82 != 30), 1)) {
                                v79 = v82;
                            } else {
                                v83 = *(uint8_t *)(v76 + 29);
                                if (v83 == 30) goto L_b21;
                                v79 = v83;
                            }
                        }
                    }
                }
            } else {
                v79 = v77;
            }
            v84 = *(ptr_u *)((void *)v1 + ((uint64_t)v79 << 3) + 160);
            if (v84 != NULL) {
                if (v9 != 0) {
                    local_158 = v15;
                    v85 = (uint32_t)sub_145001cb0(v14, &local_158);
                } else {
                    v85 = 0x3f800000;
                }
                local_108 = v18;
                local_118 = v15;
                sub_145001ad0(v84, v9, &local_118, &local_108, v85, v17, v16);
                v86 = *(uint32_u *)local_204;
                local_128 = v8;
                sub_145001970(v84, v86, &local_128);
                if (__builtin_expect(!!(as_f32((uint32_t)v19) > 0.0f), 0)) {
                    v87 = *(uint8_t *)((void *)v1 + (uint64_t)*(uint8_t *)&g_14abbe908 * 6 + 28);
                    if (v87 != 30) {
                        v88 = *(ptr_u *)((void *)v1 + ((uint64_t)v87 << 3) + 160);
                        if (v88 != NULL) {
                            v89 = (struct s_145000910_66 *)v88->f0x18_64;
                            v90 = (void *)v89 + (uint64_t)v89->f0x10_32 * 48 + 24;
                            if ((uint8_t)sub_145146ab0(v90, 0xeaf2b177, local_1f8) == 0) {
                                sub_144e4df00(v90, 0xeaf2b177, v19);
                            }
                        }
                    }
                }
                v91 = sub_145073c10();
                if (__builtin_expect(!!(*(uint8_t *)(v91 + 3057) != 0 || (*(uint8_t *)(v91 + 3055) & 1) != 0 || *(uint8_t *)(v91 + 3058) != 0 || (*(uint8_t *)(v91 + 3054) & 1) != 0), 0)) {
                    v92 = (struct s_145000910_62 *)sub_144eaa5c0(*(uint32_u *)v6);
                    if (__builtin_expect(!!(v92 != NULL), 0)) {
                        v93 = (struct s_145000910_63 *)v92->f0x1f08_64;
                        if (v93 != NULL) {
                            v94 = (void *)v93->f0x348_64;
                            if (v94 != NULL) {
                                v95 = (struct s_145000910_64 *)VCALL(v94, 11)(v94);
                                if (v95 != NULL) {
                                    if ((uint8_t)sub_144da28f0(v95->f0x9c_32) != 0) {
                                        v1->f0x42c_32 = *(uint32_u *)&g_14abbef44;
                                        v96 = v1->f0x430_32;
                                        v97 = *(uint32_u *)&g_14ab5d014;
                                        *(uint8_t *)&local_1f8[8] = 2;
                                        *(uint64_u *)local_1f8 = v96 != v97;
                                        v98 = v1->f0x190_32;
                                        if (v98 != 0) {
                                            v99 = 0;
                                            do {
                                                if (__builtin_expect(!!((*(uint8_t *)((void *)v1 + (v99 << 2) + 446) & 1) != 0), 1)) {
                                                    sub_144e74b90(*(uint64_u *)((void *)v1 + (v99 << 3) + 160), (__clobbered_rdx & 0xffffffffffffff00) | 16, (__clobbered_r8 & 0xffffffffffffff00) | 255);
                                                }
                                                v99 = v99 + 1;
                                            } while (v98 != v99);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                *(uint128_t *)local_1f8 = 0;
                if (__builtin_expect(!!((uint8_t)sub_14013f690(v84, local_1f8, &local_1a8) != 0), 0)) {
                    v100 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v101 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v100), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v100, v100);
                    v102 = v_fround_rtz32x4(v_fmul32x4(v101, 0));
                    v103 = v_truncsats32to16x4(v_ftosi_rtz32x4(v102));
                    v104 = v_shuffle32x4(v_fmul32x4(v102, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v103 << 64) | v103, 0, 1, -1, 4);
                    v105 = (void *)a1 + 496;
                    v106 = *(uint128_t *)v105;
                    if (((uint8_t)((v_eq32x4(v106, v104) ^ v_eq32x4(__clobbered_xmm3, __clobbered_xmm3)) >> 96) & 1) != 0) {
                        sub_143ae2cf0(a1, v84, local_1f8);
                    } else if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(v106, v104)) & 7) != 7) {
                        sub_143ae2cf0(a1, v84, local_1f8);
                    } else if (!v12) {
                        sub_144e40a00(v11, local_198);
                        v107 = *(uint128_t *)local_198;
                        v108 = v_shuffle32x4(v_fmul32x4(v107, v107), 0, 0, 1, 2, 7);
                        v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7))) > 0.0f) {
                            v110 = *(uint32_u *)local_1f8;
                            v111 = *(uint128_t *)(v5 + 112);
                            v112 = *(uint32_u *)&local_1f8[4];
                            v113 = *(uint32_u *)&local_1f8[8];
                            v114 = v_fmuladd32x4(v_shuffle32x4(v113, v113, 0, 0, 0, 0), *(uint128_u *)(v5 + 96), v_fmuladd32x4(v_shuffle32x4(v112, v112, 0, 0, 0, 0), *(uint128_u *)(v5 + 80), v_fmuladd32x4(v_shuffle32x4(v110, v110, 0, 0, 0, 0), *(uint128_u *)(v5 + 64), v111)));
                            v115 = v_shuffle32x4(v114, v111, 0, 1, 2, 7);
                            v116 = v_fround_rtz32x4(v_fmul32x4(v115, v101));
                            v117 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v116));
                            *(uint128_t *)v105 = v_shuffle32x4(v_shuffle32x4(v114, v_fmuladd32x4(v116, u128(0xc2000000c2000000, 0xc2000000c2000000), v115), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v117, v117, 0, 0, 0, 0), v111), 0, 1, 2, 7);
                        }
                    }
                }
            }
        }
    L_b21:
        v118 = (void *)a1 + 96;
        sub_144eb7530(v118);
        v119 = (struct s_145000910_37 *)sub_144fc4f80(a1->f0x1b0_64, 3);
        if (v119 == NULL) {
            v3 = sub_145001b40(v1, a1->f0x1d4_32, *(uint64_u *)&g_1493f35d8 + 0x3968);
            return v3;
        }
        v120 = (void *)sub_144d9fa40(v119->f0x9c_32);
        if (v120 == NULL) {
            v3 = sub_145001b40(v1, a1->f0x1d4_32, *(uint64_u *)&g_1493f35d8 + 0x3968);
            return v3;
        }
        v121 = (uint64_t)((uint32_t)*(uint8_t *)&g_1492e3528 << 1) * 3;
        v122 = (void *)v1 + v121;
        v123 = *(uint8_t *)(v122 + 24);
        if (__builtin_expect(!!(v123 == 30), 0)) {
            v124 = *(uint8_t *)(v122 + 25);
            if (v124 != 30) {
                v125 = v124;
            } else {
                v126 = *(uint8_t *)(v122 + 26);
                if (v126 != 30) {
                    v125 = v126;
                } else {
                    v127 = *(uint8_t *)(v122 + 27);
                    if (v127 != 30) {
                        v125 = v127;
                    } else {
                        v128 = *(uint8_t *)(v122 + 28);
                        if (v128 != 30) {
                            v125 = v128;
                        } else {
                            v129 = *(uint8_t *)(v122 + 29);
                            if (v129 == 30) {
                                v3 = sub_145001b40(v1, a1->f0x1d4_32, *(uint64_u *)&g_1493f35d8 + 0x3968);
                                return v3;
                            }
                            v125 = v129;
                        }
                    }
                }
            }
        } else {
            v125 = v123;
        }
        v130 = *(ptr_u *)((void *)v1 + ((uint64_t)v125 << 3) + 160);
        if (v130 != NULL) {
            sub_14013f4b0(v130, v118, v120, 3);
        }
        v3 = sub_145001b40(v1, a1->f0x1d4_32, *(uint64_u *)&g_1493f35d8 + 0x3968);
    }
    return v3;
}

void sub_145001970(struct s_145001970_0 *a1, float a2, void *a3)
{
    uint128_t v1;

    a1->f0x14c_32 = *(uint32_u *)&g_14abbef44;
    a1->f0x150_32 = as_u32(a2);
    v1 = *(uint128_t *)a3;
    a1->f0x154_64 = v1;
    a1->f0x15c_32 = (uint32_t)(v1 >> 64);
    return;
}

int32_t sub_1450019a0(void *a1)
{
    uint64_t v1;
    void *v2;
    uint8_t v3, v4, v6, v7, v8, v9, v10;
    struct s_1450019a0_32 *v5;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d80 << 1) * 3;
    v2 = a1 + v1;
    v3 = *(uint8_t *)(v2 + 24);
    if (v3 != 30) {
        v4 = v3;
        v5 = *(ptr_u *)(a1 + ((uint64_t)v4 << 3) + 160);
        if (v5 == NULL) {
            return 0;
        }
        return sub_14013f450(v5->f0x64_32, v5->f0x68_64);
    }
    v6 = *(uint8_t *)(v2 + 25);
    if (v6 != 30) {
        v4 = v6;
        v5 = *(ptr_u *)(a1 + ((uint64_t)v4 << 3) + 160);
        if (v5 == NULL) {
            return 0;
        }
        return sub_14013f450(v5->f0x64_32, v5->f0x68_64);
    }
    v7 = *(uint8_t *)(v2 + 26);
    if (v7 != 30) {
        v4 = v7;
    } else {
        v8 = *(uint8_t *)(v2 + 27);
        if (v8 != 30) {
            v4 = v8;
        } else {
            v9 = *(uint8_t *)(v2 + 28);
            if (v9 != 30) {
                v4 = v9;
            } else {
                v10 = *(uint8_t *)(v2 + 29);
                if (v10 == 30) {
                    return 0;
                }
                v4 = v10;
            }
        }
    }
    v5 = *(ptr_u *)(a1 + ((uint64_t)v4 << 3) + 160);
    if (v5 != NULL) {
        return sub_14013f450(v5->f0x64_32, v5->f0x68_64);
    }
    return 0;
}

int8_t sub_145001a10(struct s_145001a10_0 *a1, struct s_145001a10_1 *a2)
{
    uint64_t v1, v3, v4;
    void *v2;
    bool v5;
    uint8_t v6;
    uint32_t v7;

    v1 = *(uint64_u *)&g_149e39c50;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
        if (__builtin_expect(!!(v1 != (uint64_t)sub_144e9b230), 0)) {
            v3 = ((fn_t)v1)(&g_149e39c00, v2, sub_144e9b230);
        } else {
            v4 = *(uint64_u *)&g_149e39c00;
            if (__builtin_expect(!!(v4 != (uint64_t)sub_144e9b250), 0)) {
                v3 = ((fn_t)v4)(v2, v2, sub_144e9b230);
            } else {
                v3 = sub_144e9b250(v2);
            }
        }
        if ((uint8_t)v3 != 0) {
            return 0;
        }
    }
    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        return 0;
    }
    if ((uint8_t)sub_144f7b6a0() != 0 || *(uint8_t *)&g_14abbe2e1 != 0) {
        return 0;
    }
    v5 = a1->f0x1d9_8 == 0;
    if (a2 == NULL || (v6 = a1->f0x1da_8, (((v5 & ((v6 & 2) >> 1)) | v6) & 1) == 0)) {
        return 0;
    }
    v7 = a2->f0x408_32;
    return v7 == *(uint32_u *)&g_14abbef44;
}

void sub_145001ad0(struct s_145001ad0_0 *a1, uint8_t a2, void *a3, void *a4, uint32_t a5, uint8_t a6, uint32_t a7)
{
    uint8_t v1;
    uint32_t v2, v3;
    uint128_t v4, v5;

    v1 = a6;
    v2 = a5;
    v3 = a7;
    a1->f0x124_8 = a2;
    a1->f0x120_32 = *(uint32_u *)&g_14abbef44;
    v4 = *(uint128_t *)a3;
    a1->f0x128_64 = v4;
    a1->f0x130_32 = (uint32_t)(v4 >> 64);
    v5 = *(uint128_t *)a4;
    a1->f0x134_64 = v5;
    a1->f0x13c_32 = (uint32_t)(v5 >> 64);
    a1->f0x140_32 = v2;
    a1->f0x148_32 = v3;
    a1->f0x144_8 = v1;
    return;
}

int32_t sub_145001b40(struct s_145001b40_0 *a1, float a2, void *a3)
{
    uint64_t rdi;
    uint64_t rdx;
    uint8_t v1, v7, v10;
    uint32_t v2, v5, v8;
    bool v3, v4;
    uint64_t v6, v9;
    uint32_t local_68;
    uint8_t local_60;
    uint32_t local_58;
    uint8_t local_50;
    uint64_t local_48;
    uint8_t local_40;
    uint64_t local_38;
    uint8_t local_30;

    v1 = *(uint8_t *)((void *)a1 + (uint64_t)*(uint8_t *)&g_149e40e88 * 6 + 28);
    if (v1 == 30) {
        v2 = 0;
    } else {
        v2 = (rdi & 0xffffffffffffff00) | (uint8_t)(*(uint64_u *)((void *)a1 + ((uint64_t)v1 << 3) + 160) != 0);
    }
    v3 = a1->f0x408_32 == *(uint32_u *)&g_14abbef44;
    v4 = a1->f0x418_32 == 1;
    if ((uint8_t)v2 == 0 || (v3 | v4) == 0) {
        return v2;
    }
    local_68 = as_u32(a2);
    local_50 = 7;
    local_58 = as_u32(a2);
    local_40 = 2;
    local_48 = 0;
    local_30 = 8;
    local_38 = (uint64_t)a3;
    local_60 = 7;
    v5 = a1->f0x190_32;
    if (v5 == 0) {
        a1->f0x40c_32 = *(uint32_u *)&g_14abbef44;
        return v2;
    }
    v6 = 0;
    do {
        if ((*(uint8_t *)((void *)a1 + (v6 << 2) + 444) & 4) == 0) goto continue_b7;
        v7 = *(uint8_t *)((void *)a1 + v6 + 408);
        if (v7 == 255 || v7 == 3) {
            sub_144e74b90(*(uint64_u *)((void *)a1 + (v6 << 3) + 160), (rdx & 0xffffffffffffff00) | 2, ((uint64_t)a3 & 0xffffffffffffff00) | 3);
            rdx = __clobbered_rdx;
            a3 = (void *)__clobbered_r8;
        }
    continue_b7:
        v6 = v6 + 1;
    } while (v5 != v6);
    v8 = a1->f0x190_32;
    if (v8 == 0) {
        a1->f0x40c_32 = *(uint32_u *)&g_14abbef44;
        return v2;
    }
    v9 = 0;
    do {
        if ((*(uint8_t *)((void *)a1 + (v9 << 2) + 444) & 0x10) == 0) goto continue_b14;
        v10 = *(uint8_t *)((void *)a1 + v9 + 408);
        if (v10 == 3 || v10 == 255) {
            sub_144e74b90(*(uint64_u *)((void *)a1 + (v9 << 3) + 160), (rdx & 0xffffffffffffff00) | 4, ((uint64_t)a3 & 0xffffffffffffff00) | 3);
            rdx = __clobbered_rdx;
            a3 = (void *)__clobbered_r8;
        }
    continue_b14:
        v9 = v9 + 1;
    } while (v8 != v9);
    a1->f0x40c_32 = *(uint32_u *)&g_14abbef44;
    return v2;
}

float sub_145001cb0(uint32_t a1, void *a2)
{
    uint128_t v1, v2, v3;

    if (a1 == -1) {
        v1 = *(uint128_t *)a2;
        v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) > 0.0f) {
            return 0.0f;
        }
    }
    return 1.0f;
}

uint64_t sub_145001cf0(struct s_145001cf0_0 *a1, void *a2, void *a3)
{
    struct s_145001cf0_32 *v1;
    struct s_145001cf0_33 *v2;
    struct s_145001cf0_34 *v3;
    void *v4, *v10;
    uint32_t v5, v8, v9;
    uint64_t v6;
    struct s_145001cf0_36 *v7;
    int8_t v11;
    struct s_14436b100_0 *v12;
    uint32_t local_54;
    uint8_t local_50[16];
    uint8_t local_40[32];

    *(uint64_u *)a2 = 0;
    *(uint64_u *)a3 = 0;
    v1 = (struct s_145001cf0_32 *)sub_144e63d10(a1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_145001cf0_33 *)sub_144ecd460(v1->f0x8_64);
    *(ptr_u *)a3 = v2;
    if (v2 == NULL) {
        v3 = (struct s_145001cf0_34 *)sub_14522c450(a1->f0x9c_32);
        if (v3 != NULL) {
            v4 = (void *)v3->f0x10_64;
            if (v4 != NULL) {
                v5 = *(uint32_u *)(VCALL(v4, 22)(v4)   + 64);
                v6 = (uint64_t)v5 & 0x1ffff;
                if (v6 != 0x1ffff) {
                    v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
                    if (v7 != NULL) {
                        v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
                        if (((v8 >> 17) & 0x3ff) == v5 >> 22) {
                            v9 = v7->f0x30_32;
                            if ((v8 & v9) == v9) {
                                v10 = (void *)v7->f0x0_64;
                                if (v10 != NULL) {
                                    v2 = v10 + (uint32_t)v6 * v7->f0x8_32;
                                    if (((uint32_t)28 >> (*(uint32_u *)&v2->f0x30_8 & 0x1f)) & 1) {
                                        *(ptr_u *)a3 = v2;
                                        goto L_b20;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        v2 = *(ptr_u *)a3;
        if (v2 == NULL) goto L_b4;
    }
L_b20:
    if (v2->f0x30_8 == 2) {
        *(ptr_u *)a2 = v2;
        return (uint64_t)v2;
    }
L_b4:
    if (*(uint64_u *)a2 != 0) {
        return (uint64_t)v2;
    }
    v1 = (struct s_145001cf0_32 *)sub_145001f10(v1, 0, 1);
    *(ptr_u *)a2 = v1;
    if (v1 != NULL) {
        *(ptr_u *)a3 = v1;
        return (uint64_t)v1;
    }
    v1 = (struct s_145001cf0_32 *)class_1462e6510__vf36((struct class_1462e6510 *)a1);
    v11 = *(uint8_t *)((void *)v1 + *(uint8_t *)&g_14abc3b60 + 192);
    if (v11 == 255) {
        return (uint64_t)v1;
    }
    v12 = *(ptr_u *)((void *)v1 + ((uint64_t)v11 << 3) + 16);
    if (v12 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_145001cf0_32 *)sub_144e6ea40(a1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    sub_14013fb30(sub_144e6e9f0(v1), &local_54, 0x1da4f3174);
    if (local_54 != 0) {
        *(ptr_u *)local_40 = local_50;
        *(ptr_u *)&local_40[8] = (void *)sub_143995de0;
        *(ptr_u *)&local_40[16] = (void *)sub_1408d04c0;
        *(ptr_u *)local_50 = &local_54;
        *(ptr_u *)&local_50[8] = a2;
        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
        sub_14436b100(v12, local_40);
    }
    v1 = *(ptr_u *)a2;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    *(ptr_u *)a3 = v1;
    return (uint64_t)v1;
}
