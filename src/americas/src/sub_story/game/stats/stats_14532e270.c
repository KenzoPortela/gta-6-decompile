#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14532e270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/peds/peds_140432390.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/task/ai_140500c20.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/scene/scene_1405eac10.h"
#include "americas/src/sub_story/game/scene/scene_1405eb070.h"
#include "americas/src/sub_story/game/streaming/streaming_1405eb530.h"
#include "americas/src/sub_story/game/streaming/streaming_1405eb640.h"
#include "americas/src/sub_story/game/task/ai_14069c4e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1435e4eb0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/camera/camera_144f8cb60.h"
#include "americas/src/sub_story/game/animation/animation_144ff8b70.h"
#include "americas/src/sub_story/game/task/ai_14532f100.h"

void sub_14532e270(void)
{
    uint32_t v1, v3, v4, v5, v8, v9, v11, v13, v15, v16, v18, v19, v24, v25, v26, v27, v30, v31, v32,
        v33, v38, v39, v41, v42, v43, v45, v47, v48, v49, v52, v53, v55, v60, v61, v63, v64, v69, v70,
        v72, v73, v75, v76, v77, v78, v83, v84, v86, v87, v88, v89, v92, v93, v95, v96, v97, v98, v99,
        v100, v102, v104, v106, v108, v109, v110, v119;
    void *v2, *v17, *v22, *v28, *v36, *v46, *v62, *v67, *v71, *v81, *v94, *v101, *v107;
    uint64_t v6, v20, v21, v29, v34, v35, v40, v44, v50, v56, v57, v65, v66, v74, v79, v80, v85, v90,
        v111, v112, v113, v114;
    struct s_14532e270_32 *v7;
    struct s_14532e270_33 *v10;
    struct s_14532ec10_0 *v12;
    struct s_140432a70_0 *v14;
    uint128_t v23, v37, v68, v82;
    struct s_14532e270_35 *v51;
    struct s_14532e270_36 *v54;
    struct s_14532e270_38 *v58;
    struct s_1405eb640_0 *v59;
    struct s_14532e270_34 *v91;
    struct s_14532ed50_0 *v103;
    uint8_t v105;
    struct s_14532e270_37 *v115;
    struct s_1405eb640_0 *v116;
    int64_t v117;
    bool v118;
    uint32_t local_5c;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_14a17fae0;
    v2 = *(ptr_u *)&g_14a17fae8;
    v3 = v1 << 4;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v6 != (uint64_t)(v1 & 0xfffffff) * 272) {
        v7 = v2 + (v6 + 16);
        v8 = v3;
        v9 = v1;
        do {
            v10 = (struct s_14532e270_33 *)v7->f0x8_64;
            v11 = v10->f0x14_32;
            v12 = (struct s_14532ec10_0 *)sub_144f8cb60(v11);
            if (v12 != NULL) {
                if ((uint8_t)sub_14532ec10(v12) != 0) {
                    if (v4 == v8) {
                        v8 = v4;
                        goto continue_b13;
                    }
                    for (;;) {
                        v13 = v4 + 1;
                        if (v13 >= v8) {
                            if (v13 != v8) {
                                v4 = v13;
                                continue;
                            }
                            v4 = v8;
                            goto continue_b13;
                        }
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v13 >> 4) * 272 + (v13 & 0xf)))) {
                            v4 = v13;
                            goto continue_b13;
                        }
                        v4 = v13;
                    }
                }
            }
            v14 = (struct s_140432a70_0 *)sub_1405eb480(v10->f0x18_32);
            if (v14 != NULL) {
                sub_140432a70(v14, v11);
            }
            sub_1405eb4c0(v10);
            if (v4 != v8) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
                    v15 = v4 + 1;
                    if (v8 == v15) {
                        v4 = v8;
                        break;
                    }
                    v4 = v15;
                }
            }
            v16 = v4 >> 4;
            v17 = *(ptr_u *)&g_14a17fae8;
            v18 = v16;
            v19 = v4 & 0xf;
            for (;;) {
                v20 = v16;
                v21 = v20 * 272;
                v22 = v17 + v21;
                v23 = *(uint128_t *)v22;
                v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                v25 = v24 == 0 ? 16 : ctz32(v24);
                if (__builtin_expect(!!(v16 != v18), 0)) {
                    if (v25 == 0) break;
                    v26 = *(uint32_u *)&g_14a17fae0;
                    local_48 = v26;
                    v27 = v26 - 1;
                    local_5c = v27;
                    local_50 = v25;
                    v28 = v22 + 16;
                    v29 = 0;
                    for (;;) {
                        v30 = *(uint32_u *)v28;
                        local_58 = (uint64_t)v28;
                        v31 = ((v30 >> 16) ^ v30) * 0x85ebca6b;
                        v32 = ((v31 >> 13) ^ v31) * 0xc2b2ae35;
                        v33 = ((v32 >> 7) ^ (v32 >> 23)) & v27;
                        if ((v18 < v33 ? v26 : 0) + (v18 - v33) <= (v16 < v33 ? v26 : 0) + (v16 - v33)) break;
                        v29 = v29 + 1;
                        if (v25 == v29) {
                            v34 = v25;
                            goto L_b81;
                        }
                        v28 = v28 + 16;
                    }
                    v35 = v19;
                    v36 = v17 + (uint64_t)v18 * 272;
                    *(uint8_t *)(v36 + v35) = *(uint8_t *)(v22 + v29);
                    *(uint128_u *)(v36 + (v35 << 4) + 16) = *(uint128_u *)v28;
                    v17 = *(ptr_u *)&g_14a17fae8;
                    v22 = v17 + v21;
                    v37 = *(uint128_t *)v22;
                    v38 = movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0));
                    v34 = v38 != 0 ? ctz32(v38) : 16;
                } else {
                    v34 = v25;
                    v29 = v19;
                }
                v39 = v34 - 1;
                if (v39 == (uint32_t)v29) {
                    v18 = v20;
                    v19 = v29;
                } else {
                    v40 = (uint32_t)v29;
                    *(uint8_t *)(v22 + v40) = *(uint8_t *)(v22 + v39);
                    *(uint128_u *)(v22 + (v40 << 4) + 16) = *(uint128_u *)(v22 + ((uint64_t)v39 << 4) + 16);
                    v17 = *(ptr_u *)&g_14a17fae8;
                    v18 = v20;
                    v19 = v39;
                }
            L_b81:
                if ((uint32_t)v34 != 16) break;
                v16 = (v16 + 1) & (*(uint32_u *)&g_14a17fae0 - 1);
            }
            *(uint8_t *)(v17 + (uint64_t)v18 * 272 + v19) = 128;
            *(uint32_u *)&g_14a17fae4 = *(uint32_u *)&g_14a17fae4 - 1;
            v41 = *(uint32_u *)&g_14a17fae0;
            v2 = *(ptr_u *)&g_14a17fae8;
            v42 = v41 << 4;
            if (v4 != v42) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) {
                        v9 = v41;
                        v8 = v42;
                        break;
                    }
                    v43 = v4 + 1;
                    if (v42 == v43) {
                        v8 = v42;
                        v9 = v41;
                        v4 = v8;
                        break;
                    }
                    v4 = v43;
                }
            } else {
                v9 = v41;
                v8 = v4;
            }
        continue_b13:
            v44 = (uint8_t)(v4 << 4) + (uint64_t)(v4 >> 4) * 272;
            v7 = v2 + v44 + 16;
        } while (v44 != (uint64_t)(v9 & 0xfffffff) * 272);
    }
    v45 = *(uint32_u *)&g_14a17faf0;
    v46 = *(ptr_u *)&g_14a17faf8;
    v47 = v45 << 4;
    if (__builtin_expect(!!(v47 == 0), 1)) {
        v48 = 0;
    } else {
        v48 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v46 + (uint64_t)(v48 >> 4) * 272 + (v48 & 0xf)))) break;
            v49 = v48 + 1;
            if (v47 == v49) {
                v48 = v47;
                break;
            }
            v48 = v49;
        }
    }
    v50 = (uint64_t)(v48 >> 4) * 272 + (uint8_t)(v48 << 4);
    if (__builtin_expect(!!(v50 != (uint64_t)(v45 & 0xfffffff) * 272), 0)) {
        v51 = v46 + (v50 + 16);
        v52 = v47;
        v53 = v45;
        for (;;) {
            v54 = (struct s_14532e270_36 *)v51->f0x8_64;
            if ((uint8_t)sub_1405eb530(v54) != 0) {
                sub_1405eb7d0(v54);
                v55 = v54->f0x4_32;
                if (v55 != 0) {
                    v56 = (uint64_t)v55 << 2;
                    v57 = 0;
                    do {
                        v58 = (struct s_14532e270_38 *)sub_14532ec70(*(uint32_u *)((void *)v54 + v57 + 8));
                        if (v58 != NULL) {
                            v58->f0x18_64 = 0x1ffff;
                        }
                        v57 = v57 + 4;
                    } while (v56 != v57);
                    v59 = (struct s_1405eb640_0 *)sub_1404e2c40(v54->f0x30_32);
                    if (v59 != NULL) {
                        sub_1405eb640(v59, 0);
                    }
                }
                sub_1405eb7b0(v54);
                if (v48 != v52) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v46 + (uint64_t)(v48 >> 4) * 272 + (v48 & 0xf)))) break;
                        v60 = v48 + 1;
                        if (v52 == v60) {
                            v48 = v52;
                            break;
                        }
                        v48 = v60;
                    }
                }
                v61 = v48 >> 4;
                v62 = *(ptr_u *)&g_14a17faf8;
                v63 = v61;
                v64 = v48 & 0xf;
                for (;;) {
                    v65 = v61;
                    v66 = v65 * 272;
                    v67 = v62 + v66;
                    v68 = *(uint128_t *)v67;
                    v69 = movemask8x16(v_select8x16(v68, v_neg8x16(v68), v68) & v_ne8x16(v68, 0));
                    v70 = v69 == 0 ? 16 : ctz32(v69);
                    if (__builtin_expect(!!(v61 != v63), 0)) {
                        if (v70 == 0) break;
                        v71 = v67 + 16;
                        local_58 = (uint64_t)v71;
                        v72 = *(uint32_u *)&g_14a17faf0;
                        local_48 = v72;
                        v73 = v72 - 1;
                        local_5c = v73;
                        local_50 = v70;
                        v74 = 0;
                        while ((v75 = *(uint32_u *)v71, v76 = ((v75 >> 16) ^ v75) * 0x85ebca6b, v77 = ((v76 >> 13) ^ v76) * 0xc2b2ae35, v78 = ((v77 >> 7) ^ (v77 >> 23)) & v73, (v63 < v78 ? v72 : 0) + (v63 - v78) > (v61 < v78 ? v72 : 0) + (v61 - v78))) {
                            v71 = v71 + 16;
                            local_58 = (uint64_t)v71;
                            v74 = v74 + 1;
                            if (v70 == v74) {
                                v79 = v70;
                                goto L_b92;
                            }
                        }
                        v80 = v64;
                        v81 = v62 + (uint64_t)v63 * 272;
                        *(uint8_t *)(v81 + v80) = *(uint8_t *)(v67 + v74);
                        *(uint128_u *)(v81 + (v80 << 4) + 16) = *(uint128_u *)v71;
                        v62 = *(ptr_u *)&g_14a17faf8;
                        v67 = v62 + v66;
                        v82 = *(uint128_t *)v67;
                        v83 = movemask8x16(v_select8x16(v82, v_neg8x16(v82), v82) & v_ne8x16(v82, 0));
                        v79 = v83 != 0 ? ctz32(v83) : 16;
                    } else {
                        v79 = v70;
                        v74 = v64;
                    }
                    v84 = v79 - 1;
                    if (v84 != (uint32_t)v74) {
                        v85 = (uint32_t)v74;
                        *(uint8_t *)(v67 + v85) = *(uint8_t *)(v67 + v84);
                        *(uint128_u *)(v67 + (v85 << 4) + 16) = *(uint128_u *)(v67 + ((uint64_t)v84 << 4) + 16);
                        v62 = *(ptr_u *)&g_14a17faf8;
                        v63 = v65;
                        v64 = v84;
                    } else {
                        v63 = v65;
                        v64 = v74;
                    }
                L_b92:
                    if ((uint32_t)v79 != 16) break;
                    v61 = (v61 + 1) & (*(uint32_u *)&g_14a17faf0 - 1);
                }
                *(uint8_t *)(v62 + (uint64_t)v63 * 272 + v64) = 128;
                *(uint32_u *)&g_14a17faf4 = *(uint32_u *)&g_14a17faf4 - 1;
                v86 = *(uint32_u *)&g_14a17faf0;
                v46 = *(ptr_u *)&g_14a17faf8;
                v87 = v86 << 4;
                if (v48 != v87) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v46 + (uint64_t)(v48 >> 4) * 272 + (v48 & 0xf)))) {
                            v53 = v86;
                            v52 = v87;
                            break;
                        }
                        v88 = v48 + 1;
                        if (v87 == v88) {
                            v52 = v87;
                            v53 = v86;
                            v48 = v52;
                            break;
                        }
                        v48 = v88;
                    }
                } else {
                    v53 = v86;
                    v52 = v48;
                }
            } else if (v48 == v52) {
                v52 = v48;
            } else {
                for (;;) {
                    v89 = v48 + 1;
                    if (v89 >= v52) {
                        if (v89 == v52) break;
                        v48 = v89;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v46 + (uint64_t)(v89 >> 4) * 272 + (v89 & 0xf)))) {
                            v48 = v89;
                            goto L_b59;
                        }
                        v48 = v89;
                    }
                }
                v48 = v52;
            }
        L_b59:
            v90 = (uint8_t)(v48 << 4) + (uint64_t)(v48 >> 4) * 272;
            v51 = v46 + v90 + 16;
            if (v90 == (uint64_t)(v53 & 0xfffffff) * 272) break;
        }
    }
    v91 = *(ptr_u *)&g_14a4b9c48;
    v92 = v91->f0xc_32;
    v93 = 0;
    while (v92 != v93) {
        v94 = (void *)v91->f0x0_64;
        v95 = v93 & 0x1ffff;
        if (((v94 == NULL) | ((~*(uint32_u *)(v91->f0x28_64 + ((uint64_t)v95 << 2)) & v91->f0x30_32) != 0)) == 0) {
            sub_1405eac10(*(uint64_u *)(v94 + v95 * v91->f0x8_32 + 8) & 0xfffffffffffffff0);
        }
        v96 = v93 + 1;
        v93 = v96;
    }
    v97 = *(uint32_u *)&g_14a183fe0;
    if (v97 >= v92) {
        v98 = v97;
    } else {
        v99 = v97;
        v100 = 20;
        do {
            v101 = (void *)v91->f0x0_64;
            v102 = v99 & 0x1ffff;
            if (__builtin_expect(!!(((v101 == NULL) | ((~*(uint32_u *)(v91->f0x28_64 + ((uint64_t)v102 << 2)) & v91->f0x30_32) != 0)) == 0), 0)) {
                v103 = (struct s_14532ed50_0 *)sub_14532ebe0(*(uint64_u *)(v101 + v102 * v91->f0x8_32 + 8) & 0xfffffffffffffff0);
                if (v103 != NULL) {
                    ((void (*)(FD_ANYARGS))sub_14532ed50)(v103,   &v103);
                    v99 = *(uint32_u *)&g_14a183fe0;
                    v100 = v100 - 1;
                }
            } else {
                v103 = (struct s_14532ed50_0 *)(uint64_t)v102;
            }
            v104 = v99 + 1;
            *(uint32_u *)&g_14a183fe0 = v104;
            if (v100 == 0) {
                v105 = 0;
            } else {
                v105 = v104 < v92;
            }
            v99 = v104;
        } while (v105 != 0);
        v98 = v104;
    }
    if (v98 != v92) {
        return;
    }
    v106 = *(uint32_u *)&g_14a17faf0;
    v107 = *(ptr_u *)&g_14a17faf8;
    *(uint32_u *)&g_14a183fe0 = 0;
    v108 = v106 << 4;
    if (__builtin_expect(!!(v108 == 0), 0)) {
        v109 = 0;
    } else {
        v109 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v107 + (uint64_t)(v109 >> 4) * 272 + (v109 & 0xf)))) break;
            v110 = v109 + 1;
            if (v108 == v110) {
                v109 = v108;
                break;
            }
            v109 = v110;
        }
    }
    v111 = (uint64_t)(v106 & 0xfffffff) * 272;
    v112 = (uint64_t)(v109 >> 4) * 272 + (uint8_t)(v109 << 4);
    if (v112 == v111) {
        return;
    }
    v113 = v111 + 16;
    v114 = v112 + 16;
    for (;;) {
        v115 = *(ptr_u *)(v107 + v114 + 8);
        v116 = (struct s_1405eb640_0 *)sub_1404e2c40(v115->f0x30_32);
        if (__builtin_expect(!!(v116 != NULL), 0)) {
            v117 = sub_1405eb4e0(v115->f0x38_32);
            v118 = v115->f0x4_32 >= (uint32_t)v117;
            sub_1405eb640(v116, v118);
        }
        if (__builtin_expect(!!(v109 == v108), 1)) {
            v119 = v108;
        } else {
            v119 = v109 + 1;
            for (;;) {
                if (__builtin_expect(!!(v119 >= v108), 0)) {
                    if (v119 == v108) {
                        v119 = v108;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v107 + (uint64_t)(v119 >> 4) * 272 + (v119 & 0xf)))) break;
                v119 = v119 + 1;
            }
        }
        v114 = (uint64_t)(v119 >> 4) * 272 + (uint8_t)(v119 << 4) + 16;
        if (v114 == v113) break;
        v109 = v119;
    }
    return;
}

uint64_t sub_14532ebe0(void *a1)
{
    struct s_14532ebe0_32 *v1;
    uint32_t v2;

    v1 = *(ptr_u *)&g_14abbe8c8;
    v2 = (uint32_t)(((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    return sub_14532ec70((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2);
}

int8_t sub_14532ec10(struct s_14532ec10_0 *a1)
{
    uint8_t v1;
    struct s_14532ec10_32 *v2;

    if (__builtin_expect(!!((uint8_t)sub_144ff8f50(a1) != 0), 0)) {
        return 0;
    }
    v1 = a1->f0xfa_8;
    if (__builtin_expect(!!(v1 > 14), 0)) {
        return 0;
    }
    if (!(((uint32_t)0x718d >> ((uint32_t)v1 & 0x1f)) & 1)) {
        return 0;
    }
    if (*(uint64_u *)&g_14ab760c8 != (uint64_t)a1) {
        v2 = (struct s_14532ec10_32 *)((uint64_t (*)(FD_ANYARGS))sub_144e24670)(a1->f0x9c_32, 141);
        if (__builtin_expect(!!(v2 != NULL), 1)) {
            return v2->f0x2ffc_32 == 0;
        }
    }
    return 0;
}

void *sub_14532ec70(uint32_t a1)
{
    uint32_t v1, v3, v4, v5, v6, v8, v9, v12, v14, v15, v16, v17;
    void *v2, *v10, *v13;
    uint128_t v7, v11;

    v1 = *(uint32_u *)&g_14a17fae0;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14a17fae8;
    v3 = v1 - 1;
    v4 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & v3;
        v10 = v2 + (uint64_t)v9 * 272;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = v10 + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v13 + (v15 << 4)) != a1) goto continue_14532ed2d;
                v16 = (v9 << 4) | v15;
                if (__builtin_expect(!!(v16 != -1), 0)) {
                    return *(ptr_u *)(v2 + (uint64_t)(v16 >> 4) * 272 + ((v15 & 0xf) << 4) + 24);
                }
                return NULL;
            continue_14532ed2d:
                v17 = (v14 - 1) & v14;
                v14 = v17;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
            return NULL;
        }
        v8 = v9 + 1;
    }
}

void sub_14532ed50(struct s_14532ed50_0 *a1)
{
    uint32_t v1, v3, v4, v5, v6, v7, v14, v15, v19, v23, v28, v32, v33, v34, v38, v39, v43;
    struct s_14532ed50_32 *v2;
    uint8_t v8, v9, v21, v26, v30;
    uint64_t v10, v11, v12, v25, v37, v42;
    void *v13;
    float v16;
    uint128_t v17, v18;
    struct s_14532ed50_36 *v20, *v24;
    struct s_14532ed50_37 *v22;
    struct s_14532ed50_38 *v27;
    struct s_14532ed50_39 *v29;
    struct s_14532ed50_40 *v31;
    struct s_140432a70_0 *v35;
    struct s_14532ed50_41 *v36;
    struct s_140432a70_0 *v40;
    struct s_14532ed50_42 *v41;
    struct s_140432a70_0 *v44;
    struct s_140432a70_0 *v45;
    uint32_t local_5c;
    uint128_t local_58;
    uint8_t local_48[16];
    uint8_t local_38[24];

    v1 = a1->f0x14_32;
    if (__builtin_expect(!!(v1 != 0x1ffff), 1)) {
        v2 = *(ptr_u *)&g_14abbe8c8;
        v3 = v1 & 0xfffe0000;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v4 << 2));
        v6 = ~v5 & v2->f0x30_32;
        v7 = v5 & 0x7fe0000;
        v8 = v7 == v3;
        v9 = v6 == 0;
        if (v6 != 0 || v7 != v3) {
            if ((v9 & v8) != 1) goto L_b9;
            v10 = v2->f0x0_64;
            if (v10 == 0) goto L_b9;
            v11 = v4 * v2->f0x8_32;
            v12 = (uint64_t)local_38;
        } else {
            v10 = v2->f0x0_64;
            if (v10 == 0) goto L_b9;
            v11 = v4 * v2->f0x8_32;
            v12 = (uint64_t)local_48;
        }
        v13 = (void *)(v10 + v11);
        *(uint128_t *)v12 = *(uint128_t *)(v13 + 112);
        sub_144dc3790(v12, &local_58);
        v14 = a1->f0x10_32;
        v15 = *(uint32_u *)&g_14abbef40;
        if (v14 != 0) {
            v16 = f32_fma(f32_min_x86(1.0f, (float)(int64_t)(uint64_t)(v15 - v14) * 3.3333334e-5f), 5.0f, 2.0f);
            v17 = v_fsub32x4(*(uint128_t *)a1, local_58);
            v18 = v_fmul32x4(v17, v17);
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) > v16 * v16)) goto L_b9;
        }
        *(uint128_t *)a1 = local_58;
        a1->f0x10_32 = v15;
        sub_14532f100(&local_5c, v13);
        v19 = (uint32_t)sub_1405eaf60(local_5c);
        a1->f0x20_32 = v19;
        a1->f0x24_32 = 0x41000000;
        if (v19 != 0xffff) {
            a1->f0x24_32 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a9e88c0 + 0xb4f0) + 16) + 8) + (uint64_t)v19 * 24 + 20);
        }
    }
L_b9:
    v20 = (struct s_14532ed50_36 *)sub_1405eb070(a1);
    if (v20 != NULL) {
        v21 = v20->f0x30_8;
        if (__builtin_expect(!!(v21 == 2), 1)) {
            v22 = (struct s_14532ed50_37 *)sub_14532ebe0(v20);
            if (v22 != NULL) {
                v23 = v22->f0x1c_32;
                if (v23 != 0) {
                    v24 = (struct s_14532ed50_36 *)sub_1404e2c40(v22->f0x18_32);
                    if (__builtin_expect(!!(v24 == NULL), 0)) {
                        v25 = 0x1ffff;
                    } else {
                        v26 = v24->f0x30_8;
                        v27 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v26 << 3));
                        v28 = (uint32_t)(((uint64_t)v24 - v27->f0x0_64) / v27->f0x8_32) & 0x1ffff;
                        v25 = (((uint32_t)v26 & 0x1f) << 17) | v28 | ((*(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2)) << 5) & 0xffc00000);
                    }
                    v29 = (struct s_14532ed50_39 *)sub_1405eb480(v25);
                    if (__builtin_expect(!!(v29 != NULL && v29->f0x4_32 != v29->f0x0_32), 1)) {
                        v30 = v24->f0x30_8;
                        v31 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v30 << 3));
                        v32 = (uint32_t)(((uint64_t)v24 - v31->f0x0_64) / v31->f0x8_32) & 0x1ffff;
                        v33 = (((uint32_t)v30 & 0x1f) << 17) | v32 | ((*(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2)) << 5) & 0xffc00000);
                        v34 = a1->f0x18_32;
                        if (v34 == v33) {
                            return;
                        }
                        if (__builtin_expect(!!(a1->f0x1c_32 != 0), 0)) {
                            v35 = (struct s_140432a70_0 *)sub_1405eb480(v34);
                            if (v35 != NULL) {
                                sub_140432a70(v35, a1->f0x14_32);
                            }
                        }
                        a1->f0x1c_32 = v23;
                        a1->f0x18_32 = v33;
                        sub_1405eb930(v24, a1); return;
                    }
                }
            }
            v36 = *(ptr_u *)&g_14abbe7d0;
            v37 = (uint32_t)(((uint64_t)v20 - v36->f0x0_64) / v36->f0x8_32) & 0x1ffff;
            v38 = v37 + ((*(uint32_u *)(v36->f0x28_64 + (v37 << 2)) << 5) & 0xffc00000) + 0x40000;
            v39 = a1->f0x18_32;
            if (__builtin_expect(!!(v39 == v38), 0)) {
                return;
            }
            if (__builtin_expect(!!(a1->f0x1c_32 != 0), 0)) {
                v40 = (struct s_140432a70_0 *)sub_1405eb480(v39);
                if (v40 != NULL) {
                    sub_140432a70(v40, a1->f0x14_32);
                }
            }
            a1->f0x1c_32 = 1;
            a1->f0x18_32 = v38;
            v24 = v20;
            sub_1405eb930(v24, a1); return;
        }
        if (__builtin_expect(!!(v21 == 3), 0)) {
            if ((uint8_t)sub_1401ee8a0(v20->f0x9c_32) == 0) {
                v41 = *(ptr_u *)&g_14abbe7d8;
                v42 = (uint32_t)(((uint64_t)v20 - v41->f0x0_64) / v41->f0x8_32) & 0x1ffff;
                v38 = v42 + ((*(uint32_u *)(v41->f0x28_64 + (v42 << 2)) << 5) & 0xffc00000) + 0x60000;
                v43 = a1->f0x18_32;
                if (v43 == v38) {
                    return;
                }
                if (a1->f0x1c_32 != 0) {
                    v44 = (struct s_140432a70_0 *)sub_1405eb480(v43);
                    if (v44 != NULL) {
                        sub_140432a70(v44, a1->f0x14_32);
                    }
                }
                a1->f0x1c_32 = 2;
                a1->f0x18_32 = v38;
                v24 = v20;
                sub_1405eb930(v24, a1); return;
            }
        }
    }
    if (__builtin_expect(!!(a1->f0x1c_32 == 0), 1)) {
        return;
    }
    v45 = (struct s_140432a70_0 *)sub_1405eb480(a1->f0x18_32);
    if (v45 != NULL) {
        sub_140432a70(v45, a1->f0x14_32);
    }
    a1->f0x18_64 = 0x1ffff;
    return;
}
