#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145273380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/scene/scene_140039c50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_14004c170.h"
#include "americas/src/sub_story/game/task/ai_14005b8c0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/network/network_1401294f0.h"
#include "americas/src/sub_story/game/physics/physics_14017ec10.h"
#include "americas/src/sub_story/game/peds/peds_140264220.h"
#include "americas/src/sub_story/game/camera/camera_140440e30.h"
#include "americas/src/sub_story/game/renderer/renderer_143258110.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/system/system_144e35ec0.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/system/system_14500c5c0.h"
#include "americas/src/sub_story/game/task/ai_14516db00.h"
#include "americas/src/sub_story/game/task/ai_1452fb930.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_145273380(struct s_145273410_0 *a1, struct s_145273380_1 *a2, struct s_145273410_2 *a3)
{
    struct s_145273380_32 *v1;
    void *v2, *v3, *v5, *v7;
    uint32_t v4;
    uint64_t v6;

    sub_145273410(a1, a2, a3);
    v1 = (struct s_145273380_32 *)a2->f0xa60_64;
    v2 = (void *)a1 + (uint64_t)*(uint8_t *)*(uint64_u *)&g_14a943ab0 * 0x2d78;
    if (v1 == NULL || v1->f0x8_32 != 2) {
        v3 = v2 + 0x2d74;
        *(uint8_t *)v3 = 0;
        v4 = *(uint32_u *)(v2 + 4);
        if (v4 == 0) {
            return;
        }
        v5 = v2 + 0x2b18;
        v6 = 0;
        for (;;) {
            v7 = v5 + (v6 << 3);
            if (*(uint64_u *)(v7 - 520) != 0 && *(uint64_u *)v7 != 0) {
                *(uint8_t *)v3 = 1;
                return;
            }
            v6 = v6 + 1;
            if (v4 == v6) {
                return;
            }
        }
    }
    v3 = v2 + 0x2d74;
    *(uint8_t *)v3 = 1;
    return;
}

void sub_145273410(struct s_145273410_0 *a1, struct s_145273410_1 *a2, struct s_145273410_2 *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v13, *v29, *v35, *v43, *v57, *v58, *v64, *v66, *v80, *v86,
        *v99, *v105, *v107, *v113, *v121, *v139;
    struct s_145273410_33 *v8;
    struct s_145273410_36 *v9;
    uint64_t v10, v15, v17, v19, v21, v25, v26, v27, v28, v30, v36, v39, v41, v51, v54, v55, v56, v60,
        v62, v65, v67, v69, v71, v72, v75, v76, v77, v78, v79, v81, v82, v87, v93, v96, v100, v102, v103,
        v111, v117, v122, v127, v130, v134;
    struct s_145273410_34 *v11, *v20, *v22;
    v256_t v12, v50, v53, v89, v101, v138;
    struct s_144e6cf90_0 *v14;
    struct s_145273410_35 *v16;
    uint8_t v18, v129, v133, v136;
    uint32_t v23, v31, v40, v42, v44, v45, v46, v47, v48, v49, v59, v61, v83, v84, v85, v90, v91, v92,
        v94, v95, v97, v98, v108, v110, v112, v114, v115, v118, v128, v131, v132, v135, v165;
    uint16_t v24, v34, v38, v104;
    struct s_145273410_52 *v32;
    struct s_145273410_53 *v33;
    struct s_145273410_54 *v37;
    struct s_145273410_37 *v52;
    struct s_145273410_38 *v63;
    struct s_145273410_39 *v68;
    struct s_145273410_57 *v70;
    struct s_145273410_40 *v73;
    int32_t v74;
    struct s_145273410_60 *v88;
    struct s_145273410_42 *v106;
    struct s_145273410_43 *v109, *v116;
    struct s_145273410_44 *v119;
    struct s_145273410_45 *v120;
    struct s_145273410_46 *v123, *v126;
    struct s_145273410_47 *v124;
    struct s_145273410_48 *v125;
    struct s_145273410_49 *v137;
    uint128_t v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154,
        v155, v156, v157, v158, v159, v160, v161, v162, v163, v164;
    uint8_t local_3b8[128];
    uint8_t local_338[392];
    uint64_t local_1b0;
    uint8_t local_1a8[64];
    uint8_t local_168[192];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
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
    local_58 = xmm11;
    local_68 = xmm10;
    local_78 = xmm9;
    local_88 = xmm8;
    local_98 = xmm7;
    local_a8 = xmm6;
    v1 = (void *)a1 + (uint64_t)*(uint8_t *)*(uint64_u *)&g_14a943ab0 * 0x2d78;
    v2 = v1 + 4;
    *(uint32_u *)v2 = 0;
    v3 = v1 + 0x290c;
    *(uint32_u *)v3 = 0;
    v4 = v1 + 0x2b14;
    *(uint32_u *)v4 = 0;
    v5 = v1 + 0x2d1c;
    *(uint32_u *)v5 = 0;
    v6 = v1 + 0x2d60;
    *(uint64_u *)v6 = 0;
    a1->f0x5b00_8 = 0;
    v7 = v1 + 0x2d68;
    *(uint64_u *)v7 = 0;
    v8 = *(ptr_u *)(a3->f0x88_64 + 48);
    if (v8 != NULL && v8->f0x18c_32 == 4) {
        v9 = (struct s_145273410_36 *)sub_1452fb930(v8->f0x1a8_8, v8->f0x1b8_64, a2);
        if (v9 != NULL) {
            v10 = v9->f0x78_64;
            if (v10 != 0) {
                *(uint64_u *)v7 = v10;
            }
        }
    }
    v11 = (struct s_145273410_34 *)a2->f0xa60_64;
    if (v11 != NULL) {
        if (v11->f0x8_32 == 2) {
            v12 = *(v256_t *)&g_146183e00;
            v13 = v1 + 8;
            *(uint32_u *)(v1 + 0x2d70) = 1;
            *(uint128_u *)v13 = 0;
            *(uint32_u *)(v1 + 24) = 0;
            *(v256_u *)(v1 + 28) = v12;
            *(uint64_u *)(v1 + 60) = 0xffffffffffffffff;
            *(uint64_u *)(v1 + 68) = 0x8000000000000000;
            *(uint32_u *)(v1 + 76) = 0x3f800000;
            *(uint128_u *)(v1 + 80) = 0;
            *(uint32_u *)(v1 + 96) = 0x3f800000;
            *(uint128_u *)(v1 + 100) = 0;
            *(uint64_u *)(v1 + 116) = 0x3f800000;
            *(uint32_u *)(v1 + 124) = 0x3f800000;
            *(uint128_u *)(v1 + 128) = 0;
            *(uint32_u *)(v1 + 144) = 0x3f800000;
            *(uint128_u *)(v1 + 148) = 0;
            *(uint64_u *)(v1 + 164) = 0x3f800000;
            *(uint32_u *)v2 = 1;
            *(uint32_u *)v3 = 1;
            *(uint32_u *)v4 = 1;
            *(uint32_u *)v5 = 1;
            memcpy(v13, (void *)v11 + 3264, 164);
            *(uint64_u *)(v1 + 0x2910) = sub_140440e50();
            v14 = (struct s_144e6cf90_0 *)v11->f0xd80_64;
            *(uint64_u *)(v1 + 0x2b18) = *(uint64_u *)(*(uint64_u *)((void *)v14 + ((uint64_t)(uint32_t)sub_144e6cf90(v14) << 3)) + 40);
            *(uint8_t *)(v1 + 0x2d20) = 0;
            return;
        }
    }
    v15 = sub_1452745a0(a1, a2, v8, local_3b8);
    local_1b0 = v15;
    *(uint64_u *)v6 = v15;
    *(ptr_u *)&local_168[112] = &local_1b0;
    v16 = (struct s_145273410_35 *)a3->f0x90_64;
    v17 = sub_145274500(v16->f0x180_64, v16->f0x188_64);
    v18 = *(uint8_t *)(*(uint64_u *)(a3->f0x88_64 + 48) + 424);
    v19 = ((uint64_t)v11 & 0xffffffffffffff00) | v18;
    if (v18 == 1) {
        v20 = (struct s_145273410_34 *)a2->f0xa60_64;
        if (v20 == NULL) {
            v21 = 0;
            v22 = NULL;
        } else {
            v23 = v20->f0x8_32;
            v22 = v23 != 1 ? NULL : v20;
            if (((uint8_t)v17 & (v23 == 1)) != 1) {
                v21 = 0;
            } else {
                *(ptr_u *)&local_168[160] = v22;
                sub_140441120(v22);
                v24 = *(uint16_u *)(*(uint64_u *)&local_168[160] + 24);
                v25 = (uint32_t)(((uint64_t)v24 << 3) + 15) & 0xfffffff0;
                __chkstk();
                *(ptr_u *)&local_168[112] = (void *)local_3b8 - v25;
                *(uint64_u *)&local_168[152] = v24;
                if (v24 == 0) {
                    *(uint32_u *)(v1 + 0x2d70) = 0;
                    v21 = (__clobbered_r11 & 0xffffffffffffff00) | 1;
                    v22 = (struct s_145273410_34 *)__clobbered_r10;
                } else {
                    *(uint64_u *)&local_168[176] = *(uint64_u *)(__clobbered_r10 + 16);
                    v26 = 0;
                    do {
                        *(uint64_u *)&local_168[168] = v26;
                        v27 = sub_140440e60(*(uint64_u *)&local_168[176], *(uint64_u *)&local_168[152], *(uint64_u *)&local_168[168]);
                        v28 = *(uint64_u *)&local_168[168];
                        *(uint64_u *)(*(uint64_u *)&local_168[112] + (v28 << 3)) = v27;
                        v26 = v28 + 1;
                    } while (*(uint64_u *)&local_168[152] != v26);
                    v29 = v1 + 0x2d70;
                    *(uint32_u *)v29 = 0;
                    v30 = 0;
                    v21 = __clobbered_r11;
                    v31 = 0;
                    do {
                        v32 = *(ptr_u *)(*(uint64_u *)&local_168[112] + (v30 << 3));
                        if (v32 == NULL) goto continue_b85;
                        v33 = (struct s_145273410_53 *)v32->f0x50_64;
                        if (v33 == NULL) goto continue_b85;
                        v34 = v33->f0x8_16;
                        if (v34 == 0) goto continue_b85;
                        v35 = (void *)v33->f0x0_64;
                        *(ptr_u *)&local_168[168] = v35;
                        v36 = 0;
                        do {
                            v37 = *(ptr_u *)(v35 + (v36 << 3));
                            if (v37 == NULL) goto continue_b84;
                            v38 = v37->f0x36_16;
                            if (v38 == 0) goto continue_b84;
                            v39 = 0;
                            do {
                                v40 = v31 + 1;
                                v41 = (uint64_t)local_338 + ((uint64_t)v31 << 3);
                                *(uint16_u *)(v41 - 128) = v30;
                                *(uint16_u *)(v41 - 126) = v30;
                                *(uint16_u *)(v41 - 124) = v36;
                                *(uint16_u *)(v41 - 122) = v39;
                                if (v40 <= 63) goto continue_1452740c3;
                                *(uint32_u *)v29 = v40;
                                v19 = (uint32_t)v19;
                                v21 = (v39 & 0xffffffffffffff00) | 1;
                                v22 = *(ptr_u *)&local_168[160];
                                goto L_b5;
                            continue_1452740c3:
                                v42 = (uint32_t)v39 + 1;
                                v31 = v40;
                                v39 = v42;
                            } while (v38 != v42);
                            *(uint32_u *)v29 = v40;
                            v21 = v42;
                            v31 = v40;
                        continue_b84:
                            v19 = (uint32_t)v19;
                            v36 = v36 + 1;
                            v35 = *(ptr_u *)&local_168[168];
                        } while (v36 != v34);
                    continue_b85:
                        v30 = v30 + 1;
                        v21 = (v21 & 0xffffffffffffff00) | 1;
                    } while (v30 != *(uint64_u *)&local_168[152]);
                    v22 = *(ptr_u *)&local_168[160];
                }
            }
        }
    } else {
        v21 = 0;
        v22 = NULL;
    }
L_b5:
    v43 = v1 + 0x2d70;
    v44 = *(uint32_u *)v43;
    if (v44 == 0) {
        v45 = 0;
        v46 = a1->f0x5b14_32;
        *(uint32_u *)v43 = v46 > v45 ? v46 : v45;
        return;
    }
    v47 = a1->f0x5b14_32;
    v48 = *(uint32_u *)v2;
    v49 = v47 > v44 ? v47 : v44;
    if (v48 < v49) {
        v50 = *(v256_t *)&g_146183e00;
        v51 = (uint64_t)v1 + (uint64_t)v49 * 164 + 8;
        v52 = v1 + (uint64_t)v48 * 164 + 8;
        do {
            *(uint128_u *)v52 = 0;
            v52->f0x10_32 = 0;
            *(v256_u *)((void *)v52 + 20) = v50;
            *(uint64_u *)((void *)v52 + 52) = 0xffffffffffffffff;
            *(uint64_u *)((void *)v52 + 60) = 0x8000000000000000;
            v52->f0x44_32 = 0x3f800000;
            *(uint128_u *)((void *)v52 + 72) = 0;
            v52->f0x58_32 = 0x3f800000;
            *(uint128_u *)((void *)v52 + 92) = 0;
            v52->f0x6c_64 = 0x3f800000;
            v52->f0x74_32 = 0x3f800000;
            *(uint128_u *)((void *)v52 + 120) = 0;
            v52->f0x88_32 = 0x3f800000;
            *(uint128_u *)((void *)v52 + 140) = 0;
            v52->f0x9c_64 = 0x3f800000;
            v52 = (void *)v52 + 164;
        } while ((uint64_t)v52 != v51);
    }
    v53 = *(v256_t *)&g_146183e00;
    *(uint32_u *)v2 = v49;
    *(uint32_u *)v3 = v49;
    *(uint32_u *)v4 = v49;
    *(uint32_u *)v5 = v49;
    *(ptr_u *)&local_168[80] = v1 + 8;
    v54 = v49 + (uint64_t)(v49 == 0);
    *(ptr_u *)&local_168[120] = v1 + 0x2910;
    *(ptr_u *)&local_168[104] = v1 + 0x2b18;
    *(ptr_u *)&local_168[88] = v1 + 0x2d20;
    v55 = 164;
    v56 = 0;
    do {
        v57 = v1 + v55;
        *(uint128_u *)(v57 - 156) = 0;
        *(uint32_u *)(v57 - 140) = 0;
        *(v256_u *)(v57 - 136) = v53;
        *(uint64_u *)(v57 - 104) = 0xffffffffffffffff;
        *(uint64_u *)(v57 - 96) = 0x8000000000000000;
        *(uint32_u *)(v57 - 88) = 0x3f800000;
        *(uint128_u *)(v57 - 84) = 0;
        *(uint32_u *)(v57 - 68) = 0x3f800000;
        *(uint128_u *)(v57 - 64) = 0;
        *(uint64_u *)(v57 - 48) = 0x3f800000;
        *(uint32_u *)(v57 - 40) = 0x3f800000;
        *(uint128_u *)(v57 - 36) = 0;
        *(uint32_u *)(v57 - 20) = 0x3f800000;
        *(uint128_u *)(v57 - 16) = 0;
        *(uint64_u *)v57 = 0x3f800000;
        v58 = v1 + (v56 << 3);
        *(uint64_u *)(v58 + 0x2910) = 0;
        *(uint64_u *)(v58 + 0x2b18) = 0;
        *(uint8_t *)(v1 + v56 + 0x2d20) = 0;
        v56 = v56 + 1;
        v55 = v55 + 164;
    } while (v54 != v56);
    v59 = *(uint32_u *)v43;
    if (v59 != 0) {
        *(ptr_u *)&local_168[72] = v1 + 164;
        *(ptr_u *)&local_168[96] = (void *)a1 + 0x5b18;
        v60 = 0;
        v61 = v59;
        v45 = 0;
        for (;;) {
            v62 = (uint64_t)local_338 + (v60 << 3);
            v63 = *(ptr_u *)(*(uint64_u *)&local_168[112] + ((uint64_t)*(uint16_u *)(v62 - 128) << 3));
            if (v63 != NULL) {
                v64 = (void *)v63->f0x50_64;
                *(uint8_t *)&local_168[191] = v19;
                if (v64 == NULL) {
                    v19 = (v19 & 0xffffffffffffff00) | *(uint8_t *)&local_168[191];
                } else {
                    v65 = *(uint64_u *)(*(uint64_u *)v64 + ((uint64_t)*(uint16_u *)(v62 - 124) << 3));
                    if (v65 == 0) {
                        v19 = (v65 & 0xffffffffffffff00) | *(uint8_t *)&local_168[191];
                    } else {
                        v66 = *(ptr_u *)(v65 + 8);
                        if (v66 == NULL) {
                            v19 = (v65 & 0xffffffffffffff00) | *(uint8_t *)&local_168[191];
                        } else {
                            v67 = *(uint16_u *)(v62 - 122);
                            *(uint32_u *)&local_168[184] = v61;
                            *(uint64_u *)&local_168[128] = v21;
                            *(ptr_u *)&local_168[160] = v22;
                            *(uint64_u *)&local_168[152] = v60;
                            v68 = *(ptr_u *)(v66 + (v67 << 3));
                            if (v68 == NULL) {
                                v19 = (v65 & 0xffffffffffffff00) | *(uint8_t *)&local_168[191];
                                v21 = *(uint64_u *)&local_168[128];
                                v22 = *(ptr_u *)&local_168[160];
                                v60 = *(uint64_u *)&local_168[152];
                                v61 = *(uint32_u *)&local_168[184];
                            } else {
                                v69 = v68->f0x40_64;
                                *(ptr_u *)&local_168[168] = v68;
                                *(uint64_u *)&local_168[176] = v69;
                                if ((uint8_t)sub_144d9db40(v69) == 0) {
                                    v70 = *(ptr_u *)&local_168[168];
                                    *(uint64_u *)&local_168[176] = 0;
                                    v71 = v70->f0x10_64;
                                } else {
                                    v71 = 0;
                                }
                                v72 = *(uint64_u *)&local_168[176];
                                v21 = *(uint64_u *)&local_168[128];
                                v22 = *(ptr_u *)&local_168[160];
                                *(uint64_u *)&local_168[144] = v71;
                                if ((v71 | v72) == 0) {
                                    v19 = (v65 & 0xffffffffffffff00) | *(uint8_t *)&local_168[191];
                                    v60 = *(uint64_u *)&local_168[152];
                                    v61 = *(uint32_u *)&local_168[184];
                                } else {
                                    v73 = *(ptr_u *)&local_168[168];
                                    if ((uint8_t)v21 != 0) {
                                        v74 = a1->f0x5b14_32;
                                        v75 = ((v65 + 0x651e95c4d06fbfb1) ^ (uint64_t)v73) * 0x9ddfea08eb382d69;
                                        v65 = ((v75 >> 47) ^ ((uint64_t)v73 ^ v75)) * 0x9ddfea08eb382d69;
                                        v76 = ((v65 >> 47) ^ v65) * 0x9ddfea08eb382d69;
                                        v77 = (((uint64_t)v63 + 0x651e95c4d06fbfb1) ^ v76) * 0x9ddfea08eb382d69;
                                        v78 = ((v77 >> 47) ^ (v76 ^ v77)) * 0x9ddfea08eb382d69;
                                        v79 = ((v78 >> 47) ^ v78) * 0x9ddfea08eb382d69;
                                        if (v74 != 0) {
                                            v80 = *(ptr_u *)&local_168[96];
                                            v81 = (uint64_t)(uint32_t)v74 << 3;
                                            do {
                                                if (*(uint64_u *)v80 == v79) {
                                                    v82 = (uint64_t)v80 - *(uint64_u *)&local_168[96];
                                                    if ((uint32_t)(v82 >> 3) == -1) break;
                                                    v83 = v82 >> 3;
                                                    goto L_b27;
                                                }
                                                v80 = v80 + 8;
                                                v81 = v81 - 8;
                                            } while (v81 != 0);
                                        }
                                        if ((uint32_t)v74 == a1->f0x5b10_32) {
                                            v19 = (v65 & 0xffffffffffffff00) | *(uint8_t *)&local_168[191];
                                            v21 = *(uint64_u *)&local_168[128];
                                            v22 = *(ptr_u *)&local_168[160];
                                            v60 = *(uint64_u *)&local_168[152];
                                            v61 = *(uint32_u *)&local_168[184];
                                            goto L_b55;
                                        }
                                        v84 = v74 + 1;
                                        a1->f0x5b14_32 = v84;
                                        *(uint64_u *)((void *)a1 + ((uint64_t)(uint32_t)v74 << 3) + 0x5b18) = v79;
                                        v85 = *(uint32_u *)v2;
                                        if (v74 >= (int32_t)v85) {
                                            *(uint64_u *)&local_168[136] = (uint32_t)v74;
                                            *(uint32_u *)&local_168[184] = v84;
                                            if (v85 < v84) {
                                                v86 = *(ptr_u *)&local_168[80];
                                                v87 = (uint64_t)v84 * 164 + (uint64_t)v86;
                                                v88 = v86 + (uint64_t)v85 * 164;
                                                do {
                                                    v89 = *(v256_t *)&g_146183e00;
                                                    *(uint128_u *)v88 = 0;
                                                    v88->f0x10_32 = 0;
                                                    *(v256_u *)((void *)v88 + 20) = v89;
                                                    *(uint64_u *)((void *)v88 + 52) = 0xffffffffffffffff;
                                                    *(uint64_u *)((void *)v88 + 60) = 0x8000000000000000;
                                                    v88->f0x44_32 = 0x3f800000;
                                                    *(uint128_u *)((void *)v88 + 72) = 0;
                                                    v88->f0x58_32 = 0x3f800000;
                                                    *(uint128_u *)((void *)v88 + 92) = 0;
                                                    v88->f0x6c_64 = 0x3f800000;
                                                    v88->f0x74_32 = 0x3f800000;
                                                    *(uint128_u *)((void *)v88 + 120) = 0;
                                                    v88->f0x88_32 = 0x3f800000;
                                                    *(uint128_u *)((void *)v88 + 140) = 0;
                                                    v88->f0x9c_64 = 0x3f800000;
                                                    v88 = (void *)v88 + 164;
                                                } while ((uint64_t)v88 != v87);
                                                *(uint32_u *)&local_168[184] = a1->f0x5b14_32;
                                            }
                                            *(uint32_u *)v2 = v84;
                                            v90 = *(uint32_u *)&local_168[184];
                                            v91 = *(uint32_u *)v3;
                                            if (v91 >= v90) {
                                                v92 = v90;
                                            } else {
                                                v93 = (uint64_t)v91 << 3;
                                                memset(*(uint64_u *)&local_168[120] + v93, 0, ((uint64_t)*(uint32_u *)&local_168[184] << 3) - v93);
                                                v92 = a1->f0x5b14_32;
                                            }
                                            v94 = *(uint32_u *)&local_168[184];
                                            *(uint32_u *)&local_168[184] = v92;
                                            *(uint32_u *)v3 = v94;
                                            v95 = *(uint32_u *)v4;
                                            if (v95 < v92) {
                                                v96 = (uint64_t)v95 << 3;
                                                memset(*(uint64_u *)&local_168[104] + v96, 0, ((uint64_t)v92 << 3) - v96);
                                                *(uint32_u *)&local_168[184] = a1->f0x5b14_32;
                                            }
                                            *(uint32_u *)v4 = v92;
                                            v97 = *(uint32_u *)v5;
                                            if (v97 < *(uint32_u *)&local_168[184]) {
                                                memset(*(uint64_u *)&local_168[88] + v97, 0, *(uint32_u *)&local_168[184] - (uint64_t)v97);
                                            }
                                            *(uint32_u *)v5 = *(uint32_u *)&local_168[184];
                                            v98 = *(uint32_u *)v2;
                                            if (v85 < v98) {
                                                v99 = (void *)((uint64_t)v85 * 164 + *(uint64_u *)&local_168[72]);
                                                v100 = v98 - (uint64_t)v85;
                                                do {
                                                    v101 = *(v256_t *)&g_146183e00;
                                                    *(uint128_u *)(v99 - 156) = 0;
                                                    *(uint32_u *)(v99 - 140) = 0;
                                                    *(v256_u *)(v99 - 136) = v101;
                                                    *(uint64_u *)(v99 - 104) = 0xffffffffffffffff;
                                                    *(uint64_u *)(v99 - 96) = 0x8000000000000000;
                                                    *(uint32_u *)(v99 - 88) = 0x3f800000;
                                                    *(uint128_u *)(v99 - 84) = 0;
                                                    *(uint32_u *)(v99 - 68) = 0x3f800000;
                                                    *(uint128_u *)(v99 - 64) = 0;
                                                    *(uint64_u *)(v99 - 48) = 0x3f800000;
                                                    *(uint32_u *)(v99 - 40) = 0x3f800000;
                                                    *(uint128_u *)(v99 - 36) = 0;
                                                    *(uint32_u *)(v99 - 20) = 0x3f800000;
                                                    *(uint128_u *)(v99 - 16) = 0;
                                                    *(uint64_u *)v99 = 0x3f800000;
                                                    v99 = v99 + 164;
                                                    v100 = v100 - 1;
                                                } while (v100 != 0);
                                            }
                                            v83 = *(uint64_u *)&local_168[136];
                                            v65 = v85;
                                            v72 = *(uint64_u *)&local_168[176];
                                            v73 = *(ptr_u *)&local_168[168];
                                            v22 = *(ptr_u *)&local_168[160];
                                        } else {
                                            v83 = v74;
                                            v72 = *(uint64_u *)&local_168[176];
                                            v73 = *(ptr_u *)&local_168[168];
                                            v22 = *(ptr_u *)&local_168[160];
                                        }
                                    } else {
                                        v83 = v45;
                                    }
                                L_b27:
                                    v102 = v83;
                                    v103 = v102 * 164 + *(uint64_u *)&local_168[80];
                                    v104 = *(uint16_u *)(local_338 + (*(uint64_u *)&local_168[152] << 3) - 126);
                                    v105 = *(ptr_u *)&local_168[88];
                                    *(uint64_u *)&local_168[176] = v103;
                                    *(uint32_u *)&local_168[136] = v104;
                                    *(uint8_t *)(v105 + v102) = v104;
                                    if (v72 == 0) {
                                        v106 = *(ptr_u *)(*(uint64_u *)&local_168[144] + 40);
                                        *(ptr_u *)(*(uint64_u *)&local_168[120] + (v102 << 3)) = v106;
                                        v107 = (void *)(v103 + 64);
                                        v108 = *(uint32_u *)v107 & 0x7fffffff;
                                        *(ptr_u *)&local_168[144] = v107;
                                        *(uint32_u *)v107 = v108;
                                        *(uint32_u *)&local_168[184] = v108;
                                        v109 = (struct s_145273410_43 *)v73->f0x40_64;
                                        if (v109 == NULL) {
                                            v110 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_168[168] + 16) + 8);
                                        } else {
                                            v111 = v109->f0x8_64;
                                            if ((v111 & 0x8000000000) != 0) {
                                                v112 = *(uint32_u *)&local_168[184] | 0x10;
                                                *(uint32_u *)*(uint64_u *)&local_168[144] = v112;
                                                *(uint32_u *)&local_168[184] = v112;
                                                v111 = v109->f0x8_64;
                                            }
                                            v110 = ((uint32_t)(v111 >> 16) & 0x7fffff) * 3;
                                        }
                                        v19 = (v65 & 0xffffffffffffff00) | *(uint8_t *)&local_168[191];
                                        v22 = *(ptr_u *)&local_168[160];
                                    } else {
                                        v19 = (v65 & 0xffffffffffffff00) | *(uint8_t *)&local_168[191];
                                        v106 = *(ptr_u *)(*(uint64_u *)v72 + 40);
                                        *(ptr_u *)(*(uint64_u *)&local_168[120] + (v102 << 3)) = v106;
                                        v113 = (void *)(v103 + 64);
                                        *(ptr_u *)&local_168[144] = v113;
                                        v114 = *(uint32_u *)v113 & 0x7ffffff7;
                                        v115 = v114 + 8;
                                        *(uint32_u *)v113 = v115;
                                        *(uint32_u *)&local_168[184] = v115;
                                        v116 = (struct s_145273410_43 *)v73->f0x40_64;
                                        if (v116 == NULL) {
                                            v110 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_168[168] + 16) + 8);
                                        } else {
                                            v117 = v116->f0x8_64;
                                            if ((v117 & 0x8000000000) != 0) {
                                                v118 = v114 | 0x18;
                                                *(uint32_u *)*(uint64_u *)&local_168[144] = v118;
                                                *(uint32_u *)&local_168[184] = v118;
                                                v117 = v116->f0x8_64;
                                            }
                                            v110 = ((uint32_t)(v117 >> 16) & 0x7fffff) * 3;
                                        }
                                    }
                                    v119 = *(ptr_u *)&local_168[176];
                                    v120 = *(ptr_u *)&local_168[168];
                                    v119->f0x30_32 = v110 / 3;
                                    if (v110 < 3) {
                                        v121 = *(ptr_u *)&local_168[104];
                                        v122 = v102 << 3;
                                        *(uint64_u *)(*(uint64_u *)&local_168[120] + v122) = 0;
                                        v123 = (struct s_145273410_46 *)v120->f0x8_64;
                                        v124 = (struct s_145273410_47 *)v123->f0x28_64;
                                        v125 = (struct s_145273410_48 *)v123->f0x40_64;
                                        *(ptr_u *)(v121 + v122) = v124;
                                        v106 = *(ptr_u *)(*(uint64_u *)&g_14a92d668 + 40);
                                    } else {
                                        v126 = (struct s_145273410_46 *)v120->f0x8_64;
                                        v124 = (struct s_145273410_47 *)v126->f0x28_64;
                                        v125 = (struct s_145273410_48 *)v126->f0x40_64;
                                        *(ptr_u *)(*(uint64_u *)&local_168[104] + (v102 << 3)) = v124;
                                        if (v106 == NULL) {
                                            v106 = *(ptr_u *)(*(uint64_u *)&g_14a92d668 + 40);
                                        }
                                    }
                                    v127 = *(uint64_u *)&g_14a943aa0;
                                    v119->f0x0_32 = (uint32_t)((v106->f0x18_64 - v127) >> 5);
                                    v128 = *(uint32_u *)&local_168[184];
                                    v119->f0x4_32 = (uint32_t)((v124->f0x18_64 - v127) >> 5);
                                    v129 = v125->f0x104_8;
                                    if (v129 == 0) {
                                        v130 = *(uint64_u *)&local_168[152];
                                        v131 = v128;
                                    } else {
                                        v130 = *(uint64_u *)&local_168[152];
                                        if (v129 == 6) {
                                            v131 = v128;
                                        } else {
                                            v132 = v128 | 2;
                                            *(uint32_u *)*(uint64_u *)&local_168[144] = v132;
                                            v131 = v132;
                                        }
                                        v119->f0xc_32 = v125->f0x0_32;
                                        v119->f0x8_32 = v125->f0xd0_8;
                                    }
                                    if (v130 == 0 && (uint8_t)v19 == 0) {
                                        v133 = v125->f0x108_8;
                                        if (v133 != 0) {
                                            v119->f0x24_32 = v125->f0x10_32;
                                            v119->f0x20_32 = v125->f0xd4_8;
                                            *(uint8_t *)&local_168[191] = v133;
                                            *(uint32_u *)&local_168[184] = v131;
                                            v134 = sub_14516db00(v133);
                                            v119 = *(ptr_u *)&local_168[176];
                                            v135 = *(uint32_u *)&local_168[184] | ((uint32_t)v134 == 10);
                                            v136 = *(uint8_t *)&local_168[191];
                                            v119->f0x40_32 = v135;
                                            if (v136 != 24) {
                                                *(uint32_u *)*(uint64_u *)&local_168[144] = v135 | 4;
                                            }
                                        }
                                        v22 = *(ptr_u *)&local_168[160];
                                        v120 = *(ptr_u *)&local_168[168];
                                        if (a1->f0x5b00_8 == 1 && v125->f0x11c_8 != 0) {
                                            v119->f0x28_32 = v125->f0x60_32;
                                            v119->f0x2c_32 = v125->f0xe8_8;
                                        }
                                    }
                                    if (v125->f0x114_8 != 0 && v125->f0x118_8 != 0) {
                                        v119->f0x14_32 = v125->f0x40_32;
                                        v119->f0x10_32 = v125->f0xe0_8;
                                    } else {
                                        v137 = (struct s_145273410_49 *)v120->f0x40_64;
                                        if (v137 == NULL || (v137->f0x8_64 & 0x8000000000) == 0 || v125->f0x118_8 == 0) goto L_145273b52;
                                    }
                                    v119->f0x1c_32 = v125->f0x50_32;
                                    v119->f0x18_32 = v125->f0xe4_8;
                                L_145273b52:
                                    *(v256_u *)local_168 = v256(0, 0, 0, 0);
                                    *(v256_u *)&local_168[32] = v256(0, 0, 0, 0);
                                    *(uint32_u *)local_168 = 0x3f800000;
                                    *(uint32_u *)&local_168[20] = 0x3f800000;
                                    *(uint32_u *)&local_168[40] = 0x3f800000;
                                    if (v22 == NULL || (uint8_t)v19 == 0) {
                                        v138 = *(v256_u *)((void *)a2 + 528);
                                        *(v256_u *)&local_1a8[32] = *(v256_u *)((void *)a2 + 560);
                                        *(v256_u *)local_1a8 = v138;
                                        sub_144e36710(a3, local_168, local_1a8);
                                    } else {
                                        sub_140440e30(v22->f0x10_64, v22->f0x18_16, *(uint32_u *)&local_168[136]);
                                        sub_140440fb0(v22->f0x10_64, v22->f0x18_16, local_168, *(uint32_u *)&local_168[136]);
                                    }
                                    v139 = *(ptr_u *)&local_168[176];
                                    sub_14500d230(local_168, v139 + 68, v139 + 84, v139 + 100);
                                    v140 = *(uint128_t *)local_168;
                                    v141 = *(uint128_t *)&local_168[16];
                                    v142 = *(uint128_t *)&local_168[32];
                                    v143 = v_shuffle32x4(v140, v140, 1, 2, 4, 7);
                                    v144 = v_shuffle32x4(v141, v141, 2, 0, 5, 7);
                                    v145 = v_shuffle32x4(v140, v140, 2, 0, 5, 7);
                                    v146 = v_shuffle32x4(v141, v141, 1, 2, 4, 7);
                                    v147 = v_shuffle32x4(v142, v142, 2, 0, 5, 7);
                                    v148 = v_shuffle32x4(v142, v142, 1, 2, 4, 7);
                                    v149 = v_fmuladd32x4(v_fneg32x4(v146), v145, v_fmul32x4(v143, v144));
                                    v150 = v_fmuladd32x4(v_fneg32x4(v143), v147, v_fmul32x4(v148, v145));
                                    v151 = v_fmuladd32x4(v_fneg32x4(v148), v144, v_fmul32x4(v147, v146));
                                    v152 = *(uint32_u *)&local_168[56];
                                    v153 = v_shuffle32x4(v_fmul32x4(v149, v142), 0, 0, 1, 2, 7);
                                    v154 = v_shuffle32x4(v150, 0, 0, 4, 1, 5);
                                    v155 = v_fadd32x4(v_shuffle32x4(v153, v153, 0, 2, 4, 6), v_shuffle32x4(v153, v153, 1, 3, 5, 7));
                                    v156 = v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7));
                                    v157 = rcpps(v156);
                                    v158 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v157, v156, u128(0xbf800000bf800000, 0xbf800000bf800000))), v157, v157);
                                    v159 = v_shuffle32x4(v151, v149, 0, 4, 1, 5);
                                    v160 = *(uint32_u *)&local_168[52];
                                    v161 = v_shuffle32x4(v_shuffle32x4(v151, v149, 2, 6, 3, 7), v_shuffle32x4(v150, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                                    v162 = v_shuffle32x4(v159, v154, 0, 4, 1, 5);
                                    v163 = v_shuffle32x4(v159, v154, 2, 6, 3, 7);
                                    v164 = *(uint32_u *)&local_168[48];
                                    *(uint128_t *)local_1a8 = v_fmul32x4(v162, v158);
                                    *(uint128_t *)&local_1a8[16] = v_fmul32x4(v163, v158);
                                    *(uint128_t *)&local_1a8[32] = v_fmul32x4(v161, v158);
                                    *(uint128_t *)&local_1a8[48] = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v161), v_shuffle32x4(v152, v152, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v163, v_shuffle32x4(v160, v160, 0, 0, 0, 0), v_fmul32x4(v162, v_shuffle32x4(v164, v164, 0, 0, 0, 0))))), v158);
                                    sub_14500d230(local_1a8, v139 + 116, v139 + 132, v139 + 148);
                                    v165 = v45 + 1;
                                    if (v165 > 63) {
                                        v45 = v165;
                                        v46 = a1->f0x5b14_32;
                                        *(uint32_u *)v43 = v46 > v45 ? v46 : v45;
                                        return;
                                    }
                                    v60 = *(uint64_u *)&local_168[152];
                                    v61 = *(uint32_u *)v43;
                                    v21 = *(uint64_u *)&local_168[128];
                                    v22 = *(ptr_u *)&local_168[160];
                                    v45 = v165;
                                }
                            }
                        }
                    }
                }
            }
        L_b55:
            v60 = v60 + 1;
            if (v60 >= v61) {
                v46 = a1->f0x5b14_32;
                *(uint32_u *)v43 = v46 > v45 ? v46 : v45;
                return;
            }
        }
    }
    v45 = 0;
    v46 = a1->f0x5b14_32;
    *(uint32_u *)v43 = v46 > v45 ? v46 : v45;
    return;
}

int8_t sub_145274500(uint32_t a1, void *a2)
{
    struct s_145274500_32 *v1;
    uint16_t v2;
    void *v3;
    uint32_t v4;
    uint64_t v5, v8;
    bool v6;
    uint8_t v7;
    uint128_t local_48;

    if (!((a1 >> 9) & 1)) {
        return 0;
    }
    v1 = *(ptr_u *)(a2 + ((uint64_t)popcnt32(a1 & 0x1ff) << 3));
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x18_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x10_64;
    v4 = (uint32_t)v2 - 1;
    v5 = 0;
    for (;;) {
        sub_145274580(v3, &local_48, (uint32_t)v5);
        v6 = v_fcmp_olt32x4(0, local_48) != 0;
        v7 = v6;
        if (v6) {
            return v7;
        }
        v8 = (uint32_t)(v5 + 1);
        if (v4 == (uint32_t)v5) {
            return v7;
        }
        v5 = v8;
    }
}

void sub_145274580(void *a1, void *a2, uint32_t a3)
{
    *(uint128_t *)a2 = *(uint128_t *)(a1 + ((uint64_t)a3 << 5) + 16);
    return;
}

uint64_t sub_1452745a0(struct s_1452745a0_0 *a1, struct s_1452745a0_1 *a2, struct s_1452745a0_2 *a3, void *a4)
{
    struct s_1452745a0_2 *v1;
    struct s_1452745a0_32 *v2, *v3, *v32;
    void *v4, *v11, *v21, *v62;
    uint16_t v5, v9, v10, v25, v30;
    struct s_1452745a0_33 *v6;
    uint64_t v7, v8, v13, v14, v27, v28, v40, v60, v72;
    uint32_t v12, v15, v16, v18, v19, v26, v31, v38, v43, v57, v59, v61, v63, v64, v65, v67, v68, v70,
        v71;
    struct s_1452745a0_34 *v17;
    uint8_t v20, v22;
    struct s_1452745a0_36 *v23;
    struct s_1452745a0_37 *v24;
    struct s_1452745a0_38 *v29;
    uint128_t v33, v34, v35, v36, v41, v42, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55,
        v56;
    struct s_1452745a0_42 *v37;
    int32_t v39, v69;
    struct s_1452745a0_43 *v58;
    struct s_140440ef0_0 *v66;
    uint64_t local_120;
    uint8_t local_118[64];
    uint8_t local_d8[64];

    v1 = a3->f0x18c_32 == 4 ? a3 : NULL;
    if (a3->f0x1a8_8 == 1) {
        v2 = (struct s_1452745a0_32 *)a2->f0xa60_64;
        if (v2 == NULL) {
            v3 = NULL;
        } else {
            v3 = v2->f0x8_32 == 1 ? v2 : NULL;
        }
    } else {
        v3 = NULL;
    }
    if (v1 != NULL) {
        v4 = (void *)sub_1452fb930(v1->f0x1a8_8, v1->f0x1b8_64, a2);
        if (v4 != NULL) {
            *(uint64_u *)local_118 = 0;
            v5 = 1;
            a1->f0x5b00_8 = *(uint8_t *)(v4 + 160);
            v6 = (void *)a1 + (uint64_t)*(uint8_t *)*(uint64_u *)&g_14a943ab0 * 0x2d78;
            v7 = *(uint64_u *)(v4 + ((uint64_t)((uint32_t)*(uint8_t *)(v4 + 161) ^ 1) << 3) + 104);
            *(uint64_u *)local_118 = v7;
            v8 = a1->f0x5b08_64;
            if (v8 == 0 || v7 == v8) goto L_b10;
            a1->f0x5af0_32 = 0;
            goto L_b10;
        }
    }
    if (v3 == NULL) {
        *(uint64_u *)local_118 = 0;
        a1->f0x5b00_8 = 0;
        v6 = (void *)a1 + (uint64_t)*(uint8_t *)*(uint64_u *)&g_14a943ab0 * 0x2d78;
        goto L_b4;
    }
    v9 = v3->f0x18_16;
    *(uint64_u *)local_118 = 0;
    a1->f0x5b00_8 = 0;
    v6 = (void *)a1 + (uint64_t)*(uint8_t *)*(uint64_u *)&g_14a943ab0 * 0x2d78;
    if (v9 != 0) {
        v10 = v3->f0x18_16;
        v11 = (void *)v3->f0x10_64;
        v12 = a1->f0x5af0_32;
        local_120 = (uint64_t)a1;
        *(ptr_u *)&local_118[16] = v11;
        v13 = sub_140440e60(v11, v10, v12);
        a1 = (struct s_1452745a0_0 *)local_120;
        *(uint64_u *)local_118 = v13;
        v14 = a1->f0x5b08_64;
        if (v14 == 0 || v13 == v14) {
            v5 = v9;
            v4 = NULL;
        } else {
            *(uint32_u *)&local_118[8] = v10;
            if (v10 != 0) {
                v15 = 0;
                do {
                    if (sub_140440e60(*(uint64_u *)&local_118[16], v10, v15) != v14) goto continue_145274979;
                    a1 = (struct s_1452745a0_0 *)local_120;
                    *(uint64_u *)local_118 = v14;
                    a1->f0x5af0_32 = v15;
                    v5 = v9;
                    v4 = NULL;
                    goto L_b10;
                continue_145274979:
                    v16 = v15 + 1;
                    v15 = v16;
                } while (*(uint32_u *)&local_118[8] != v15);
            }
            a1 = (struct s_1452745a0_0 *)local_120;
            a1->f0x5b08_64 = 0;
            a1->f0x5afc_32 = 0;
            v5 = v9;
            v4 = NULL;
        }
    L_b10:
        local_120 = (uint64_t)a1;
        sub_140440ef0(local_120, v3, v4, v5, local_118);
        v17 = (struct s_1452745a0_34 *)local_120;
        v18 = v5;
        *(uint32_u *)&local_118[28] = v18;
        v6->f0x2d70_32 = 0;
        *(uint32_u *)&local_118[24] = v18 + (v5 == 0);
        v19 = 0;
        v20 = 0;
        v21 = (void *)a2 + 4208;
        for (;;) {
            v22 = *(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1);
            v23 = *(ptr_u *)local_118;
            *(uint32_u *)&local_118[16] = v19;
            if (v23 != NULL) {
                v24 = (struct s_1452745a0_37 *)v23->f0x50_64;
                if (v24 != NULL) {
                    v25 = v24->f0x8_16;
                    v26 = v17->f0x5af4_32;
                    *(uint64_u *)&local_118[8] = v25;
                    if ((((v26 >= v25) | v20) & 1) == 0) {
                        v27 = ((uint32_t)v22 << 4) + (uint64_t)v21;
                        v28 = v26;
                        do {
                            v29 = *(ptr_u *)(v24->f0x0_64 + (v28 << 3));
                            if (v29 == NULL) {
                                v20 = 0;
                            } else {
                                *(ptr_u *)&local_118[56] = v29;
                                v30 = v29->f0x36_16;
                                v31 = v17->f0x5af8_32;
                                do {
                                    v20 = v31 < v30;
                                    if (v31 >= v30) break;
                                    if (*(uint8_t *)((void *)a2 + *(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) + 1070) == 1) {
                                        v32 = (struct s_1452745a0_32 *)a2->f0xa60_64;
                                        *(ptr_u *)&local_118[40] = v21;
                                        *(ptr_u *)&local_118[32] = a4;
                                        *(ptr_u *)&local_118[48] = a2;
                                        if (v32 == NULL) {
                                            v33 = 0x3f800000;
                                            v34 = 0;
                                            v35 = 0x3f80000000000000;
                                            v36 = u128(0x3f800000, 0x0);
                                        } else if (v32->f0x8_32 != 1) {
                                            v33 = 0x3f800000;
                                            v34 = 0;
                                            v35 = 0x3f80000000000000;
                                            v36 = u128(0x3f800000, 0x0);
                                        } else {
                                            sub_140440fb0(v32->f0x10_64, v32->f0x18_16, local_d8, *(uint32_u *)(local_120 + 0x5af0));
                                            v33 = *(uint128_t *)local_d8;
                                            v34 = *(uint128_t *)&local_d8[48];
                                            v35 = *(uint128_t *)&local_d8[16];
                                            v36 = *(uint128_t *)&local_d8[32];
                                        }
                                        v37 = *(ptr_u *)&local_118[56];
                                        v38 = *(uint32_u *)(local_120 + 0x5af8);
                                        v39 = v38 + 1;
                                        v40 = v37->f0x18_64 + ((v37->f0x36_16 > 1 ? (int64_t)v39 : 0) << 5);
                                        v41 = *(uint128_t *)v40;
                                        v42 = *(uint128_t *)(v40 + 16);
                                        v43 = v6->f0x2d70_32;
                                        v44 = v_fmul32x4(v_fadd32x4(v42, v41), u128(0x3f0000003f000000, 0x3f0000003f000000));
                                        v45 = (uint32_t)v44;
                                        v46 = v_fmul32x4(v_fsub32x4(v42, v41), u128(0x3f0000003f000000, 0x3f0000003f000000));
                                        v47 = (uint32_t)v46;
                                        v48 = v_fmuladd32x4(v36, v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_fmuladd32x4(v35, v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_fmuladd32x4(v33, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v34)));
                                        v49 = v_fmuladd32x4(v36 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_fmuladd32x4(v35 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_fmul32x4(v33 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v47, v47, 0, 0, 0, 0))));
                                        v50 = *(uint128_t *)v27;
                                        v51 = v_fsub32x4(v48, v49);
                                        v52 = v_fadd32x4(v48, v49);
                                        v53 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v51, v52), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v52, v51), v50) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                                        v54 = v_fmul32x4(v50, v50);
                                        v55 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
                                        v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                                        if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7)), v_shuffle32x4(v54, v54, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                            v57 = v43;
                                        } else {
                                            v58 = (struct s_1452745a0_43 *)local_120;
                                            v59 = v43 + 1;
                                            v60 = *(uint64_u *)&local_118[32] + ((uint64_t)v43 << 3);
                                            *(uint16_u *)v60 = 0;
                                            *(uint16_u *)(v60 + 2) = v58->f0x5af0_16;
                                            *(uint16_u *)(v60 + 4) = v28;
                                            v6->f0x2d70_32 = v59;
                                            *(uint16_u *)(v60 + 6) = v38;
                                            v57 = v59;
                                        }
                                        v31 = v39;
                                        v17 = (struct s_1452745a0_34 *)local_120;
                                        a2 = *(ptr_u *)&local_118[48];
                                        a4 = *(ptr_u *)&local_118[32];
                                        v21 = *(ptr_u *)&local_118[40];
                                    } else {
                                        v61 = v6->f0x2d70_32;
                                        v62 = a4 + ((uint64_t)v61 << 3);
                                        *(uint16_u *)v62 = 0;
                                        v63 = v61 + 1;
                                        *(uint16_u *)(v62 + 2) = v17->f0x5af0_16;
                                        *(uint16_u *)(v62 + 4) = v28;
                                        v64 = v17->f0x5af8_32;
                                        v6->f0x2d70_32 = v63;
                                        *(uint16_u *)(v62 + 6) = v64;
                                        v31 = v64 + 1;
                                        v57 = v63;
                                    }
                                    v17->f0x5af8_32 = v31;
                                } while (v57 < 64);
                                if (v31 < v30) goto continue_b24;
                                v17->f0x5af8_32 = 0;
                            }
                            v17->f0x5af4_32 = v17->f0x5af4_32 + 1;
                        continue_b24:
                            v28 = v28 + 1;
                        } while (v28 < *(uint64_u *)&local_118[8] && v20 == 0);
                    }
                }
            }
            v65 = *(uint32_u *)&local_118[16];
            if (v6->f0x2d70_32 != 0) break;
            v66 = (struct s_140440ef0_0 *)local_120;
            v67 = *(uint32_u *)&local_118[28];
            v17->f0x5afc_32 = 0;
            sub_140440ef0(v66, v3, v4, v67, local_118);
            v17 = (struct s_1452745a0_34 *)local_120;
            v68 = v65 + 1;
            if (v68 == *(uint32_u *)&local_118[24]) break;
            v19 = v68;
        }
        v69 = v17->f0x5afc_32;
        if (v69 < 1) {
            v70 = 0;
            v17->f0x5afc_32 = v70;
        } else {
            v71 = v69 - 1;
            v17->f0x5afc_32 = v71;
        }
    }
L_b4:
    v72 = *(uint64_u *)local_118;
    if (v72 == 0) {
        v6->f0x2d70_32 = 0;
    }
    return v72;
}
