#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14079d0a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140096250.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_14025f410.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038bda0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038cf50.h"
#include "americas/src/sub_story/game/task/ai_14040ca90.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"
#include "americas/src/sub_story/game/camera/camera_1404d5640.h"
#include "americas/src/sub_story/game/network/network_140744ef0.h"
#include "americas/src/sub_story/game/camera/camera_1409ac430.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140d29130.h"
#include "americas/src/sub_story/game/camera/camera_141950e10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14294f370.h"
#include "americas/src/sub_story/game/animation/animation_142b869e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a68fc0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144da3570.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd0a60.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144edc640.h"
#include "americas/src/sub_story/game/peds/peds_144edc6b0.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/task/ai_144fe3370.h"
#include "americas/src/sub_story/game/peds/peds_1451ec740.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_14079d0a0(struct s_14079d0a0_0 *a1, void *a2, uint128_t a3, void *a4)
{
    void *v1, *v40, *v80;
    uint128_t v2, v3, v8, v10, v13, v15, v16, v17, v18, v23, v24, v37, v41, v56, v81, v82, v83;
    struct s_14079d0a0_33 *v4;
    uint8_t v5, v7, v12, v27, v47, v48, v52, v65, v66;
    bool v6, v54, v87, v89;
    float v9, v14, v20, v22, v25, v51, v53, v55, v57, v58, v59, v60, v63, v84, v85, v86, v88;
    uint64_t v11, v46, v68, v76, v78;
    uint32_t v19, v28, v29, v30, v31, v32, v33, v34, v35, v38, v39, v42, v43, v44, v45, v50, v61, v67,
        v77;
    struct s_14079d0a0_34 *v21;
    struct s_14079d0a0_35 *v26, *v36;
    struct s_14079d0a0_37 *v49;
    struct s_14079d0a0_38 *v62;
    struct s_14079d0a0_39 *v64;
    struct s_14079d0a0_40 *v69;
    struct s_14079d0a0_41 *v70;
    struct s_14079d0a0_42 *v71;
    struct s_14079d0a0_43 *v72;
    struct s_14079d0a0_44 *v73;
    struct s_14079d0a0_45 *v74;
    struct s_14079d0a0_46 *v75;
    struct s_14079d0a0_47 *v79;
    uint32_t local_1e0;
    uint8_t local_1dc[4];
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[16];
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[16];

    v1 = (void *)a1 + 112;
    local_188 = *(uint128_t *)v1;
    sub_144dc3790(&local_188, &local_148);
    v2 = local_148;
    v3 = v_fsub32x4(v2, *(uint128_u *)a2);
    v4 = (struct s_14079d0a0_33 *)sub_144eb3780(a1->f0x9c_32);
    v5 = a1->f0xfa_8;
    v6 = (uint8_t)(((__clobbered_rdx & 0xffffffffffffff00) | v5) - 5) < 2;
    v7 = v5 == 1;
    if (v4 != NULL) {
        if ((v7 | v6) != 0) {
            if (v4->f0x41_8 != 0) {
                v8 = 0;
                goto L_b4;
            }
        }
    }
    v9 = as_f32((uint32_t)v_shuffle64x2(v3, v3, 1, 2));
    v8 = (uint128_t)as_u32(f32_max_x86(0.0f, f32_max_x86(as_f32(as_u32(v9) ^ 0x80000000), v9) + -50.0f));
L_b4:
    v10 = v_shuffle32x4(v3, v8, 0, 1, 4, 3);
    sub_144da3570(local_138);
    v11 = sub_144da3550(*(uint64_u *)&local_138[8]);
    v12 = (uint8_t)sub_1451ed070();
    if (((uint8_t)v11 | v12) == 0) {
        ((void (*)(FD_ANYARGS))sub_141951100)(1, 1, 0,   &v13);
    } else {
        v13 = 0x4a742400;
    }
    v14 = *(float_u *)&g_147f0e08c;
    v15 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    ((void (*)(FD_ANYARGS))sub_141951100)(1, *(uint8_t *)&g_14a1519f1, 0,   &v18);
    v19 = a1->f0x9c_32;
    v20 = f32_max_x86(*(float_u *)&g_147f0e07c, as_f32((uint32_t)v18));
    v21 = (struct s_14079d0a0_34 *)sub_144f855e0(v19);
    v22 = v21->f0x2c_f32;
    v23 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v14 < v22), (uint128_t)as_u32(v20 * v22 / v14), (uint128_t)as_u32(v20));
    if ((v21->f0x10_32 & 0x28080) != 0) {
        ((void (*)(FD_ANYARGS))sub_141951100)(1, 0, 1,   &v24);
        v25 = f32_max_x86(as_f32((uint32_t)v24), as_f32((uint32_t)v23));
        if (v25 * v25 > as_f32((uint32_t)v17)) {
            return 0;
        }
    }
    v26 = *(ptr_u *)&g_14abbe8c8;
    v27 = v21->f0x14_32;
    v28 = ((uint64_t)a1 - v26->f0x0_64) / v26->f0x8_32;
    v29 = *(uint32_u *)&g_147f4aca8;
    if (v29 != 0) {
        v30 = v28 & 0x1ffff;
        v31 = v29 - 1;
        v32 = (*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v30 << 2)) & 0xfffe0000) | v30;
        v33 = ((v32 >> 16) ^ v32) * 0x85ebca6b;
        v34 = ((v33 >> 13) ^ v33) * 0xc2b2ae35;
        v35 = (v34 >> 16) ^ v34;
        v36 = *(ptr_u *)&g_147f4acb0;
        v37 = (uint8_t)v35 & 0x7f;
        v38 = v35 >> 7;
        for (;;) {
            v39 = v38 & v31;
            v40 = (void *)v36 + (uint64_t)v39 * 80;
            v41 = *(uint128_t *)v40;
            v42 = movemask8x16(v_eq8x16(v41, v_shuffle8x16(v37, v37, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v42 != 0) {
                v43 = (uint16_t)v42;
                do {
                    v44 = ctz32(v43);
                    if (*(uint32_u *)(v40 + ((uint64_t)v44 << 2) + 16) != v32) goto continue_14079d946;
                    if ((v27 & 2) != 0) goto break_b10;
                    if ((v44 | (v39 << 4)) != -1) {
                        return 0;
                    }
                    goto break_b10;
                continue_14079d946:
                    v45 = (v43 - 1) & v43;
                    v43 = v45;
                } while (v43 != 0);
            }
            if (movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0)) != 0) break;
            v38 = v39 + 1;
        }
    }
break_b10:
    v46 = sub_144e24670(v19);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (v46 == 0) {
        v47 = 0;
    } else if ((uint8_t)sub_1409ac430(v46, 6, 3) == 0) {
        v47 = 0;
    } else {
        v47 = (uint8_t)sub_144a6f770(a1);
    }
    v48 = a1->f0x30_8;
    v49 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v48 << 3));
    v50 = (uint32_t)(((uint64_t)a1 - v49->f0x0_64) / v49->f0x8_32) << 2;
    if ((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v48 << 4)) + ((uint64_t)(v50 >> 5) << 2)) >> (v50 & 0x1f)) & 1) {
        if ((uint8_t)(a1->f0xfa_8 - 12) > 252) {
            return 0;
        }
        v51 = f32_max_x86(as_f32((uint32_t)v13), v22);
        if (!(as_f32((uint32_t)v17) > v51 * v51)) {
            return 0;
        }
        v52 = v27 & 2;
        if (((v52 == 0) & v47) == 0) {
            if (v52 != 0) {
                v46 = 0;
                *(uint32_u *)a4 = 36;
                return (v46 & 0xffffffffffffff00) | 1;
            }
            *(uint32_u *)a4 = 7;
            v46 = 0;
            return (v46 & 0xffffffffffffff00) | 1;
        }
        v46 = 0;
    } else if ((uint8_t)sub_1404d5640(a1->f0x9c_32, a3) == 0) {
        return 0;
    }
    v53 = f32_max_x86(v22, v14);
    v54 = v47 != 0;
    if (v54) {
        v55 = 400.0f;
    } else {
        v55 = v53;
    }
    if (as_f32((uint32_t)v17) > v55 * v55) {
        if (v12 == 0) {
            *(uint32_u *)a4 = 8;
            return (v46 & 0xffffffffffffff00) | 1;
        }
        v56 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 66))(a1);
        local_158 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
        local_198 = *(uint128_t *)v1;
        sub_144dc3790(&local_198, local_168);
        local_1a8 = u128(0x44fa000044fa0000, 0x44fa000044fa0000);
        if ((uint32_t)sub_140d29130(local_168, &local_1a8, &local_158, 0, 1) != 5) {
            v46 = (uint64_t)local_168;
            *(uint32_u *)a4 = 8;
            return (v46 & 0xffffffffffffff00) | 1;
        }
        v46 = (uint64_t)local_168;
    }
    if ((uint8_t)v11 != 0) {
        return 0;
    }
    sub_144fe3370(a1, local_1dc, &local_1e0, 1);
    v57 = as_f32(local_1e0);
    v58 = f32_fma(v57, 0.022222223f, -0.11111111f);
    v59 = as_f32((uint32_t)v_select32x4(insert128(0x3cb60b61, (uint32_t)-(int32_t)(v58 < 0.0f), 0, 32), u128(0x4220000042200000, 0x4220000042200000), insert128(0x42200000, as_u32(f32_fma(f32_min_x86(1.0f, v58), 40.0f, 40.0f)), 0, 32)));
    v60 = v59 * v59;
    if ((v27 & 2) != 0 && as_f32((uint32_t)v17) > v60) {
        v61 = a1->f0x9c_32;
        v62 = (struct s_14079d0a0_38 *)sub_144f855e0(v61);
        if (v62 == NULL || v62->f0x1e0_8 == 12 || (a1->f0xb4_32 & 0x3e) == 24) {
            *(uint32_u *)a4 = 36;
            return (v46 & 0xffffffffffffff00) | 1;
        }
        v63 = v59 * 3.0f;
        if (!(v63 * v63 > as_f32((uint32_t)v17))) {
            *(uint32_u *)a4 = 36;
            return (v46 & 0xffffffffffffff00) | 1;
        }
        v64 = (struct s_14079d0a0_39 *)sub_144e24670(v61);
        if (v64 == NULL) {
            sub_14038bda0(local_138);
            *(ptr_u *)local_138 = a1;
            *(uint8_t *)&local_138[8] = 0;
            *(float_u *)&local_138[12] = v57 + 1.5f;
            if ((uint8_t)sub_14038cf50(local_138) == 0) {
                *(uint32_u *)a4 = 36;
                return (v46 & 0xffffffffffffff00) | 1;
            }
        } else if ((v64->f0x12_8 & 0x40) == 0) {
            *(uint32_u *)a4 = 36;
            return (v46 & 0xffffffffffffff00) | 1;
        }
    }
    if (as_f32((uint32_t)v17) > v60) {
        v65 = a1->f0xfa_8;
        if (v65 <= 14 && ((uint32_t)0x718d >> ((uint32_t)v65 & 0x1f)) & 1 && v65 <= 11) {
            v66 = v21->f0x10_32;
            if ((v66 & 4) == 0) {
                v67 = a1->f0x9c_32;
                if ((a1->f0xb4_32 & 0x3e) == 10) {
                    if (sub_144e24670(v67) != 0) goto L_b67;
                }
                v68 = sub_144eb3550(v67);
                if (v68 != 0) {
                    if ((uint8_t)sub_140745230(v68 + 128, 4, 0x2710) != 0) {
                        if ((v66 & 0x40) != 0) {
                            *(uint32_u *)a4 = 25;
                            return (v46 & 0xffffffffffffff00) | 1;
                        }
                        v69 = (struct s_14079d0a0_40 *)sub_144e24670(v67);
                        if (v69 != NULL && (int32_t)v69->f0x10c_32 >= 4) {
                            v70 = (struct s_14079d0a0_41 *)sub_144edc640(v67);
                            if (v70 != NULL && v70->f0x20_32 == 0) {
                                *(uint32_u *)a4 = 25;
                                return (v46 & 0xffffffffffffff00) | 1;
                            }
                        }
                        v71 = (struct s_14079d0a0_42 *)sub_144eb3640(v67);
                        if (v71 != NULL) {
                            v72 = (struct s_14079d0a0_43 *)sub_140383930(v71->f0x3df4_32);
                            if (v72 != NULL) {
                                v73 = (struct s_14079d0a0_44 *)sub_144eb3640(v72->f0x9c_32);
                                if (v73 != NULL) {
                                    v74 = (struct s_14079d0a0_45 *)sub_140383930(v73->f0x3df4_32);
                                    if (v74 != NULL) {
                                        v75 = (struct s_14079d0a0_46 *)sub_144eb3640(v74->f0x9c_32);
                                        if (v75 == NULL) {
                                            v76 = 0;
                                        } else {
                                            v76 = sub_140383930(v75->f0x3df4_32);
                                        }
                                        if ((void *)v74 == a1 || v76 == (uint64_t)a1) {
                                            *(uint32_u *)a4 = 25;
                                            return (v46 & 0xffffffffffffff00) | 1;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_b67:
    v77 = a1->f0x9c_32;
    if ((uint8_t)sub_144dd0a60(v77) != 0) {
        v78 = sub_142b869e0(v77);
        if ((uint32_t)v78 != 0) {
            if ((uint32_t)sub_144dc06c0((uint32_t)v78) >= 0x7531) {
                v79 = (struct s_14079d0a0_47 *)sub_144edc640(v77);
                if (v79 != NULL) {
                    v80 = *(ptr_u *)&g_14ab56e38;
                    if (v80 != NULL) {
                        local_1b8 = *(uint128_t *)(v80 + 112);
                        sub_144dc3790(&local_1b8, local_138);
                        local_1c8 = *(uint128_t *)v1;
                        sub_144dc3790(&local_1c8, &local_178);
                        v81 = v_fsub32x4(local_178, *(uint128_u *)local_138);
                        v82 = v_shuffle32x4(v_fmul32x4(v81, v81), 0, 0, 1, 2, 7);
                        v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                        v84 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7)));
                        v85 = as_f32(rsqrtss(as_u32(v84)));
                        v86 = f32_fma(f32_fma(v85 * v85 * v84, -0.5f, 0.5f), v85, v85) * v84;
                        v87 = 1.1754944e-38f <= v84;
                        v88 = f32_fma((float)(int64_t)(uint64_t)(uint32_t)sub_144edc6b0(v79->f0x1c_32, v79->f0x20_32), 1.25e-5f, -0.125f);
                        if (as_f32((uint32_t)-(int32_t)v87 & as_u32(v86)) > as_f32((uint32_t)v_select32x4(insert128(0x3751b717, (uint32_t)-(int32_t)(v88 < 0.0f), 0, 32), u128(0x4396000043960000, 0x4396000043960000), insert128(0xc3938000, as_u32(f32_fma(f32_min_x86(1.0f, v88), -295.0f, 300.0f)), 0, 32)))) {
                            *(uint32_u *)a4 = 28;
                            return (v46 & 0xffffffffffffff00) | 1;
                        }
                    }
                }
            }
        }
    }
    v89 = ((uint8_t)v21->f0x10_32 & 0x10) != 0;
    if (!v89) {
        v53 = as_f32((uint32_t)v23);
    }
    if (!v54) {
        v53 = *(float_u *)&g_147f0e07c;
    }
    if (v53 * v53 >= as_f32((uint32_t)v17)) {
        return 0;
    }
    if (v89 || v22 > v14) {
        if (v54) {
            return 0;
        }
    } else {
        local_1d8 = v2;
        if ((v47 | (((uint8_t)~(uint32_t)sub_14294f370(&g_147f0e050, &local_1d8) & 5) != 0)) != 0) {
            return 0;
        }
    }
    *(uint32_u *)a4 = 10;
    return (v46 & 0xffffffffffffff00) | 1;
}
