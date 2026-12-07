#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142318fa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/peds/peds_1400e87b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/renderer/renderer_14012ac20.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/stats/stats_14034c5a0.h"
#include "americas/src/sub_story/game/task/ai_1404c2ef0.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/peds/peds_140c18c80.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192ce10.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fd1e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142307a10.h"
#include "americas/src/sub_story/game/network/network_142309dd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_142318fa0(struct s_142318fa0_0 *a1)
{
    uint32_t v1, v3;
    struct s_142318fa0_32 *v2;
    uint64_t v4;
    uint32_t local_1c;

    v1 = a1->f0x0_32;
    if ((uint8_t)sub_140006170(v1) != 0) {
        sub_140019da0(v1, &local_1c);
        v2 = (struct s_142318fa0_32 *)sub_1404c2ef0();
        v3 = local_1c;
        if ((uint8_t)sub_1400e87b0(v2->f0x20_64, v2->f0x28_16, v3) == 0) {
            v4 = sub_142319000(v3, a1);
            return (uint32_t)v4 < 2;
        }
    }
    return 0;
}

int32_t sub_142319000(uint32_t a1, struct s_142309dd0_1 *a2)
{
    struct s_142319000_32 *v1;
    uint64_t v2;
    uint8_t local_3c[28];

    v1 = (struct s_142319000_32 *)sub_1404c2ef0();
    if (__builtin_expect(!!((uint8_t)sub_1423094e0(v1->f0x20_64, v1->f0x28_16, a1) == 0), 0)) {
        v2 = 3;
    } else {
        sub_142309dd0(local_3c, a2);
        v2 = sub_142309ba0(v1, a1, 0, local_3c);
    }
    return v2;
}

void sub_142319060(struct s_1422fe490_0 *a1, struct s_142319060_1 *a2, struct s_142319060_2 *a3, struct s_14192d780_1 *a4)
{
    uint64_t v1, v2, v4, v5, v6, v10;
    uint32_t v3, v8, v9;
    struct s_142319060_32 *v7;
    uint32_t local_9c;
    uint8_t local_98[15];
    uint8_t local_89[89];

    v1 = a3->f0x58_64;
    if (v1 != 0) {
        ((fn_t)v1)((uint64_t)local_89 & 0xfffffffffffffff0, ((uint64_t)a3 + 15) & 0xfffffffffffffff0);
    }
    *(uint64_u *)&local_89[65] = a3->f0x50_64;
    *(uint64_u *)&local_89[73] = v1;
    *(uint64_u *)&local_89[81] = a3->f0x60_64;
    v2 = sub_142319160(a1, a4, local_98);
    v3 = a2->f0x0_32;
    if (__builtin_expect(!!((uint8_t)sub_140006170(v3) == 0), 0)) {
        v4 = v3;
        v5 = a2->f0x14_32;
        v6 = 4;
    } else {
        sub_140019da0(v3, &local_9c);
        v7 = (struct s_142319060_32 *)sub_1404c2ef0();
        a2->f0x14_32 = v2;
        v8 = local_9c;
        if ((uint8_t)sub_1400e87b0(v7->f0x20_64, v7->f0x28_16, v8) != 0) {
            v6 = 2;
        } else {
            v9 = (uint32_t)sub_142319000(v8, a2);
            if (v9 < 2) goto L_b7;
            v6 = v9;
        }
        v4 = a2->f0x0_32;
        v5 = a2->f0x14_32;
    }
    sub_1422fe490(a1, v4, v5, v6);
L_b7:
    v10 = a3->f0x60_64;
    if (v10 != 0) {
        ((fn_t)v10)(((uint64_t)a3 + 15) & 0xfffffffffffffff0);
    }
    return;
}

int32_t sub_142319160(struct s_142319160_0 *a1, struct s_14192d780_1 *a2, struct s_142319160_2 *a3)
{
    uint64_t v1, v2, v3, v5, v9, v10, v11, v12;
    uint32_t v4;
    void *v6, *v7, *v8;
    uint32_t local_dc;
    uint8_t local_d8[17];
    uint8_t local_c0[32];
    uint8_t local_a0[15];
    uint8_t local_91[89];

    v1 = sub_142319350(a1->f0x0_32, a1->f0x8_64);
    local_dc = v1;
    *(uint64_u *)local_c0 = 0;
    *(uint8_t *)&local_c0[8] = 0;
    *(uint128_u *)&local_c0[16] = 0;
    *(uint128_u *)&local_91[65] = 0;
    *(uint64_u *)&local_91[81] = 0;
    sub_140d957a0(local_c0);
    sub_14192d780(local_c0, a2);
    if ((void *)local_a0 != a3) {
        v2 = *(uint64_u *)&local_91[81];
        if (v2 != 0) {
            ((fn_t)v2)((uint64_t)local_91 & 0xfffffffffffffff0);
        }
        v3 = a3->f0x58_64;
        if (v3 != 0) {
            ((fn_t)v3)((uint64_t)local_91 & 0xfffffffffffffff0, ((uint64_t)a3 + 15) & 0xfffffffffffffff0);
        }
        *(uint64_u *)&local_91[65] = a3->f0x50_64;
        *(uint64_u *)&local_91[73] = v3;
        *(uint64_u *)&local_91[81] = a3->f0x60_64;
    }
    sub_142319430(a1, local_d8, &local_dc);
    if (*(uint8_t *)&local_d8[16] == 1) {
        v4 = *(uint32_u *)&local_d8[12];
        v5 = (v4 & 0xf) * 144 + ((uint64_t)(v4 >> 4) * 2320 + *(uint64_u *)local_d8);
        v6 = (void *)(v5 + 24);
        *(uint32_u *)(v5 + 16) = v1;
        *(uint64_u *)v6 = 0;
        *(uint8_t *)(v5 + 32) = 0;
        *(uint128_u *)(v5 + 40) = 0;
        v7 = (void *)(v5 + 136);
        *(uint128_u *)v7 = 0;
        v8 = (void *)(v5 + 152);
        *(uint64_u *)v8 = 0;
        sub_140d957a0(v6);
        sub_14192d780(v6, local_c0);
        if ((void *)local_c0 != v6) {
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                ((fn_t)v9)((v5 + 71) & 0xfffffffffffffff0);
            }
            v10 = *(uint64_u *)&local_91[73];
            if (v10 != 0) {
                ((fn_t)v10)((v5 + 71) & 0xfffffffffffffff0, (uint64_t)local_91 & 0xfffffffffffffff0);
            }
            *(uint64_u *)v7 = *(uint64_u *)&local_91[65];
            *(uint64_u *)(v5 + 144) = v10;
            *(uint64_u *)v8 = *(uint64_u *)&local_91[81];
        }
    }
    v11 = *(uint64_u *)&local_91[81];
    if (v11 != 0) {
        ((fn_t)v11)((uint64_t)local_91 & 0xfffffffffffffff0);
    }
    sub_140d95680(local_c0);
    v12 = a3->f0x60_64;
    if (v12 != 0) {
        ((fn_t)v12)(((uint64_t)a3 + 15) & 0xfffffffffffffff0);
    }
    return v1;
}

int32_t sub_142319350(uint32_t a1, void *a2)
{
    uint32_t v1, v3, v4, v8, v10;
    uint64_t v2, v5, v6, v7, v9;
    bool v11;

    v1 = a1 << 4;
    if (v1 != 0) {
        v2 = (uint64_t)(a1 & 0xfffffff) * 2320 + 16;
        v3 = 0;
        for (;;) {
            v4 = 0;
            for (;;) {
                v5 = v4 & 0xf;
                v6 = (uint64_t)(v4 >> 4) * 2320;
                if (!sub_overflow_s8(0, *(uint8_t *)(a2 + v6 + v5))) {
                    v7 = v6 + 16;
                    break;
                }
                v8 = v4 + 1;
                if (v1 == v8) {
                    v5 = 0;
                    v7 = v2;
                    v4 = v1;
                    break;
                }
                v4 = v8;
            }
            v9 = (uint32_t)v5 * 144 + v7;
            for (;;) {
                if (v9 == v2) {
                    return v3;
                }
                if (*(uint32_u *)(a2 + v9) == v3) break;
                if (v4 == v1) {
                    v10 = v1;
                    goto continue_b18;
                }
                v10 = v4 + 1;
                for (;;) {
                    v11 = v10 == v1;
                    if (v10 >= v1) {
                        if (v11) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v10 >> 4) * 2320 + (v10 & 0xf)))) goto continue_b18;
                    v10 = v10 + 1;
                }
                v10 = v1;
            continue_b18:
                v9 = (uint64_t)(v10 >> 4) * 2320 + (v10 & 0xf) * 144 + 16;
                v4 = v10;
            }
            v3 = v3 + 1;
        }
    }
    return 0;
}

void sub_142319430(struct s_142319430_0 *a1, uint64_t a2, uint64_t a3)
{
    void *v1, *v4, *v14, *v17, *v31, *v46, *v48, *v49, *v61, *v62, *v63, *v64, *v65, *v66, *v67, *v72,
        *v74, *v75, *v76, *v78, *v81, *v83, *v88, *v95, *v96, *v98, *v99, *v100, *v101, *v102, *v106,
        *v107, *v109, *v110, *v113, *v115, *v120, *v131, *v132, *v133;
    uint64_t v2, v37, v38, v39, v40, v41, v42, v43, v44, v45, v47, v56, v57, v70, v79, v89, v97, v103,
        v104, v105, v111, v121, v129, v134, v135;
    uint32_t v3, v5, v6, v7, v8, v9, v10, v11, v13, v16, v18, v19, v20, v21, v22, v23, v24, v26, v27,
        v28, v29, v30, v32, v33, v34, v36, v50, v51, v52, v53, v54, v55, v59, v60, v68, v71, v80, v82,
        v85, v86, v90, v91, v92, v93, v112, v114, v117, v118, v122, v123, v124, v125, v127, v130;
    uint8_t v12, v73;
    uint128_t v15, v58;
    struct s_142319430_45 *v25;
    struct s_142319430_46 *v35;
    struct s_142319430_33 *v69;
    uint16_t v77, v84, v87, v108, v116, v119;
    int32_t v94, v126;
    struct s_142319430_35 *v128;
    uint8_t local_e0[120];

    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    *(uint64_u *)&local_e0[88] = a3;
    *(uint64_u *)&local_e0[40] = a2;
    v2 = *(uint64_u *)v1;
    *(ptr_u *)&local_e0[112] = a1;
    *(uint64_u *)&local_e0[16] = v2 + 5208;
    *(uint64_u *)&local_e0[8] = v2 + 5232;
    for (;;) {
        v3 = a1->f0x0_32;
        v4 = (void *)a1->f0x8_64;
        if (v3 == 0) {
            v5 = 0;
            v6 = 0;
        } else {
            v7 = v3 - 1;
            v8 = *(uint32_u *)*(uint64_u *)&local_e0[88];
            v9 = ((v8 >> 16) ^ v8) * 0x85ebca6b;
            v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
            v11 = (v10 >> 16) ^ v10;
            v12 = (uint8_t)v11 & 0x7f;
            v13 = (v11 >> 7) & v7;
            for (;;) {
                v14 = v4 + (uint64_t)v13 * 2320;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16((uint128_t)v12, (uint128_t)v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = v14 + 16;
                    v18 = (uint16_t)v16;
                    do {
                        v19 = ctz32(v18);
                        if (*(uint32_u *)(v17 + v19 * 144) != v8) goto continue_142319541;
                        v20 = v3 << 4;
                        v21 = v19 | (v13 << 4);
                        if (v21 == v20) {
                            v22 = v20;
                        } else {
                            v23 = v21;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v23 >> 4) * 2320 + (v23 & 0xf)))) {
                                    v22 = v23;
                                    goto L_b105;
                                }
                                v24 = v23 + 1;
                                v23 = v24;
                            } while (v20 != v23);
                            v22 = v20;
                        }
                    L_b105:
                        v25 = *(ptr_u *)&local_e0[40];
                        v25->f0x8_32 = v20;
                        v25->f0xc_32 = v22;
                        v25->f0x10_8 = 0;
                        v25->f0x0_64 = (uint64_t)v4;
                        return;
                    continue_142319541:
                        v26 = (v18 - 1) & v18;
                        v18 = v26;
                    } while (v18 != 0);
                }
                v27 = movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0));
                if (v27 != 0) break;
                v13 = (v13 + 1) & v7;
            }
            v28 = a1->f0x4_32;
            if (v28 != v3 * 1392 / 100) {
                v29 = ctz32(v27);
                *(uint8_t *)(v14 + v29) = v12;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v30 = (v13 << 4) | v29;
                v32 = a1->f0x0_32 << 4;
                v31 = (void *)a1->f0x8_64;
                if (v30 == v32) {
                    v33 = v30;
                } else {
                    v33 = v30;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v31 + (uint64_t)(v33 >> 4) * 2320 + (v33 & 0xf)))) break;
                        v34 = v33 + 1;
                        if (v32 == v34) {
                            v33 = v32;
                            break;
                        }
                        v33 = v34;
                    }
                }
                v35 = *(ptr_u *)&local_e0[40];
                v35->f0x0_64 = (uint64_t)v31;
                v35->f0x8_32 = v32;
                v35->f0xc_32 = v33;
                v35->f0x10_8 = 1;
                break;
            }
            v5 = v28;
            v6 = v3;
        }
        v36 = v5 << 1;
        *(ptr_u *)&local_e0[48] = v4;
        v37 = mulhi_u64((uint64_t)(v36 < 17 ? 16 : v36) * 100 + 86, 0x2f149902f149903) - 1;
        v38 = (v37 >> 1) | v37;
        v39 = (v38 >> 2) | v38;
        v40 = (v39 >> 4) | v39;
        v41 = (v40 >> 8) | v40;
        v42 = ((v41 >> 16) | v41) + 1;
        v43 = (v42 >> 4) * 2320;
        sub_144fc9930(local_e0, 0);
        v44 = sub_144d9c140(16, v43);
        sub_144fd9d80(*(uint64_u *)local_e0);
        a1->f0x8_64 = v44;
        a1->f0x0_32 = (uint32_t)(v42 >> 4);
        v45 = 0;
        do {
            *(uint64_u *)(v44 + v45) = 0x8080808080808080;
            *(uint64_u *)((void *)(v44 + v45) + 8) = 0x8080808080808080;
            v45 = v45 + 2320;
        } while (v43 != v45);
        if (v6 != 0) {
            v46 = *(ptr_u *)&local_e0[48];
            *(ptr_u *)&local_e0[96] = v46 + (uint64_t)v6 * 2320;
            do {
                *(ptr_u *)&local_e0[56] = v46;
                *(ptr_u *)&local_e0[104] = v46 + 16;
                v47 = 0;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(v46 + v47))) goto continue_b16;
                    v48 = *(ptr_u *)&local_e0[104];
                    *(uint64_u *)&local_e0[64] = v47;
                    v49 = v48 + v47 * 144;
                    *(uint64_u *)&local_e0[72] = ((uint64_t)v49 + 55) & 0xfffffffffffffff0;
                    v50 = *(uint32_u *)v49;
                    v51 = ((v50 >> 16) ^ v50) * 0x85ebca6b;
                    v52 = ((v51 >> 13) ^ v51) * 0xc2b2ae35;
                    v53 = (v52 >> 16) ^ v52;
                    v54 = a1->f0x0_32;
                    *(uint32_u *)&local_e0[28] = ((uint64_t)v53 & 0xffffffffffffff00) | ((uint8_t)v53 & 0x7f);
                    v55 = (v54 - 1) & (v53 >> 7);
                    v56 = v54;
                    do {
                        v57 = a1->f0x8_64 + (uint64_t)v55 * 2320;
                        v58 = *(uint128_t *)v57;
                        v59 = movemask8x16(v_select8x16(v58, v_neg8x16(v58), v58) & v_ne8x16(v58, 0));
                        if (v59 == 0) goto continue_b37;
                        v60 = ctz32(v59);
                        *(uint8_t *)(v57 + v60) = *(uint32_u *)&local_e0[28];
                        v61 = (void *)(v57 + v60 * 144);
                        v62 = v61 + 16;
                        *(uint32_u *)v62 = *(uint32_u *)v49;
                        v63 = v61 + 24;
                        *(uint64_u *)v63 = 0;
                        v64 = v61 + 32;
                        *(uint8_t *)v64 = 0;
                        v65 = v61 + 40;
                        *(uint128_u *)v65 = 0;
                        v66 = v61 + 136;
                        *(uint128_u *)v66 = 0;
                        v67 = v61 + 152;
                        *(uint64_u *)v67 = 0;
                        sub_1454bfed0(local_e0, 0);
                        v68 = *(uint32_u *)local_e0;
                        if (__builtin_expect(!!(v68 != 0), 0)) {
                            v69 = (struct s_142319430_33 *)sub_144f61f30(v68);
                            if (v69 != NULL) {
                                if (v69->f0x344_8 != 7) {
                                    v70 = sub_144f61f30(*(uint32_u *)local_e0) + 836;
                                    if (__builtin_expect(!!(*(uint8_t *)v70 != 4 && *(uint8_t *)v70 != 5), 0)) {
                                        if (*(uint8_t *)v70 != 6) goto L_b22;
                                    }
                                }
                            }
                        }
                        v71 = *(uint32_u *)(v61 + 28);
                        if (__builtin_expect(!!(v71 != 0), 0)) {
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v72 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)*(uint64_u *)&local_e0[16] << 3)) + 136);
                            *(ptr_u *)&local_e0[80] = v72;
                            sub_140004b40(v72);
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                v73 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                                *(uint64_u *)&local_e0[32] = *(uint64_u *)*(uint64_u *)&local_e0[8];
                                if (v73 == 0) {
                                    sub_1455db994();
                                }
                            } else {
                                *(uint64_u *)&local_e0[32] = *(uint64_u *)*(uint64_u *)&local_e0[8];
                            }
                            sub_140c18c80(*(uint64_u *)&local_e0[32] + 5512, v71, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)*(uint64_u *)&local_e0[16] << 3)) + 129) & 1);
                            sub_144d9dab0(*(uint64_u *)&local_e0[80]);
                        }
                    L_b22:
                        v74 = v49 + 12;
                        *(uint32_u *)(v61 + 28) = *(uint32_u *)v74;
                        *(uint32_u *)v74 = 0;
                        v75 = v61 + 50;
                        if (__builtin_expect(!!(*(uint16_u *)v75 != 0), 1)) {
                            v76 = v61 + 48;
                            v77 = *(uint16_u *)v76;
                            if (v77 != 0) {
                                v78 = *(ptr_u *)v65;
                                v79 = 0;
                                for (;;) {
                                    v80 = *(uint32_u *)(v78 + (v79 << 2));
                                    if (v80 != 0) break;
                                    v79 = v79 + 1;
                                    if (v77 == v79) goto L_b23;
                                }
                                v81 = *(ptr_u *)&g_14aad4518;
                                v82 = ((uint32_t)(uint16_t)v79 << 5) | ctz32(v80);
                                for (;;) {
                                    do {
                                        v83 = v81 + ((uint64_t)v82 << 1);
                                        v84 = *(uint16_u *)v83;
                                        v85 = (uint64_t)v84 - 1;
                                        v86 = v85 & 0x7fff;
                                        v87 = atomic_cas16((uint64_t)v83, v84, (uint16_t)(v86 != 0 ? v85 : v86));
                                    } while (v84 != v87);
                                    v88 = *(ptr_u *)v65;
                                    v89 = (uint32_t)((int32_t)v82 / 32);
                                    v90 = (uint32_t)shl64(0xffffffffffffffff, (uint8_t)(((uint8_t)v82 & 0x1f) + 1)) & *(uint32_u *)(v88 + (v89 << 2));
                                    if (v90 != 0) {
                                        v91 = v90;
                                        goto continue_b52;
                                    }
                                    v92 = (uint32_t)*(uint16_u *)v76 - 1;
                                    do {
                                        if (v92 == (uint32_t)v89) goto L_b23;
                                        v89 = (uint32_t)v89 + 1;
                                        v93 = *(uint32_u *)(v88 + (v89 << 2));
                                    } while (v93 == 0);
                                    v91 = v93;
                                continue_b52:
                                    v94 = ((uint32_t)v89 << 5) | ctz32(v91);
                                    if (((v94 < *(uint16_u *)v75) & (v94 != -1)) == 0) break;
                                    v82 = v94;
                                }
                            }
                        }
                    L_b23:
                        if (v62 == v49) {
                            v95 = v49 + 8;
                            *(uint32_u *)v95 = 0;
                            *(uint32_u *)v63 = *(uint32_u *)v95;
                            v96 = v49 + 16;
                            *(uint8_t *)v96 = 0;
                            *(uint8_t *)v64 = *(uint8_t *)v96;
                        } else {
                            v97 = *(uint64_u *)v65;
                            if (v97 != 0) {
                                sub_144d9c130(v97);
                            }
                            *(uint64_u *)v65 = 0;
                            v98 = v61 + 48;
                            *(uint32_u *)v98 = 0;
                            v99 = v49 + 24;
                            *(uint64_u *)v65 = *(uint64_u *)v99;
                            v100 = v49 + 32;
                            *(uint32_u *)v98 = *(uint32_u *)v100;
                            *(uint64_u *)v99 = 0;
                            *(uint32_u *)v100 = 0;
                            v101 = v49 + 8;
                            *(uint32_u *)v101 = 0;
                            *(uint32_u *)v63 = *(uint32_u *)v101;
                            v102 = v49 + 16;
                            *(uint8_t *)v102 = 0;
                            *(uint8_t *)v64 = *(uint8_t *)v102;
                            v103 = *(uint64_u *)v67;
                            if (v103 != 0) {
                                ((fn_t)v103)(((uint64_t)v61 + 71) & 0xfffffffffffffff0);
                            }
                            v104 = *(uint64_u *)(v49 + 128);
                            if (v104 != 0) {
                                ((fn_t)v104)(((uint64_t)v61 + 71) & 0xfffffffffffffff0, *(uint64_u *)&local_e0[72]);
                            }
                            *(uint64_u *)v66 = *(uint64_u *)(v49 + 120);
                            *(uint64_u *)(v61 + 144) = v104;
                            *(uint64_u *)v67 = *(uint64_u *)(v49 + 136);
                        }
                        v46 = *(ptr_u *)&local_e0[56];
                        v47 = *(uint64_u *)&local_e0[64];
                        *(uint8_t *)(v46 + v47) = 128;
                        v105 = *(uint64_u *)(v49 + 136);
                        if (v105 != 0) {
                            ((fn_t)v105)(*(uint64_u *)&local_e0[72]);
                        }
                        v106 = v49 + 34;
                        if (*(uint16_u *)v106 != 0) {
                            v107 = v49 + 32;
                            v108 = *(uint16_u *)v107;
                            if (v108 != 0) {
                                v109 = v49 + 24;
                                v110 = *(ptr_u *)v109;
                                v111 = 0;
                                for (;;) {
                                    v112 = *(uint32_u *)(v110 + (v111 << 2));
                                    if (v112 != 0) break;
                                    v111 = v111 + 1;
                                    if (v108 == v111) goto L_b33;
                                }
                                v113 = *(ptr_u *)&g_14aad4518;
                                v114 = ((uint32_t)(uint16_t)v111 << 5) | ctz32(v112);
                                for (;;) {
                                    do {
                                        v115 = v113 + ((uint64_t)v114 << 1);
                                        v116 = *(uint16_u *)v115;
                                        v117 = (uint64_t)v116 - 1;
                                        v118 = v117 & 0x7fff;
                                        v119 = atomic_cas16((uint64_t)v115, v116, (uint16_t)(v118 != 0 ? v117 : v118));
                                    } while (v116 != v119);
                                    v120 = *(ptr_u *)v109;
                                    v121 = (uint32_t)((int32_t)v114 / 32);
                                    v122 = (uint32_t)shl64(0xffffffffffffffff, (uint8_t)(((uint8_t)v114 & 0x1f) + 1)) & *(uint32_u *)(v120 + (v121 << 2));
                                    if (v122 != 0) {
                                        v123 = v122;
                                        goto continue_b79;
                                    }
                                    v124 = (uint32_t)*(uint16_u *)v107 - 1;
                                    do {
                                        if (v124 == (uint32_t)v121) goto L_b33;
                                        v121 = (uint32_t)v121 + 1;
                                        v125 = *(uint32_u *)(v120 + (v121 << 2));
                                    } while (v125 == 0);
                                    v123 = v125;
                                continue_b79:
                                    v126 = ((uint32_t)v121 << 5) | ctz32(v123);
                                    if (((v126 < *(uint16_u *)v106) & (v126 != -1)) == 0) break;
                                    v114 = v126;
                                }
                            }
                        }
                    L_b33:
                        sub_1454bfed0(local_e0, *(uint32_u *)(v49 + 8));
                        v127 = *(uint32_u *)local_e0;
                        if (__builtin_expect(!!(v127 != 0), 0)) {
                            v128 = (struct s_142319430_35 *)sub_144f61f30(v127);
                            if (v128 != NULL) {
                                if (v128->f0x344_8 != 7) {
                                    v129 = sub_144f61f30(*(uint32_u *)local_e0) + 836;
                                    if (__builtin_expect(!!(*(uint8_t *)v129 != 4 && *(uint8_t *)v129 != 5), 0)) {
                                        if (*(uint8_t *)v129 != 6) goto L_b35;
                                    }
                                }
                            }
                        }
                        v130 = *(uint32_u *)v74;
                        if (__builtin_expect(!!(v130 != 0), 0)) {
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v131 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)*(uint64_u *)&local_e0[16] << 3)) + 136);
                            sub_140004b40(v131);
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                v132 = *(ptr_u *)*(uint64_u *)&local_e0[8];
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                            } else {
                                v132 = *(ptr_u *)*(uint64_u *)&local_e0[8];
                            }
                            sub_140c18c80(v132 + 5512, v130, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)*(uint64_u *)&local_e0[16] << 3)) + 129) & 1);
                            sub_144d9dab0(v131);
                            v47 = *(uint64_u *)&local_e0[64];
                            v46 = *(ptr_u *)&local_e0[56];
                        }
                    L_b35:
                        v133 = v49 + 24;
                        v134 = *(uint64_u *)v133;
                        if (__builtin_expect(!!(v134 != 0), 0)) {
                            sub_144d9c130(v134);
                        }
                        a1 = *(ptr_u *)&local_e0[112];
                        *(uint64_u *)v133 = 0;
                        *(uint32_u *)(v49 + 32) = 0;
                        v56 = a1->f0x0_32;
                    continue_b37:
                        v55 = (v55 + 1) & (uint32_t)(v56 - 1);
                    } while ((uint16_t)v59 == 0);
                continue_b16:
                    v47 = v47 + 1;
                } while (v47 != 16);
                v46 = v46 + 2320;
            } while ((uint64_t)v46 != *(uint64_u *)&local_e0[96]);
        }
        sub_144fc9930(local_e0, 0);
        v135 = *(uint64_u *)&local_e0[48];
        if (v135 != 0) {
            sub_144d9c130(v135);
        }
        sub_144fd9d80(*(uint64_u *)local_e0);
    }
    return;
}

void *sub_142319e40(struct s_142319430_0 *a1, uint32_t a2)
{
    uint32_t v1, v5;
    uint64_t v2, v3, v6;
    void *v4;
    uint32_t local_2c;
    uint8_t local_28[17];

    local_2c = a2;
    sub_142319430(a1, local_28, &local_2c);
    v1 = *(uint32_u *)&local_28[12];
    if (*(uint8_t *)&local_28[16] == 0) {
        v3 = v1 & 0xf;
        v2 = v1 >> 4;
        v4 = *(ptr_u *)local_28;
    } else {
        v4 = *(ptr_u *)local_28;
        v5 = v1 & 0xf;
        v2 = v1 >> 4;
        v6 = v5 * 144 + (v2 * 2320 + (uint64_t)v4);
        *(uint32_u *)(v6 + 16) = a2;
        *(uint64_u *)(v6 + 24) = 0;
        *(uint8_t *)(v6 + 32) = 0;
        *(uint128_u *)(v6 + 40) = 0;
        *(uint128_u *)(v6 + 136) = 0;
        *(uint64_u *)(v6 + 152) = 0;
        v3 = v5;
    }
    return v4 + v2 * 2320 + ((uint32_t)(v3 * 9) << 4) + 24;
}
