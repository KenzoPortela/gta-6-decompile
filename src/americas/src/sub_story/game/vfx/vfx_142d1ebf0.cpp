#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142d1ebf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/system/system_14006ae00.h"
#include "americas/src/sub_story/game/network/network_14025cfe0.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/scene/scene_1405e8bc0.h"
#include "americas/src/sub_story/game/scene/scene_1406386d0.h"
#include "americas/src/sub_story/game/physics/physics_140656600.h"
#include "americas/src/sub_story/game/audio/audio_140936a60.h"
#include "americas/src/sub_story/game/audio/audio_140d85980.h"
#include "americas/src/sub_story/game/peds/peds_141153750.h"
#include "americas/src/sub_story/game/peds/peds_141153790.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f3040.h"
#include "americas/src/sub_story/game/vfx/vfx_1415054d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417aa7d0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/peds/peds_141a0ea10.h"
#include "americas/src/sub_story/game/network/network_141ca4bc0.h"
#include "americas/src/sub_story/game/audio/audio_1422b3100.h"
#include "americas/src/sub_story/game/audio/audio_1422b3af0.h"
#include "americas/src/sub_story/game/physics/physics_142a777e0.h"
#include "americas/src/sub_story/game/script/script_142b1d680.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"
#include "americas/src/sub_story/game/network/network_1458ddba0.h"

void sub_142d1ebf0(struct class_14636b4e0 *a1, struct s_142b1d680_0 *a2, uint8_t a3)
{
    struct s_142d1ebf0_32 *v1;
    uint8_t v2, v3;

    v1 = (struct s_142d1ebf0_32 *)sub_1415058d0(((void *)(a1->f0x8_64)));
    v2 = v1->f0x60_8;
    v3 = v1->f0x5c_32 == 0;
    if (((v3 | v2) & 1) == 0) {
        sub_142d1ec70(((char *)((void *)v1)) + 92, 0x490deb3); return;
    }
    if ((a3 | v1->f0x58_8) != 0) {
        return;
    }
    if (((~v2 | v3) & 1) == 0) {
        sub_142d1edb0(((char *)((void *)v1)) + 92, ((char *)((void *)a1)) + 24);
    }
    sub_142d1f0b0(((void *)(a1->f0x8_64)), a2); return;
}

void sub_142d1ec70(void *a1, uint32_t a2)
{
    uint32_t v1, v8;
    struct s_142d1ec70_33 *v2;
    void *v3;
    uint64_t v4, v7;
    uint128_t v5;
    struct class_146536b90 *v6;
    struct class_146536b90 *v9;
    uint64_t local_d8;
    uint8_t local_d0[24];
    uint8_t local_b8[48];
    uint8_t local_88[12];
    uint8_t local_78[24];
    uint8_t local_60[60];

    v1 = *(uint32_u *)a1;
    if (v1 == 0) {
        return;
    }
    if (sub_141ca4bc0(v1) == 0) {
        return;
    }
    sub_142a7cff0(((struct s_142a7cff0_0 *)(local_d0)));
    *(uint8_t *)local_d0 = 1;
    *(uint32_u *)&local_d0[16] = a2;
    *(uint8_t *)&local_d0[20] = *(uint8_t *)&local_d0[20] & 0xdf;
    v2 = (struct s_142d1ec70_33 *)sub_142d1f5e0(local_88);
    v2->f0x10_8 = 1;
    v2->f0x18_32 = *(uint32_u *)a1;
    v2->f0x14_32 = 0xffffffff;
    v3 = *(ptr_u *)&g_147c32790;
    v4 = VCALL(v3, 11)(v3, *(uint32_u *)a1);
    if (v4 != 0) {
        v2->f0x14_32 = (v2->f0x14_32 & 0xfffffffb) + ((uint64_t)((*(uint32_u *)(*(uint64_u *)v4 + 44) >> 5) & 1) << 2);
    }
    sub_140936f40(&local_d8);
    v5 = *(uint128_u *)local_d0;
    *(uint32_u *)&local_78[16] = *(uint32_u *)&local_d0[16];
    *(uint128_t *)local_78 = v5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)&local_78[20] = *(uint32_u *)&local_d0[20];
    sub_1422b3af0(((struct s_1422b3af0_0 *)(local_60)), ((struct s_1422b3af0_0 *)(local_b8)));
    v6 = ((struct class_146536b90 *)(*(ptr_u *)local_88));
    if (v6 == NULL) {
        v7 = 0;
    } else {
        v7 = v6->vt->vf1(v6);
    }
    v8 = *(uint32_u *)&local_88[8];
    *(uint64_u *)&local_60[48] = v7;
    *(uint32_u *)&local_60[56] = v8;
    sub_142a780b0(((struct s_142a780e0_0 *)(local_d8)), ((struct s_142a780b0_1 *)(local_78)));
    v9 = ((struct class_146536b90 *)(*(ptr_u *)local_88));
    if (v9 != NULL) {
        v9->vt->vf0_deleting_dtor(v9, 1);
    }
    return;
}

void sub_142d1edb0(void *a1, void *a2)
{
    uint32_t v1, v7, v31;
    void *v2, *v28, *v30;
    struct s_142d1edb0_32 *v3;
    struct class_1463246b0 *v4;
    uint128_t v5, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint64_t v6, v10, v27;
    struct class_1465369b0 *v8;
    int64_t v9;
    float v21;
    int32_t v22, v23, v24;
    uint8_t v25;
    uint16_t v26;
    struct class_1463245e0 *v29;
    uint64_t local_128;
    uint64_t local_120;
    uint8_t local_118[62];

    if (*(uint32_u *)a2 != 0) {
        return;
    }
    v1 = *(uint32_u *)a1;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_147c32790;
    local_128 = (uint64_t)a1;
    local_120 = (uint64_t)a2;
    v3 = (struct s_142d1edb0_32 *)VCALL(v2, 11)(v2, v1, v2);
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x8_16 < 2) {
        return;
    }
    v4 = (struct class_1463246b0 *)sub_144f97130(24);
    if (v4 != NULL) {
        ((struct class_1463246b0 *)(v4))->ctor();
    }
    v5 = 0;
    v6 = 0;
    v7 = 0;
    v8 = NULL;
    v9 = 0;
    do {
        v10 = v3->f0x0_64 + v6;
        v11 = *(uint128_t *)v10;
        v12 = *(uint128_t *)(v10 + 80);
        v13 = v_fsub32x4(v12, v11);
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = rsqrtps(v16);
        v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13);
        v19 = v_shuffle32x4(v_fmul32x4(v18, v5), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = as_f32((uint32_t)(v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        v22 = f64_to_i32_trunc(f64_round_floor(100.0 * (double)v21)) - 100;
        v23 = -v22;
        v24 = v7 + (v23 < 0 ? v22 : v23);
        v25 = (v24 > 4) | (0.98f >= v21);
        v7 = v25 != 0 ? 0 : v24;
        if (((v8 == NULL) | v25) != 1) {
            *(uint128_t *)(((char *)((void *)v8)) + 32) = v12;
            v8->f0x30_32 = 0x40a00000;
        } else {
            v8 = (struct class_1465369b0 *)sub_144f97130(64);
            if (v8 != NULL) {
                ((struct class_1465369b0 *)(v8))->ctor();
            }
            v26 = v4->f0x10_16;
            *(uint128_t *)(((char *)((void *)v8)) + 16) = v11;
            *(uint128_t *)(((char *)((void *)v8)) + 32) = v12;
            v8->f0x30_32 = 0x40a00000;
            if (v26 == v4->f0x12_16) {
                sub_14582c260(((struct s_14056f380_0 *)(((char *)((void *)v4)) + 8)), (uint64_t)v26 + 16, v26);
                v27 = v4->f0x10_16;
            } else {
                v27 = v26;
            }
            v28 = (void *)v4->f0x8_64;
            v4->f0x10_16 = v27 + 1;
            *(ptr_u *)(((char *)(v28)) + ((uint64_t)(uint16_t)v27 << 3)) = v8;
        }
        v9 = v9 + 1;
        v5 = v18;
        v6 = v6 + 80;
    } while (v9 < (int64_t)((uint64_t)v3->f0x8_16 - 1));
    v29 = (struct class_1463245e0 *)sub_144f97130(224);
    ((struct class_1463245e0 *)(v29))->ctor();
    v30 = (void *)local_128;
    v29->f0x18_64 = (uint64_t)v4;
    v31 = *(uint32_u *)v30;
    v29->f0x10_32 = v31;
    v29->f0x14_32 = v31;
    sub_1417aaa90(v29);
    sub_1411538f0(((struct s_141153750_0 *)(local_118)));
    *(uint32_u *)&local_118[56] = 0x8000;
    sub_141a0ea40(((struct s_141153750_0 *)(local_118)), ((struct s_1400016d0_33 *)(v29)));
    *(uint8_t *)&local_118[61] = 0;
    sub_141a0ea10(((struct s_140004b40_0 *)(&g_14ab5ce68)), ((struct s_141a0ea80_0 *)(local_118)));
    *(uint32_u *)local_120 = v29->f0x14_32;
    sub_141153750(((struct s_141153750_0 *)(local_118)));
    return;
}

void sub_142d1f0b0(void *a1, struct s_142b1d680_0 *a2)
{
    uint64_t v1, v2, v24, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v45, v48, v66, v81;
    uint128_t v3, v16, v58, v79;
    uint32_t v4, v5, v6, v8, v10, v11, v12, v13, v14, v17, v19, v20, v21, v22, v23, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v44, v51, v52, v53, v54, v55, v56, v59, v60, v61, v62, v63, v64, v65,
        v67, v68, v69, v70, v71, v72, v73, v82;
    uint8_t v7, v75;
    void *v9, *v15, *v18, *v46, *v47, *v49, *v50, *v57;
    struct class_14630eb90 *v74;
    struct class_14630eb90 *v76, *v77, *v78;
    struct class_14630eb90 *v80;
    struct class_14630eb90 *v83;
    uint32_t local_150;
    uint32_t local_14c;
    uint8_t local_148[24];
    uint8_t local_130[60];
    uint8_t local_f0[9];
    uint8_t local_d8[24];
    uint8_t local_c0[60];

    v1 = ((uint64_t)(sub_1415058d0(a1)));
    v2 = sub_142b1d680(a2);
    v3 = *(uint128_t *)(v1 + 64);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) != 0) {
        v4 = (((uint32_t)v2 >> 16) ^ (uint32_t)v2) * 0x85ebca6b;
        v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v6 = (v5 >> 16) ^ v5;
        v7 = (uint8_t)v6 & 0x7f;
        local_14c = v6 >> 7;
        local_150 = ((uint64_t)v6 & 0xffffffffffffff00) | v7;
        for (;;) {
            v8 = *(uint32_u *)&g_149e24d80;
            v9 = *(ptr_u *)&g_149e24d88;
            if (v8 == 0) {
                v10 = 0;
                v11 = 0;
            } else {
                v12 = v8 - 1;
                v13 = local_14c;
                for (;;) {
                    v14 = v13 & v12;
                    v15 = ((char *)(v9)) + (uint64_t)v14 * 528;
                    v16 = *(uint128_t *)v15;
                    v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v17 != 0) {
                        v18 = ((char *)(v15)) + 16;
                        v19 = (uint16_t)v17;
                        do {
                            v20 = ctz32(v19);
                            if (*(uint32_u *)(((char *)(v18)) + (v20 << 5)) != (uint32_t)v2) goto continue_142d1f1bf;
                            v21 = v8 << 4;
                            v22 = v20 | (v14 << 4);
                            if (v22 == v21) {
                                v23 = v21;
                                v24 = v23 >> 4;
                                v25 = v23 & 0xf;
                            } else {
                                v26 = v22;
                                do {
                                    if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v9)) + (uint64_t)(v26 >> 4) * 528 + (v26 & 0xf)))) goto continue_142d1f3cf;
                                    v27 = v26;
                                    v24 = v27 >> 4;
                                    v25 = v27 & 0xf;
                                    goto L_b34;
                                continue_142d1f3cf:
                                    v28 = v26 + 1;
                                    v26 = v28;
                                } while (v21 != v26);
                                v29 = v21;
                                v24 = v29 >> 4;
                                v25 = v29 & 0xf;
                            }
                        L_b34:
                            *(uint128_t *)(((char *)(v9)) + v24 * 528 + (v25 << 5) + 32) = v3;
                            goto L_b35;
                        continue_142d1f1bf:
                            v30 = (v19 - 1) & v19;
                            v19 = v30;
                        } while (v19 != 0);
                    }
                    v31 = movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0));
                    if (v31 != 0) break;
                    v13 = v14 + 1;
                }
                v32 = *(uint32_u *)&g_149e24d84;
                if (v32 != v8 * 1392 / 100) break;
                v10 = v32;
                v11 = v8;
            }
            v33 = v10 << 1;
            v34 = mulhi_u64((uint64_t)(v33 < 17 ? 16 : v33) * 100 + 86, 0x2f149902f149903) - 1;
            v35 = (v34 >> 1) | v34;
            v36 = (v35 >> 2) | v35;
            v37 = (v36 >> 4) | v36;
            v38 = (v37 >> 8) | v37;
            v39 = ((v38 >> 16) | v38) + 1;
            v40 = v39 >> 4;
            v41 = v40 * 528;
            sub_144fc9930(local_148, 0);
            v42 = sub_144d9c140(16, v41);
            sub_144fd9d80(*(uint64_u *)local_148);
            *(uint64_u *)&g_149e24d88 = v42;
            *(uint32_u *)&g_149e24d80 = (uint32_t)(v39 >> 4);
            v43 = 0;
            do {
                *(uint64_u *)(v42 + v43) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)(v42 + v43))) + 8) = 0x8080808080808080;
                v43 = v43 + 528;
            } while (v41 != v43);
            if (v11 != 0) {
                v44 = v40 - 1;
                v45 = (uint64_t)v11 * 528 + (uint64_t)v9;
                v46 = v9;
                do {
                    v47 = ((char *)(v46)) + 16;
                    v48 = 0;
                    do {
                        v49 = ((char *)(v46)) + v48;
                        if (sub_overflow_s8(0, *(uint8_t *)v49)) goto continue_b22;
                        v50 = ((char *)(v47)) + (v48 << 5);
                        v51 = *(uint32_u *)v50;
                        v52 = ((v51 >> 16) ^ v51) * 0x85ebca6b;
                        v53 = ((v52 >> 13) ^ v52) * 0xc2b2ae35;
                        v54 = (v53 >> 16) ^ v53;
                        v55 = v54 >> 7;
                        for (;;) {
                            v56 = v55 & v44;
                            v57 = (void *)(v42 + (uint64_t)v56 * 528);
                            v58 = *(uint128_t *)v57;
                            v59 = movemask8x16(v_select8x16(v58, v_neg8x16(v58), v58) & v_ne8x16(v58, 0));
                            if (v59 != 0) break;
                            v55 = v56 + 1;
                        }
                        v60 = ctz32(v59);
                        *(uint8_t *)(((char *)(v57)) + v60) = (uint8_t)v54 & 0x7f;
                        *(v256_u *)(((char *)(v57)) + (v60 << 5) + 16) = *(v256_u *)v50;
                        *(uint8_t *)v49 = 128;
                    continue_b22:
                        v48 = v48 + 1;
                    } while (v48 != 16);
                    v46 = ((char *)(v46)) + 528;
                } while ((uint64_t)v46 != v45);
            }
            sub_144fc9930(local_148, 0);
            if (v9 != NULL) {
                sub_144d9c130(((uint64_t)(v9)));
            }
            sub_144fd9d80(*(uint64_u *)local_148);
        }
        v61 = ctz32(v31);
        v62 = v8 << 4;
        v63 = (v14 << 4) | v61;
        *(uint8_t *)(((char *)(v15)) + v61) = local_150;
        *(uint32_u *)&g_149e24d84 = v32 + 1;
        if (v63 == v62) {
            v64 = v62;
            v65 = v64 & 0xf;
            v66 = v64 >> 4;
            *(uint32_u *)(((char *)(v9)) + v66 * 528 + (v65 << 5) + 16) = v2;
            v67 = v65;
        } else {
            v68 = v63;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v9)) + (uint64_t)(v68 >> 4) * 528 + (v68 & 0xf)))) goto continue_142d1f5b0;
                v69 = v68;
                v70 = v69 & 0xf;
                v66 = v69 >> 4;
                *(uint32_u *)(((char *)(v9)) + v66 * 528 + (v70 << 5) + 16) = v2;
                v67 = v70;
                goto L_b59;
            continue_142d1f5b0:
                v71 = v68 + 1;
                v68 = v71;
            } while (v62 != v68);
            v72 = v62;
            v73 = v72 & 0xf;
            v66 = v72 >> 4;
            *(uint32_u *)(((char *)(v9)) + v66 * 528 + (v73 << 5) + 16) = v2;
            v67 = v73;
        }
    L_b59:
        *(uint128_t *)(((char *)(v9)) + v66 * 528 + (v67 << 5) + 32) = v3;
    }
L_b35:
    sub_142a7cff0(((struct s_142a7cff0_0 *)(local_148)));
    *(uint8_t *)local_148 = 1;
    *(uint32_u *)&local_148[16] = 0x490deb3;
    *(uint8_t *)&local_148[20] = *(uint8_t *)&local_148[20] & 0xdf;
    v74 = ((struct class_14630eb90 *)(*(ptr_u *)&local_130[48]));
    if (v74 != NULL) {
        v75 = v74->f0x8_8;
        ((struct class_14630eb90 *)((struct class_14630eb90 *)local_f0))->ctor();
        v76 = ((struct class_14630eb90 *)(*(ptr_u *)&local_130[48]));
        if (v75 == *(uint8_t *)&local_f0[8]) goto L_b42;
        if (v76 != NULL) {
            v76->vt->vf0(v76, 1);
        }
    }
    *(uint64_u *)&local_130[48] = 0;
    v76 = (struct class_14630eb90 *)sub_144f97130(24);
    ((struct class_14630eb90 *)(v76))->ctor();
    v77 = ((struct class_14630eb90 *)(*(ptr_u *)&local_130[48]));
    if (v77 == v76) {
        v78 = v76;
        v78->vt->vf0(v78, 1);
    } else {
        *(ptr_u *)&local_130[48] = v76;
        if (v77 != NULL) {
            v77->vt->vf0(v77, 1);
        }
    }
L_b42:
    v76->f0x10_32 = v2;
    sub_140936f40(local_f0);
    v79 = *(uint128_u *)local_148;
    *(uint32_u *)&local_d8[16] = *(uint32_u *)&local_148[16];
    *(uint128_t *)local_d8 = v79;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)&local_d8[20] = *(uint32_u *)&local_148[20];
    sub_1422b3af0(((struct s_1422b3af0_0 *)(local_c0)), ((struct s_1422b3af0_0 *)(local_130)));
    v80 = ((struct class_14630eb90 *)(*(ptr_u *)&local_130[48]));
    if (v80 == NULL) {
        v81 = 0;
    } else {
        v81 = v80->vt->vf1(v80);
    }
    v82 = *(uint32_u *)&local_130[56];
    *(uint64_u *)&local_c0[48] = v81;
    *(uint32_u *)&local_c0[56] = v82;
    sub_142a780b0(((struct s_142a780e0_0 *)(*(uint64_u *)local_f0)), ((struct s_142a780b0_1 *)(local_d8)));
    v83 = ((struct class_14630eb90 *)(*(ptr_u *)&local_130[48]));
    if (v83 != NULL) {
        v83->vt->vf0(v83, 1);
    }
    return;
}

void *sub_142d1f5e0(void *a1)
{
    struct class_146536b90 *v1, *v3;
    uint8_t v2;

    v1 = ((struct class_146536b90 *)(*(ptr_u *)a1));
    if (v1 != NULL) {
        v2 = v1->f0x8_8;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v1 = ((struct class_146536b90 *)(*(ptr_u *)a1));
        }
        if (v2 == 3) {
            return (void *)v1;
        }
        if (v1 != NULL) {
            v1->vt->vf0_deleting_dtor(v1, 1);
        }
    }
    *(uint64_u *)a1 = 0;
    v1 = (struct class_146536b90 *)sub_144f97130(48);
    v1->f0x8_8 = 3;
    v1->vt = ((struct class_146536b90_vtbl *)((void *)&g_146536b90));
    v1->f0x10_8 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v1->f0x14_32 = 0;
    }
    v1->f0x18_32 = 0;
    *(uint128_u *)(((char *)((void *)v1)) + 32) = 0;
    v3 = ((struct class_146536b90 *)(*(ptr_u *)a1));
    if (v3 == v1) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 48);
        return (void *)v1;
    }
    *(ptr_u *)a1 = v1;
    if (v3 == NULL) {
        return (void *)v1;
    }
    v3->vt->vf0_deleting_dtor(v3, 1);
    return (void *)v1;
}

struct class_146536b90 *class_146536b90::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146536b90_vtbl *)((void *)&g_146536b90));
    this->f0x24_32 = 0;
    v1 = this->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

struct class_146536b90 *class_146536b90::vf1()
{
    struct class_146536b90 *v1;
    uint32_t v2;
    void *v3, *v5;
    uint64_t v4;

    v1 = (struct class_146536b90 *)sub_144f97130(48);
    if (v1 == NULL) {
        return v1;
    }
    v1->f0x8_8 = this->f0x8_8;
    v1->vt = ((struct class_146536b90_vtbl *)((void *)&g_146536b90));
    v1->f0x10_8 = this->f0x10_8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1->f0x14_64 = this->f0x14_64;
    *(uint128_u *)&v1->f0x20_32 = 0;
    v2 = this->f0x24_32;
    if (v2 != 0) {
        v3 = (void *)this->f0x28_64;
        v4 = (uint64_t)v2 << 4;
        v5 = (void *)sub_144d9c140(16, v4);
        v1->f0x28_64 = (uint64_t)v5;
        if (v5 == NULL) {
            __trap("bp");
        }
        v1->f0x20_32 = v2;
        memcpy(v5, v3, v4);
        v1->f0x24_32 = v2;
    }
    return v1;
}
