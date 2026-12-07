#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453dc080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/network/network_1407dddc0.h"
#include "americas/src/sub_story/game/audio/audio_1407ddfd0.h"
#include "americas/src/sub_story/game/network/network_1407de060.h"
#include "americas/src/sub_story/game/network/network_1407de0d0.h"
#include "americas/src/sub_story/game/network/network_1407de250.h"
#include "americas/src/sub_story/game/camera/camera_140f64a00.h"
#include "americas/src/sub_story/game/camera/camera_144a5b3d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a68fc0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/system/system_144e3bfd0.h"
#include "americas/src/sub_story/game/physics/physics_144e99360.h"
#include "americas/src/sub_story/game/audio/audio_144edf270.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd4750.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1453dc080(void)
{
    uint32_t v1, v5, v9, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25, v26, v28, v29, v32, v33,
        v34, v35, v36, v37;
    uint64_t v2, v8, v10, v30;
    void *v3, *v19;
    uint16_t v4, v6;
    struct s_1453dc340_0 *v7;
    struct s_1453dc080_32 *v11;
    int32_t v12;
    struct s_1453dc080_33 *v13;
    uint128_t v27, v31;
    uint8_t local_58[17];

    v1 = *(uint32_u *)&g_14a95835c;
    v2 = *(uint64_u *)&g_14a94d9f0;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = NULL;
    } else {
        v3 = (void *)sub_144e3bfa0(v2);
    }
    if (__builtin_expect(!!(*(uint16_u *)&g_14a14c91c == 0), 0)) {
        sub_1453dc600();
        v4 = *(uint16_u *)&g_14a14d574;
        *(uint16_u *)&g_14a14c91c = v4;
        *(uint32_u *)&g_14a14c918 = 0xffffffff;
        v5 = *(uint32_u *)&g_14a14c6d4;
        if (v5 == 0) {
            v6 = v4;
        } else {
            v7 = (struct s_1453dc340_0 *)g_14a14c6d8;
            v8 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4);
            do {
                sub_1453dc340(v7, v3);
                v7 = (void *)v7 + 24;
                v8 = v8 - 24;
            } while (v8 != 0);
            v6 = *(uint16_u *)&g_14a14c91c;
        }
        if (v6 == 0) {
            return;
        }
    }
    v9 = *(uint32_u *)&g_14a14c6d4;
    if (v9 == 0) {
        return;
    }
    v10 = (uint64_t)v9 * 24 + (uint64_t)g_14a14c6d8;
    v11 = (struct s_1453dc080_32 *)g_14a14c6d8;
    do {
        v12 = v11->f0x0_32;
        if (v12 < 0) goto continue_b11;
        v13 = (struct s_1453dc080_33 *)v11->f0x10_64;
        v14 = (uint32_t)sub_144edf270(v13);
        if (__builtin_expect(!!((int32_t)v14 >= 0), 0)) {
            if (__builtin_expect(!!(v14 != 0), 1)) {
                if (v14 >= 10) goto L_1453dc144;
            } else if (v13->f0x4d_8 == 0) {
                v15 = v11->f0x4_32;
                v16 = v1 - v15;
                if (v1 < v15) {
                    v11->f0x4_32 = v1;
                    goto L_1453dc228;
                }
                if (v16 > 4) goto L_1453dc228;
                goto continue_b11;
            }
            v17 = v11->f0x8_32;
            if (v17 == 0) {
                v11->f0x8_32 = v1;
                v18 = v1;
            } else {
                v18 = v17;
            }
            if (v1 - v18 < 4) goto continue_b11;
        L_1453dc228:
            v19 = (void *)g_14a14c970 + ((uint64_t)(uint16_t)v12 << 2);
            sub_1407dddc0(local_58, v19);
            if (*(uint8_t *)&local_58[16] != 1) goto L_b27;
            v20 = *(uint32_u *)&local_58[12];
            *(uint32_u *)((uint64_t)(v20 >> 4) * 80 + *(uint64_u *)local_58 + ((uint64_t)(v20 & 0xf) << 2) + 16) = *(uint32_u *)v19;
            goto L_b27;
        }
        if (v1 - v11->f0x4_32 < 5) goto continue_b11;
    L_1453dc144:
        if ((*(uint32_u *)(g_14a151990 + ((uint64_t)((uint32_t)(uint16_t)v12 >> 5) << 2)) >> ((uint32_t)v12 & 0x1f)) & 1) {
            v21 = *(uint32_u *)&g_14a150580;
            if (v21 != 0) {
                v22 = v21 - 1;
                v23 = *(uint32_u *)(g_14a14c970 + ((uint64_t)(uint16_t)v12 << 2));
                v24 = ((v23 >> 16) ^ v23) * 0x85ebca6b;
                v25 = ((v24 >> 13) ^ v24) * 0xc2b2ae35;
                v26 = (v25 >> 16) ^ v25;
                v27 = (uint8_t)v26 & 0x7f;
                v28 = v26 >> 7;
                for (;;) {
                    v29 = v28 & v22;
                    v30 = (uint64_t)v29 * 80 + (uint64_t)g_14a150590;
                    v31 = *(uint128_t *)v30;
                    v32 = movemask8x16(v_eq8x16(v31, v_shuffle8x16(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v32 != 0) {
                        v33 = (uint16_t)v32;
                        for (;;) {
                            v34 = ctz32(v33);
                            v35 = *(uint32_u *)(v30 + ((uint64_t)v34 << 2) + 16);
                            if (v35 != -1 && v35 == v23) {
                                v36 = v34 | (v29 << 4);
                                if (v36 == -1) goto L_b27;
                                sub_1407de0d0(&g_14a150580, v36);
                                goto L_b27;
                            }
                            v37 = (v33 - 1) & v33;
                            if (v37 == 0) break;
                            v33 = v37;
                        }
                    }
                    if (movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0)) != 0) break;
                    v28 = v29 + 1;
                }
            }
        }
    L_b27:
        *(uint16_u *)&g_14a14c91c = *(uint16_u *)&g_14a14c91c - 1;
        sub_1453dc340(v11, v3);
    continue_b11:
        v11 = (void *)v11 + 24;
    } while ((uint64_t)v11 != v10);
    return;
}

void sub_1453dc340(struct s_1453dc340_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v7, v8, v10, v11, v12, v13, v14, v15, v16, v18, v19, v22, v23, v24, v25, v26,
        v27;
    uint128_t v4, v6, v17, v21, v30;
    uint64_t v5, v20, v28;
    int32_t v9;
    struct s_1453dc340_32 *v29;
    uint32_t local_d0;
    uint32_t local_cc;
    uint128_t local_c8;
    uint8_t local_b8[64];
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint32_u *)&g_14a14c918;
    v2 = *(uint32_u *)&g_14a14d574;
    v3 = v1 + 1;
    if (__builtin_expect(!!(v3 < v2), 0)) {
        v4 = *(uint32_u *)&g_14a15e2e0;
        local_cc = v1 + 6;
        local_d0 = v1 + 5;
        v5 = v3;
        v6 = v_shuffle32x4(*(uint128_t *)(g_14a14d580 + ((uint64_t)v3 << 4)), v4, 0, 1, 2, 4);
        v7 = v2;
        v8 = 0;
        v9 = v1;
        for (;;) {
            v10 = v5;
            if (__builtin_expect(!!(a2 != NULL), 0)) {
                local_c8 = v6;
                if ((uint32_t)sub_144e3bfd0(a2, &local_c8) != 0) break;
            }
            if ((*(uint32_u *)(g_14a151990 + (v5 >> 5 << 2)) >> ((uint32_t)v5 & 0x1f)) & 1) {
                v11 = *(uint32_u *)&g_14a150580;
                if (v11 != 0) {
                    v12 = *(uint32_u *)(g_14a14c970 + (v5 << 2));
                    v13 = v11 - 1;
                    v14 = ((v12 >> 16) ^ v12) * 0x85ebca6b;
                    v15 = ((v14 >> 13) ^ v14) * 0xc2b2ae35;
                    v16 = (v15 >> 16) ^ v15;
                    v17 = (uint8_t)v16 & 0x7f;
                    v18 = v16 >> 7;
                    for (;;) {
                        v19 = v18 & v13;
                        v20 = (uint64_t)v19 * 80 + (uint64_t)g_14a150590;
                        v21 = *(uint128_t *)v20;
                        v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v22 != 0) {
                            v23 = (uint16_t)v22;
                            for (;;) {
                                v24 = ctz32(v23);
                                v25 = *(uint32_u *)(v20 + ((uint64_t)v24 << 2) + 16);
                                if (v25 != -1 && v25 == v12) {
                                    v26 = v24 | (v19 << 4);
                                    if (v26 == -1) goto break_b5;
                                    sub_1407de0d0(&g_14a150580, v26);
                                    v7 = *(uint32_u *)&g_14a14d574;
                                    goto break_b5;
                                }
                                v27 = (v23 - 1) & v23;
                                if (v27 == 0) break;
                                v23 = v27;
                            }
                        }
                        if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) break;
                        v18 = v19 + 1;
                    }
                }
            }
        break_b5:
            *(uint16_u *)&g_14a14c91c = *(uint16_u *)&g_14a14c91c - 1;
            v28 = v5 + 1;
            *(uint32_u *)&g_14a14c918 = v5;
            if (v28 >= v7) goto L_b6;
            if (v8 == 4) {
                v9 = local_d0;
                v10 = local_cc;
                break;
            }
            v5 = v28;
            v6 = v_shuffle32x4(*(uint128_t *)(g_14a14d580 + (v28 << 4)), v4, 0, 1, 2, 4);
            v8 = v8 + 1;
            v9 = v10;
        }
        if (v9 >= -1) {
            a1->f0x0_32 = v10;
            a1->f0x4_32 = *(uint32_u *)&g_14a95835c;
            a1->f0x8_32 = 0;
            *(v256_u *)local_b8 = v256(0, 0, 0, 0);
            *(v256_u *)&local_b8[16] = v256(0, 0, 0, 0);
            *(uint32_u *)local_b8 = 0x3f800000;
            *(uint32_u *)&local_b8[20] = 0x3f800000;
            *(uint32_u *)&local_b8[40] = 0x3f800000;
            *(uint128_t *)&local_b8[48] = *(uint128_t *)(g_14a14d580 + ((uint64_t)v10 << 4));
            v29 = (struct s_1453dc340_32 *)a1->f0x10_64;
            if (v29->f0x4c_8 == 0) {
                v29->f0x40_32 = 0xffffffff;
            }
            v29->f0x4d_8 = 0;
            v30 = *(uint128_t *)&g_14a15e2d0;
            local_78 = v30;
            local_68 = v30 ^ u128(0x8000000080000000, 0x8000000080000000);
            sub_144fd4940(v29, &local_68, &local_78, local_b8);
            *(uint32_u *)&g_14a14c918 = v10;
            return;
        }
    }
L_b6:
    a1->f0x0_64 = 0xffffffff;
    a1->f0x8_32 = 0;
    return;
}

void sub_1453dc600(void)
{
    uint32_t v1, v2, v3, v7, v8, v10, v12, v13, v14, v15, v16, v17, v20, v22, v45, v51, v54, v55, v57,
        v58, v62, v67, v68, v70, v72, v73, v75, v76, v77, v78, v79, v80, v81, v84, v85, v88, v89, v90,
        v91, v92, v93, v94, v95, v98, v99, v100, v101, v102, v103, v104, v106, v107;
    uint64_t v4, v5, v6, v11, v18, v21, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v46, v47, v48, v49, v52, v53, v59, v60, v64, v65, v66, v71, v86, v96,
        v105, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122,
        v123, v124, v125, v126;
    void *v9, *v63;
    uint128_t v19, v42, v44, v56, v69, v74, v82, v83, v87, v97;
    float v41, v43;
    struct s_1453dc600_33 *v50;
    struct s_1453dc600_32 *v61;
    uint8_t local_1bb8[44];
    uint32_t local_1b8c;
    uint128_t local_1b88;
    uint8_t local_1b70[17];
    uint8_t local_1b58[8];
    uint8_t local_1b48[5056];
    uint8_t local_744[8];
    uint8_t local_73c[1764];

    __chkstk();
    *(uint64_u *)local_1b58 = 64;
    *(v256_u *)&g_14a1519d0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a1519b0 = v256(0, 0, 0, 0);
    *(v256_u *)g_14a151990 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_14a14c96c = 0;
    *(uint32_u *)&g_14a14d574 = 0;
    v1 = *(uint32_u *)&g_14a150584;
    *(uint64_u *)local_1b48 = 0x8080808080808080;
    *(uint64_u *)&local_1b48[8] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[80] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[88] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[160] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[168] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[240] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[248] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[320] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[328] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[400] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[408] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[480] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[488] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[560] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[568] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[640] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[648] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[720] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[728] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[800] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[808] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[880] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[888] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[960] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[968] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[1040] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[1048] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[1120] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[1128] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[1200] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[1208] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[1280] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[1288] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[1360] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[1368] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[1440] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[1448] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[1520] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[1528] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[1600] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[1608] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[1680] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[1688] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[1760] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[1768] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[1840] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[1848] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[1920] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[1928] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[2000] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[2008] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[2080] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[2088] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[2160] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[2168] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[2240] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[2248] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[2320] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[2328] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[2400] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[2408] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[2480] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[2488] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[2560] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[2568] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[2640] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[2648] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[2720] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[2728] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[2800] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[2808] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[2880] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[2888] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[2960] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[2968] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[3040] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[3048] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[3120] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[3128] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[3200] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[3208] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[3280] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[3288] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[3360] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[3368] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[3440] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[3448] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[3520] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[3528] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[3600] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[3608] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[3680] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[3688] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[3760] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[3768] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[3840] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[3848] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[3920] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[3928] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[4000] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[4008] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[4080] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[4088] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[4160] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[4168] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[4240] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[4248] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[4320] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[4328] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[4400] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[4408] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[4480] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[4488] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[4560] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[4568] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[4640] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[4648] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[4720] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[4728] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[4800] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[4808] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[4880] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[4888] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[4960] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[4968] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[5040] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[5048] = 0x8080808080808080;
    v2 = *(uint32_u *)local_1b58;
    if (__builtin_expect(!!(v1 > v2 * 1392 / 100), 0)) {
        v3 = (uint32_t)sub_145503b80(v1, 87);
        if (v2 >= v3) {
            if (v2 == 0) goto L_1453dc8c6;
            v4 = v2;
        } else {
            *(uint32_u *)local_1b58 = v3;
            v4 = v3;
        }
        v5 = (v4 << 4) + (v4 << 6);
        v6 = 0;
        do {
            *(uint64_u *)(local_1b48 + v6) = 0x8080808080808080;
            *(uint64_u *)(local_1b48 + v6 + 8) = 0x8080808080808080;
            v6 = v6 + 80;
        } while (v5 != v6);
    }
    if (v1 == 0) {
        v7 = 0;
    } else {
    L_1453dc8c6:
        v8 = *(uint32_u *)local_1b58 - 1;
        v9 = (void *)g_14a150590;
        v10 = v1;
        do {
            v11 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(v9 + v11))) goto continue_b5;
                v12 = *(uint32_u *)(v9 + (v11 << 2) + 16);
                v13 = ((v12 >> 16) ^ v12) * 0x85ebca6b;
                v14 = ((v13 >> 13) ^ v13) * 0xc2b2ae35;
                v15 = (v14 >> 16) ^ v14;
                v16 = v15 >> 7;
                do {
                    v17 = v16 & v8;
                    v18 = (uint64_t)local_1b48 + (uint64_t)v17 * 80;
                    v19 = *(uint128_t *)v18;
                    v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
                    v16 = v17 + 1;
                } while (v20 == 0);
                v21 = ctz32(v20);
                *(uint8_t *)(v18 + v21) = (uint8_t)v15 & 0x7f;
                *(uint32_u *)(v18 + (v21 << 2) + 16) = v12;
                v10 = v10 - 1;
            continue_b5:
                v11 = v11 + 1;
            } while (v11 != 16);
            v9 = v9 + 80;
        } while (v10 != 0);
        v7 = v1;
    }
    v22 = *(uint32_u *)&g_14a150580;
    *(uint32_u *)&local_1b58[4] = v7;
    if (v22 != 0) {
        v23 = ((uint64_t)v22 << 4) + ((uint64_t)v22 << 6);
        v24 = 0;
        do {
            v25 = v24 + (uint64_t)g_14a150590;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = v24 + (uint64_t)g_14a150591;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = v24 + (uint64_t)g_14a150592;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = v24 + (uint64_t)g_14a150593;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = v24 + (uint64_t)g_14a150594;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = v24 + (uint64_t)g_14a150595;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v30)), 0)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = v24 + (uint64_t)g_14a150596;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v31)), 0)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = v24 + (uint64_t)g_14a150597;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = v24 + (uint64_t)g_14a150598;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = v24 + (uint64_t)g_14a150599;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = v24 + (uint64_t)g_14a15059a;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = v24 + (uint64_t)g_14a15059b;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = v24 + (uint64_t)g_14a15059c;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = v24 + (uint64_t)g_14a15059d;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = v24 + (uint64_t)g_14a15059e;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = v24 + (uint64_t)g_14a15059f;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v24 = v24 + 80;
        } while (v23 != v24);
    }
    *(uint32_u *)&g_14a150584 = 0;
    v41 = *(float_u *)&g_14a14c960 * 0.016666668f;
    v42 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v41 < 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v41), -0.5f, 1.0f)), 0, 32));
    v43 = as_f32((uint32_t)v42) * as_f32((uint32_t)as_u128(atanf(*(uint32_u *)&g_14a14c964)));
    v44 = tanf(v43);
    *(uint64_u *)local_744 = 441;
    sub_1453dd100(v44, local_744);
    v45 = *(uint32_u *)&local_744[4];
    if (v45 != 0) {
        v46 = (uint64_t)local_1bb8 + ((uint64_t)v45 << 2) + 5244;
        if (v7 == 0) {
            v47 = (uint64_t)local_73c;
            v48 = *(uint32_u *)&g_14a14c96c;
            do {
                v49 = sub_1407ddfd0(*(uint32_u *)v47);
                if (v49 != 0) {
                    v50 = *(ptr_u *)v49;
                    v51 = v50->f0x864_32;
                    if (v51 != 0) {
                        v52 = (uint64_t)v51 << 2;
                        v53 = 0;
                        do {
                            v54 = *(uint32_u *)((void *)v50 + v53 + 2152);
                            v55 = v48 + 1;
                            *(uint32_u *)&g_14a14c96c = v55;
                            *(uint32_u *)(g_14a14c970 + ((uint64_t)(uint32_t)v48 << 2)) = v54;
                            sub_1407de060(&local_1b88, v54);
                            v56 = local_1b88;
                            v57 = *(uint32_u *)&g_14a14d574;
                            v53 = v53 + 4;
                            *(uint32_u *)&g_14a14d574 = v57 + 1;
                            *(uint128_t *)(g_14a14d580 + ((uint64_t)v57 << 4)) = v56;
                            v48 = v55;
                        } while (v52 != v53);
                        v58 = v55;
                        goto continue_b86;
                    }
                }
                v58 = v48;
            continue_b86:
                v47 = v47 + 4;
                v48 = v58;
            } while (v47 != v46);
        } else {
            v59 = (uint64_t)local_73c;
            do {
                v60 = sub_1407ddfd0(*(uint32_u *)v59);
                if (v60 == 0) goto L_b51;
                v61 = *(ptr_u *)v60;
                v62 = v61->f0x864_32;
                if (v62 == 0) goto L_b51;
                v63 = (void *)v61 + 2152;
                if (*(uint32_u *)local_1b58 == 0) {
                    v64 = (uint64_t)v62 << 2;
                    v65 = 0;
                    v66 = *(uint32_u *)&g_14a14c96c;
                    do {
                        v67 = *(uint32_u *)(v63 + v65);
                        v68 = v66 + 1;
                        *(uint32_u *)&g_14a14c96c = v68;
                        *(uint32_u *)(g_14a14c970 + ((uint64_t)(uint32_t)v66 << 2)) = v67;
                        sub_1407de060(&local_1b88, v67);
                        v69 = local_1b88;
                        v70 = *(uint32_u *)&g_14a14d574;
                        v65 = v65 + 4;
                        *(uint32_u *)&g_14a14d574 = v70 + 1;
                        *(uint128_t *)(g_14a14d580 + ((uint64_t)v70 << 4)) = v69;
                        v66 = v68;
                    } while (v64 != v65);
                } else {
                    v71 = (uint64_t)v61 + ((uint64_t)v62 << 2) + 2152;
                    for (;;) {
                        v72 = *(uint32_u *)&g_14a14c96c;
                        v73 = *(uint32_u *)v63;
                        local_1b8c = v73;
                        *(uint32_u *)&g_14a14c96c = v72 + 1;
                        *(uint32_u *)(g_14a14c970 + ((uint64_t)v72 << 2)) = v73;
                        sub_1407de060(&local_1b88, v73);
                        v74 = local_1b88;
                        v75 = *(uint32_u *)&g_14a14d574;
                        *(uint32_u *)&g_14a14d574 = v75 + 1;
                        *(uint128_t *)(g_14a14d580 + ((uint64_t)v75 << 4)) = v74;
                        v76 = *(uint32_u *)local_1b58;
                        if (v76 == 0) goto L_b77;
                        v77 = v76 - 1;
                        v78 = ((v73 >> 16) ^ v73) * 0x85ebca6b;
                        v79 = ((v78 >> 13) ^ v78) * 0xc2b2ae35;
                        v80 = (v79 >> 16) ^ v79;
                        v81 = v80 >> 7;
                        v82 = (uint8_t)v80 & 0x7f;
                        v83 = v_shuffle8x16(v82, v82, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                        v84 = v81;
                        for (;;) {
                            v85 = v84 & v77;
                            v86 = (uint64_t)local_1b48 + (uint64_t)v85 * 80;
                            v87 = *(uint128_t *)v86;
                            v88 = movemask8x16(v_eq8x16(v87, v83));
                            if (v88 != 0) {
                                v89 = (uint16_t)v88;
                                for (;;) {
                                    v90 = ctz32(v89);
                                    v91 = *(uint32_u *)(v86 + ((uint64_t)v90 << 2) + 16);
                                    if (v91 != -1 && v91 == v73) {
                                        if ((v90 | (v85 << 4)) == -1) goto L_b77;
                                        sub_1407dddc0(local_1b70, &local_1b8c);
                                        if (*(uint8_t *)&local_1b70[16] == 1) {
                                            v92 = *(uint32_u *)&local_1b70[12];
                                            *(uint32_u *)((uint64_t)(v92 >> 4) * 80 + *(uint64_u *)local_1b70 + ((uint64_t)(v92 & 0xf) << 2) + 16) = v73;
                                        }
                                        v93 = *(uint32_u *)local_1b58;
                                        if (v93 != 0) {
                                            v94 = v93 - 1;
                                            for (;;) {
                                                v95 = v81 & v94;
                                                v96 = (uint64_t)local_1b48 + (uint64_t)v95 * 80;
                                                v97 = *(uint128_t *)v96;
                                                v98 = movemask8x16(v_eq8x16(v97, v83));
                                                if (v98 != 0) {
                                                    v99 = (uint16_t)v98;
                                                    for (;;) {
                                                        v100 = ctz32(v99);
                                                        v101 = *(uint32_u *)(v96 + ((uint64_t)v100 << 2) + 16);
                                                        if (v101 != -1 && v101 == v73) {
                                                            v102 = v100 | (v95 << 4);
                                                            if (v102 == -1) goto break_b76;
                                                            sub_1407de0d0(local_1b58, v102);
                                                            goto break_b76;
                                                        }
                                                        v103 = (v99 - 1) & v99;
                                                        if (v103 == 0) break;
                                                        v99 = v103;
                                                    }
                                                }
                                                if (movemask8x16(v_select8x16(v97, v_neg8x16(v97), v97) & v_ne8x16(v97, 0)) != 0) break;
                                                v81 = v95 + 1;
                                            }
                                        }
                                    break_b76:
                                        v104 = *(uint32_u *)&g_14a14d574 - 1;
                                        v105 = ((uint64_t)(v104 >> 5) << 2) + (uint64_t)g_14a151990;
                                        *(uint32_u *)v105 = *(uint32_u *)v105 | ((uint32_t)1 << ((uint8_t)v104 & 0x1f));
                                        if (*(uint32_u *)&local_1b58[4] == 0) goto L_b51;
                                        goto L_b77;
                                    }
                                    v106 = (v89 - 1) & v89;
                                    if (v106 == 0) break;
                                    v89 = v106;
                                }
                            }
                            if (movemask8x16(v_select8x16(v87, v_neg8x16(v87), v87) & v_ne8x16(v87, 0)) != 0) break;
                            v84 = v85 + 1;
                        }
                    L_b77:
                        v63 = v63 + 4;
                        if ((uint64_t)v63 == v71) break;
                    }
                }
            L_b51:
                v59 = v59 + 4;
            } while (v59 != v46);
        }
    }
    v107 = *(uint32_u *)local_1b58;
    if (v107 == 0) {
        return;
    }
    v108 = ((uint64_t)v107 << 4) + ((uint64_t)v107 << 6);
    v109 = 0;
    do {
        v110 = (uint64_t)local_1bb8 + v109;
        v111 = v110 + 112;
        if (!sub_overflow_s8(0, *(uint8_t *)v111)) {
            *(uint8_t *)v111 = 128;
        }
        v112 = v110 + 113;
        if (!sub_overflow_s8(0, *(uint8_t *)v112)) {
            *(uint8_t *)v112 = 128;
        }
        v113 = v110 + 114;
        if (!sub_overflow_s8(0, *(uint8_t *)v113)) {
            *(uint8_t *)v113 = 128;
        }
        v114 = v110 + 115;
        if (!sub_overflow_s8(0, *(uint8_t *)v114)) {
            *(uint8_t *)v114 = 128;
        }
        v115 = v110 + 116;
        if (!sub_overflow_s8(0, *(uint8_t *)v115)) {
            *(uint8_t *)v115 = 128;
        }
        v116 = v110 + 117;
        if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
            *(uint8_t *)v116 = 128;
        }
        v117 = v110 + 118;
        if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
            *(uint8_t *)v117 = 128;
        }
        v118 = v110 + 119;
        if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
            *(uint8_t *)v118 = 128;
        }
        v119 = v110 + 120;
        if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
            *(uint8_t *)v119 = 128;
        }
        v120 = v110 + 121;
        if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
            *(uint8_t *)v120 = 128;
        }
        v121 = v110 + 122;
        if (!sub_overflow_s8(0, *(uint8_t *)v121)) {
            *(uint8_t *)v121 = 128;
        }
        v122 = v110 + 123;
        if (!sub_overflow_s8(0, *(uint8_t *)v122)) {
            *(uint8_t *)v122 = 128;
        }
        v123 = v110 + 124;
        if (!sub_overflow_s8(0, *(uint8_t *)v123)) {
            *(uint8_t *)v123 = 128;
        }
        v124 = v110 + 125;
        if (!sub_overflow_s8(0, *(uint8_t *)v124)) {
            *(uint8_t *)v124 = 128;
        }
        v125 = v110 + 126;
        if (!sub_overflow_s8(0, *(uint8_t *)v125)) {
            *(uint8_t *)v125 = 128;
        }
        v126 = v110 + 127;
        if (!sub_overflow_s8(0, *(uint8_t *)v126)) {
            *(uint8_t *)v126 = 128;
        }
        v109 = v109 + 80;
    } while (v108 != v109);
    return;
}

void sub_1453dd100(float a1, struct s_1453dd100_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v16, v17, v19, v20, v21, v22, v23, v24, v25, v26, v33,
        v34, v35, v36, v37, v38, v39, v40;
    uint32_t v10, v11, v12, v13, v14, v15, v18, v28, v29, v31, v32, v41;
    uint64_t v27, v30;
    uint32_t local_15c;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_14c;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = (uint128_t)as_u32(a1);
    v2 = v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)&g_14a14c920);
    v3 = *(uint128_t *)&g_14a14c930;
    v4 = *(uint128_t *)&g_14a14c950;
    v5 = *(uint128_t *)&g_14a14c940;
    v6 = v_fmul32x4(v_fsub32x4(v3, v2), u128(0x4409800044098000, 0x4409800044098000));
    v7 = v_fmul32x4(v_fadd32x4(v3, v2), u128(0x4409800044098000, 0x4409800044098000));
    v8 = v_fadd32x4(v6, v4);
    v9 = v_fadd32x4(v7, v4);
    local_e8 = v_fmin_x86_32x4(v_fmin_x86_32x4(v4, v8), v9);
    sub_144e99360(&local_14c, &local_e8);
    local_f8 = v_fmax_x86_32x4(v_fmax_x86_32x4(v4, v8), v9);
    sub_144e99360(&local_150, &local_f8);
    v10 = local_14c;
    v11 = local_150;
    v12 = (v10 >> 1) & 0xffff;
    v13 = (v11 >> 1) & 0xffff;
    local_154 = v13;
    if (v12 > v13) {
        return;
    }
    v14 = v11 >> 17;
    v15 = v10 >> 17;
    if (v15 > v14) {
        return;
    }
    v16 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
    v17 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v18 = a2->f0x4_32;
    local_158 = v10 & 0xfffe0000;
    v19 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    local_15c = v14 - v15 + 1;
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fmul32x4(v6, rsqrtps(v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))));
    v22 = v_fmuladd32x4(v_fneg32x4(v17), v_shuffle32x4(v21, v21, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v21, v21, 1, 2, 4, 7), v16));
    v23 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fmul32x4(v7, rsqrtps(v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))));
    v26 = v_fmuladd32x4(v17, v_shuffle32x4(v25, v25, 2, 0, 5, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v25, v25, 1, 2, 4, 7), v16)));
    v27 = v12;
    for (;;) {
        v28 = v27 << 1;
        v29 = local_158;
        v30 = v18;
        v31 = local_15c;
        do {
            v32 = v28 | v29 | 1;
            sub_1453dd430(&local_108, v32);
            v33 = local_108;
            v34 = (uint64_t)v33;
            v35 = v_fsub32x4(v33, v4);
            v36 = v_fmul32x4(v_shuffle32x4(v26, v22, 0, 5, 2, 3), v35);
            v37 = v_fcmp_ugt32x4(0, v_fmuladd32x4(v_shuffle32x4(v22, v26, 0, 5, 2, 3), v35, v_shuffle32x4(v36, v36, 1, 0, 6, 7)));
            if (__builtin_expect(!!((v_shuffle32x4(v37, v37, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) != 0), 0)) {
                if (((uint8_t)(v37 >> 32) & 1) != 0) {
                    v38 = v9;
                } else {
                    v38 = v8;
                }
                local_118 = v4;
                local_138 = v34;
                local_148 = u128(0x428000004528c000, 0x4280000042800000);
                local_128 = v38;
                if ((uint8_t)sub_1407de250(&local_118, &local_128, &local_138, &local_148) == 0) goto continue_b7;
            } else {
                v39 = v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v4, v_fadd32x4(u128(0xc2800000c528c000, 0xc2800000c2800000), v34)), v_fadd32x4(u128(0x428000004528c000, 0x4280000042800000), v34)), v4);
                v40 = v_fmul32x4(v39, v39);
                if (!(302500.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7))))) goto continue_b7;
            }
            v41 = v30 + 1;
            a2->f0x4_32 = v41;
            *(uint32_u *)((void *)a2 + ((uint64_t)(uint32_t)v30 << 2) + 8) = v32;
            v30 = v41;
            v18 = v41;
        continue_b7:
            v29 = v29 + 0x20000;
            v31 = v31 - 1;
        } while (v31 != 0);
        if (__builtin_expect(!!((uint32_t)v27 != local_154), 0)) {
            v27 = (uint32_t)(v27 + 1);
        } else {
            break;
        }
    }
    return;
}

void sub_1453dd430(void *a1, uint32_t a2)
{
    uint128_t v1;

    v1 = a2;
    *(uint64_u *)a1 = v_fmuladd32x4(v_sitof32x4(v_shuffle16x8(0, v_lshrv32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), 0x100000011), 8, 1, 10, 3, 4, 5, 6, 7)), u128(0x4300000043000000, 0x4300000043000000), u128(0xc704c000c704c000, 0xc704c000c704c000));
    return;
}
