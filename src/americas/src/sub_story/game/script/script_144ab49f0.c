#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144ab49f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_1400fb0d0.h"
#include "americas/src/sub_story/game/network/network_1400fb180.h"
#include "americas/src/sub_story/game/network/network_1400fb230.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/network/network_140115030.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/network/network_14079a840.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_140e5eee0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee4050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97310.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t sub_144ab49f0(struct s_144ab49f0_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint64_t v1, v2, v4, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v33, v44, v45,
        v46, v52, v53, v54, v55, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71,
        v72, v73, v74, v75, v76;
    struct s_144ab49f0_33 *v3;
    struct s_144ab49f0_34 *v5;
    uint32_t v6, v25, v29, v31, v32, v35, v36, v37, v38, v39, v40, v41, v42, v43, v47, v49, v50, v51,
        v56;
    int32_t v8;
    struct s_144ab49f0_41 *v20;
    struct s_144ab49f0_36 *v22;
    struct s_144ab49f0_38 *v23;
    uint16_t v24;
    void *v26;
    struct s_144ab49f0_39 *v27;
    struct s_144ab49f0_40 *v28;
    uint8_t v30;
    uint128_t v34;
    struct s_140aeb590_16 *v48;
    bool v57;
    uint8_t local_2c8[80];
    uint8_t local_278[31];
    uint8_t local_259[89];
    uint8_t local_1d8[31];
    uint8_t local_1b9[89];
    uint8_t local_138[16];
    uint8_t local_119[89];
    uint8_t local_98[48];
    uint8_t local_68[16];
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
    local_58 = xmm6;
    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_138 = v1;
    *(uint64_u *)&local_138[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_144ab49f0_33 *)sub_14526e340(local_138);
    if (v3 == NULL) {
        return 0;
    }
    v4 = sub_1450ab0d0(v3->f0x9c_32);
    if (v4 == 0) {
        return 0;
    }
    v5 = *(ptr_u *)&g_14a922f80;
    if (v5 == NULL) {
        v6 = 0;
        v7 = (uint64_t)local_68;
    } else {
        v8 = v5->f0x14_32;
        if (v8 == 0) {
            v6 = 0;
            v7 = (uint64_t)local_68;
        } else {
            v9 = (int64_t)v8 * 100 + 86;
            if (v9 < 1479) {
                __chkstk();
                v7 = (uint64_t)local_2c8;
                v10 = (uint64_t)local_278;
                v6 = 1;
            } else {
                v11 = v9 / 87 - 1;
                v12 = (v11 >> 1) | v11;
                v13 = (v12 >> 2) | v12;
                v14 = (v13 >> 4) | v13;
                v15 = (v14 >> 8) | v14;
                v16 = (v15 >> 16) | v15;
                v17 = ((v16 >> 32) | v16) + 1;
                v18 = (v17 & 0xfffffffffffffff0) * 5;
                v6 = v17 >> 4;
                __chkstk();
                v7 = (uint64_t)local_278 - v18;
                if ((uint32_t)(v17 >> 4) == 0) goto L_b13;
                v10 = v7 + (uint64_t)(uint32_t)(v17 >> 4) * 80;
            }
            v19 = v7;
            do {
                *(uint64_u *)v19 = 0x8080808080808080;
                *(uint64_u *)((void *)v19 + 8) = 0x8080808080808080;
                v19 = v19 + 80;
            } while (v19 != v10);
        }
    }
L_b13:
    *(uint32_u *)local_98 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v20 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        *(uint32_u *)&local_98[4] = 0xffffffff;
        if (v20->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint32_u *)&local_98[4] = 0xffffffff;
    }
    *(uint64_u *)&local_98[8] = 0xffffffff;
    sub_144f97310(local_1d8, v4, local_98, 0);
    sub_1400fb230(local_1d8, local_138);
    v21 = *(uint64_u *)&local_1b9[81];
    if (v21 != 0) {
        ((fn_t)v21)((uint64_t)local_1b9 & 0xfffffffffffffff0);
    }
    sub_1400fb180(local_138, local_1d8);
    sub_1400fb0d0(local_138, local_278);
    *(uint32_u *)&local_98[44] = 0;
    for (;;) {
        if ((uint8_t)sub_144f97150(local_1d8, local_278) == 0) break;
        v22 = (struct s_144ab49f0_36 *)sub_144f97140(local_1d8);
        *(ptr_u *)&local_98[16] = v22;
        v23 = *(ptr_u *)(v22->f0x78_64 + 40);
        v24 = v23->f0x118_16;
        if (v24 == 0) {
            v25 = v6;
        } else {
            v26 = (void *)v23->f0x110_64;
            *(ptr_u *)&local_98[32] = v26 + ((uint64_t)v24 << 3);
            do {
                v27 = *(ptr_u *)v26;
                if (v27 == NULL) {
                    v25 = v6;
                } else if ((uint8_t)sub_142ee40e0(*(uint64_u *)&local_98[16], v27) == 0) {
                    v25 = v6;
                } else {
                    v28 = (struct s_144ab49f0_40 *)v27->f0x28_64;
                    if (v28 != NULL) {
                        v29 = v28->f0x20_32;
                        v30 = (uint8_t)v29 & 0x7f;
                        *(uint32_u *)&local_98[24] = v29 >> 7;
                        *(uint32_u *)&local_98[28] = ((uint64_t)v29 & 0xffffffffffffff00) | v30;
                        v25 = v6;
                        if (v6 == 0) {
                            __trap("bp");
                        }
                        v31 = v6 - 1;
                        v32 = v31 & *(uint32_u *)&local_98[24];
                        for (;;) {
                            v33 = v7 + (uint64_t)v32 * 80;
                            v34 = *(uint128_t *)v33;
                            v35 = movemask8x16(v_eq8x16(v34, v_shuffle8x16((uint128_t)v30, (uint128_t)v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v35 != 0) {
                                v36 = (uint16_t)v35;
                                do {
                                    if (*(uint32_u *)(v33 + ((uint64_t)ctz32(v36) << 2) + 16) == v29) goto continue_b36;
                                    v37 = (v36 - 1) & v36;
                                    v36 = v37;
                                } while (v36 != 0);
                            }
                            v38 = movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0));
                            if (v38 == 0) goto continue_144ab4d5f;
                            if (*(uint32_u *)&local_98[44] == v6 * 1392 / 100) break;
                            v39 = ctz32(v38);
                            v40 = (v32 << 4) | v39;
                            *(uint8_t *)(v33 + v39) = *(uint32_u *)&local_98[28];
                            v41 = v6 << 4;
                            if (v40 == v41) {
                                v42 = v40;
                            } else {
                                v42 = v40;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)((v42 & 0xf) + ((uint64_t)(v42 >> 4) * 80 + v7)))) break;
                                    v43 = v42 + 1;
                                    if (v41 == v43) {
                                        v42 = v41;
                                        break;
                                    }
                                    v42 = v43;
                                }
                            }
                            *(uint32_u *)&local_98[44] = *(uint32_u *)&local_98[44] + 1;
                            *(uint32_u *)((uint64_t)(v42 >> 4) * 80 + v7 + ((uint64_t)(v42 & 0xf) << 2) + 16) = v29;
                            goto continue_b36;
                        continue_144ab4d5f:
                            v32 = (v32 + 1) & v31;
                        }
                        __trap("bp");
                    }
                    v25 = v6;
                }
            continue_b36:
                v26 = v26 + 8;
                v6 = v25;
            } while ((uint64_t)v26 != *(uint64_u *)&local_98[32]);
        }
        sub_144f97160(local_1d8);
        v6 = v25;
    }
    v44 = *(uint64_u *)&local_259[81];
    if (v44 != 0) {
        ((fn_t)v44)((uint64_t)local_259 & 0xfffffffffffffff0);
    }
    v45 = *(uint64_u *)&local_1b9[81];
    if (v45 != 0) {
        ((fn_t)v45)((uint64_t)local_1b9 & 0xfffffffffffffff0);
    }
    v46 = *(uint64_u *)&local_119[81];
    if (v46 != 0) {
        ((fn_t)v46)((uint64_t)local_119 & 0xfffffffffffffff0);
    }
    v47 = *(uint32_u *)&local_98[44];
    if (v47 == 0) {
        v48 = NULL;
    } else {
        v48 = (struct s_140aeb590_16 *)sub_140aeb590(0, v47, &g_14abc4288);
        if (v48 != NULL) {
            *(uint32_u *)&local_98[32] = (uint32_t)sub_145171ec0(v48);
            v49 = v6 << 4;
            if (v49 == 0) {
                v50 = 0;
            } else {
                v50 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)((v50 & 0xf) + ((uint64_t)(v50 >> 4) * 80 + v7)))) break;
                    v51 = v50 + 1;
                    if (v49 == v51) {
                        v50 = v49;
                        break;
                    }
                    v50 = v51;
                }
            }
            v52 = (uint64_t)v49 * 5;
            v53 = (uint64_t)(v50 >> 4) * 80 + ((uint64_t)(v50 & 0xf) << 2);
            if (v53 != v52) {
                v54 = v52 + 16;
                v55 = v53 + 16;
                do {
                    *(uint32_u *)local_138 = *(uint32_u *)(v7 + v55);
                    sub_140e5eee0(v48, local_138);
                    if (v50 == v49) {
                        v56 = v49;
                        goto continue_b67;
                    }
                    v56 = v50 + 1;
                    for (;;) {
                        v57 = v56 == v49;
                        if (v56 >= v49) {
                            if (v57) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)((v56 & 0xf) + ((uint64_t)(v56 >> 4) * 80 + v7)))) goto continue_b67;
                        v56 = v56 + 1;
                    }
                    v56 = v49;
                continue_b67:
                    v55 = (uint64_t)(v56 >> 4) * 80 + ((uint64_t)(v56 & 0xf) << 2) + 16;
                    v50 = v56;
                } while (v55 != v54);
            }
            sub_145171ef0(*(uint32_u *)&local_98[32]);
        }
    }
    if (v6 == 0) {
        return (uint64_t)v48;
    }
    v58 = v6;
    v59 = (v58 << 4) + (v58 << 6);
    v60 = 0;
    do {
        v61 = v7 + v60;
        if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
            *(uint8_t *)v61 = 128;
        }
        v62 = v61 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
            *(uint8_t *)v62 = 128;
        }
        v63 = v61 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
            *(uint8_t *)v63 = 128;
        }
        v64 = v61 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
            *(uint8_t *)v64 = 128;
        }
        v65 = v61 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
            *(uint8_t *)v65 = 128;
        }
        v66 = v61 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
            *(uint8_t *)v66 = 128;
        }
        v67 = v61 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
            *(uint8_t *)v67 = 128;
        }
        v68 = v61 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
            *(uint8_t *)v68 = 128;
        }
        v69 = v61 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
            *(uint8_t *)v69 = 128;
        }
        v70 = v61 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
            *(uint8_t *)v70 = 128;
        }
        v71 = v61 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
            *(uint8_t *)v71 = 128;
        }
        v72 = v61 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
            *(uint8_t *)v72 = 128;
        }
        v73 = v61 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
            *(uint8_t *)v73 = 128;
        }
        v74 = v61 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
            *(uint8_t *)v74 = 128;
        }
        v75 = v61 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
            *(uint8_t *)v75 = 128;
        }
        v76 = v61 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
            *(uint8_t *)v76 = 128;
        }
        v60 = v60 + 80;
    } while (v59 != v60);
    return (uint64_t)v48;
}
