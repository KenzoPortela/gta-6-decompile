#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1412946e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140073ec0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/audio/audio_140323c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14049da60.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/task/ai_140698100.h"
#include "americas/src/sub_story/game/audio/audio_140be1af0.h"
#include "americas/src/sub_story/game/audio/audio_14134b940.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144e99c30.h"
#include "americas/src/sub_story/game/audio/audio_144ef32a0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/camera/camera_144f8c4b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t sub_1412946e0(void)
{
    sub_1412946f0();
    return 1;
}

void sub_1412946f0(void)
{
    uint64_t v1, v3, v6, v8, v14, v18, v21, v22, v26, v27, v29, v32, v52, v58, v60, v63, v67, v75, v78,
        v84, v85, v89;
    uint32_t v2, v4, v9, v10, v11, v15, v17, v20, v23, v24, v30, v31, v37, v49, v50, v51, v54, v55, v56,
        v57, v62, v65, v68, v76, v77, v79, v80, v82, v87, v88, v90, v95, v96, v98, v99, v100, v103;
    uint16_t v5, v19, v33;
    uint128_t v7, v12, v42, v43, v45, v46, v47, v48, v69, v70, v71, v72, v73, v74;
    uint8_t v13, v28, v53, v97;
    int32_t v16;
    void *v25, *v35, *v36, *v59, *v61, *v83, *v104;
    struct s_1412946f0_36 *v34;
    struct s_1412946f0_37 *v38;
    struct s_1412946f0_38 *v39;
    float v40, v44;
    struct s_144e9a620_0 *v41;
    struct s_1412946f0_40 *v64;
    struct s_1412946f0_39 *v66;
    struct s_1412946f0_44 *v81;
    struct s_1412946f0_41 *v86;
    struct s_1412946f0_42 *v91;
    struct s_1412946f0_43 *v92, *v93, *v94;
    bool v101, v102;
    uint8_t local_3998[88];
    uint8_t local_393c[40];
    uint8_t local_3914[12];
    uint8_t local_3908[16];
    uint128_t local_38f8;
    uint8_t local_38e8[32];
    uint8_t local_38c8[2048];
    uint8_t local_30c8[4096];
    uint8_t local_20c8[4096];
    uint8_t local_10c8[4096];

    __chkstk();
    sub_144f8c5c0(local_38e8);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v2 = *(uint32_u *)v1;
    if (((uint8_t)v2 & 6) != 0) {
        v3 = 256;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = *(uint32_u *)v1;
        } else {
            v4 = v2;
        }
        v3 = (uint64_t)((v4 & 0x20) >> 5 << 7) + 128;
    }
    v5 = *(uint16_u *)&g_147c23120;
    v6 = *(uint32_u *)&g_147c23124;
    v7 = *(uint32_u *)(g_14a15e080 + v3);
    v8 = sub_144f862e0();
    v9 = *(uint32_u *)&g_14926a988;
    *(uint8_t *)&local_3998[79] = v8;
    v10 = *(uint32_u *)&g_14926a998;
    v11 = *(uint32_u *)&g_14926a99c;
    v12 = *(uint128_t *)local_38e8;
    v13 = *(uint8_t *)&g_1477d8a00;
    *(uint32_u *)&local_393c[36] = (float)(int64_t)(uint64_t)(v10 - v11 + (v10 >= v11 ? 0 : v9)) / (float)(int64_t)(uint64_t)v9 > 0.25f ? (uint32_t)50 : 200;
    *(ptr_u *)&local_38e8[24] = local_38c8;
    *(uint64_u *)&local_38e8[16] = 1024;
    if (v13 != 255) {
        v14 = *(uint64_u *)&g_1477d89f8 + (uint64_t)v13 * 40;
        v15 = (uint32_t)((*(uint32_u *)(v14 + 20) * (uint64_t)*(uint32_u *)(v14 + 4)) >> 2);
        if (v15 != 0) {
            *(uint32_u *)local_3914 = 0;
            v16 = (int32_t)(v15 + 7) >> 3;
            *(uint32_u *)local_393c = v16;
            if (v16 >= 1) {
                do {
                    *(uint128_t *)local_3908 = v12;
                    v17 = (uint32_t)sub_14134b940(local_30c8, local_20c8, local_10c8, 1024, &g_1477d89f0, local_3914, local_393c, local_3908);
                    if (v17 != 0) {
                        v18 = 0;
                        do {
                            v19 = *(uint16_u *)(local_3998 + (v18 << 2) + 2256);
                            v20 = *(uint32_u *)&local_38e8[20];
                            if (v20 != *(uint32_u *)&local_38e8[16]) {
                                v21 = v20;
                                v22 = *(uint64_u *)&local_38e8[24];
                            } else {
                                v23 = (v20 < 2 ? 1 : v20 >> 1) + v20;
                                if (v23 < 1025) {
                                    v24 = v20;
                                    v22 = (uint64_t)local_38c8;
                                } else {
                                    v22 = sub_144d9c140(2, (uint64_t)v23 << 1);
                                    v24 = *(uint32_u *)&local_38e8[20];
                                }
                                if (v24 != 0) {
                                    memcpy(v22, *(uint64_u *)&local_38e8[24], (uint64_t)v24 << 1);
                                }
                                v25 = *(ptr_u *)&local_38e8[24];
                                if (((v25 == NULL) | ((void *)local_38c8 == v25)) == 0) {
                                    sub_144d9c130(v25);
                                }
                                *(uint64_u *)&local_38e8[24] = v22;
                                *(uint32_u *)&local_38e8[16] = v23;
                                v21 = *(uint32_u *)&local_38e8[20];
                            }
                            v18 = v18 + 1;
                            *(uint32_u *)&local_38e8[20] = v21 + 1;
                            *(uint16_u *)(v22 + ((uint64_t)(uint32_t)v21 << 1)) = v19;
                        } while (v17 != v18);
                    }
                    if (*(uint32_u *)&local_38e8[20] > 1023) break;
                } while (*(int32_u *)local_393c > 0);
            }
        }
    }
    v26 = 0;
    v27 = 0x4e20;
    v28 = 0;
    v29 = 0;
    for (;;) {
        v30 = *(uint32_u *)&local_38e8[20];
        v31 = v5;
        v32 = v5;
        if (v30 <= v31) break;
        if (((uint8_t)v26 & 1) != 0) break;
        v5 = v32 + 1;
        v33 = *(uint16_u *)(*(uint64_u *)&local_38e8[24] + (v32 << 1));
        v34 = *(ptr_u *)&g_14a9ec948;
        v35 = (void *)v34->f0x0_64;
        if (((v35 == NULL) | ((~*(uint32_u *)(v34->f0x28_64 + ((uint64_t)v33 << 2)) & v34->f0x30_32) != 0)) != 1) {
            v36 = v35 + v34->f0x8_32 * v33;
            if ((*(uint8_t *)(v36 + 350) & 4) == 0) {
                v37 = 2;
                goto continue_b85;
            }
            v38 = *(ptr_u *)(v36 + 272);
            if (v38 == NULL) {
                v37 = 2;
                goto continue_b85;
            }
            v39 = *(ptr_u *)(v36 + 32);
            if (v39 == NULL || (v39->f0x84_8 & 8) == 0 || (*(uint8_t *)(v36 + 52) & 1) == 0) {
                v37 = 2;
                goto continue_b85;
            }
            *(uint64_u *)&local_3998[80] = v26;
            *(uint64_u *)&local_393c[4] = v27;
            sub_144ef3540(v36, v7, local_3908, local_393c, 0);
            v40 = *(float_u *)local_3908;
            v41 = *(ptr_u *)(v36 + 224);
            v42 = (uint128_t)as_u32(v40 * v40);
            v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
            v44 = *(float_u *)local_393c;
            v45 = (uint128_t)as_u32(v44 * v44);
            v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
            if (v41 != NULL && *(uint16_u *)(v36 + 348) == 0) {
                v47 = v_fmax_x86_32x4(v43, v46);
                v48 = rsqrtps(v47);
                local_38f8 = v_shuffle32x4(v12, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v47) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), v47), 0, 1, 2, 7);
                if ((uint8_t)sub_144e9a620(v41, &local_38f8) == 0) {
                    v37 = 2;
                    v26 = *(uint64_u *)&local_3998[80];
                    v27 = *(uint64_u *)&local_393c[4];
                    goto continue_b85;
                }
            }
            v49 = v38->f0x98_32;
            v50 = (uint16_t)((uint16_t)v49 > 0x3ffe ? 0x3fff : v49);
            if ((uint32_t)v6 >= v50) {
                v27 = *(uint64_u *)&local_393c[4];
                *(uint128_u *)&g_147c23120 = 0;
                v26 = (v6 & 0xffffffffffffff00) | 1;
            } else {
                v51 = *(uint32_u *)&g_147c2312c;
                v52 = *(uint64_u *)&local_393c[4];
                v26 = *(uint64_u *)&local_3998[80];
                v53 = (*(uint32_u *)&g_147c23128 == v33) & v28;
                *(uint8_t *)&local_3998[77] = v51 <= v50;
                *(uint8_t *)&local_3998[78] = v53;
                v54 = v53 == 0 ? v50 : (v51 >= v50 ? v50 : v51);
                v55 = v54 - (uint32_t)v6;
                if (v55 <= (uint32_t)v52) {
                    v56 = v54;
                } else {
                    v57 = v6 + v52;
                    *(uint32_u *)&g_147c23120 = v31;
                    *(uint32_u *)&g_147c23124 = v57;
                    v56 = v57;
                    v26 = (v26 & 0xffffffffffffff00) | 1;
                }
                v58 = (uint32_t)v6 - v56;
                if ((uint32_t)v6 < v56) {
                    v59 = (void *)v38->f0x90_64;
                    v60 = (uint32_t)v6;
                    *(uint64_u *)&local_3914[4] = v58;
                    *(uint64_u *)&local_393c[20] = v29;
                    v61 = v59 + (v60 << 6) + 32;
                    v62 = (uint32_t)v52 < v55 ? (uint32_t)v52 : v55;
                    v63 = (uint32_t)v6 << 17;
                    for (;;) {
                        if (v60 >= *(uint16_u *)(v36 + 296)) {
                            v64 = NULL;
                        } else {
                            v65 = *(uint32_u *)(*(uint64_u *)(v36 + 288) + (v60 << 2));
                            if (v65 == 0x1ffff) {
                                v64 = NULL;
                            } else {
                                v66 = *(ptr_u *)&g_14abbe2e8;
                                v67 = v65 & 0x1ffff;
                                *(uint64_u *)&local_3998[80] = v67;
                                v68 = *(uint32_u *)(v66->f0x28_64 + (v67 << 2));
                                if ((~v68 & v66->f0x30_32) != 0) {
                                    v64 = NULL;
                                } else if ((v68 & 0x7fe0000) != (v65 & 0xfffe0000)) {
                                    v64 = NULL;
                                } else {
                                    v64 = (struct s_1412946f0_40 *)((uint32_t)*(uint64_u *)&local_3998[80] * v66->f0x8_32 + v66->f0x0_64);
                                }
                            }
                        }
                        v69 = *(uint32_u *)(v61 - 4);
                        v70 = v_shuffle32x4(*(uint128_t *)v61, *(uint128_u *)(v61 - 32), 3, 0, 7, 4);
                        v71 = v_fsub32x4(v12, v_shuffle32x4(v_shuffle32x4(v70, v70, 2, 0, 6, 7), v_shuffle32x4(v69, v69, 0, 0, 0, 0), 0, 4, 1, 5));
                        v72 = v_shuffle32x4(v_fmul32x4(v71, v71), 0, 0, 1, 2, 7);
                        v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
                        v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                        if ((v_fcmp_uge32x4(v74, v43) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            *(uint32_u *)&local_393c[28] = v62;
                            *(uint64_u *)&local_393c[12] = v60;
                            *(ptr_u *)&local_3998[80] = v64;
                            v75 = sub_144ef3500(v36, (uint32_t)v60);
                            v60 = *(uint64_u *)&local_393c[12];
                            v52 = *(uint64_u *)&local_393c[4];
                            v62 = *(uint32_u *)&local_393c[28];
                            v64 = *(ptr_u *)&local_3998[80];
                            if ((uint8_t)v75 == 0) {
                                if (v64 == NULL) {
                                    v76 = *(uint32_u *)&g_147c2345c;
                                    if (v76 == *(uint32_u *)&g_147c23458) break;
                                    *(uint32_u *)&g_147c2345c = v76 + 1;
                                    v77 = ((uint32_t)v63 & 0x7ffe0000) | v33;
                                    v78 = v76;
                                    *(uint32_u *)(g_147c23460 + (v78 << 2)) = v77;
                                    goto continue_b51;
                                }
                                if (v64->f0x30_8 != 4 || v64->f0xc0_16 != 11) goto continue_b51;
                                v79 = *(uint32_u *)&g_147c23134;
                                v80 = *(uint64_u *)&local_393c[20];
                                if (v79 != *(uint32_u *)&g_147c23130) {
                                    if (v80 < *(uint32_u *)&local_393c[36]) {
                                        v81 = *(ptr_u *)&g_14abbe2e8;
                                        v82 = ((uint64_t)v64 - v81->f0x0_64) / v81->f0x8_32;
                                        v83 = (void *)v81->f0x28_64;
                                        *(uint64_u *)&local_393c[20] = v80 + 1;
                                        v84 = v79;
                                        v60 = *(uint64_u *)&local_393c[12];
                                        v52 = *(uint64_u *)&local_393c[4];
                                        goto L_b70;
                                    }
                                }
                                v52 = *(uint64_u *)&local_393c[4];
                                break;
                            }
                        }
                        if ((v_fcmp_uge32x4(v74, v46) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b51;
                        *(ptr_u *)&local_3998[80] = v64;
                        *(uint64_u *)&local_393c[28] = v63;
                        *(uint64_u *)&local_393c[12] = v60;
                        v85 = sub_144ef3500(v36, (uint32_t)v60);
                        if (*(uint8_t *)&local_3998[79] != 0) {
                            v60 = *(uint64_u *)&local_393c[12];
                            v63 = *(uint64_u *)&local_393c[28];
                            v52 = *(uint64_u *)&local_393c[4];
                            goto continue_b51;
                        }
                        v63 = *(uint64_u *)&local_393c[28];
                        v52 = *(uint64_u *)&local_393c[4];
                        v60 = *(uint64_u *)&local_393c[12];
                        if ((uint8_t)v85 != 0 || (*(uint32_u *)&g_14ab44324 & 0x1002) == 2) goto continue_b51;
                        v86 = *(ptr_u *)&local_3998[80];
                        if (v86 == NULL) {
                            v87 = *(uint32_u *)&g_147c2345c;
                            if (v87 == *(uint32_u *)&g_147c23458) break;
                            *(uint32_u *)&g_147c2345c = v87 + 1;
                            v88 = (uint32_t)(v33 + v63) | 0x80000000;
                            v89 = v87;
                            *(uint32_u *)(g_147c23460 + (v89 << 2)) = v88;
                            goto continue_b51;
                        }
                        if (v86->f0x30_8 != 4 || v86->f0xc0_16 == 11) goto continue_b51;
                        v90 = *(uint32_u *)&g_147c23134;
                        if (v90 == *(uint32_u *)&g_147c23130) break;
                        v91 = (struct s_1412946f0_42 *)v86->f0x38_64;
                        if (v91 == NULL) {
                            v92 = *(ptr_u *)&g_14abbe2e8;
                            v82 = (*(uint64_u *)&local_3998[80] - v92->f0x0_64) / v92->f0x8_32;
                            v83 = (void *)v92->f0x28_64;
                            v84 = v90;
                            v60 = *(uint64_u *)&local_393c[12];
                        } else if (v91->f0x10_32 == 0) {
                            v93 = *(ptr_u *)&g_14abbe2e8;
                            v82 = (*(uint64_u *)&local_3998[80] - v93->f0x0_64) / v93->f0x8_32;
                            v83 = (void *)v93->f0x28_64;
                            v84 = v90;
                            v60 = *(uint64_u *)&local_393c[12];
                        } else {
                            if (v91->f0x156_8 == 1) goto continue_b51;
                            v94 = *(ptr_u *)&g_14abbe2e8;
                            v82 = (*(uint64_u *)&local_3998[80] - v94->f0x0_64) / v94->f0x8_32;
                            v83 = (void *)v94->f0x28_64;
                            v84 = v90;
                            v60 = *(uint64_u *)&local_393c[12];
                        }
                    L_b70:
                        v95 = v82 & 0x1ffff;
                        v96 = (*(uint32_u *)(v83 + ((uint64_t)v95 << 2)) & 0xfffe0000) | v95;
                        *(uint32_u *)&g_147c23134 = v84 + 1;
                        *(uint32_u *)(g_147c23138 + (v84 << 2)) = v96;
                    continue_b51:
                        if (v62 == 1) {
                            v58 = *(uint64_u *)&local_3914[4];
                            v29 = *(uint64_u *)&local_393c[20];
                            goto L_b82;
                        }
                        v60 = v60 + 1;
                        v61 = v61 + 64;
                        v62 = v62 - 1;
                        v63 = (uint32_t)v63 + 0x20000;
                    }
                    *(uint32_u *)&g_147c23120 = v31;
                    *(uint32_u *)&g_147c23124 = v60;
                    v26 = (v26 & 0xffffffffffffff00) | 1;
                    v58 = *(uint64_u *)&local_3914[4];
                    v29 = *(uint64_u *)&local_393c[20];
                }
            L_b82:
                v27 = (uint32_t)v52 + (uint32_t)v58;
                v97 = *(uint8_t *)&local_3998[78] & *(uint8_t *)&local_3998[77];
                *(uint8_t *)&local_3998[78] = v97;
                if (v97 == 0) {
                    v98 = *(uint32_u *)&local_38e8[20];
                    v6 = 0;
                    goto L_b26;
                }
                v6 = 0;
            }
            v37 = 3;
            goto continue_b85;
        }
        v98 = v30;
    L_b26:
        v99 = v5;
        v100 = v28;
        v101 = (v28 & 1) != 0;
        v102 = ((v98 <= v99) & ((uint32_t)v27 != 0)) == 0;
        v103 = v102 ? v100 : (v101 ? v100 : 1);
        v5 = v102 ? v99 : (v101 ? v99 : 0);
        if (((uint8_t)v103 & 1) != 0 && *(uint32_u *)&g_147c23128 <= v33) break;
        v37 = 0;
        v28 = v103;
    continue_b85:
        if (v37 == 3) break;
    }
    if (((uint8_t)v26 & 1) == 0) {
        *(uint64_u *)&g_147c23120 = 0;
    }
    *(uint32_u *)&local_38e8[20] = 0;
    v104 = *(ptr_u *)&local_38e8[24];
    if ((void *)local_38c8 != v104 && v104 != NULL) {
        sub_144d9c130(v104);
    }
    return;
}
