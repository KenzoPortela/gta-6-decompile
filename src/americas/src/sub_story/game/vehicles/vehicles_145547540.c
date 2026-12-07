#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145547540.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_140140e40.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/peds/peds_14038d530.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1b210.h"
#include "americas/src/sub_story/game/peds/peds_141bf1770.h"
#include "americas/src/sub_story/game/peds/peds_141bf17a0.h"
#include "americas/src/sub_story/game/peds/peds_141bf17e0.h"
#include "americas/src/sub_story/game/peds/peds_141bf1820.h"
#include "americas/src/sub_story/game/peds/peds_141bf1870.h"
#include "americas/src/sub_story/game/peds/peds_141bf18c0.h"
#include "americas/src/sub_story/game/system/system_141bf1910.h"
#include "americas/src/sub_story/game/renderer/renderer_141bf1960.h"
#include "americas/src/sub_story/game/scene/scene_142b98300.h"
#include "americas/src/sub_story/game/renderer/renderer_144372810.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/physics/physics_144da60a0.h"
#include "americas/src/sub_story/game/physics/physics_144db7670.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/scene/scene_14534e170.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t sub_145547540(struct s_145547540_0 *a1)
{
    struct s_145547540_33 *v1;
    void *v2;
    struct s_145547540_34 *v3;
    struct s_144d9e2f0_0 *v4;
    struct s_1401ef860_0 *v5;
    struct s_145547540_0 *v6, *v7, *v11, *v12;
    struct s_145547540_35 *v8;
    struct s_144d9e2f0_0 *v9;
    struct s_1401ef860_0 *v10;
    uint32_t local_a4;
    uint64_t local_a0;
    uint32_t local_94;
    uint8_t local_90[34];
    uint8_t local_68[34];

    sub_14534e1f0(a1);
    v1 = (struct s_145547540_33 *)sub_144f124c0(*(uint64_u *)(a1->f0xc0_64 + 8), 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (void *)v1 + (uint64_t)v1->f0x78_32 * 48 + 128;
    sub_144da60a0(local_68, v2, 26, 0x6b1d95a2);
    if (*(uint8_t *)&local_68[33] == 0) {
        for (;;) {
            v3 = *(ptr_u *)&local_68[8];
            v4 = (struct s_144d9e2f0_0 *)v3->f0x28_64;
            *(uint64_u *)local_90 = 0;
            if (v3->f0xf_8 != 26) {
                v5 = NULL;
            } else {
                sub_140a1b410(v2, v3->f0x10_32, local_90);
                v5 = *(ptr_u *)local_90;
            }
            if ((uint8_t)sub_141bf1770(v4) != 0) {
                sub_142ba3940(v4, &local_94);
                v6 = (struct s_145547540_0 *)sub_142ba3980(local_94, v5);
                if (v6 != NULL) {
                    sub_14534e1f0(v6);
                    sub_145547730(v6, v5, v4);
                }
            } else {
                v7 = a1;
                sub_145547730(v7, v5, v4);
            }
            sub_144db7670(local_68);
            if (*(uint8_t *)&local_68[33] == 1) break;
        }
    }
    v1 = (struct s_145547540_33 *)sub_144da60a0(local_90, v2, 26, 0x4b2c1559);
    if (*(uint8_t *)&local_90[33] != 0) {
        return (uint64_t)v1;
    }
    for (;;) {
        v8 = *(ptr_u *)&local_90[8];
        v9 = (struct s_144d9e2f0_0 *)v8->f0x28_64;
        local_a0 = 0;
        if (v8->f0xf_8 != 26) {
            v10 = NULL;
        } else {
            sub_140a1b410(v2, v8->f0x10_32, &local_a0);
            v10 = (struct s_1401ef860_0 *)local_a0;
        }
        if ((uint8_t)sub_141bf1770(v9) == 0) {
            v11 = a1;
            sub_142ba3a50(v11, v10, v9);
        } else {
            sub_142ba3940(v9, &local_a4);
            v12 = (struct s_145547540_0 *)sub_142ba3980(local_a4, v10);
            if (v12 != NULL) {
                sub_14534e1f0(v12);
                sub_142ba3a50(v12, v10, v9);
            }
        }
        v1 = (struct s_145547540_33 *)sub_144db7670(local_90);
        if (*(uint8_t *)&local_90[33] == 1) break;
    }
    return (uint64_t)v1;
}

void sub_145547730(struct s_141bf1960_0 *a1, struct s_141bf1960_3 *a2, struct s_144d9e2f0_0 *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_140004b40_0 *v1;
    uint64_t v2, v8, v9, v32, v33, v42, v44, v45, v46, v47, v48, v49, v50, v51, v52, v54, v56, v62, v66,
        v68, v69, v72, v73, v78, v79, v84, v88, v93, v94, v108, v109, v112, v113;
    uint32_t v3, v10, v11, v13, v15, v16, v17, v18, v19, v22, v24, v25, v26, v27, v29, v30, v31, v34,
        v35, v36, v37, v38, v39, v40, v41, v43, v60, v61, v65, v71, v75, v82, v85, v106, v110, v111;
    struct s_145547730_32 *v4;
    uint128_t v5, v21, v64;
    int64_t v6;
    struct s_145547730_33 *v7;
    uint8_t v12, v28, v83, v89, v96, v97, v98, v99, v100, v101, v102;
    void *v14, *v20, *v23, *v53, *v55, *v57, *v58, *v59, *v63, *v67, *v74, *v76, *v77, *v80, *v81, *v95,
        *v107;
    struct s_145547730_34 *v70;
    struct s_1401ef860_0 *v86;
    struct s_145547730_37 *v87;
    struct s_145547730_38 *v90;
    struct s_145547730_39 *v91;
    struct s_145547730_42 *v92;
    struct s_145547730_43 *v103;
    struct s_142ba42e0_0 *v104;
    struct class_1463d1380 *v105;
    uint8_t local_428[384];
    uint8_t local_2a8[384];
    uint8_t local_128[16];
    uint8_t local_118[29];
    uint8_t local_f8[16];
    uint8_t local_e4[20];
    uint8_t local_d0[16];
    uint8_t local_c0[72];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm8;
    local_68 = xmm7;
    local_78 = xmm6;
    v1 = (void *)a1 + 232;
    sub_140004b40(v1);
    sub_141bf17e0(a3, local_e4);
    v2 = sub_141bf1820(a3);
    v3 = *(uint32_u *)local_e4;
    *(ptr_u *)&local_e4[12] = a1;
    v4 = (struct s_145547730_32 *)sub_141bf1960(a1, (uint32_t)v2, v3, a2);
    ((void (*)(FD_ANYARGS))sub_141bf17a0)(a3,   &v5);
    v6 = sub_141bf1910(a3);
    *(ptr_u *)&local_c0[32] = a3;
    v7 = (struct s_145547730_33 *)sub_141bf1870(a3);
    *(ptr_u *)&local_c0[56] = v1;
    *(uint32_u *)&local_c0[68] = v6;
    if (v7 != NULL) {
        v8 = v7->f0x8_64;
        v9 = v8 != 1 ? v8 + (uint64_t)v7 + 8 : 0;
        v10 = v7->f0x4_32 & 0x7fffffff;
        if (v10 != 0) {
            *(uint64_u *)&local_e4[4] = v9 + ((uint64_t)v10 << 2);
            for (;;) {
                v11 = *(uint32_u *)v9;
                *(uint64_u *)&local_c0[40] = v9;
                v12 = (uint8_t)v11 & 0x7f;
                *(uint32_u *)&local_c0[48] = v11 >> 7;
                *(uint32_u *)&local_c0[52] = ((uint64_t)v11 & 0xffffffffffffff00) | v12;
                for (;;) {
                    v13 = v4->f0x10_32;
                    v14 = (void *)v4->f0x18_64;
                    if (v13 == 0) {
                        v15 = 0;
                        v16 = 0;
                    } else {
                        v17 = v13 - 1;
                        v18 = *(uint32_u *)&local_c0[48];
                        for (;;) {
                            v19 = v18 & v17;
                            v20 = v14 + (uint64_t)v19 * 208;
                            v21 = *(uint128_t *)v20;
                            v22 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v12, (uint128_t)v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v21));
                            if (v22 != 0) {
                                v23 = v20 + 16;
                                v24 = (uint16_t)v22;
                                do {
                                    v25 = ctz32(v24);
                                    if (*(uint32_u *)(v23 + (uint64_t)v25 * 12) != v11) goto continue_1455478a2;
                                    v26 = v13 << 4;
                                    v27 = v25 | (v19 << 4);
                                    if (v27 != v26) {
                                        v1 = *(ptr_u *)&local_c0[56];
                                        v28 = *(uint32_u *)&local_c0[68];
                                        v29 = v27;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v14 + (uint64_t)(v29 >> 4) * 208 + (v29 & 0xf)))) {
                                                v30 = v29;
                                                goto L_b29;
                                            }
                                            v31 = v29 + 1;
                                            v29 = v31;
                                        } while (v26 != v29);
                                        v30 = v26;
                                    } else {
                                        v30 = v26;
                                        v28 = *(uint32_u *)&local_c0[68];
                                        v1 = *(ptr_u *)&local_c0[56];
                                    }
                                L_b29:
                                    v32 = v30 >> 4;
                                    v33 = v30 & 0xf;
                                    goto break_b30;
                                continue_1455478a2:
                                    v34 = (v24 - 1) & v24;
                                    v24 = v34;
                                } while (v24 != 0);
                            }
                            v35 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                            if (v35 != 0) break;
                            v18 = v19 + 1;
                        }
                        v36 = v4->f0x14_32;
                        if (v36 != v13 * 1392 / 100) {
                            v37 = ctz32(v35);
                            *(uint8_t *)(v20 + v37) = *(uint32_u *)&local_c0[52];
                            v4->f0x14_32 = v4->f0x14_32 + 1;
                            v14 = (void *)v4->f0x18_64;
                            v38 = (v19 << 4) | v37;
                            v39 = v4->f0x10_32 << 4;
                            if (v38 == v39) {
                                v40 = v38;
                            } else {
                                v40 = v38;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v14 + (uint64_t)(v40 >> 4) * 208 + (v40 & 0xf)))) break;
                                    v41 = v40 + 1;
                                    if (v39 == v41) {
                                        v40 = v39;
                                        break;
                                    }
                                    v40 = v41;
                                }
                            }
                            v33 = v40 & 0xf;
                            v1 = *(ptr_u *)&local_c0[56];
                            v32 = v40 >> 4;
                            v42 = v32 * 208 + (uint64_t)v14 + v33 * 12;
                            *(uint32_u *)(v42 + 16) = v11;
                            v28 = *(uint32_u *)&local_c0[68];
                            *(uint32_u *)(v42 + 20) = 0x3f800000;
                            *(uint8_t *)(v42 + 24) = 0;
                            break;
                        }
                        v15 = v36;
                        v16 = v13;
                    }
                    v43 = v15 << 1;
                    *(ptr_u *)&local_c0[24] = v14;
                    v44 = mulhi_u64((uint64_t)(v43 < 17 ? 16 : v43) * 100 + 86, 0x2f149902f149903) - 1;
                    v45 = (v44 >> 1) | v44;
                    v46 = (v45 >> 2) | v45;
                    v47 = (v46 >> 4) | v46;
                    v48 = (v47 >> 8) | v47;
                    v49 = ((v48 >> 16) | v48) + 1;
                    v50 = (v49 >> 4) * 208;
                    v51 = sub_144d9c140(16, v50);
                    v4->f0x18_64 = v51;
                    v4->f0x10_32 = (uint32_t)(v49 >> 4);
                    v52 = 0;
                    do {
                        *(uint64_u *)(v51 + v52) = 0x8080808080808080;
                        *(uint64_u *)((void *)(v51 + v52) + 8) = 0x8080808080808080;
                        v52 = v52 + 208;
                    } while (v50 != v52);
                    if (v16 != 0) {
                        v53 = *(ptr_u *)&local_c0[24];
                        v54 = (uint64_t)v16 * 208 + (uint64_t)v53;
                        do {
                            v55 = v53 + 16;
                            v56 = 0;
                            do {
                                v57 = v53 + v56;
                                if (sub_overflow_s8(0, *(uint8_t *)v57)) goto continue_b22;
                                v58 = (void *)v4->f0x18_64;
                                v59 = v55 + v56 * 12;
                                v60 = *(uint32_u *)v59;
                                v61 = v4->f0x10_32 - 1;
                                v62 = (v60 >> 7) & v61;
                                for (;;) {
                                    v63 = v58 + v62 * 208;
                                    v64 = *(uint128_t *)v63;
                                    v65 = movemask8x16(v_select8x16(v64, v_neg8x16(v64), v64) & v_ne8x16(v64, 0));
                                    if (v65 != 0) break;
                                    v62 = ((uint32_t)v62 + 1) & v61;
                                }
                                v66 = ctz32(v65);
                                *(uint8_t *)(v63 + v66) = (uint8_t)v60 & 0x7f;
                                v67 = v63 + v66 * 12;
                                *(uint32_u *)(v67 + 24) = *(uint32_u *)(v59 + 8);
                                *(uint64_u *)(v67 + 16) = *(uint64_u *)v59;
                                *(uint8_t *)v57 = 128;
                            continue_b22:
                                v56 = v56 + 1;
                            } while (v56 != 16);
                            v53 = v53 + 208;
                        } while ((uint64_t)v53 != v54);
                    }
                    v68 = *(uint64_u *)&local_c0[24];
                    if (v68 != 0) {
                        sub_144d9c130(v68);
                    }
                }
            break_b30:
                v9 = *(uint64_u *)&local_c0[40] + 4;
                v69 = v32 * 208 + (uint64_t)v14 + v33 * 12;
                *(uint32_u *)(v69 + 20) = v5;
                *(uint8_t *)(v69 + 24) = v28;
                if (v9 == *(uint64_u *)&local_e4[4]) break;
            }
        }
    }
    v70 = (struct s_145547730_34 *)sub_141bf18c0(*(uint64_u *)&local_c0[32]);
    if (v70 == NULL) {
        sub_144d9dab0(v1);
        return;
    }
    v71 = v70->f0x4_32 & 0x7fffffff;
    if (v71 == 0) {
        sub_144d9dab0(v1);
        return;
    }
    v72 = v70->f0x8_64;
    v73 = (uint64_t)v71 << 2;
    *(ptr_u *)&local_d0[8] = local_c0;
    *(uint64_u *)local_d0 = 3;
    v74 = (void *)(v72 != 1 ? v72 + (uint64_t)v70 + 8 : 0);
    sub_142ba4060(local_d0, v71);
    memcpy(*(uint64_u *)&local_d0[8], v74, v73);
    *(uint32_u *)&local_d0[4] = v71;
    *(uint32_u *)&local_c0[16] = 0;
    v75 = v4->f0x24_32;
    if (v75 == 0) {
        v76 = *(ptr_u *)&local_d0[8];
    } else {
        v77 = (void *)v4->f0x28_64;
        v76 = *(ptr_u *)&local_d0[8];
        v78 = ((uint64_t)v75 << 4) + ((uint64_t)v75 << 5);
        v79 = 0;
        for (;;) {
            v80 = v77 + v79;
            if ((uint8_t)sub_1443728d0(v71, v76, *(uint32_u *)(v80 + 4), *(uint64_u *)(v80 + 8)) != 0) goto L_b82;
            v79 = v79 + 48;
            if (v78 == v79) break;
        }
    }
    *(ptr_u *)&local_128[8] = local_118;
    *(uint64_u *)local_128 = 3;
    v81 = (void *)v4 + 32;
    sub_142ba4060(local_128, v71);
    memcpy(*(uint64_u *)&local_128[8], v76, v73);
    v82 = *(uint32_u *)&local_c0[16];
    *(uint32_u *)&local_128[4] = v71;
    *(uint32_u *)&local_118[16] = v82;
    v83 = *(uint32_u *)&local_c0[68];
    *(uint32_u *)&local_118[24] = v5;
    *(uint8_t *)&local_118[28] = v83;
    sub_142ba40d0(v81, local_128);
    *(uint32_u *)&local_128[4] = 0;
    v84 = *(uint64_u *)&local_128[8];
    if (((v84 == 0) | ((uint64_t)local_118 == v84)) == 0) {
        sub_144d9c130(v84);
    }
    if ((uint8_t)sub_141bf1770(*(uint64_u *)&local_c0[32]) != 0) {
        v85 = v4->f0x4_32;
        v86 = (struct s_1401ef860_0 *)v4->f0x8_64;
        v87 = *(ptr_u *)*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_e4[12] + 192) + 8);
        v88 = VCALL(v87, 36)(v87);
        if (v88 != 0) {
            v89 = *(uint8_t *)(v88 + *(uint8_t *)&g_14abc3b60 + 192);
            if (v89 != 255) {
                v90 = *(ptr_u *)(v88 + ((uint64_t)v89 << 3) + 16);
                if (v90 != NULL) {
                    v91 = (struct s_145547730_39 *)sub_142ba0f40(v85, 0, v90->f0x20_64, v86);
                    if (v91 != NULL) {
                        v92 = (struct s_145547730_42 *)sub_144dd0bd0(*(uint32_u *)(*(uint64_u *)(v91->f0x8_64 + 24) + 40));
                        if (v92 != NULL) {
                            if (v87->f0x30_8 == 3 && v92->f0x30_8 == 3) {
                                v93 = sub_144d9fa40(v92->f0x9c_32);
                                if (v93 != 0) {
                                    v94 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d80 << 1) * 3;
                                    v95 = (void *)(v93 + v94);
                                    v96 = *(uint8_t *)(v95 + 24);
                                    if (v96 != 30) {
                                        v97 = v96;
                                    } else {
                                        v98 = *(uint8_t *)(v95 + 25);
                                        if (v98 != 30) {
                                            v97 = v98;
                                        } else {
                                            v99 = *(uint8_t *)(v95 + 26);
                                            if (v99 != 30) {
                                                v97 = v99;
                                            } else {
                                                v100 = *(uint8_t *)(v95 + 27);
                                                if (v100 != 30) {
                                                    v97 = v100;
                                                } else {
                                                    v101 = *(uint8_t *)(v95 + 28);
                                                    if (v101 != 30) {
                                                        v97 = v101;
                                                    } else {
                                                        v102 = *(uint8_t *)(v95 + 29);
                                                        if (v102 == 30) goto L_b82;
                                                        v97 = v102;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    v103 = *(ptr_u *)(v93 + ((uint64_t)v97 << 3) + 160);
                                    if (v103 != NULL) {
                                        v104 = (struct s_142ba42e0_0 *)v103->f0xd8_64;
                                        if (v104 != NULL) {
                                            __chkstk();
                                            v105 = *(ptr_u *)&g_14ab7ef10;
                                            *(ptr_u *)&local_128[8] = local_2a8;
                                            *(uint64_u *)local_128 = 96;
                                            v105->vt->vf31(v105, local_128, v92, local_d0);
                                            v106 = *(uint32_u *)&local_128[4];
                                            if (v106 != 0) {
                                                __chkstk();
                                                v107 = *(ptr_u *)&local_128[8];
                                                *(ptr_u *)&local_f8[8] = local_428;
                                                *(uint32_u *)local_f8 = 96;
                                                v108 = 0;
                                                v109 = 1;
                                                v110 = 0;
                                                do {
                                                    v111 = *(uint32_u *)(v107 + (v108 << 2));
                                                    if (v111 == 0) goto continue_b80;
                                                    v112 = v109;
                                                    while (v112 < v106) {
                                                        if (v111 == *(uint32_u *)(v107 + (v112 << 2))) goto continue_b80;
                                                        v112 = v112 + 1;
                                                    }
                                                    *(uint32_u *)(local_428 + ((uint64_t)v110 << 2)) = v111;
                                                    v110 = v110 + 1;
                                                continue_b80:
                                                    v108 = v108 + 1;
                                                    v109 = v109 + 1;
                                                } while (v108 < v106);
                                                *(uint32_u *)&local_f8[4] = v110;
                                                sub_142ba42e0(v104, local_d0, local_f8);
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
    }
L_b82:
    *(uint32_u *)&local_d0[4] = 0;
    v113 = *(uint64_u *)&local_d0[8];
    if (((v113 == 0) | ((uint64_t)local_c0 == v113)) == 0) {
        sub_144d9c130(v113);
    }
    v1 = *(ptr_u *)&local_c0[56];
    sub_144d9dab0(v1);
    return;
}
