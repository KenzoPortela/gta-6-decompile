#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141b703b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/peds/peds_14015d3a0.h"
#include "americas/src/sub_story/game/animation/animation_1405e7fe0.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/task/ai_140fd9ad0.h"
#include "americas/src/sub_story/game/task/ai_140fd9ff0.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b3310.h"
#include "americas/src/sub_story/game/task/ai_14152e0c0.h"
#include "americas/src/sub_story/game/text/text_1418927b0.h"
#include "americas/src/sub_story/game/text/text_141892950.h"
#include "americas/src/sub_story/game/camera/camera_14388d450.h"
#include "americas/src/sub_story/game/audio/audio_14388da90.h"
#include "americas/src/sub_story/game/camera/camera_14388e4e0.h"
#include "americas/src/sub_story/game/audio/audio_14388e880.h"
#include "americas/src/sub_story/game/peds/peds_143d67940.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"

void sub_141b703b0(struct s_141b703b0_0 *a1)
{
    void *v1, *v4, *v8, *v9, *v36, *v41, *v82, *v83;
    struct s_141b703b0_32 *v2;
    struct s_1452dfd90_0 *v3;
    uint64_t v5, v6, v13, v15, v30, v40, v42, v43, v44, v48, v50, v57, v58, v73, v77, v78, v79, v81, v120;
    uint128_t v7, v10, v11, v12, v18, v19, v20, v22, v23, v24, v25, v26, v27, v28, v29, v46, v55, v61,
        v62, v63, v64, v65, v66, v67, v68, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95,
        v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112,
        v113, v114, v115, v116, v117, v118, v119;
    float v14, v21, v32;
    struct s_144e409c0_0 *v16;
    struct s_144e40a00_0 *v17;
    struct s_144ec2da0_0 *v31;
    uint32_t v33, v35, v37, v38, v39, v47, v51, v53, v70, v74, v76, v80, v122, v124;
    struct s_141b703b0_35 *v34;
    struct s_141b703b0_36 *v45;
    struct s_14388dc30_2 *v49;
    uint16_t v52;
    struct s_141b703b0_40 *v54;
    struct s_141b703b0_41 *v56;
    struct s_141b703b0_42 *v59;
    struct s_141b703b0_43 *v60;
    bool v69, v71, v75;
    struct s_141b703b0_44 *v72;
    struct s_14388d5a0_1 *v121;
    struct s_14388d5a0_0 *v123;
    uint8_t local_208[4];
    uint32_t local_204;
    uint64_t local_200;
    uint32_t local_1f8;
    uint32_t local_1f4;
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint8_t local_1dc[84];
    uint8_t local_188[96];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((uint8_t)(*(uint8_t *)(v1 + 250) - 5) < 2) {
        return;
    }
    v2 = (struct s_141b703b0_32 *)a1->f0xd8_64;
    if (((v2 != NULL) & (a1->f0x121_8 >> 2)) != 1) {
        return;
    }
    if (v2->f0x1f8_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v3 = (struct s_1452dfd90_0 *)v2->f0x1f8_64;
        if (v3 != NULL) {
            sub_1452dfd90(v3, (void *)v2 + 504);
        }
        v2->f0x1f8_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    v4 = v1 + 156;
    if (sub_144dc40b0(*(uint32_u *)v4) == 0) {
        v2->f0x200_8 = 0;
    }
    v5 = *(uint64_u *)(v1 + 32);
    v6 = VCALL(v1, 81)(v1);
    if (v5 == 0) {
        return;
    }
    if ((uint8_t)v6 == 0) {
        return;
    }
    v2->f0x10c_32 = 0;
    local_128 = 0;
    *(uint32_u *)local_1dc = 0;
    if ((uint8_t)sub_141b70e80(a1, &local_128, local_1dc) == 0) {
        return;
    }
    v7 = local_128;
    v8 = (void *)v2 + 240;
    v9 = (void *)v2 + 48;
    *(ptr_u *)&local_1dc[52] = v9;
    v10 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v11 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v10, v10);
    v12 = v_fround_rtz32x4(v_fmul32x4(v11, v7));
    v13 = v_truncsats32to16x4(v_ftosi_rtz32x4(v12));
    *(uint128_t *)v8 = v_shuffle32x4(v_shuffle32x4(v7, v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), v7), 4, 5, 2, 3), ((uint128_t)v13 << 64) | v13, 0, 1, 2, 4);
    v14 = *(float_u *)local_1dc;
    v2->f0x100_f32 = v14;
    sub_1413b3310(v8, v9);
    v15 = sub_14388eae0(a1);
    local_200 = v15;
    if (v15 == 0) {
        return;
    }
    v16 = (struct s_144e409c0_0 *)sub_1450bb780(*(uint32_u *)(local_200 + 156));
    if (v16 == NULL) {
        v17 = (struct s_144e40a00_0 *)sub_1450bb780(*(uint32_u *)v4);
        if (v17 == NULL) goto L_b23;
        v18 = 0;
    } else {
        if (v2->f0xc8_f32 >= 0.0f) {
            sub_144e409c0(v16, local_188);
            v19 = *(uint128_t *)local_188;
            v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
            v21 = v2->f0xc8_f32;
            v22 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))) > v21 * v21) {
                return;
            }
        }
        v23 = *(uint128_t *)(local_200 + 80);
        sub_144e409c0(v16, &local_f8);
        v24 = v_shuffle32x4(v_fmul32x4(v23, local_f8), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))) > 0.0001f) {
            return;
        }
        v17 = (struct s_144e40a00_0 *)sub_1450bb780(*(uint32_u *)v4);
        if (v17 == NULL) goto L_b23;
        sub_144e40a00(v16, local_188);
        v18 = *(uint128_t *)local_188;
    }
    v26 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    if (as_f32((uint32_t)(v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.01f) {
        sub_144e40a00(v17, local_188);
        v28 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)local_188, *(uint128_u *)(v1 + 80)), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        if (!(-0.01f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))))) {
            return;
        }
    }
L_b23:
    ((void (*)(FD_ANYARGS))sub_14546b690)((void *)v2 + 504, local_200,   &v30);
    if (v2->f0x1c4_32 == 0) {
        v31 = (struct s_144ec2da0_0 *)sub_144ec2d10(*(uint32_u *)v4);
        if (v31 == NULL || v2->f0xb0_8 == 0) {
            local_204 = 0;
            goto L_b72;
        }
        local_204 = 0;
        *(uint32_u *)local_208 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
    } else {
        v32 = v14 * v14;
        local_1f0 = 0;
        local_204 = 0;
        *(uint32_u *)local_208 = (v30 & 0xffffffffffffff00) | 1;
        do {
            v33 = *(uint32_u *)(local_200 + 156);
            local_1e8 = v2->f0x1c8_64;
            v34 = (struct s_141b703b0_35 *)sub_144dc3fe0(v33);
            v35 = v34->f0x18_32;
            v36 = (void *)v34->f0x20_64;
            *(ptr_u *)&local_1dc[20] = v34;
            v37 = v35 << 4;
            if (v37 == 0) {
                v38 = 0;
            } else {
                v38 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v36 + (uint64_t)(v38 >> 4) * 1808 + (v38 & 0xf)))) break;
                    v39 = v38 + 1;
                    if (v37 == v39) {
                        v38 = v37;
                        break;
                    }
                    v38 = v39;
                }
            }
            v40 = local_1f0 * 656;
            v41 = (void *)local_1e8;
            local_1f8 = 0;
            *(uint64_u *)&local_1dc[44] = v40;
            *(uint64_u *)&local_1dc[76] = *(uint64_u *)(v41 + v40 + 256);
            v42 = (uint64_t)(v38 >> 4) * 1808 + (v38 & 0xf) * 112;
            if (v42 != (uint64_t)(v35 & 0xfffffff) * 1808) {
                v43 = local_1e8;
                v44 = *(uint64_u *)&local_1dc[44];
                local_1f8 = 0;
                *(uint64_u *)&local_1dc[4] = v43 + v44;
                v45 = v36 + (v42 + 16);
                v46 = 0x7f7fffff;
                do {
                    if (v45->f0x64_8 == 0 && v45->f0x10_32 == *(uint32_u *)*(uint64_u *)&local_1dc[52]) {
                        v47 = v45->f0x0_32;
                        v48 = *(uint64_u *)&local_1dc[20];
                        v49 = (struct s_14388dc30_2 *)local_200;
                        v50 = local_1f0;
                        local_1f4 = v47;
                        v51 = (uint32_t)sub_14388dc30(a1, v48, v49, v50, v47, 1);
                        if (*(uint32_u *)(*(uint64_u *)&local_1dc[4] + 144) != v51) {
                            *(uint32_u *)(*(uint64_u *)&local_1dc[4] + 144) = v51;
                        }
                        v52 = v2->f0xe0_16;
                        v53 = *(uint32_u *)(*(uint64_u *)&local_1dc[20] + 16);
                        v54 = (struct s_141b703b0_40 *)sub_143d67a00(v2->f0xd8_64, v52, v53);
                        if (v54 == NULL) {
                            v55 = 0;
                        } else {
                            v55 = v54->f0xc_32;
                        }
                        v56 = (struct s_141b703b0_41 *)local_200;
                        v57 = v56->f0x20_64;
                        v58 = VCALL(v56, 81)(v56, v52, v53);
                        if (v57 != 0 && (uint8_t)v58 != 0) {
                            v59 = *(ptr_u *)&local_1dc[4];
                            *(uint64_u *)local_188 = 0x3f800000;
                            *(uint64_u *)&local_188[8] = 0;
                            *(uint64_u *)&local_188[16] = 0x3f80000000000000;
                            *(uint64_u *)&local_188[24] = 0;
                            *(uint64_u *)&local_188[32] = 0;
                            *(uint64_u *)&local_188[40] = 0x3f800000;
                            *(uint128_t *)&local_188[48] = 0;
                            if ((uint8_t)sub_141892950(*(uint64_u *)&local_1dc[20], local_188, local_1f4, v59->f0x90_32) != 0) {
                                v60 = *(ptr_u *)&local_1dc[4];
                                v61 = *(uint128_t *)(sub_14152eca0(v60->f0x78_32) + 112);
                                v62 = *(uint128_t *)&local_188[48];
                                *(uint128_t *)&local_188[80] = v_sub16x8(v61, v62);
                                v63 = v_shuffle32x4(v_fsub32x4(v61, v62), *(uint128_u *)&local_188[80], 0, 1, 2, 7);
                                v64 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v63, v63, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v65 = v_fmuladd32x4(v_shuffle64x2(v64, v64, 1, 3), 0x4200000042000000, v63);
                                v66 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
                                v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                                v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                                if (v60->f0x100_64 == local_200 && v32 >= as_f32((uint32_t)v68)) {
                                    *(uint32_u *)local_208 = 0;
                                    goto continue_b33;
                                }
                                v69 = ((uint8_t)(v_fcmp_ole32x4(v68, insert128(v55, as_u32(as_f32((uint32_t)v55) * as_f32((uint32_t)v55)), 0, 32)) & v_fcmp_olt32x4(v68, v46)) & 1) != 0;
                                local_1f8 = v69 ? local_1f4 : local_1f8;
                                if (!v69) {
                                    v68 = v46;
                                }
                                v46 = v68;
                            }
                        }
                    }
                    if (v38 == v37) {
                        v70 = v37;
                        goto continue_b51;
                    }
                    v70 = v38 + 1;
                    for (;;) {
                        v71 = v70 == v37;
                        if (v70 >= v37) {
                            if (v71) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v36 + (uint64_t)(v70 >> 4) * 1808 + (v70 & 0xf)))) goto continue_b51;
                        v70 = v70 + 1;
                    }
                    v70 = v37;
                continue_b51:
                    v72 = *(ptr_u *)&local_1dc[20];
                    v73 = (uint64_t)(v70 & 0xf) * 112 + ((uint64_t)(v70 >> 4) * 1808 + (uint64_t)v36);
                    v45 = (struct s_141b703b0_36 *)(v73 + 16);
                    v38 = v70;
                } while (v73 != (uint64_t)(v72->f0x18_32 & 0xfffffff) * 1808 + v72->f0x20_64);
            }
            v74 = local_1f8;
            v75 = v74 != 0;
            local_204 = v75 ? v74 : local_204;
            v76 = *(uint32_u *)local_208;
            v77 = *(uint64_u *)&local_1dc[76];
            *(uint32_u *)local_208 = ((uint64_t)v76 & 0xffffffffffffff00) | ((uint8_t)v76 & v75);
            if (v77 != 0) {
                sub_14546b690(local_1e8 + *(uint64_u *)&local_1dc[44] + 256, 0);
            }
        continue_b33:
            v78 = v2->f0x1c4_32;
            v79 = local_1f0 + 1;
            local_1f0 = v79;
        } while (v79 < v78);
        v31 = (struct s_144ec2da0_0 *)sub_144ec2d10(*(uint32_u *)v4);
        if (v31 == NULL || v2->f0xb0_8 == 0) {
            if (*(uint8_t *)local_208 == 0) {
                return;
            }
            goto L_b72;
        }
    }
    sub_144ec2da0(v31, local_188, 0xbe1bf4a700000000);
    v80 = *(uint32_u *)&local_188[4];
    if ((uint8_t)sub_1407f5c70(v80) == 0) {
        return;
    }
    v81 = sub_1450487d0(*(uint32_u *)local_188, v80);
    if ((*(uint8_t *)local_208 & ((uint32_t)v81 == 1)) == 0) {
        return;
    }
L_b72:
    if (v2->f0x200_8 == 0) {
        v82 = (void *)local_200;
        v83 = v1 + 64;
        v84 = *(uint128_t *)(v82 + 80);
        local_118 = *(uint128_t *)(v82 + 96);
        local_108 = v84;
        sub_14388e4e0(local_188, v83, &local_108, &local_118);
        v85 = *(uint128_t *)&local_188[48];
        v86 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v85, v85, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v87 = *(uint128_t *)(v1 + 112);
        *(uint128_t *)&local_188[64] = v87;
        v88 = *(uint32_u *)&local_188[8];
        v89 = *(uint32_u *)local_188;
        v90 = *(uint32_u *)&local_188[4];
        v91 = *(uint32_u *)&local_188[16];
        v92 = *(uint32_u *)&local_188[20];
        v93 = *(uint32_u *)&local_188[32];
        v94 = *(uint32_u *)&local_188[36];
        *(uint128_t *)&local_1dc[20] = v_shuffle32x4(v88, v88, 0, 0, 0, 0);
        v95 = *(uint32_u *)&local_188[24];
        *(uint128_t *)&local_1dc[4] = v_shuffle32x4(v95, v95, 0, 0, 0, 0);
        v96 = *(uint32_u *)&local_188[40];
        *(uint128_t *)&local_1dc[52] = v_shuffle32x4(v96, v96, 0, 0, 0, 0);
        v97 = v_shuffle32x4(v_fadd32x4(v87, v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v86, v86, 1, 3), v_fneg32x4(v85))), *(uint128_u *)&local_188[64], 0, 1, 2, 7);
        v98 = *(uint128_t *)(v1 + 96);
        v99 = v_fround_rtz32x4(v_fmul32x4(v97, v11));
        v100 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v99));
        v101 = v_shuffle32x4(v_shuffle32x4(v97, v_fmuladd32x4(v_fneg32x4(v99), u128(0x4200000042000000, 0x4200000042000000), v97), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v100, v100, 0, 0, 0, 0), v97), 0, 1, 2, 7);
        v102 = *(uint128_t *)(v1 + 80);
        v103 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v101, v101, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v104 = v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v103, v103, 1, 3), v_fneg32x4(v101));
        v105 = *(uint128_t *)v83;
        v106 = v_shuffle32x4(v102, 0, 0, 4, 1, 5);
        v107 = v_shuffle32x4(v105, v98, 0, 4, 1, 5);
        v108 = v_shuffle32x4(v107, v106, 0, 4, 1, 5);
        v109 = v_shuffle32x4(v107, v106, 2, 6, 3, 7);
        v110 = v_shuffle32x4(v_shuffle32x4(v105, v98, 2, 6, 3, 7), v_shuffle32x4(v102, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v111 = v_fmuladd32x4(v110, *(uint128_u *)&local_1dc[4], v_fmuladd32x4(v109, v_shuffle32x4(v92, v92, 0, 0, 0, 0), v_fmul32x4(v108, v_shuffle32x4(v91, v91, 0, 0, 0, 0))));
        v112 = v_shuffle32x4(v_fmul32x4(v98, v104), 0, 0, 1, 2, 7);
        v113 = v_shuffle32x4(v_fmul32x4(v102, v104), 0, 0, 1, 2, 7);
        v114 = v_shuffle32x4(v_fmul32x4(v105, v104), 0, 0, 1, 2, 7);
        v115 = v_fadd32x4(v_shuffle32x4(v112, v113, 0, 2, 4, 6), v_shuffle32x4(v112, v113, 1, 3, 5, 7));
        v116 = v_fadd32x4(v_shuffle32x4(v114, v113, 0, 2, 4, 6), v_shuffle32x4(v114, v113, 1, 3, 5, 7));
        v117 = v_fadd32x4(v_shuffle32x4(v116, v115, 0, 2, 4, 6), v_shuffle32x4(v116, v115, 1, 3, 5, 7));
        v118 = v_shuffle32x4(v_fmuladd32x4(v110, *(uint128_u *)&local_1dc[52], v_fmuladd32x4(v109, v_shuffle32x4(v94, v94, 0, 0, 0, 0), v_fmul32x4(v108, v_shuffle32x4(v93, v93, 0, 0, 0, 0)))), 0, 0, 1, 2, 7);
        *(uint128_t *)((void *)v2 + 528) = v_fmuladd32x4(v110, *(uint128_u *)&local_1dc[20], v_fmuladd32x4(v109, v_shuffle32x4(v90, v90, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v89, v89, 0, 0, 0, 0), v108)));
        v119 = v_fround_rtz32x4(v_fmul32x4(v11, v117));
        v120 = v_truncsats32to16x4(v_ftosi_rtz32x4(v119));
        *(uint128_t *)((void *)v2 + 544) = v_shuffle32x4(v111, 0, 0, 1, 2, 7);
        *(uint128_t *)((void *)v2 + 560) = v118;
        *(uint128_t *)((void *)v2 + 576) = v_shuffle32x4(v_shuffle32x4(v117, v_fmuladd32x4(v_fneg32x4(v119), u128(0x4200000042000000, 0x4200000042000000), v117), 4, 5, 2, 3), ((uint128_t)v120 << 64) | v120, 0, 1, 2, 4);
        v2->f0x200_8 = 1;
    }
    v121 = (struct s_14388d5a0_1 *)sub_144dc3fe0(*(uint32_u *)(local_200 + 156));
    if (v2->f0x1c4_32 != 0) {
        v122 = 0;
        do {
            v123 = (struct s_14388d5a0_0 *)sub_144e4f2e0(*(uint32_u *)v4);
            sub_14388d5a0(v123, v121, 0, v122, local_204);
            v124 = v122 + 1;
            v122 = v124;
        } while (v122 < v2->f0x1c4_32);
    }
    return;
}

int8_t sub_141b70e80(struct s_141b70e80_0 *a1, void *a2, void *a3)
{
    uint64_t rax;
    struct s_141b70e80_32 *v1;
    float v2, v14, v16, v17;
    uint128_t v3, v9;
    uint64_t v4, v5, v7, v12, v13;
    void *v6, *v11, *v15;
    uint8_t v8;
    uint16_t v10;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_141b70e80_32 *)a1->f0xd8_64;
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x1c4_32 == 0) {
        return 0;
    }
    *(uint128_t *)a2 = 0;
    if (v1->f0x1c4_32 == 0) {
        v2 = 0.0f;
        v3 = 0;
    } else {
        v4 = 160;
        v3 = 0;
        v5 = 0;
        do {
            v6 = (void *)(v1->f0x1c8_64 + v4);
            if ((uint8_t)sub_140fd9ff0(a1->f0x8_64, a1->f0x10_32, v6, v1->f0xac_32) == 0) {
                return 0;
            }
            v7 = sub_14152eca0(*(uint32_u *)(v6 - 40));
            if (v7 == 0) {
                return 0;
            }
            local_68 = *(uint128_t *)(v7 + 112);
            sub_144dc3790(&local_68, &local_58);
            v3 = v_fadd32x4(v3, local_58);
            v5 = v5 + 1;
            *(uint128_t *)a2 = v3;
            rax = v1->f0x1c4_32;
            v4 = v4 + 656;
        } while (v5 < rax);
        v2 = (float)(int64_t)rax;
    }
    v8 = 1;
    v9 = (uint128_t)as_u32(1.0f / v2);
    *(uint128_t *)a2 = v_fmul32x4(v3, v_shuffle32x4(v9, v9, 0, 0, 0, 0));
    v10 = v1->f0xe0_16;
    if (v10 == 0) {
        return v8;
    }
    v11 = (void *)v1->f0xd8_64;
    v12 = (uint64_t)((uint32_t)v10 << 4) * 5;
    v13 = 0;
    v14 = *(float_u *)a3;
    do {
        v15 = v11 + v13;
        v16 = *(float_u *)(v15 + 8);
        v13 = v13 + 80;
        v17 = f32_max_x86(v14, as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v16 == 0.0f), (uint128_t)*(uint32_u *)(v15 + 12), (uint128_t)as_u32(v16))));
        *(float_u *)a3 = v17;
        v14 = v17;
    } while (v12 != v13);
    return v8;
}
