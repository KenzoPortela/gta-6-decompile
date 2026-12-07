#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452f8660.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/peds/peds_1412d7890.h"
#include "americas/src/sub_story/game/renderer/renderer_142031e30.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c7b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/physics/physics_144fcc320.h"
#include "americas/src/sub_story/game/scene/scene_1452f8e30.h"
#include "americas/src/sub_story/game/network/network_1456c8410.h"

void sub_1452f8660(struct class_14646f650 *a1)
{
    uint32_t v1, v2, v6, v9, v10, v13, v15, v16, v17, v20, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v40, v42, v43, v44, v50, v53, v54, v57, v59, v60, v61, v62,
        v63, v64, v69, v70, v72, v77, v83, v84, v88, v95, v114;
    struct s_1452f8660_32 *v3, *v5;
    struct s_1452f8660_33 *v4;
    uint64_t v7, v8, v38, v39, v45, v46, v47, v48, v51, v65, v66, v73, v74, v75, v76, v78, v79, v85, v89,
        v90, v96, v97;
    uint8_t v11;
    uint128_t v12, v19, v56, v68, v82;
    void *v14, *v18, *v21, *v41, *v49, *v52, *v55, *v58, *v67, *v71, *v80, *v81, *v86, *v87, *v91, *v92,
        *v93, *v94, *v98, *v99, *v100, *v101, *v102, *v103, *v104, *v105, *v106, *v107, *v108, *v109,
        *v110, *v111, *v112, *v113;
    uint64_t local_70;
    uint32_t local_64;
    uint64_t local_60;

    v1 = (uint32_t)sub_1452f8e30(a1->f0x854_32, a1->f0xb14_16, 1);
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = NULL;
    do {
        v4 = (struct s_1452f8660_33 *)sub_144fcc4b0(a1, v2, 1);
        if (v4 == NULL) goto continue_b4;
        if (v4->f0x4_32 != 0xd418625e) goto continue_b4;
        v5 = (struct s_1452f8660_32 *)v4->f0x18_64;
        if (v5 != NULL) {
            v3 = v5->f0x44_32 == 0xd418625e ? v5 : v3;
        }
    continue_b4:
        v6 = v2 + 1;
        v2 = v6;
    } while (v1 != v2);
    if (v3 == NULL) {
        return;
    }
    sub_140004b40(&g_1487a01e8);
    v7 = (((uint64_t)v3 >> 33) ^ (uint64_t)v3) * 0xff51afd7ed558ccd;
    v8 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
    v9 = (v8 >> 33) ^ v8;
    v10 = v9 >> 7;
    v11 = (uint8_t)v9 & 0x7f;
    v12 = v_shuffle8x16((uint128_t)v11, (uint128_t)v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    for (;;) {
        v13 = *(uint32_u *)&g_1487a01d8;
        if (v13 != 0) {
            v14 = *(ptr_u *)&g_1487a01e0;
            v15 = v13 - 1;
            v16 = v10;
            for (;;) {
                v17 = v16 & v15;
                v18 = v14 + (uint64_t)v17 * 400;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_eq8x16(v19, v12));
                if (v20 != 0) {
                    v21 = v18 + 16;
                    v22 = (uint16_t)v20;
                    for (;;) {
                        v23 = ctz32(v22);
                        if (*(uint64_u *)(v21 + (uint64_t)v23 * 24) == (uint64_t)v3) {
                            v24 = v13 << 4;
                            v25 = v23 | (v17 << 4);
                            if (v25 == v24) {
                                v26 = v24;
                                goto break_b19;
                            }
                            v27 = v25;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v14 + (uint64_t)(v27 >> 4) * 400 + (v27 & 0xf)))) {
                                    v26 = v27;
                                    goto break_b19;
                                }
                                v28 = v27 + 1;
                                v27 = v28;
                            } while (v24 != v27);
                            v26 = v24;
                            goto break_b19;
                        }
                        v29 = (v22 - 1) & v22;
                        if (v29 == 0) break;
                        v22 = v29;
                    }
                }
                v30 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
                if (v30 != 0) break;
                v16 = v17 + 1;
            }
            v31 = *(uint32_u *)&g_1487a01dc;
            if (v31 == v13 * 1392 / 100) {
                v32 = v31;
                goto continue_b100;
            }
            v33 = ctz32(v30);
            *(uint8_t *)(v18 + v33) = v11;
            *(uint32_u *)&g_1487a01dc = v31 + 1;
            v34 = (v17 << 4) | v33;
            v35 = v13 << 4;
            if (v34 == v35) {
                v26 = v35;
            } else {
                v36 = v34;
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v14 + (uint64_t)(v36 >> 4) * 400 + (v36 & 0xf)))) {
                        v26 = v36;
                        goto L_b18;
                    }
                    v37 = v36 + 1;
                    v36 = v37;
                } while (v35 != v36);
                v26 = v35;
            }
        L_b18:
            v38 = (uint64_t)(v26 >> 4) * 400 + (uint64_t)v14 + (uint64_t)(v26 & 0xf) * 24;
            *(ptr_u *)(v38 + 16) = v3;
            *(uint128_u *)(v38 + 24) = 0;
            break;
        }
        v32 = 0;
    continue_b100:
        sub_1456c8410(v32 << 1);
    }
break_b19:
    v39 = (uint64_t)v14 + (uint64_t)(v26 >> 4) * 400 + (uint64_t)(v26 & 0xf) * 24;
    v40 = *(uint32_u *)(v39 + 24);
    v41 = *(ptr_u *)(v39 + 32);
    v42 = v40 << 4;
    if (v42 != 0) {
        v43 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v41 + (uint64_t)(v43 >> 4) * 272 + (v43 & 0xf)))) break;
            v44 = v43 + 1;
            if (v42 == v44) {
                v43 = v42;
                break;
            }
            v43 = v44;
        }
    } else {
        v43 = 0;
    }
    v45 = (uint64_t)(v40 & 0xfffffff) * 272;
    v46 = (uint64_t)(v43 >> 4) * 272 + (uint8_t)(v43 << 4);
    if (v46 != v45) {
        v47 = v45 + 16;
        v48 = v46 + 16;
        do {
            v49 = *(ptr_u *)(v41 + v48 + 8);
            VCALL(v49, 0)(v49, 1, v46);
            if (v43 == v42) {
                v50 = v42;
                goto continue_b75;
            }
            v50 = v43 + 1;
            for (;;) {
                if (v50 >= v42) {
                    if (v50 == v42) {
                        v50 = v42;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v41 + (uint64_t)(v50 >> 4) * 272 + (v50 & 0xf)))) break;
                v50 = v50 + 1;
            }
        continue_b75:
            v48 = (uint64_t)(v50 >> 4) * 272 + (uint8_t)(v50 << 4) + 16;
            v46 = 0;
            v43 = v50;
        } while (v48 != v47);
        v51 = *(uint32_u *)&g_1487a01d8;
    } else {
        v51 = v13;
    }
    if ((uint32_t)v51 == 0) {
        sub_144d9dab0(&g_1487a01e8); return;
    }
    v52 = *(ptr_u *)&g_1487a01e0;
    v53 = v51 - 1;
    for (;;) {
        v54 = v10 & v53;
        v55 = v52 + (uint64_t)v54 * 400;
        v56 = *(uint128_t *)v55;
        v57 = movemask8x16(v_eq8x16(v56, v12));
        if (v57 != 0) {
            v58 = v55 + 16;
            v59 = (uint16_t)v57;
            do {
                v60 = ctz32(v59);
                if (*(uint64_u *)(v58 + (uint64_t)v60 * 24) != (uint64_t)v3) goto continue_1452f8c7f;
                v61 = (v54 << 4) | v60;
                if (v61 == -1) {
                    sub_144d9dab0(&g_1487a01e8); return;
                }
                v62 = v61 >> 4;
                v63 = v62;
                v64 = v60 & 0xf;
                for (;;) {
                    v65 = v62;
                    v66 = v65 * 400;
                    v67 = v52 + v66;
                    v68 = *(uint128_t *)v67;
                    v69 = movemask8x16(v_select8x16(v68, v_neg8x16(v68), v68) & v_ne8x16(v68, 0));
                    v70 = v69 == 0 ? 16 : ctz32(v69);
                    if (v62 != v63) {
                        if (v70 == 0) break;
                        v71 = v67 + 16;
                        v72 = v51 - 1;
                        local_70 = (uint64_t)v71;
                        local_64 = v72;
                        local_60 = v70;
                        v73 = 0;
                        for (;;) {
                            v74 = *(uint64_u *)v71;
                            v75 = ((v74 >> 33) ^ v74) * 0xff51afd7ed558ccd;
                            v76 = ((v75 >> 33) ^ v75) * 0xc4ceb9fe1a85ec53;
                            v77 = (((uint32_t)(v76 >> 33) ^ (uint32_t)v76) >> 7) & v72;
                            if (v63 - v77 + (v63 < v77 ? (uint32_t)v51 : 0) <= v62 - v77 + (v62 < v77 ? (uint32_t)v51 : 0)) break;
                            v71 = v71 + 24;
                            local_70 = (uint64_t)v71;
                            v73 = v73 + 1;
                            if (v70 == v73) {
                                v78 = v70;
                                goto L_b32;
                            }
                        }
                        v79 = v64;
                        v80 = v52 + (uint64_t)v63 * 400;
                        *(uint8_t *)(v80 + v79) = *(uint8_t *)(v67 + v73);
                        v81 = v80 + v79 * 24;
                        *(uint64_u *)(v81 + 16) = *(uint64_u *)v71;
                        sub_142031e30(v81 + 24, v71 + 8);
                        v52 = *(ptr_u *)&g_1487a01e0;
                        v67 = v52 + v66;
                        v82 = *(uint128_t *)v67;
                        v83 = movemask8x16(v_select8x16(v82, v_neg8x16(v82), v82) & v_ne8x16(v82, 0));
                        v78 = v83 != 0 ? ctz32(v83) : 16;
                    } else {
                        v78 = v70;
                        v73 = v64;
                    }
                    v84 = v78 - 1;
                    if (v84 != (uint32_t)v73) {
                        v85 = (uint32_t)v73;
                        *(uint8_t *)(v67 + v85) = *(uint8_t *)(v67 + v84);
                        v86 = v67 + (uint64_t)v84 * 24;
                        v87 = v67 + v85 * 24;
                        *(uint64_u *)(v87 + 16) = *(uint64_u *)(v86 + 16);
                        sub_142031e30(v87 + 24, v86 + 24);
                        v52 = *(ptr_u *)&g_1487a01e0;
                        v63 = v65;
                        v64 = v84;
                    } else {
                        v63 = v65;
                        v64 = v73;
                    }
                L_b32:
                    if ((uint32_t)v78 != 16) break;
                    v88 = *(uint32_u *)&g_1487a01d8;
                    v62 = (v62 + 1) & (v88 - 1);
                    v51 = v88;
                }
                v89 = (uint64_t)v63 * 400 + (uint64_t)v52;
                v90 = v64;
                *(uint8_t *)(v90 + v89) = 128;
                v91 = (void *)(v89 + v90 * 24);
                v92 = v91 + 32;
                v93 = *(ptr_u *)v92;
                v94 = v91 + 24;
                v95 = *(uint32_u *)v94;
                if (v95 != 0) {
                    v96 = (uint64_t)v95 * 272;
                    v97 = 0;
                    do {
                        v98 = v93 + v97;
                        if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
                            *(uint8_t *)v98 = 128;
                        }
                        v99 = v98 + 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
                            *(uint8_t *)v99 = 128;
                        }
                        v100 = v98 + 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
                            *(uint8_t *)v100 = 128;
                        }
                        v101 = v98 + 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
                            *(uint8_t *)v101 = 128;
                        }
                        v102 = v98 + 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
                            *(uint8_t *)v102 = 128;
                        }
                        v103 = v98 + 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
                            *(uint8_t *)v103 = 128;
                        }
                        v104 = v98 + 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
                            *(uint8_t *)v104 = 128;
                        }
                        v105 = v98 + 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
                            *(uint8_t *)v105 = 128;
                        }
                        v106 = v98 + 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
                            *(uint8_t *)v106 = 128;
                        }
                        v107 = v98 + 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
                            *(uint8_t *)v107 = 128;
                        }
                        v108 = v98 + 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
                            *(uint8_t *)v108 = 128;
                        }
                        v109 = v98 + 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v109)) {
                            *(uint8_t *)v109 = 128;
                        }
                        v110 = v98 + 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
                            *(uint8_t *)v110 = 128;
                        }
                        v111 = v98 + 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v111)) {
                            *(uint8_t *)v111 = 128;
                        }
                        v112 = v98 + 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v112)) {
                            *(uint8_t *)v112 = 128;
                        }
                        v113 = v98 + 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v113)) {
                            *(uint8_t *)v113 = 128;
                        }
                        v97 = v97 + 272;
                    } while (v96 != v97);
                    v93 = *(ptr_u *)v92;
                }
                *(uint32_u *)(v91 + 28) = 0;
                if (v93 != NULL) {
                    sub_144d9c130(v93);
                }
                *(uint32_u *)v94 = 0;
                *(uint64_u *)v92 = 0;
                *(uint32_u *)&g_1487a01dc = *(uint32_u *)&g_1487a01dc - 1;
                sub_144d9dab0(&g_1487a01e8); return;
            continue_1452f8c7f:
                v114 = (v59 - 1) & v59;
                v59 = v114;
            } while (v59 != 0);
        }
        if (movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0)) != 0) break;
        v10 = v54 + 1;
    }
    sub_144d9dab0(&g_1487a01e8); return;
}
