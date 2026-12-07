#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140a02000.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bad30.h"
#include "americas/src/sub_story/game/network/network_1401808c0.h"
#include "americas/src/sub_story/game/stats/stats_14034c6e0.h"
#include "americas/src/sub_story/game/network/network_140651de0.h"
#include "americas/src/sub_story/game/audio/audio_14076b190.h"
#include "americas/src/sub_story/game/audio/audio_1407a5e60.h"
#include "americas/src/sub_story/game/peds/peds_140a03670.h"
#include "americas/src/sub_story/game/peds/peds_140a03e40.h"
#include "americas/src/sub_story/game/frontend/frontend_141cf9120.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140a02000(struct s_140a02000_0 *a1, struct s_140a02380_1 *a2)
{
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x20_8 = 1;
    sub_140a02380(a1, a2); return;
}

void sub_140a02030(struct s_140a02030_0 *a1, struct s_140a02030_1 *a2)
{
    uint16_t v1, v2, v7;
    uint64_t v3, v5, v9, v12, v13, v14;
    struct s_140a02030_32 *v4;
    void *v6, *v11;
    struct s_140a02030_33 *v8;
    uint32_t v10;

    v1 = a1->f0x8_16;
    v2 = a2->f0x8_16;
    if (v1 != v2) {
        a1->f0x8_16 = v2;
        a1->f0xa_16 = v2;
        if (v2 == 0) {
            a1->f0x0_64 = 0;
            return;
        }
        v3 = (uint64_t)((uint32_t)v2 << 3) * 3;
        v4 = (struct s_140a02030_32 *)sub_144d9c140(8, v3);
        v5 = 0;
        do {
            v6 = (void *)v4 + v5;
            if (v6 != NULL) {
                *(uint32_u *)v6 = 0;
                *(uint128_u *)(v6 + 8) = 0;
            }
            v5 = v5 + 24;
        } while (v3 != v5);
        a1->f0x0_64 = (uint64_t)v4;
        v7 = a1->f0x8_16;
    } else {
        v7 = v1;
        v4 = (struct s_140a02030_32 *)a1->f0x0_64;
    }
    if (v7 == 0) {
        return;
    }
    v8 = (struct s_140a02030_33 *)a2->f0x0_64;
    v9 = (uint64_t)((uint32_t)v7 << 3) * 3;
    do {
        v4->f0x0_32 = v8->f0x0_32;
        if ((void *)v8 == v4) goto continue_b18;
        v4->f0xc_32 = 0;
        v10 = v8->f0xc_32;
        if (v10 == 0) goto continue_b18;
        v12 = (uint64_t)v10 << 2;
        v11 = (void *)v8->f0x10_64;
        if (v4->f0x8_32 < v10) {
            v13 = v4->f0x10_64;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            v4->f0x10_64 = 0;
            v4->f0x8_32 = 0;
            v14 = sub_144d9c140(4, v12);
            v4->f0x10_64 = v14;
            if (__builtin_expect(!!(v14 == 0), 1)) {
                __trap("bp");
            }
            v4->f0x8_32 = v10;
        }
        memcpy(v4->f0x10_64, v11, v12);
        v4->f0xc_32 = v10;
    continue_b18:
        v4 = (void *)v4 + 24;
        v8 = (void *)v8 + 24;
        v9 = v9 - 24;
    } while (v9 != 0);
    return;
}

void sub_140a02170(struct s_140a02170_0 *a1, struct s_140a02170_1 *a2)
{
    uint16_t v1, v2, v3, v12, v13, v14, v15;
    uint64_t v4, v6, v9, v10, v16, v17, v18, v19, v23;
    struct s_140a02170_33 *v5, *v11;
    void *v7, *v20, *v21, *v22, *v24, *v25;
    struct s_140a02170_34 *v8;

    v1 = a1->f0x8_16;
    v2 = a2->f0x8_16;
    if (v1 == v2) {
        v3 = v1;
    } else {
        a1->f0x8_16 = v2;
        a1->f0xa_16 = v2;
        if (v2 == 0) {
            a1->f0x0_64 = 0;
            return;
        }
        v4 = (uint32_t)v2 << 5;
        v5 = (struct s_140a02170_33 *)sub_144d9c140(8, v4);
        v6 = 0;
        do {
            v7 = (void *)v5 + v6;
            if (v7 != NULL) {
                *(uint32_u *)v7 = 0;
                *(uint64_u *)(v7 + 16) = 0;
                *(uint32_u *)(v7 + 24) = 0;
                *(uint8_t *)(v7 + 8) = 1;
            }
            v6 = v6 + 32;
        } while (v4 != v6);
        a1->f0x0_64 = (uint64_t)v5;
        v3 = a1->f0x8_16;
    }
    if (v3 == 0) {
        return;
    }
    v8 = (struct s_140a02170_34 *)a2->f0x0_64;
    v9 = ((uint32_t)v3 << 5) + (uint64_t)v8;
    v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v11 = (struct s_140a02170_33 *)a1->f0x0_64;
    do {
        v11->f0x0_32 = v8->f0x0_32;
        v11->f0x8_8 = v8->f0x8_8;
        if ((void *)v11 == v8) goto continue_b26;
        v12 = v11->f0x18_16;
        v13 = v8->f0x18_16;
        if (__builtin_expect(!!(v12 == v13 || v11->f0x1a_16 == 0), 1)) {
            v14 = v12;
            v15 = v13;
        } else {
            v16 = v11->f0x10_64;
            if (v16 == 0) {
                v14 = v12;
                v15 = v13;
            } else {
                sub_144d9c130(v16);
                v14 = v11->f0x18_16;
                v15 = v8->f0x18_16;
            }
        }
        if (__builtin_expect(!!(v14 == v15), 1)) {
            v17 = v11->f0x10_64;
        } else {
            v11->f0x18_16 = v15;
            v11->f0x1a_16 = v15;
            if (v15 == 0) {
                v11->f0x10_64 = 0;
                goto continue_b26;
            }
            v18 = (uint64_t)((uint32_t)v15 << 2) * 9;
            v17 = sub_144d9c140(4, v18);
            v19 = 0;
            for (;;) {
                v20 = (void *)(v17 + v19);
                if (v20 != NULL) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)v10 == 0) {
                        *(v256_u *)(v20 + 4) = v256(0, 0, 0, 0);
                    }
                }
                v19 = v19 + 36;
                if (v18 == v19) break;
            }
            v11->f0x10_64 = v17;
            v15 = v11->f0x18_16;
        }
        if (v15 == 0) goto continue_b26;
        v21 = (void *)v8->f0x10_64;
        v22 = v21 + (uint64_t)v15 * 36;
        v23 = 0;
        do {
            v24 = v21 + v23;
            v25 = (void *)(v17 + v23);
            *(uint8_t *)v25 = *(uint8_t *)v24;
            *(v256_u *)(v25 + 4) = *(v256_u *)(v24 + 4);
            v23 = v23 + 36;
        } while ((uint64_t)v24 + 36 != (uint64_t)v22);
    continue_b26:
        v8 = (void *)v8 + 32;
        v11 = (void *)v11 + 32;
    } while ((uint64_t)v8 != v9);
    return;
}

struct s_140a02380_0 *sub_140a02380(struct s_140a02380_0 *a1, struct s_140a02380_1 *a2)
{
    uint128_t xmm7;
    uint128_t v1, v18, v19, v24, v32, v33, v37, v40, v43, v44, v49, v57, v58, v62, v65, v88, v89, v94,
        v102, v103, v107, v110, v113, v114, v119, v127, v128, v132, v135, v143, v148, v155, v159, v163,
        v168, v175, v179;
    struct s_140a02380_32 *v2;
    uint32_t v3, v13, v67, v138, v139;
    uint64_t v4, v8, v9, v12, v15, v20, v21, v27, v34, v35, v45, v46, v52, v59, v60, v72, v73, v74, v78,
        v79, v85, v90, v91, v97, v104, v105, v115, v116, v122, v129, v130, v140, v144, v145, v150, v156,
        v157, v164, v165, v170, v176, v177;
    struct s_140a02380_33 *v5;
    struct s_140a02380_34 *v6;
    struct s_140a02380_35 *v7;
    int16_t v10, v71, v76, v80, v81, v84, v136, v137, v185;
    struct s_140a03670_0 *v11, *v14, *v82, *v186;
    void *v16, *v17, *v22, *v23, *v28, *v29, *v30, *v31, *v41, *v42, *v47, *v48, *v53, *v54, *v55, *v56,
        *v75, *v77, *v86, *v87, *v92, *v93, *v98, *v99, *v100, *v101, *v111, *v112, *v117, *v118, *v123,
        *v124, *v125, *v126, *v141, *v142, *v146, *v147, *v151, *v152, *v153, *v154, *v161, *v162, *v166,
        *v167, *v171, *v172, *v173, *v174, *v181;
    v256_t v25, v26, v36, v38, v39, v50, v51, v61, v63, v64, v95, v96, v106, v108, v109, v120, v121, v131,
        v133, v134, v149, v158, v160, v169, v178, v180;
    struct s_140a02380_36 *v66;
    struct s_140a02380_37 *v68;
    struct s_140a02380_38 *v69;
    struct s_140a02380_39 *v70;
    struct s_140a02380_40 *v83;
    int32_t v182, v184;
    bool v183;
    uint64_t local_80;
    uint64_t local_78;
    uint32_t local_6c;

    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_64 = a2->f0x8_64;
    a1->f0x10_64 = a2->f0x10_64;
    a1->f0x18_64 = a2->f0x18_64;
    if (__builtin_expect(!!(a2->f0x30_16 != 0), 0)) {
        v1 = v_eq32x4(xmm7, xmm7);
        local_80 = (uint64_t)a1;
        local_78 = (uint64_t)&a1->f0x28_64;
        v2 = (void *)a2 + 32;
        v3 = 0;
        for (;;) {
            v4 = (uint64_t)v3 << 4;
            v5 = (struct s_140a02380_33 *)sub_140a033c0(*(uint64_u *)(v2->f0x8_64 + v4 + 8));
            if (__builtin_expect(!!(v5 == NULL), 1)) {
                v6 = (struct s_140a02380_34 *)sub_140a03420(*(uint64_u *)(v2->f0x8_64 + v4 + 8));
                if (__builtin_expect(!!(v6 == NULL), 1)) {
                    v5 = (struct s_140a02380_33 *)sub_140a03470(*(uint64_u *)(v2->f0x8_64 + v4 + 8));
                    if (v5 != NULL) {
                        v7 = (struct s_140a02380_35 *)sub_144f97130(16);
                        if (v7 == NULL) goto L_b10;
                        v7->f0x0_64 = (uint64_t)&g_14655b780;
                        goto L_b9;
                    }
                    v8 = sub_140a034d0(*(uint64_u *)(v2->f0x8_64 + v4 + 8));
                    if (v8 != 0) {
                        v7 = (struct s_140a02380_35 *)sub_144f97130(40);
                        if (v7 != NULL) {
                            v7->f0x0_64 = (uint64_t)&g_14655b7a0;
                            *(v256_u *)&v7->f0x8_8 = *(v256_u *)(v8 + 8);
                        }
                        v9 = v4 + v2->f0x8_64;
                        a1->f0x20_8 = 0;
                        v10 = a1->f0x30_16;
                        v11 = (struct s_140a03670_0 *)a1->f0x28_64;
                        if (v10 != a1->f0x32_16) {
                            v12 = v10;
                            goto L_b47;
                        }
                        v13 = (uint32_t)v10 + 16;
                        local_6c = v13;
                        v14 = (struct s_140a03670_0 *)sub_144d9c140(8, v13 << 4);
                        v15 = (uint32_t)v10 << 4;
                        memcpy(v14, v11, v15);
                        v16 = (void *)v14 + v15;
                        v17 = v16 + 16;
                        v18 = v_shuffle64x2((uint128_t)(uint64_t)v16, (uint128_t)(uint64_t)v17, 0, 2);
                        v19 = v_eq64x2(v18, 0);
                        v20 = v_truncsats32to16x4(v19);
                        v21 = v_truncsats32to16x4((((uint128_t)v20 << 64) | v20) ^ v_eq32x4(v19, v19));
                        if (((uint8_t)v21 & 1) != 0) {
                            *(uint32_u *)v16 = 0;
                        }
                        v22 = v16 + 32;
                        v23 = v16 + 48;
                        if (((uint8_t)(v21 >> 16) & 1) != 0) {
                            *(uint32_u *)v17 = 0;
                        }
                        v24 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2), v18), v256(0, 0, 0, 0)));
                        v25 = concat256_128(v24, v24);
                        v26 = v_shuffle64x4(v25, v25, 0, 2, 1, 3);
                        v27 = v_truncsats32to16x4(extract128_256(v26, 128) ^ v_eq32x4(trunc128_256(v26), trunc128_256(v26)));
                        if (((uint8_t)v27 & 1) != 0) {
                            *(uint32_u *)v22 = 0;
                        }
                        if (((uint8_t)(v27 >> 16) & 1) != 0) {
                            *(uint32_u *)v23 = 0;
                        }
                        v28 = v16 + 96;
                        v29 = v16 + 112;
                        v30 = v16 + 64;
                        v31 = v16 + 80;
                        v32 = v_shuffle64x2((uint128_t)(uint64_t)v30, (uint128_t)(uint64_t)v31, 0, 2);
                        v33 = v_eq64x2(v32, 0);
                        v34 = v_truncsats32to16x4(v33);
                        v35 = v_truncsats32to16x4((((uint128_t)v34 << 64) | v34) ^ v_eq32x4(v33, v33));
                        if (((uint8_t)(v35 >> 32) & 1) != 0) {
                            *(uint32_u *)v30 = 0;
                        }
                        if (((uint8_t)(v35 >> 48) & 1) != 0) {
                            *(uint32_u *)v31 = 0;
                        }
                        v36 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v28, (uint128_t)(uint64_t)v29, 0, 2), v32), v256(0, 0, 0, 0));
                        v37 = v_truncsats32to16x8(v36);
                        v38 = concat256_128(v37, v37);
                        v39 = v_shuffle64x4(v38, v38, 0, 2, 1, 3);
                        v40 = v_eq32x4(trunc128_256(v39), trunc128_256(v39));
                        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v39, 128) ^ v40) >> 32) & 1) != 0) {
                            *(uint32_u *)v28 = 0;
                        }
                        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v36, v36, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v40) >> 48) & 1) != 0) {
                            *(uint32_u *)v29 = 0;
                        }
                        v41 = v16 + 128;
                        v42 = v16 + 144;
                        v43 = v_shuffle64x2((uint128_t)(uint64_t)v41, (uint128_t)(uint64_t)v42, 0, 2);
                        v44 = v_eq64x2(v43, 0);
                        v45 = v_truncsats32to16x4(v44);
                        v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v_eq32x4(v44, v44));
                        if (((uint8_t)v46 & 1) != 0) {
                            *(uint32_u *)v41 = 0;
                        }
                        v47 = v16 + 160;
                        v48 = v16 + 176;
                        if (((uint8_t)(v46 >> 16) & 1) != 0) {
                            *(uint32_u *)v42 = 0;
                        }
                        v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v43), v256(0, 0, 0, 0)));
                        v50 = concat256_128(v49, v49);
                        v51 = v_shuffle64x4(v50, v50, 0, 2, 1, 3);
                        v52 = v_truncsats32to16x4(extract128_256(v51, 128) ^ v_eq32x4(trunc128_256(v51), trunc128_256(v51)));
                        if (((uint8_t)v52 & 1) != 0) {
                            *(uint32_u *)v47 = 0;
                        }
                        if (((uint8_t)(v52 >> 16) & 1) != 0) {
                            *(uint32_u *)v48 = 0;
                        }
                        v53 = v16 + 192;
                        v54 = v16 + 224;
                        v55 = v16 + 208;
                        v56 = v16 + 240;
                        v57 = v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2);
                        v58 = v_eq64x2(v57, 0);
                        v59 = v_truncsats32to16x4(v58);
                        v60 = v_truncsats32to16x4((((uint128_t)v59 << 64) | v59) ^ v_eq32x4(v58, v58));
                        if (((uint8_t)(v60 >> 32) & 1) != 0) {
                            *(uint32_u *)v53 = 0;
                        }
                        if (((uint8_t)(v60 >> 48) & 1) != 0) {
                            *(uint32_u *)v55 = 0;
                        }
                        v61 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v54, (uint128_t)(uint64_t)v56, 0, 2), v57), v256(0, 0, 0, 0));
                        v62 = v_truncsats32to16x8(v61);
                        v63 = concat256_128(v62, v62);
                        v64 = v_shuffle64x4(v63, v63, 0, 2, 1, 3);
                        v65 = v_eq32x4(trunc128_256(v64), trunc128_256(v64));
                        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v64, 128) ^ v65) >> 32) & 1) != 0) {
                            *(uint32_u *)v54 = 0;
                        }
                        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v61, v61, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v65) >> 48) & 1) != 0) {
                            *(uint32_u *)v56 = 0;
                        }
                        if (v11 == NULL) goto L_b111;
                    } else {
                        v66 = (struct s_140a02380_36 *)sub_140a03520(*(uint64_u *)(v2->f0x8_64 + v4 + 8));
                        if (__builtin_expect(!!(v66 != NULL), 0)) {
                            v7 = (struct s_140a02380_35 *)sub_144f97130(88);
                            if (v7 == NULL) goto L_b153;
                            v7->f0x0_64 = (uint64_t)&g_14655b7c0;
                            *(uint128_u *)&v7->f0x8_8 = *(uint128_u *)((void *)v66 + 8);
                            v7->f0x18_64 = 7;
                            v67 = v66->f0x1c_32;
                            if (v67 == 0) goto L_b153;
                            if (v67 >= 8) {
                                v7->f0x18_32 = v67;
                            }
                            memcpy((void *)v7 + 32, (void *)v66 + 32, (uint64_t)v67 << 3);
                            v7->f0x1c_32 = v67;
                            goto L_b153;
                        }
                        v68 = (struct s_140a02380_37 *)sub_140a03570(*(uint64_u *)(v2->f0x8_64 + v4 + 8));
                        if (__builtin_expect(!!(v68 != NULL), 0)) {
                            v7 = (struct s_140a02380_35 *)sub_144f97130(48);
                            if (v7 == NULL) goto L_b153;
                            v7->f0x0_64 = (uint64_t)&g_14655b7e0;
                            *(v256_u *)&v7->f0x8_8 = *(v256_u *)((void *)v68 + 8);
                            v7->f0x28_64 = v68->f0x28_64;
                            goto L_b153;
                        }
                        v69 = (struct s_140a02380_38 *)sub_140a035c0(*(uint64_u *)(v2->f0x8_64 + v4 + 8));
                        if (v69 != NULL) {
                            v7 = (struct s_140a02380_35 *)sub_144f97130(32);
                            if (v7 == NULL) goto L_b153;
                            v7->f0x0_64 = (uint64_t)&g_14655b800;
                            *(uint128_u *)&v7->f0x8_8 = *(uint128_u *)((void *)v69 + 8);
                            v7->f0x18_64 = v69->f0x18_64;
                            goto L_b153;
                        }
                        v70 = (struct s_140a02380_39 *)sub_140a03610(*(uint64_u *)(v2->f0x8_64 + v4 + 8));
                        if (v70 != NULL) {
                            v7 = (struct s_140a02380_35 *)sub_144f97130(32);
                            if (v7 != NULL) {
                                v7->f0x0_64 = (uint64_t)&g_14655b820;
                                v7->f0x8_8 = v70->f0x8_8;
                                v7->f0x10_64 = 0;
                                v7->f0x18_32 = 0;
                                v71 = v70->f0x18_16;
                                if (v71 != 0) {
                                    v7->f0x18_16 = v71;
                                    v7->f0x1a_16 = v71;
                                    v72 = (uint32_t)v71 << 3;
                                    v73 = sub_144d9c140(4, v72);
                                    v74 = 0;
                                    do {
                                        v75 = (void *)(v73 + v74);
                                        if (v75 != NULL) {
                                            *(uint64_u *)v75 = 0;
                                        }
                                        v74 = v74 + 8;
                                    } while (v72 != v74);
                                    v7->f0x10_64 = v73;
                                    v76 = v7->f0x18_16;
                                    if (v76 != 0) {
                                        v77 = (void *)v70->f0x10_64;
                                        v78 = (uint32_t)v76 << 3;
                                        v79 = 0;
                                        do {
                                            *(uint64_u *)(v73 + v79) = *(uint64_u *)(v77 + v79);
                                            v79 = v79 + 8;
                                        } while (v78 != v79);
                                    }
                                }
                            }
                            v9 = v4 + v2->f0x8_64;
                            a1->f0x20_8 = 0;
                            v80 = a1->f0x30_16;
                            v11 = (struct s_140a03670_0 *)a1->f0x28_64;
                            if (v80 == a1->f0x32_16) {
                                v81 = v80;
                                goto L_b11;
                            }
                            v12 = v80;
                            v82 = v11;
                            goto L_b46;
                        }
                        v83 = (struct s_140a02380_40 *)sub_140a03e40(*(uint64_u *)(v2->f0x8_64 + v4 + 8));
                        if (v83 == NULL) goto L_b48;
                        v7 = (struct s_140a02380_35 *)sub_144f97130(16);
                        if (v7 != NULL) {
                            v7->f0x0_64 = (uint64_t)&g_14655b840;
                            v7->f0x8_64 = v83->f0x8_64;
                        }
                        v9 = v4 + v2->f0x8_64;
                        a1->f0x20_8 = 0;
                        v84 = a1->f0x30_16;
                        v11 = (struct s_140a03670_0 *)a1->f0x28_64;
                        if (v84 != a1->f0x32_16) {
                            v12 = v84;
                            goto L_b156;
                        }
                        v13 = (uint32_t)v84 + 16;
                        local_6c = v13;
                        v14 = (struct s_140a03670_0 *)sub_144d9c140(8, v13 << 4);
                        v85 = (uint32_t)v84 << 4;
                        memcpy(v14, v11, v85);
                        v86 = (void *)v14 + v85;
                        v87 = v86 + 16;
                        v88 = v_shuffle64x2((uint128_t)(uint64_t)v86, (uint128_t)(uint64_t)v87, 0, 2);
                        v89 = v_eq64x2(v88, 0);
                        v90 = v_truncsats32to16x4(v89);
                        v91 = v_truncsats32to16x4((((uint128_t)v90 << 64) | v90) ^ v_eq32x4(v89, v89));
                        if (((uint8_t)v91 & 1) != 0) {
                            *(uint32_u *)v86 = 0;
                        }
                        v92 = v86 + 32;
                        v93 = v86 + 48;
                        if (((uint8_t)(v91 >> 16) & 1) != 0) {
                            *(uint32_u *)v87 = 0;
                        }
                        v94 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v92, (uint128_t)(uint64_t)v93, 0, 2), v88), v256(0, 0, 0, 0)));
                        v95 = concat256_128(v94, v94);
                        v96 = v_shuffle64x4(v95, v95, 0, 2, 1, 3);
                        v97 = v_truncsats32to16x4(extract128_256(v96, 128) ^ v_eq32x4(trunc128_256(v96), trunc128_256(v96)));
                        if (((uint8_t)v97 & 1) != 0) {
                            *(uint32_u *)v92 = 0;
                        }
                        if (((uint8_t)(v97 >> 16) & 1) != 0) {
                            *(uint32_u *)v93 = 0;
                        }
                        v98 = v86 + 96;
                        v99 = v86 + 112;
                        v100 = v86 + 64;
                        v101 = v86 + 80;
                        v102 = v_shuffle64x2((uint128_t)(uint64_t)v100, (uint128_t)(uint64_t)v101, 0, 2);
                        v103 = v_eq64x2(v102, 0);
                        v104 = v_truncsats32to16x4(v103);
                        v105 = v_truncsats32to16x4((((uint128_t)v104 << 64) | v104) ^ v_eq32x4(v103, v103));
                        if (((uint8_t)(v105 >> 32) & 1) != 0) {
                            *(uint32_u *)v100 = 0;
                        }
                        if (((uint8_t)(v105 >> 48) & 1) != 0) {
                            *(uint32_u *)v101 = 0;
                        }
                        v106 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v98, (uint128_t)(uint64_t)v99, 0, 2), v102), v256(0, 0, 0, 0));
                        v107 = v_truncsats32to16x8(v106);
                        v108 = concat256_128(v107, v107);
                        v109 = v_shuffle64x4(v108, v108, 0, 2, 1, 3);
                        v110 = v_eq32x4(trunc128_256(v109), trunc128_256(v109));
                        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v109, 128) ^ v110) >> 32) & 1) != 0) {
                            *(uint32_u *)v98 = 0;
                        }
                        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v106, v106, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v110) >> 48) & 1) != 0) {
                            *(uint32_u *)v99 = 0;
                        }
                        v111 = v86 + 128;
                        v112 = v86 + 144;
                        v113 = v_shuffle64x2((uint128_t)(uint64_t)v111, (uint128_t)(uint64_t)v112, 0, 2);
                        v114 = v_eq64x2(v113, 0);
                        v115 = v_truncsats32to16x4(v114);
                        v116 = v_truncsats32to16x4((((uint128_t)v115 << 64) | v115) ^ v_eq32x4(v114, v114));
                        if (((uint8_t)v116 & 1) != 0) {
                            *(uint32_u *)v111 = 0;
                        }
                        v117 = v86 + 160;
                        v118 = v86 + 176;
                        if (((uint8_t)(v116 >> 16) & 1) != 0) {
                            *(uint32_u *)v112 = 0;
                        }
                        v119 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v117, (uint128_t)(uint64_t)v118, 0, 2), v113), v256(0, 0, 0, 0)));
                        v120 = concat256_128(v119, v119);
                        v121 = v_shuffle64x4(v120, v120, 0, 2, 1, 3);
                        v122 = v_truncsats32to16x4(extract128_256(v121, 128) ^ v_eq32x4(trunc128_256(v121), trunc128_256(v121)));
                        if (((uint8_t)v122 & 1) != 0) {
                            *(uint32_u *)v117 = 0;
                        }
                        if (((uint8_t)(v122 >> 16) & 1) != 0) {
                            *(uint32_u *)v118 = 0;
                        }
                        v123 = v86 + 192;
                        v124 = v86 + 224;
                        v125 = v86 + 208;
                        v126 = v86 + 240;
                        v127 = v_shuffle64x2((uint128_t)(uint64_t)v123, (uint128_t)(uint64_t)v125, 0, 2);
                        v128 = v_eq64x2(v127, 0);
                        v129 = v_truncsats32to16x4(v128);
                        v130 = v_truncsats32to16x4((((uint128_t)v129 << 64) | v129) ^ v_eq32x4(v128, v128));
                        if (((uint8_t)(v130 >> 32) & 1) != 0) {
                            *(uint32_u *)v123 = 0;
                        }
                        if (((uint8_t)(v130 >> 48) & 1) != 0) {
                            *(uint32_u *)v125 = 0;
                        }
                        v131 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v124, (uint128_t)(uint64_t)v126, 0, 2), v127), v256(0, 0, 0, 0));
                        v132 = v_truncsats32to16x8(v131);
                        v133 = concat256_128(v132, v132);
                        v134 = v_shuffle64x4(v133, v133, 0, 2, 1, 3);
                        v135 = v_eq32x4(trunc128_256(v134), trunc128_256(v134));
                        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v134, 128) ^ v135) >> 32) & 1) != 0) {
                            *(uint32_u *)v124 = 0;
                        }
                        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v131, v131, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v135) >> 48) & 1) != 0) {
                            *(uint32_u *)v126 = 0;
                        }
                        if (v11 == NULL) goto L_b110;
                    }
                    sub_144d9c130(v11);
                L_b110:
                L_b111:
                    a1->f0x32_16 = v13;
                    a1->f0x28_64 = (uint64_t)v14;
                    v12 = a1->f0x30_16;
                    goto L_b112;
                }
                v7 = (struct s_140a02380_35 *)sub_144f97130(16);
                if (__builtin_expect(!!(v7 != NULL), 0)) {
                    v7->f0x0_64 = (uint64_t)&g_14655b760;
                    v7->f0x8_32 = v6->f0x8_32;
                }
            L_b153:
                v9 = v4 + v2->f0x8_64;
                a1->f0x20_8 = 0;
                v136 = a1->f0x30_16;
                if (v136 != a1->f0x32_16) {
                    v12 = v136;
                } else {
                    sub_141cf9120((void *)a1 + 40, (uint64_t)v136 + 16, v136);
                    v12 = a1->f0x30_16;
                }
                v11 = (struct s_140a03670_0 *)a1->f0x28_64;
            L_b156:
                v14 = v11;
            L_b112:
                v11 = v14;
                goto L_b47;
            }
            v7 = (struct s_140a02380_35 *)sub_144f97130(16);
            if (__builtin_expect(!!(v7 != NULL), 0)) {
                v7->f0x0_64 = (uint64_t)&g_14655b740;
            L_b9:
                v7->f0x8_64 = v5->f0x8_64;
            }
        L_b10:
            v9 = v4 + v2->f0x8_64;
            a1->f0x20_8 = 0;
            v137 = a1->f0x30_16;
            v11 = (struct s_140a03670_0 *)a1->f0x28_64;
            if (v137 != a1->f0x32_16) {
                v12 = v137;
            } else {
                v81 = v137;
            L_b11:
                v138 = v81;
                v139 = v138 + 16;
                v82 = (struct s_140a03670_0 *)sub_144d9c140(8, v139 << 4);
                v140 = v138 << 4;
                memcpy(v82, v11, v140);
                v141 = (void *)v82 + v140;
                v142 = v141 + 16;
                v143 = v_shuffle64x2((uint128_t)(uint64_t)v141, (uint128_t)(uint64_t)v142, 0, 2);
                v144 = v_truncsats32to16x4(v_eq64x2(v143, 0));
                v145 = v_truncsats32to16x4((((uint128_t)v144 << 64) | v144) ^ v1);
                if (((uint8_t)v145 & 1) != 0) {
                    *(uint32_u *)v141 = 0;
                }
                v146 = v141 + 32;
                v147 = v141 + 48;
                if (((uint8_t)(v145 >> 16) & 1) != 0) {
                    *(uint32_u *)v142 = 0;
                }
                v148 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v146, (uint128_t)(uint64_t)v147, 0, 2), v143), v256(0, 0, 0, 0)));
                v149 = concat256_128(v148, v148);
                v150 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v149, v149, 0, 2, 1, 3), 128) ^ v1);
                if (((uint8_t)v150 & 1) != 0) {
                    *(uint32_u *)v146 = 0;
                }
                if (((uint8_t)(v150 >> 16) & 1) != 0) {
                    *(uint32_u *)v147 = 0;
                }
                v151 = v141 + 96;
                v152 = v141 + 112;
                v153 = v141 + 64;
                v154 = v141 + 80;
                v155 = v_shuffle64x2((uint128_t)(uint64_t)v153, (uint128_t)(uint64_t)v154, 0, 2);
                v156 = v_truncsats32to16x4(v_eq64x2(v155, 0));
                v157 = v_truncsats32to16x4((((uint128_t)v156 << 64) | v156) ^ v1);
                if (((uint8_t)(v157 >> 32) & 1) != 0) {
                    *(uint32_u *)v153 = 0;
                }
                if (((uint8_t)(v157 >> 48) & 1) != 0) {
                    *(uint32_u *)v154 = 0;
                }
                v158 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v151, (uint128_t)(uint64_t)v152, 0, 2), v155), v256(0, 0, 0, 0));
                v159 = v_truncsats32to16x8(v158);
                v160 = concat256_128(v159, v159);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v160, v160, 0, 2, 1, 3), 128) ^ v1) >> 32) & 1) != 0) {
                    *(uint32_u *)v151 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v158, v158, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v1) >> 48) & 1) != 0) {
                    *(uint32_u *)v152 = 0;
                }
                v161 = v141 + 128;
                v162 = v141 + 144;
                v163 = v_shuffle64x2((uint128_t)(uint64_t)v161, (uint128_t)(uint64_t)v162, 0, 2);
                v164 = v_truncsats32to16x4(v_eq64x2(v163, 0));
                v165 = v_truncsats32to16x4((((uint128_t)v164 << 64) | v164) ^ v1);
                if (((uint8_t)v165 & 1) != 0) {
                    *(uint32_u *)v161 = 0;
                }
                v166 = v141 + 160;
                v167 = v141 + 176;
                if (((uint8_t)(v165 >> 16) & 1) != 0) {
                    *(uint32_u *)v162 = 0;
                }
                v168 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v166, (uint128_t)(uint64_t)v167, 0, 2), v163), v256(0, 0, 0, 0)));
                v169 = concat256_128(v168, v168);
                v170 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v169, v169, 0, 2, 1, 3), 128) ^ v1);
                if (((uint8_t)v170 & 1) != 0) {
                    *(uint32_u *)v166 = 0;
                }
                if (((uint8_t)(v170 >> 16) & 1) != 0) {
                    *(uint32_u *)v167 = 0;
                }
                v171 = v141 + 192;
                v172 = v141 + 224;
                v173 = v141 + 208;
                v174 = v141 + 240;
                v175 = v_shuffle64x2((uint128_t)(uint64_t)v171, (uint128_t)(uint64_t)v173, 0, 2);
                v176 = v_truncsats32to16x4(v_eq64x2(v175, 0));
                v177 = v_truncsats32to16x4((((uint128_t)v176 << 64) | v176) ^ v1);
                if (((uint8_t)(v177 >> 32) & 1) != 0) {
                    *(uint32_u *)v171 = 0;
                }
                if (((uint8_t)(v177 >> 48) & 1) != 0) {
                    *(uint32_u *)v173 = 0;
                }
                v178 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v172, (uint128_t)(uint64_t)v174, 0, 2), v175), v256(0, 0, 0, 0));
                v179 = v_truncsats32to16x8(v178);
                v180 = concat256_128(v179, v179);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v180, v180, 0, 2, 1, 3), 128) ^ v1) >> 32) & 1) != 0) {
                    *(uint32_u *)v172 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v178, v178, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v1) >> 48) & 1) != 0) {
                    *(uint32_u *)v174 = 0;
                }
                if (v11 != NULL) {
                    sub_144d9c130(v11);
                }
                a1->f0x32_16 = v139;
                a1->f0x28_64 = (uint64_t)v82;
                v12 = a1->f0x30_16;
            L_b46:
                v11 = v82;
            }
        L_b47:
            a1->f0x30_16 = v12 + 1;
            v181 = (void *)v11 + ((uint32_t)(uint16_t)v12 << 4);
            *(uint32_u *)v181 = *(uint32_u *)v9;
            *(ptr_u *)(v181 + 8) = v7;
        L_b48:
            v182 = v3 + 1;
            v183 = v182 >= v2->f0x10_16;
            v2 = v183 ? NULL : v2;
            v184 = v183 ? 0 : v182;
            if (v184 != 0) {
                v3 = v184;
                continue;
            }
            if (v2 == NULL) break;
            v3 = v184;
        }
    }
    if (a1->f0x20_8 == 0) {
        v185 = a1->f0x30_16;
        if (v185 != 0) {
            v186 = (struct s_140a03670_0 *)a1->f0x28_64;
            sub_140a03670(v186, (void *)v186 + ((uint32_t)v185 << 4), v185);
        }
        a1->f0x20_8 = 1;
    }
    return a1;
}

void *sub_140a033c0(void *a1)
{
    void *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = NULL;
    } else {
        v2 = VCALL(a1, 1)(a1);
        if (v2 != 0 && v2 != (uint64_t)&g_146c57538) {
            do {
                v2 = *(uint64_u *)v2;
            } while (((v2 != 0) & (v2 != (uint64_t)&g_146c57538)) != 0);
        }
        v1 = v2 == (uint64_t)&g_146c57538 ? a1 : NULL;
    }
    return v1;
}

uint64_t class_14655b780__vf1(void)
{
    return (uint64_t)&g_146c57540;
}

void *sub_140a03420(void *a1)
{
    void *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = NULL;
    } else {
        v2 = VCALL(a1, 1)(a1);
        if (v2 != 0 && v2 != (uint64_t)&g_146c57530) {
            do {
                v2 = *(uint64_u *)v2;
            } while (((v2 != 0) & (v2 != (uint64_t)&g_146c57530)) != 0);
        }
        v1 = v2 == (uint64_t)&g_146c57530 ? a1 : NULL;
    }
    return v1;
}

void *sub_140a03470(void *a1)
{
    void *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = NULL;
    } else {
        v2 = VCALL(a1, 1)(a1);
        if (((v2 == (uint64_t)&g_146c57540) | (v2 == 0)) == 0) {
            do {
                v2 = *(uint64_u *)v2;
            } while (((v2 != 0) & (v2 != (uint64_t)&g_146c57540)) != 0);
        }
        v1 = v2 == (uint64_t)&g_146c57540 ? a1 : NULL;
    }
    return v1;
}

void *sub_140a034d0(void *a1)
{
    void *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = NULL;
    } else {
        v2 = VCALL(a1, 1)(a1);
        if (v2 != 0 && v2 != (uint64_t)&g_146c57548) {
            do {
                v2 = *(uint64_u *)v2;
            } while (((v2 != 0) & (v2 != (uint64_t)&g_146c57548)) != 0);
        }
        v1 = v2 == (uint64_t)&g_146c57548 ? a1 : NULL;
    }
    return v1;
}

void *sub_140a03520(void *a1)
{
    void *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = NULL;
    } else {
        v2 = VCALL(a1, 1)(a1);
        if (v2 != 0 && v2 != (uint64_t)&g_146c57550) {
            do {
                v2 = *(uint64_u *)v2;
            } while (((v2 != 0) & (v2 != (uint64_t)&g_146c57550)) != 0);
        }
        v1 = v2 == (uint64_t)&g_146c57550 ? a1 : NULL;
    }
    return v1;
}

void *sub_140a03570(void *a1)
{
    void *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = NULL;
    } else {
        v2 = VCALL(a1, 1)(a1);
        if (v2 != 0 && v2 != (uint64_t)&g_146c57558) {
            do {
                v2 = *(uint64_u *)v2;
            } while (((v2 != 0) & (v2 != (uint64_t)&g_146c57558)) != 0);
        }
        v1 = v2 == (uint64_t)&g_146c57558 ? a1 : NULL;
    }
    return v1;
}

void *sub_140a035c0(void *a1)
{
    void *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = NULL;
    } else {
        v2 = VCALL(a1, 1)(a1);
        if (v2 != 0 && v2 != (uint64_t)&g_146c57560) {
            do {
                v2 = *(uint64_u *)v2;
            } while (((v2 != 0) & (v2 != (uint64_t)&g_146c57560)) != 0);
        }
        v1 = v2 == (uint64_t)&g_146c57560 ? a1 : NULL;
    }
    return v1;
}

void *sub_140a03610(void *a1)
{
    void *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = NULL;
    } else {
        v2 = VCALL(a1, 1)(a1);
        if (__builtin_expect(!!(((v2 == (uint64_t)&g_146c57568) | (v2 == 0)) == 0), 0)) {
            for (;;) {
                v2 = *(uint64_u *)v2;
                if (((v2 != 0) & (v2 != (uint64_t)&g_146c57568)) == 0) break;
            }
        }
        v1 = v2 == (uint64_t)&g_146c57568 ? a1 : NULL;
    }
    return v1;
}
