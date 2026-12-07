#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144fce600.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/system/system_14011ca70.h"
#include "americas/src/sub_story/game/system/system_14011ca90.h"
#include "americas/src/sub_story/game/system/system_14011cb40.h"
#include "americas/src/sub_story/game/task/ai_1402eaeb0.h"
#include "americas/src/sub_story/game/task/ai_1403d77b0.h"
#include "americas/src/sub_story/game/physics/physics_140e4b750.h"
#include "americas/src/sub_story/game/stats/stats_1421f8400.h"
#include "americas/src/sub_story/game/frontend/frontend_143250400.h"
#include "americas/src/sub_story/game/renderer/renderer_143253de0.h"
#include "americas/src/sub_story/game/renderer/renderer_143258110.h"
#include "americas/src/sub_story/game/renderer/renderer_143285830.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_144fce600(void)
{
    uint64_t v1, v2, v4, v7, v15, v16, v20, v21, v23, v38, v39, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v68, v73, v78, v89, v90, v92, v93, v97, v98;
    uint32_t v3, v6, v9, v11, v12, v13, v14, v17, v18, v25, v26, v29, v31, v32, v33, v34, v35, v36, v37,
        v56, v71, v76, v77, v81, v82, v83, v84, v86, v87, v88, v91, v94, v96;
    void *v5, *v8, *v10, *v19, *v22, *v27, *v30, *v40, *v41, *v42, *v43, *v44, *v45, *v46, *v47, *v48,
        *v49, *v50, *v51, *v52, *v53, *v54, *v55, *v67, *v69, *v70, *v72, *v74, *v75, *v79, *v85, *v95,
        *v99, *v100, *v101, *v102, *v103, *v104, *v105, *v106, *v107, *v108, *v109, *v110, *v111, *v112,
        *v113, *v114;
    uint128_t v24, v28, v80;
    uint32_t local_6c;
    uint8_t local_68[16];
    uint8_t local_50[12];

    v1 = *(uint32_u *)&g_14a210d10;
    *(uint128_t *)local_68 = 0;
    v2 = v1 << 4;
    *(uint32_u *)(g_14999e474 + v2) = 0;
    *(uint32_u *)(g_14999e494 + v2) = 0;
    sub_140004b40(&g_14999b448);
    v3 = *(uint32_u *)&g_14999b468;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = (void *)g_14999b470;
        v4 = 0;
        while (*(uint32_u *)v5 == 0) {
            v4 = v4 + 1;
            if (v3 == v4) {
                v6 = 0;
                goto L_b13;
            }
            v5 = v5 + 24;
        }
    }
    if ((uint32_t)v4 == v3) {
        v6 = 0;
    } else {
        for (;;) {
            v7 = (uint64_t)(uint32_t)v4 * 24;
            v8 = (void *)g_14999b478 + v7;
            sub_14011cb40(g_14999b470 + v7);
            sub_14011ca70(v8);
            sub_14011ca90(*(uint64_u *)v8, *(uint8_t *)(g_14999b481 + v7), local_68);
            for (;;) {
                v9 = (uint32_t)v4 + 1;
                if (v9 >= v3) {
                    if (v9 == v3) {
                        v6 = *(uint32_u *)&local_68[4];
                        goto L_b13;
                    }
                    v4 = v9;
                } else {
                    if (*(uint32_u *)(g_14999b470 + (uint64_t)v9 * 24) != 0) break;
                    v4 = v9;
                }
            }
            v4 = v9;
        }
    }
L_b13:
    sub_144d9dab0(&g_14999b448);
    v10 = *(ptr_u *)&g_14999e4e0;
    v11 = *(uint32_u *)&g_14999e4d8;
    local_6c = v6;
    if (*(uint32_u *)&g_14999e4dc == v6) {
        v12 = v11 << 4;
        if (v12 == 0) {
            v13 = 0;
        } else {
            v13 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v10 + (uint64_t)(v13 >> 4) * 272 + (v13 & 0xf)))) break;
                v14 = v13 + 1;
                if (v12 == v14) {
                    v13 = v12;
                    break;
                }
                v13 = v14;
            }
        }
        v15 = (uint64_t)(v11 & 0xfffffff) * 272;
        v16 = (uint64_t)(v13 >> 4) * 272 + (uint8_t)(v13 << 4);
        if (v16 == v15) goto L_b115;
        v17 = *(uint32_u *)local_68;
        v18 = v17 - 1;
        if (v17 != 0) {
            v19 = *(ptr_u *)&local_68[8];
            v20 = v15 + 16;
            v21 = v16 + 16;
            for (;;) {
                v22 = v10 + v21;
                v23 = *(uint64_u *)v22;
                v24 = (uint8_t)v23 & 0x7f;
                v25 = (uint32_t)v23 >> 7;
                for (;;) {
                    v26 = v25 & v18;
                    v27 = v19 + (uint64_t)v26 * 272;
                    v28 = *(uint128_t *)v27;
                    v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v29 != 0) {
                        v30 = v27 + 16;
                        v31 = (uint16_t)v29;
                        do {
                            v32 = ctz32(v31);
                            if (*(uint64_u *)(v30 + (v32 << 4)) != v23) goto continue_144fce8a7;
                            v33 = (v26 << 4) | v32;
                            if (v33 == -1) goto break_b40;
                            if (*(uint32_u *)(v19 + (uint64_t)(v33 >> 4) * 272 + ((v32 & 0xf) << 4) + 24) != *(uint32_u *)(v22 + 8)) goto break_b40;
                            if (v13 == v12) {
                                v34 = v12;
                                goto break_b33;
                            }
                            v34 = v13 + 1;
                            for (;;) {
                                if (v34 >= v12) {
                                    if (v34 == v12) {
                                        v34 = v12;
                                        goto break_b33;
                                    }
                                } else if (!sub_overflow_s8(0, *(uint8_t *)(v10 + (uint64_t)(v34 >> 4) * 272 + (v34 & 0xf)))) goto break_b33;
                                v34 = v34 + 1;
                            }
                        continue_144fce8a7:
                            v35 = (v31 - 1) & v31;
                            v31 = v35;
                        } while (v31 != 0);
                    }
                    if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) goto break_b40;
                    v25 = v26 + 1;
                }
            break_b33:
                v21 = (uint64_t)(v34 >> 4) * 272 + (uint8_t)(v34 << 4) + 16;
                if (v21 == v20) goto L_b115;
                v13 = v34;
            }
        }
    }
break_b40:
    if (v11 == 0) {
        v36 = 0;
        v37 = local_6c;
    } else {
        v38 = (uint64_t)v11 * 272;
        v37 = local_6c;
        v39 = 0;
        do {
            v40 = v10 + v39;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = v40 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = v40 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = v40 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = v40 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = v40 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = v40 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = v40 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = v40 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = v40 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = v40 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = v40 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v52 = v40 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
            }
            v53 = v40 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
            }
            v54 = v40 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
            }
            v55 = v40 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
            }
            v39 = v39 + 272;
        } while (v38 != v39);
        v36 = *(uint32_u *)&g_14999e4d8;
    }
    *(uint32_u *)&g_14999e4dc = 0;
    if (v37 > v36 * 1392 / 100) {
        if (v37 < 14) {
            v56 = 1;
        } else {
            v57 = mulhi_u64((uint64_t)v37 * 100 + 86, 0x2f149902f149903) - 1;
            v58 = (v57 >> 1) | v57;
            v59 = (v58 >> 2) | v58;
            v60 = (v59 >> 4) | v59;
            v61 = (v60 >> 8) | v60;
            v62 = (v61 >> 16) | v61;
            v56 = (((v62 >> 32) | v62) + 1) >> 4;
        }
        if (v36 >= v56) {
            v63 = v36;
        } else {
            v64 = *(uint64_u *)&g_14999e4e0;
            if (v64 != 0) {
                sub_144d9c130(v64);
            }
            v63 = v56;
            *(uint64_u *)&g_14999e4e0 = 0;
            *(uint32_u *)&g_14999e4d8 = 0;
            v65 = sub_144d9c140(16, v63 * 272);
            *(uint64_u *)&g_14999e4e0 = v65;
            if (v65 == 0) {
                __trap("bp");
            }
            *(uint32_u *)&g_14999e4d8 = v56;
        }
        v37 = local_6c;
        v66 = v63 * 272;
        v67 = *(ptr_u *)&g_14999e4e0;
        v68 = 0;
        do {
            *(uint64_u *)(v67 + v68) = 0x8080808080808080;
            *(uint64_u *)(v67 + v68 + 8) = 0x8080808080808080;
            v68 = v68 + 272;
        } while (v66 != v68);
    }
    if (v37 == 0) {
        *(uint32_u *)&g_14999e4dc = 0;
        v69 = NULL;
    } else {
        v70 = *(ptr_u *)&local_68[8];
        v71 = v37;
        do {
            v72 = v70 + 16;
            v73 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(v70 + v73))) goto continue_b94;
                v74 = *(ptr_u *)&g_14999e4e0;
                v75 = v72 + (v73 << 4);
                v76 = *(uint64_u *)v75;
                v77 = *(uint32_u *)&g_14999e4d8 - 1;
                v78 = (v76 >> 7) & v77;
                for (;;) {
                    v79 = v74 + v78 * 272;
                    v80 = *(uint128_t *)v79;
                    v81 = movemask8x16(v_select8x16(v80, v_neg8x16(v80), v80) & v_ne8x16(v80, 0));
                    if (v81 != 0) break;
                    v78 = ((uint32_t)v78 + 1) & v77;
                }
                v82 = ctz32(v81);
                *(uint8_t *)(v79 + v82) = (uint8_t)v76 & 0x7f;
                *(uint128_u *)(v79 + (v82 << 4) + 16) = *(uint128_u *)v75;
                v71 = v71 - 1;
            continue_b94:
                v73 = v73 + 1;
            } while (v73 != 16);
            v70 = v70 + 272;
        } while (v71 != 0);
        v83 = local_6c;
        *(uint32_u *)&g_14999e4dc = v83;
        v69 = (void *)sub_144d9c140(8, (uint64_t)v83 << 3);
    }
    v84 = *(uint32_u *)&g_14999e4d8;
    v85 = *(ptr_u *)&g_14999e4e0;
    v86 = v84 << 4;
    if (v86 == 0) {
        v87 = 0;
    } else {
        v87 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v85 + (uint64_t)(v87 >> 4) * 272 + (v87 & 0xf)))) break;
            v88 = v87 + 1;
            if (v86 == v88) {
                v87 = v86;
                break;
            }
            v87 = v88;
        }
    }
    v89 = (uint64_t)(v84 & 0xfffffff) * 272;
    v90 = (uint64_t)(v87 >> 4) * 272 + (uint8_t)(v87 << 4);
    if (v90 == v89) {
        v91 = 0;
    } else {
        v92 = v89 + 16;
        v93 = v90 + 16;
        v91 = 0;
        do {
            *(uint64_u *)(v69 + ((uint64_t)v91 << 3)) = *(uint64_u *)(v85 + v93);
            if (v87 == v86) {
                v94 = v86;
                goto continue_b109;
            }
            v94 = v87 + 1;
            for (;;) {
                if (v94 >= v86) {
                    if (v94 == v86) {
                        v94 = v86;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v85 + (uint64_t)(v94 >> 4) * 272 + (v94 & 0xf)))) break;
                v94 = v94 + 1;
            }
        continue_b109:
            v91 = v91 + 1;
            v93 = (uint64_t)(v94 >> 4) * 272 + (uint8_t)(v94 << 4) + 16;
            v87 = v94;
        } while (v93 != v92);
    }
    *(ptr_u *)local_50 = v69;
    *(uint32_u *)&local_50[8] = v91;
    sub_1402eaeb0(&g_14999e4e8, local_50, 0, 0, 0);
    *(ptr_u *)local_50 = v69;
    *(uint32_u *)&local_50[8] = v91;
    sub_1402eaeb0(&g_14999e4ec, local_50, 0, 0, 0);
    if (v69 != NULL) {
        sub_144d9c130(v69);
    }
L_b115:
    v95 = *(ptr_u *)&local_68[8];
    v96 = *(uint32_u *)local_68;
    if (v96 == 0) {
        if (v95 == NULL) {
            return;
        }
        sub_144d9c130(v95); return;
    }
    v97 = (uint64_t)v96 * 272;
    v98 = 0;
    do {
        v99 = v95 + v98;
        if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
            *(uint8_t *)v99 = 128;
        }
        v100 = v99 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
            *(uint8_t *)v100 = 128;
        }
        v101 = v99 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
            *(uint8_t *)v101 = 128;
        }
        v102 = v99 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
            *(uint8_t *)v102 = 128;
        }
        v103 = v99 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
            *(uint8_t *)v103 = 128;
        }
        v104 = v99 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
            *(uint8_t *)v104 = 128;
        }
        v105 = v99 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
            *(uint8_t *)v105 = 128;
        }
        v106 = v99 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
            *(uint8_t *)v106 = 128;
        }
        v107 = v99 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
            *(uint8_t *)v107 = 128;
        }
        v108 = v99 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
            *(uint8_t *)v108 = 128;
        }
        v109 = v99 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v109)) {
            *(uint8_t *)v109 = 128;
        }
        v110 = v99 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
            *(uint8_t *)v110 = 128;
        }
        v111 = v99 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v111)) {
            *(uint8_t *)v111 = 128;
        }
        v112 = v99 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v112)) {
            *(uint8_t *)v112 = 128;
        }
        v113 = v99 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v113)) {
            *(uint8_t *)v113 = 128;
        }
        v114 = v99 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v114)) {
            *(uint8_t *)v114 = 128;
        }
        v98 = v98 + 272;
    } while (v97 != v98);
    if (v95 == NULL) {
        return;
    }
    sub_144d9c130(v95); return;
}
