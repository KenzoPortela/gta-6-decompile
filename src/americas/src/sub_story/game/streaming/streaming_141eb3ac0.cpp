#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141eb3ac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/scene/scene_1400fd510.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/scene/scene_14025f410.h"
#include "americas/src/sub_story/game/audio/audio_140274950.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b000.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/scene/scene_1404a5530.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dd5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a725b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a87450.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a87d20.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/stats/stats_140bb91d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca90e0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4d0b0.h"
#include "americas/src/sub_story/game/control/control_141125a10.h"
#include "americas/src/sub_story/game/streaming/streaming_1412fce40.h"
#include "americas/src/sub_story/game/streaming/streaming_14148d350.h"
#include "americas/src/sub_story/game/network/network_141a53340.h"
#include "americas/src/sub_story/game/vfx/vfx_141c87010.h"
#include "americas/src/sub_story/game/vfx/vfx_141c872b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141eb3950.h"
#include "americas/src/sub_story/game/renderer/renderer_142f23ca0.h"
#include "americas/src/sub_story/game/task/ai_1433bdb60.h"
#include "americas/src/sub_story/game/scene/scene_143bde5a0.h"
#include "americas/src/sub_story/game/peds/peds_1441ad820.h"
#include "americas/src/sub_story/game/streaming/streaming_14439ad20.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/task/ai_144f91750.h"

void sub_141eb3ac0(struct s_141eb3ac0_0 *a1, struct s_141eb3ac0_1 *a2, struct s_141eb3ac0_2 *a3, struct s_141eb3ac0_3 *a4, uint64_t a5)
{
    struct s_141eb3ac0_32 *v1;
    uint32_t v2, v4, v8, v22, v24, v26, v27, v28, v37, v40, v41, v84, v91, v96, v97, v101, v103, v104,
        v105, v108, v110, v111, v114, v118, v137, v148;
    bool v3, v5, v10, v16, v90, v115, v136, v147;
    uint128_t v6, v14, v23, v33, v34, v35, v36, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54,
        v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73,
        v74;
    uint64_t v7, v12, v18, v19, v21, v30, v38, v76, v82, v86, v87, v88, v89, v92, v106, v116, v119, v125,
        v126, v127, v128, v132, v133, v134, v135, v138, v142, v143, v144, v145, v146, v149;
    uint8_t v9, v123;
    struct s_141eb3ac0_33 *v11;
    struct s_141eb3ac0_34 *v13;
    struct s_141eb3ac0_35 *v15;
    float v17;
    struct s_141eb3ac0_36 *v20, *v99, *v100, *v113, *v129, *v130;
    struct s_141eb3ac0_38 *v25;
    void *v29, *v42, *v43, *v93, *v95, *v102, *v112, *v139, *v150;
    v256_t v31, v32, v77, v78, v80, v81, v83;
    struct s_141eb3ac0_37 *v39;
    uint16_t v75, v79;
    struct s_141eb3ac0_39 *v85;
    struct class_1463fc300 *v94, *v140;
    struct s_141eb3ac0_40 *v98;
    struct s_141eb3ac0_41 *v107;
    struct s_141eb3ac0_42 *v109;
    int32_t v117, v124;
    struct s_141eb3ac0_43 *v120;
    struct s_141eb3ac0_44 *v121;
    struct s_141eb3ac0_45 *v122;
    struct s_141eb3ac0_46 *v131;
    struct s_141eb3ac0_47 *v141;
    uint8_t local_198[16];
    uint16_t local_17a;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint8_t local_15c[4];
    uint8_t local_158[64];
    uint64_t local_110;
    uint8_t local_108[64];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (struct s_141eb3ac0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a2->f0x9c_32;
    if (sub_144e58980(v2) != 0) {
        return;
    }
    v3 = a3 == NULL;
    if (!v3) {
        if ((v1->f0xc_8 & 2) != 0) {
            local_c8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            v4 = (uint32_t)sub_141125a10(a3, &local_c8, v2);
            v5 = v4 == 2;
            if (v4 == 3) {
                v6 = 0x3e800000;
            } else {
                v6 = *(uint32_u *)(g_1461633a0 + ((uint64_t)v5 << 2));
            }
            sub_142f23d90(a4, v6);
        }
    }
    v7 = sub_1404a56a0(v1->f0x8_32);
    v8 = v1->f0xc_32;
    local_17a = v7;
    v9 = (uint8_t)v8 & 1;
    v10 = v9 == 0;
    if (v3 || a3->f0x10_32 != 373) {
        v11 = NULL;
    } else {
        v11 = (struct s_141eb3ac0_33 *)a3->f0x120_64;
    }
    v12 = (uint32_t)v10 << 8;
    v13 = (struct s_141eb3ac0_34 *)sub_144dc8c00(a2->f0x9c_32);
    if (v13 == NULL) {
        v14 = 0xbf800000;
    } else {
        v15 = (struct s_141eb3ac0_35 *)sub_143bdeba0(v13->f0x8_64, v13->f0x20_64);
        if (v15 == NULL) {
            v14 = 0xbf800000;
        } else {
            v14 = v15->f0x3c_32;
        }
    }
    v16 = v11 == NULL;
    if (!v16) {
        if (0.0f > as_f32((uint32_t)v14)) {
            v17 = v11->f0x28_f32;
            if (v17 >= 0.0f) {
                v14 = (uint128_t)as_u32(v17);
            }
        }
    }
    v18 = v12 | 0x4008800;
    if (((uint8_t)v8 & 4) != 0) {
        a4->f0x1a_8 = 1;
        if (as_f32((uint32_t)v14) >= 0.0f) {
            v18 = ((uint32_t)v18 & 0x4008100) | (uint64_t)((v8 << 8) & 0x10000);
        }
    }
    v19 = v9 != 0 ? v18 : v18 | 0x140;
    sub_140e4d650(((struct s_1404f8150_0 *)(local_158)));
    v20 = (struct s_141eb3ac0_36 *)a1->f0x38_64;
    local_178 = (uint64_t)a2;
    if (v20 == NULL) {
        if (v16) {
            v21 = 0;
            v19 = v19 | 0x80;
            v22 = 0;
            v23 = 0;
        } else {
            v24 = v11->f0x24_32;
            if (v24 != 0x1ffff) {
                v25 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
                v26 = v24 & 0x1ffff;
                v27 = *(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2));
                if ((v24 ^ v27) <= 0x1ffff && (v28 = v25->f0x30_32, (v27 & v28) == v28)) {
                    v29 = (void *)v25->f0x0_64;
                    if (v29 != NULL) {
                        sub_140a87760(((struct s_1404f8150_0 *)(local_108)), local_17a, v19, ((struct s_140090fb0_0 *)(((char *)(v29)) + v26 * v25->f0x8_32)));
                        v30 = (uint64_t)local_108;
                        v31 = *(v256_u *)v30;
                        v32 = *(v256_u *)(v30 + 32);
                        v33 = trunc128_256(v31);
                        v34 = extract128_256(v31, 128);
                        v35 = trunc128_256(v32);
                        v36 = extract128_256(v32, 128);
                        v21 = 0;
                        goto L_b50;
                    }
                }
            }
            v37 = v11->f0x20_32;
            v38 = (uint64_t)v37 & 0x1ffff;
            if (v38 == 0x1ffff) {
                v21 = 0;
            } else {
                v39 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v37 >> 17) & 0x1f) << 3))));
                if (v39 == NULL) {
                    v21 = 0;
                } else {
                    v40 = *(uint32_u *)(v39->f0x28_64 + (v38 << 2));
                    if (((v40 >> 17) & 0x3ff) != v37 >> 22) {
                        v21 = 0;
                    } else {
                        v41 = v39->f0x30_32;
                        if ((v40 & v41) != v41) {
                            v21 = 0;
                        } else {
                            v42 = (void *)v39->f0x0_64;
                            if (v42 == NULL) {
                                v21 = 0;
                            } else {
                                v43 = ((char *)(v42)) + (uint32_t)v38 * v39->f0x8_32;
                                v21 = *(uint8_t *)(((char *)(v43)) + 48) != 3 ? (uint64_t)v43 : 0;
                            }
                        }
                    }
                }
            }
            v44 = *(uint128_t *)(((char *)((void *)v11)) + 48);
            v45 = *(uint128_t *)(((char *)((void *)v11)) + 64);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v44, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v44, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v45, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v45, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0 && (v46 = *(uint128_t *)(((char *)((void *)v11)) + 80), (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v46, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v46, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0)) {
                v47 = *(uint128_t *)(((char *)((void *)v11)) + 96);
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v47, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v47, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0) {
                    v19 = v19 | 0x80;
                    v22 = 0;
                    v23 = 0;
                    goto L_b42;
                }
            }
            v23 = *(uint128_t *)(((char *)((void *)v11)) + 96);
            if (v21 != 0) {
                v48 = *(uint128_t *)(v21 + 112);
                v49 = *(uint128_t *)(v21 + 64);
                v50 = *(uint128_t *)(v21 + 80);
                v51 = *(uint128_t *)(v21 + 96);
                v52 = v_shuffle32x4(v51, v51, 1, 2, 4, 7);
                v53 = v_shuffle32x4(v51, v51, 2, 0, 5, 7);
                v54 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v48, v48, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v55 = v_fadd32x4(v23, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v54, v54, 1, 3)), 0x4200000042000000, v_fneg32x4(v48)));
                v56 = v_shuffle32x4(v49, v49, 1, 2, 4, 7);
                v57 = v_shuffle32x4(v50, v50, 2, 0, 5, 7);
                v58 = v_shuffle32x4(v49, v49, 2, 0, 5, 7);
                v59 = v_shuffle32x4(v50, v50, 1, 2, 4, 7);
                v60 = v_fmuladd32x4(v_fneg32x4(v59), v58, v_fmul32x4(v57, v56));
                v61 = v_fmuladd32x4(v_fneg32x4(v56), v53, v_fmul32x4(v52, v58));
                v62 = v_fmuladd32x4(v_fneg32x4(v52), v57, v_fmul32x4(v53, v59));
                v63 = v_shuffle32x4(v_fmul32x4(v60, v51), 0, 0, 1, 2, 7);
                v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
                v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                v66 = rcpps(v65);
                v67 = v_shuffle32x4(v61, 0, 0, 4, 1, 5);
                v68 = v_shuffle32x4(v62, v60, 0, 4, 1, 5);
                v69 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v65, v66, u128(0xbf800000bf800000, 0xbf800000bf800000))), v66, v66) & v_fcmp_une32x4(v65 ^ u128(0x8000000080000000, 0x8000000080000000), v65);
                v70 = v_fmul32x4(v69, v_shuffle32x4(v68, v67, 0, 4, 1, 5));
                v71 = v_fmul32x4(v69, v_shuffle32x4(v68, v67, 2, 6, 3, 7));
                v72 = v_fmul32x4(v69, v_shuffle32x4(v_shuffle32x4(v62, v60, 2, 6, 3, 7), v_shuffle32x4(v61, 0, 2, 6, 3, 7), 0, 4, 1, 5));
                v73 = (uint32_t)v45;
                v74 = (uint32_t)v55;
                v45 = v_fmuladd32x4(v72, v_shuffle32x4(v45, v45, 2, 2, 6, 6), v_fmuladd32x4(v71, v_shuffle32x4(v45, v45, 1, 1, 5, 5), v_fmul32x4(v70, v_shuffle32x4(v73, v73, 0, 0, 0, 0))));
                v23 = v_fmuladd32x4(v72, v_shuffle32x4(v55, v55, 2, 2, 6, 6), v_fmuladd32x4(v71, v_shuffle32x4(v55, v55, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v70)));
            }
            v22 = (uint32_t)as_u128(atan2f(v45 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v45, v45, 1, 1, 3, 3)));
        }
    L_b42:
        if (v21 == 0) {
            v75 = local_17a;
            local_b8 = v23;
            sub_140a87d20(((struct s_1404f8150_0 *)(local_108)), v75, v19, &local_b8, v22);
            v76 = (uint64_t)local_108;
            v77 = *(v256_u *)v76;
            v78 = *(v256_u *)(v76 + 32);
            v33 = trunc128_256(v77);
            v34 = extract128_256(v77, 128);
            v35 = trunc128_256(v78);
            v36 = extract128_256(v78, 128);
            v21 = 0;
        } else {
            v79 = local_17a;
            local_a8 = v23;
            sub_14439ad20(((struct s_14439ad20_0 *)(local_108)), v79, v19, &local_a8, v22, v21);
            v80 = *(v256_u *)local_108;
            v81 = *(v256_u *)&local_108[32];
            v33 = trunc128_256(v80);
            v34 = extract128_256(v80, 128);
            v35 = trunc128_256(v81);
            v36 = extract128_256(v81, 128);
        }
    L_b50:
        *(v256_u *)local_158 = concat256_128(v34, v33);
        *(v256_u *)&local_158[32] = concat256_128(v36, v35);
        v82 = 0;
    } else {
        v83 = *(v256_u *)(((char *)((void *)v20)) + 80);
        *(v256_u *)local_158 = *(v256_u *)(((char *)((void *)v20)) + 48);
        *(v256_u *)&local_158[32] = v83;
        v84 = *(uint32_u *)&local_158[16];
        v82 = ((uint64_t)(sub_144f91750(v84)));
        v21 = ((uint64_t)(sub_1406dd810(v84, *(uint32_u *)&local_158[20])));
    }
    v85 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v86 = v85->f0x20_64;
    for (;;) {
        if ((uint32_t)v86 == 0x1fffe) break;
        v87 = (uint64_t)(uint32_t)v86 << 2;
        v88 = (*(uint32_u *)(v85->f0x28_64 + v87) & 0x1ffff) | (v86 & 0xffffffff00000000);
        v89 = atomic_cas64((uint64_t)&v85->f0x20_64, v86, v88);
        v90 = v86 == v89;
        if (v86 == v89) {
            v91 = atomic_add32((uint64_t)&v85->f0x10_32, 1);
            v92 = v85->f0x28_64 + v87;
            *(uint32_u *)v92 = *(uint32_u *)v92 | v85->f0x30_32;
            v93 = (void *)v85->f0x0_64;
            if (v93 == NULL) break;
            v94 = ((struct class_1463fc300 *)(((char *)(v93)) + v85->f0x8_32 * (uint32_t)v86));
            if (v85->f0x18_64 != 0) {
                sub_14004c030(v85, v94);
            }
            sub_140a72ca0(v94, ((struct s_1404f8150_0 *)(local_158)));
            v95 = ((char *)((void *)v94)) + 2936;
            *(uint8_t *)v95 = *(uint8_t *)v95 | 0x20;
            if (0.0f > a4->f0x30_f32) {
                sub_142f23d90(a4, 0.5f);
            }
            v96 = v1->f0x10_32;
            local_168 = v82;
            sub_141c87010(((struct s_140321750_0 *)(v94)), v96);
            v97 = a4->f0x30_32;
            *(uint32_u *)(((char *)((void *)v94)) + 2760) = v97;
            *(uint32_u *)(((char *)((void *)v94)) + 2764) = v97;
            if (v21 != 0) {
                *(uint32_u *)(((char *)((void *)v94)) + 1716) = *(uint32_u *)&g_14abbef40 + 300;
            }
            v98 = (struct s_141eb3ac0_40 *)local_178;
            if (!v16) {
                if (as_f32((uint32_t)v14) >= 0.0f) {
                    if ((v1->f0xc_32 & 4) != 0) {
                        ((struct class_1463fc300 *)(v94))->vf134(v14, 0, 0);
                    }
                }
            }
            if (a1->f0x40_8 == 1 && (v1->f0xc_8 & 1) == 0) {
                a4->f0x1b_8 = 1;
                if (a1->f0x38_64 == 0) {
                    v99 = (struct s_141eb3ac0_36 *)sub_1441ad820(v98, ((struct s_1404f8150_0 *)(local_158)), v1->f0x10_32, a1->f0x20_32, 0, 0, 0);
                    v100 = (struct s_141eb3ac0_36 *)a1->f0x38_64;
                    if (v100 != v99) {
                        if (v99 != NULL) {
                            VCALL(v99, 1)(v99);
                            v100 = (struct s_141eb3ac0_36 *)a1->f0x38_64;
                        }
                        if (v100 != NULL) {
                            VCALL(v100, 2)(v100);
                        }
                        a1->f0x38_64 = (uint64_t)v99;
                    }
                    if (v99 == NULL) {
                        v98 = (struct s_141eb3ac0_40 *)local_178;
                        a4->f0x1b_8 = 0;
                        goto L_b110;
                    }
                }
                if (!v16) {
                    v101 = v11->f0x0_32;
                    local_170 = (uint64_t)a4;
                    v102 = (void *)v11->f0x8_64;
                    v103 = v101 << 4;
                    if (v103 == 0) {
                        v104 = 0;
                    } else {
                        v104 = 0;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v102)) + (uint64_t)(v104 >> 4) * 208 + (v104 & 0xf)))) break;
                            v105 = v104 + 1;
                            if (v103 == v105) {
                                v104 = v103;
                                break;
                            }
                            v104 = v105;
                        }
                    }
                    v106 = (uint64_t)(v104 >> 4) * 208 + (v104 & 0xf) * 12;
                    if (v106 != (uint64_t)(v101 & 0xfffffff) * 208) {
                        v107 = ((struct s_140005030_32 *)(((char *)(v102)) + (v106 + 16)));
                        do {
                            v108 = v107->f0x4_32;
                            if (v108 != 0x1ffff) {
                                v109 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                                v110 = v108 & 0x1ffff;
                                v111 = *(uint32_u *)(v109->f0x28_64 + ((uint64_t)v110 << 2));
                                if ((~v111 & v109->f0x30_32) == 0 && (v111 & 0x7fe0000) == (v108 & 0xfffe0000)) {
                                    v112 = (void *)v109->f0x0_64;
                                    if (v112 != NULL) {
                                        v113 = (struct s_141eb3ac0_36 *)a1->f0x38_64;
                                        sub_140e38800(v113->f0x90_32, v113->f0x94_32, ((struct s_1400016d0_33 *)(((char *)(v112)) + v110 * v109->f0x8_32)), v107->f0x0_32, a5);
                                    }
                                }
                            }
                            if (v104 == v103) {
                                v114 = v103;
                                goto continue_b98;
                            }
                            v114 = v104 + 1;
                            for (;;) {
                                v115 = v114 == v103;
                                if (v114 >= v103) {
                                    if (v115) break;
                                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v102)) + (uint64_t)(v114 >> 4) * 208 + (v114 & 0xf)))) goto continue_b98;
                                v114 = v114 + 1;
                            }
                            v114 = v103;
                        continue_b98:
                            v116 = (uint64_t)(v114 >> 4) * 208 + (uint64_t)v102 + (uint64_t)(v114 & 0xf) * 12;
                            v107 = (struct s_141eb3ac0_41 *)(v116 + 16);
                            v104 = v114;
                        } while (v116 != (uint64_t)(v11->f0x0_32 & 0xfffffff) * 208 + v11->f0x8_64);
                    }
                    v117 = v11->f0xe8_32;
                    a4 = (struct s_141eb3ac0_3 *)local_170;
                    if (v117 >= 0) {
                        v118 = v1->f0x10_32;
                        if (v118 != 0) {
                            v119 = sub_1404a56a0(v1->f0x8_32);
                            if ((uint16_t)v119 != 0) {
                                v120 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
                                v121 = (struct s_141eb3ac0_44 *)sub_144f1ba00(v120->f0xc_32, ((void *)(v120->f0x10_64)), (uint16_t)v119);
                                if (v121 != NULL) {
                                    v122 = (struct s_141eb3ac0_45 *)sub_140bb9320(((void *)(v121->f0x70_64)), v121->f0x78_16, v118);
                                    if (v122 != NULL) {
                                        v123 = v122->f0x1e0_8;
                                        if (v123 >= 2) {
                                            v124 = (uint32_t)v123 - 1;
                                            sub_140e3d1f0(((struct s_14036b000_0 *)(a1->f0x38_64)), (uint32_t)(v117 < v124 ? v117 : v124));
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                v125 = *(uint64_u *)(a1->f0x38_64 + 144);
                sub_140073530(((struct class_14670d520 *)(local_108)), v125, v125 >> 32);
                v126 = sub_144da3550(*(uint64_u *)&local_108[8]);
                v127 = a5;
                if ((uint8_t)v126 != 0) {
                    sub_140caa110(((struct s_140014c20_0 *)(local_108)), a4->f0x30_32);
                }
                v128 = sub_140e26220(((struct s_14036b000_0 *)(a1->f0x38_64)), v127);
                v98 = (struct s_141eb3ac0_40 *)local_178;
                if ((uint8_t)v128 == 0) {
                    a4->f0x1b_8 = 0;
                }
            }
        L_b110:
            v129 = (struct s_141eb3ac0_36 *)a1->f0x38_64;
            if (v129 != NULL) {
                local_110 = (uint64_t)v129;
                VCALL(v129, 1)(v129);
                sub_141c872b0(v94, &local_110);
                v130 = (struct s_141eb3ac0_36 *)a1->f0x38_64;
                if (v130 != NULL) {
                    VCALL(v130, 2)(v130);
                    a1->f0x38_64 = 0;
                }
            }
            if ((uint8_t)sub_14148d750(a1->f0x20_32) != 0) {
                sub_1412fce40(((char *)((void *)a1)) + 32, local_15c);
                sub_140e3afe0(((struct s_140321750_0 *)(v94)), local_15c);
            }
            if (!v16) {
                *(uint8_t *)v95 = (*(uint8_t *)v95 & 0x7f) | (v11->f0xec_8 << 7);
            }
            if ((uint8_t)sub_144da28f0(v98->f0x9c_32) != 0) {
                v131 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v132 = v131->f0x20_64;
                for (;;) {
                    if ((uint32_t)v132 == 0x1fffe) break;
                    v133 = (uint64_t)(uint32_t)v132 << 2;
                    v134 = (*(uint32_u *)(v131->f0x28_64 + v133) & 0x1ffff) | (v132 & 0xffffffff00000000);
                    v135 = atomic_cas64((uint64_t)&v131->f0x20_64, v132, v134);
                    v136 = v132 == v135;
                    if (v132 == v135) {
                        v137 = atomic_add32((uint64_t)&v131->f0x10_32, 1);
                        v138 = v131->f0x28_64 + v133;
                        *(uint32_u *)v138 = *(uint32_u *)v138 | v131->f0x30_32;
                        v139 = (void *)v131->f0x0_64;
                        if (v139 == NULL) break;
                        v140 = ((struct class_1463fc300 *)(((char *)(v139)) + v131->f0x8_32 * (uint32_t)v132));
                        if (v131->f0x18_64 != 0) {
                            sub_14004c030(v131, v140);
                        }
                        ((struct class_146517f10 *)((struct class_146517f10 *)v140))->ctor(((struct s_1400016d0_33 *)(v94)));
                        *(uint8_t *)(((char *)((void *)v140)) + 881) = 1;
                        a4->f0x1a_8 = 1;
                        if ((v1->f0xc_8 & 4) != 0) goto L_b136;
                        *(uint8_t *)(((char *)((void *)v140)) + 882) = 1;
                        goto L_b136;
                    }
                    v132 = v136 ? v132 : v135;
                }
                __trap("bp");
            }
            if ((v1->f0xc_8 & 8) != 0) {
                v141 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v142 = local_168;
                v143 = v141->f0x20_64;
                for (;;) {
                    if ((uint32_t)v143 == 0x1fffe) break;
                    v144 = (uint64_t)(uint32_t)v143 << 2;
                    v145 = (*(uint32_u *)(v141->f0x28_64 + v144) & 0x1ffff) | (v143 & 0xffffffff00000000);
                    v146 = atomic_cas64((uint64_t)&v141->f0x20_64, v143, v145);
                    v147 = v143 == v146;
                    if (v143 == v146) {
                        v148 = atomic_add32((uint64_t)&v141->f0x10_32, 1);
                        v149 = v141->f0x28_64 + v144;
                        *(uint32_u *)v149 = *(uint32_u *)v149 | v141->f0x30_32;
                        v150 = (void *)v141->f0x0_64;
                        if (v150 == NULL) break;
                        v140 = ((struct class_1463fc300 *)(((char *)(v150)) + v141->f0x8_32 * (uint32_t)v143));
                        if (v141->f0x18_64 != 0) {
                            sub_14004c030(v141, v140);
                        }
                        *(uint128_u *)local_198 = 0;
                        ((struct class_146519000 *)((struct class_146519000 *)v140))->ctor(v94, ((void *)(v142)), local_17a, *(uint64_u *)local_198, *(uint64_u *)&local_198[8]);
                        goto L_b136;
                    }
                    v143 = v147 ? v143 : v146;
                }
                __trap("bp");
            }
            v140 = v94;
        L_b136:
            a4->f0x10_64 = (uint64_t)v140;
            a4->f0x19_8 = 1;
            return;
        }
        v86 = v90 ? v86 : v89;
    }
    __trap("bp");
}
