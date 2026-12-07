#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454da930.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e1720.h"
#include "americas/src/sub_story/game/animation/animation_1408e0b50.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd7670.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/task/ai_141d41190.h"
#include "americas/src/sub_story/game/renderer/renderer_14334f100.h"
#include "americas/src/sub_story/game/renderer/renderer_14335c540.h"
#include "americas/src/sub_story/game/camera/camera_14338f7d0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_145362690.h"

void sub_1454da930(void)
{
    uint64_t rbp;
    uint128_t xmm11;
    uint128_t xmm8;
    int8_t v1, v76;
    uint32_t v2, v4, v5, v13, v14, v15, v17, v23, v25, v26, v29, v50, v52, v77, v79, v80, v86, v88, v92,
        v98, v102;
    struct s_1454da930_32 *v3;
    void *v6, *v30, *v49, *v94;
    uint128_t v7, v16, v21, v24, v27, v37, v39, v42, v43, v44, v45, v46, v47, v48, v53, v56, v57, v58,
        v59, v61, v63, v71, v72, v73, v82, v89, v95, v97, v100, v101;
    uint64_t v8, v12, v18, v28, v31, v32, v34, v35, v38, v64, v65, v70, v74, v75, v81, v83, v87, v91,
        v93, v99;
    struct s_1454da930_33 *v9;
    uint8_t v10, v20, v84, v85;
    struct s_1454da930_34 *v11;
    float v19, v22, v33, v36, v40, v41, v55, v60, v62, v66, v67, v68, v69, v96, v103, v104;
    struct s_144e40a00_0 *v51;
    struct s_144ec2da0_0 *v54;
    struct s_1454da930_35 *v78;
    struct s_1454da930_36 *v90;
    uint32_t local_22c;
    uint8_t local_228[80];
    uint8_t local_1d8[100];
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[72];
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = *(uint8_t *)&g_149e48c84;
    if (v1 >= 0) {
        *(uint32_u *)&local_228[48] = 0;
        *(uint16_u *)&local_228[52] = 0xffff;
        if ((uint8_t)sub_1406e1720((uint8_t)v1, local_228) != 0) {
            *(uint8_t *)&g_149e48c84 = 255;
            v2 = *(uint32_u *)&g_149e48c70;
            if (v2 != 0x1ffff) {
                v3 = *(ptr_u *)&g_14abbe8c8;
                v4 = v2 & 0x1ffff;
                v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
                if ((~v5 & v3->f0x30_32) == 0) {
                    if ((v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
                        v6 = (void *)v3->f0x0_64;
                        if (v6 != NULL) {
                            v7 = *(uint128_t *)&g_149e48c50;
                            v8 = v4 * v3->f0x8_32;
                            v9 = *(ptr_u *)&g_149e48c78;
                            v10 = *(uint8_t *)local_228;
                            rbp = (rbp & 0xffffffffffffff00) | v10;
                            local_22c = 0xc9742400;
                            if (v10 != 0) {
                                v11 = *(ptr_u *)&g_14a9b33c0;
                                v12 = v11->f0x10_64 & *(uint64_u *)&local_228[56];
                                if (v12 >= v11->f0x18_32) {
                                    v12 = 0;
                                }
                                v7 = *(uint128_t *)&local_228[16];
                                xmm11 = *(uint128_t *)&local_228[32];
                                v13 = *(uint32_u *)&local_228[64];
                                v14 = *(uint32_u *)&local_228[24];
                                v15 = *(uint32_u *)(v11->f0x20_64 + v11->f0x1c_32 * v12 + 68);
                                local_22c = v14;
                                v16 = v14;
                            } else {
                                v13 = 0x3f800000;
                                v16 = v_shuffle64x2(v7, v7, 1, 2);
                                v15 = 0;
                            }
                            v17 = v9->f0x54_32;
                            local_e8 = v7;
                            v18 = sub_145362690(&local_e8, &local_22c);
                            v19 = as_f32(local_22c);
                            v20 = (v19 > as_f32((uint32_t)v16)) & (uint8_t)v18;
                            if (v20 == 1) {
                                v21 = *(uint128_t *)&g_149e48c40;
                                v22 = as_f32((uint32_t)sub_144e8f130(v19, *(uint32_u *)&g_149e48c48, v16));
                                v7 = v_fmuladd32x4(v_fsub32x4(v7, v21), v_shuffle32x4((uint128_t)as_u32(v22), (uint128_t)as_u32(v22), 0, 0, 0, 0), v21);
                                xmm11 = u128(0x3f800000, 0x0);
                                v15 = 3;
                            } else {
                                v22 = as_f32(v13);
                            }
                            v23 = *(uint32_u *)&g_1499a6a3c;
                            v24 = *(uint128_t *)&g_149e48c60;
                            v25 = *(uint32_u *)&g_1499a6a44;
                            v26 = *(uint32_u *)&g_1499a6a40;
                            v27 = *(uint32_u *)&g_1499a6a38;
                            local_f8 = *(uint128_t *)&g_149e48c40;
                            local_168 = v24;
                            sub_140f70660(&local_f8, &local_168, v17, v27, v19, v23, v26, v25);
                            if ((v20 | v10) == 1) {
                                v28 = *(uint64_u *)&g_149e48c78;
                                v29 = *(uint32_u *)&g_149e48c80;
                                v30 = v6 + v8;
                                *(ptr_u *)local_148 = v30;
                                *(uint64_u *)&local_148[8] = v28;
                                v31 = *(uint64_u *)&local_228[56];
                                *(uint128_t *)&local_148[16] = v7;
                                *(uint128_t *)&local_148[32] = xmm11;
                                *(uint32_u *)&local_148[48] = v29;
                                *(float_u *)&local_148[52] = v22;
                                *(uint32_u *)&local_148[56] = v15;
                                *(uint64_u *)&local_148[64] = v31;
                                sub_140f76b90(local_148);
                                if (v15 != 3) {
                                    xmm8 = (uint128_t)as_u32(v19);
                                } else {
                                    v32 = *(uint64_u *)&g_146df5b88;
                                    *(uint16_u *)&local_1d8[52] = 0;
                                    v33 = 1.0f - v22;
                                    v34 = (uint64_t)(uint32_t)v32 * 0x5cdcfaa7 + (v32 >> 32);
                                    v35 = (uint64_t)(uint32_t)v34 * 0x5cdcfaa7 + (v34 >> 32);
                                    v36 = f32_fma(0.00024414808f, (float)(int32_t)((uint32_t)v34 & 0x7fff), as_f32((uint32_t)v7) + -4.0f);
                                    v37 = insert128(v7, as_u32(v36), 0, 32);
                                    v38 = (uint64_t)(uint32_t)v35 * 0x5cdcfaa7 + (v35 >> 32);
                                    *(uint64_u *)&g_146df5b88 = v38;
                                    *(uint32_u *)local_1d8 = 0;
                                    v39 = v_shuffle32x4(v7, v7, 1, 1, 3, 3);
                                    v40 = f32_fma(f32_round_trunc((float)(int32_t)((uint32_t)v38 & 0x7fff) * 6.1035156e-5f), 0.2f, -0.1f);
                                    v41 = f32_fma(0.00024414808f, (float)(int32_t)((uint32_t)v35 & 0x7fff), as_f32((uint32_t)v39) + -4.0f);
                                    v42 = insert128(v39, as_u32(v41), 0, 32);
                                    *(uint128_t *)&local_1d8[64] = v_shuffle32x4(v_shuffle32x4(v37, v42, 0, 4, 2, 3), v37, 0, 1, 4, 4);
                                    *(uint32_u *)&local_1d8[48] = 0;
                                    v43 = insert128(0x3e4ccccd, as_u32(v40 * v33), 0, 32);
                                    *(uint64_u *)&local_1d8[80] = 0xc47a000040000000;
                                    *(uint32_u *)&local_1d8[88] = 0x447a0000;
                                    *(v256_u *)&local_1d8[16] = v256(0, 0, 0, 0);
                                    ((uint64_t (*)(FD_ANYARGS))sub_1408e0b50)(local_1d8, __noarg, (uint8_t)v35);
                                    v44 = v_shuffle32x4(v_shuffle32x4(v37, insert128(v39, as_u32(v41 + 4.0f), 0, 32), 0, 4, 2, 3), v37, 0, 1, 4, 4);
                                    *(uint128_t *)&local_1d8[64] = v44;
                                    *(uint128_t *)&local_1d8[16] = v_shuffle32x4(v44, v43, -1, 4, -1, -1);
                                    sub_1408e0b50(local_1d8);
                                    v45 = insert128(0x3e4ccccd, as_u32(f32_fma(-v33, v40, -0.0f)), 0, 32);
                                    v46 = v_shuffle32x4(v_shuffle32x4(v37, insert128(v39, as_u32(v41 + -4.0f), 0, 32), 0, 4, 2, 3), v37, 0, 1, 4, 4);
                                    *(uint128_t *)&local_1d8[64] = v46;
                                    *(uint128_t *)&local_1d8[16] = v_shuffle32x4(v46, v45, -1, 4, -1, -1);
                                    sub_1408e0b50(local_1d8);
                                    v47 = insert128(v7, as_u32(v36 + 4.0f), 0, 32);
                                    *(uint128_t *)&local_1d8[64] = v_shuffle32x4(v_shuffle32x4(v47, v42, 0, 4, 2, 3), v47, 0, 1, 4, 4);
                                    *(uint128_t *)&local_1d8[16] = v_shuffle32x4(v43, v43, 0, -1, -1, 4);
                                    sub_1408e0b50(local_1d8);
                                    v48 = insert128(v7, as_u32(v36 + -4.0f), 0, 32);
                                    *(uint128_t *)&local_1d8[64] = v_shuffle32x4(v_shuffle32x4(v48, v42, 0, 4, 2, 3), v48, 0, 1, 4, 4);
                                    *(uint128_t *)&local_1d8[16] = v_shuffle32x4(v45, v45, 0, -1, -1, 4);
                                    sub_1408e0b50(local_1d8);
                                    v49 = v30 + 156;
                                    v50 = *(uint32_u *)v49;
                                    v51 = (struct s_144e40a00_0 *)sub_1450bb780(v50);
                                    if (v51 == NULL) {
                                        v52 = v50;
                                        v53 = 0;
                                    } else {
                                        sub_144e40a00(v51, local_1d8);
                                        v52 = *(uint32_u *)v49;
                                        v53 = *(uint128_t *)local_1d8;
                                    }
                                    v54 = (struct s_144ec2da0_0 *)sub_144ec2d10(v52);
                                    if (v54 == NULL) {
                                        v55 = 0.0f;
                                    } else {
                                        v55 = as_f32((uint32_t)sub_144ec2d60(v54)) * 0.2f;
                                    }
                                    v56 = v_fsub32x4(v7, *(uint128_u *)&g_149e48c40);
                                    v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
                                    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                                    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                                    v60 = as_f32(rsqrtss((uint32_t)v59));
                                    v61 = sub_144e8f130(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v59)), 0, 32) & insert128(v59, as_u32(f32_fma(f32_fma(-0.5f, v60 * v60 * as_f32((uint32_t)v59), 0.5f), v60, v60) * as_f32((uint32_t)v59)), 0, 32), 0.0f, 25.0f);
                                    v62 = f32_fma(1.0f - as_f32((uint32_t)v61), *(float_u *)&g_149e48c80, v55);
                                    v63 = v_fmul32x4(v53, v53);
                                    v64 = *(uint64_u *)&g_146df5b88;
                                    *(uint32_u *)local_1d8 = 10;
                                    v65 = (uint64_t)(uint32_t)v64 * 0x5cdcfaa7 + (v64 >> 32);
                                    v66 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7)));
                                    v67 = as_f32(rsqrtss(as_u32(v66)));
                                    v68 = f32_max_x86(f32_min_x86(f32_fma(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v66) & as_u32(f32_fma(f32_fma(-0.5f, v67 * v67 * v66, 0.5f), v67, v67) * v66)), 0.25f, -0.25f), 1.0f), 0.0f);
                                    v69 = v68 * v68 * f32_fma(v68, -2.0f, 3.0f);
                                    v70 = (uint64_t)(uint32_t)v65 * 0x5cdcfaa7 + (v65 >> 32);
                                    *(uint64_u *)&g_146df5b88 = v70;
                                    v71 = (uint128_t)as_u32(-0.5f * v69);
                                    v72 = (uint128_t)as_u32(v69 * 3.051851e-5f);
                                    v73 = v_fmuladd32x4(v_sitof32x4(v_zext16to32x4((uint64_t)insert128((uint128_t)(uint32_t)v65, (uint16_t)v70, 16, 16) & 0x7fff7fff7fff7fff)), v_shuffle32x4(v72, v72, 0, 0, 0, 0), v7);
                                    *(uint128_t *)&local_1d8[64] = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 1, 4, 4), v_shuffle32x4(v71, v71, 0, 0, 0, 0));
                                    *(float_u *)&local_1d8[80] = f32_fma(v62, 20.0f, 5.0f);
                                    *(uint64_u *)&local_1d8[84] = 0x42c80000c2c80000;
                                    *(uint32_u *)&local_1d8[48] = 0;
                                    *(uint128_t *)&local_1d8[16] = v53;
                                    *(uint128_t *)&local_1d8[32] = 0;
                                    *(float_u *)&local_1d8[96] = v62 * 7.0f;
                                    *(uint16_u *)&local_1d8[52] = 1;
                                    sub_1408e0b50(local_1d8);
                                    xmm8 = 0;
                                }
                            } else {
                                xmm8 = (uint128_t)as_u32(v19);
                            }
                        }
                    }
                }
            }
        }
    }
    v74 = 0;
    do {
        v75 = v74 + (uint64_t)g_149e48cc8;
        v76 = *(uint8_t *)v75;
        if (v76 <= -1) goto continue_b12;
        if ((uint8_t)sub_1406e1720((uint8_t)v76, local_1d8) == 0) goto continue_b12;
        *(uint8_t *)v75 = 255;
        v77 = *(uint32_u *)(g_149e48cb0 + v74);
        if (v77 == 0x1ffff) goto continue_b12;
        v78 = *(ptr_u *)&g_14abbe8c8;
        v79 = v77 & 0x1ffff;
        v80 = *(uint32_u *)(v78->f0x28_64 + ((uint64_t)v79 << 2));
        if ((~v80 & v78->f0x30_32) != 0) goto continue_b12;
        if ((v80 & 0x7fe0000) != (v77 & 0xfffe0000)) goto continue_b12;
        v81 = v78->f0x0_64;
        if (v81 == 0) goto continue_b12;
        v82 = *(uint128_t *)(g_149e48ca0 + v74);
        v83 = v79 * v78->f0x8_32;
        v84 = *(uint8_t *)local_1d8;
        v85 = v84;
        *(uint32_u *)local_148 = 0xc9742400;
        if (v84 == 0) {
            v86 = 0;
            v87 = 0;
            v88 = 0x3f800000;
            v89 = v_shuffle64x2(v82, v82, 1, 2);
        } else {
            v90 = *(ptr_u *)&g_14a9b33c0;
            v87 = *(uint64_u *)&local_1d8[56];
            v91 = v90->f0x10_64 & v87;
            if (v91 >= v90->f0x18_32) {
                v91 = 0;
            }
            v82 = *(uint128_t *)&local_1d8[16];
            xmm8 = *(uint128_t *)&local_1d8[32];
            v88 = *(uint32_u *)&local_1d8[64];
            v92 = *(uint32_u *)&local_1d8[24];
            v86 = *(uint32_u *)(v90->f0x20_64 + v90->f0x1c_32 * v91 + 68);
            *(uint32_u *)local_148 = v92;
            v85 = 1;
            v89 = v92;
        }
        v93 = v74 + (uint64_t)g_149e48cc0;
        v94 = *(ptr_u *)v93;
        v95 = v_fsub32x4(*(uint128_t *)(v94 + 64), *(uint128_u *)(v94 + 48));
        local_158 = v82;
        if ((uint8_t)sub_145362690(&local_158, local_148) != 0) {
            v96 = *(float_u *)local_148;
            if (v96 > as_f32((uint32_t)v89)) {
                v97 = *(uint128_t *)(g_149e48c90 + v74);
                v98 = (uint32_t)sub_144e8f130(v96, *(uint32_u *)(g_149e48c98 + v74), v89);
                v82 = v_fmuladd32x4(v_fsub32x4(v82, v97), v_shuffle32x4((uint128_t)v98, (uint128_t)v98, 0, 0, 0, 0), v97);
                xmm8 = u128(0x3f800000, 0x0);
                v86 = 3;
                goto L_b35;
            }
        }
        if (v85 == 0) {
            rbp = v85;
            goto continue_b12;
        }
        v98 = v88;
    L_b35:
        v99 = *(uint64_u *)v93;
        *(uint64_u *)local_228 = v81 + v83;
        v100 = v_shuffle32x4(v_fmul32x4(v95, v95), 0, 0, 1, 2, 7);
        v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
        *(uint64_u *)&local_228[8] = v99;
        v102 = *(uint32_u *)(g_149e48cb4 + v74);
        *(uint128_t *)&local_228[16] = v82;
        *(uint128_t *)&local_228[32] = xmm8;
        *(uint32_u *)&local_228[48] = v102;
        v103 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7)));
        v104 = as_f32(rsqrtss(as_u32(v103)));
        *(uint64_u *)&local_228[52] = *(uint64_u *)(g_149e48cb8 + v74);
        *(uint32_u *)&local_228[60] = v98;
        *(uint32_u *)&local_228[64] = (uint32_t)-(int32_t)(1.1754944e-38f <= v103) & as_u32(f32_fma(f32_fma(v104 * v104 * v103, -0.5f, 0.5f), v104, v104) * v103);
        *(uint32_u *)&local_228[68] = v86;
        *(uint64_u *)&local_228[72] = v87;
        sub_14335c540(local_228);
        rbp = v85;
    continue_b12:
        v74 = v74 + 64;
    } while (v74 != 2048);
    return;
}
