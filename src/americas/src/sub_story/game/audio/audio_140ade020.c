#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140ade020.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1429d1620.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/stats/stats_145ebfb60.h"

void sub_140ade020(uint64_t a1, uint8_t a2)
{
    uint32_t v1, v3, v5, v6, v9, v10, v13, v14, v15, v16, v18, v19, v20, v23, v25, v26, v27, v32, v33,
        v34, v35, v36, v39, v40, v43, v44, v45, v46, v47, v48, v50, v51, v54, v56, v57, v58, v59, v60,
        v61, v62, v64, v65, v68, v69, v72, v73, v74, v75, v76, v79, v80, v81, v82, v83, v84, v85, v91,
        v92, v93, v96, v101, v102, v104, v105, v106;
    struct s_140ade020_35 *v2;
    void *v4, *v11, *v17, *v21, *v24, *v31, *v37, *v41, *v49, *v52, *v55, *v63, *v70, *v77, *v89, *v99;
    uint128_t v7, v8, v12, v22, v38, v42, v53, v66, v67, v71, v78, v90, v100;
    uint64_t v28, v30, v86, v87, v88, v94, v95, v97, v98, v103;
    bool v29;

    if (a2 == 0) {
        v1 = 0;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            a1 = (uint32_t)a1;
        }
        v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = *(uint32_u *)(v2->f0x8_64 + 840);
        }
    }
    v3 = *(uint32_u *)&g_147bc5d20;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_147bc5d28;
        v5 = v3 - 1;
        v6 = (uint32_t)a1 >> 7;
        v7 = (uint8_t)a1 & 0x7f;
        v8 = v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v9 = v6;
        for (;;) {
            v10 = v9 & v5;
            v11 = v4 + (uint64_t)v10 * 144;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v8));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(v11 + ((uint64_t)v15 << 3) + 16) != (uint32_t)a1) goto continue_140ade0df;
                    if ((v15 | (v10 << 4)) == -1) goto break_b22;
                    v16 = *(uint32_u *)&g_147bc5d10;
                    if (v16 == 0) {
                        return;
                    }
                    v17 = *(ptr_u *)&g_147bc5d18;
                    v18 = v16 - 1;
                    v19 = v6;
                    for (;;) {
                        v20 = v19 & v18;
                        v21 = v17 + (uint64_t)v20 * 400;
                        v22 = *(uint128_t *)v21;
                        v23 = movemask8x16(v_eq8x16(v22, v8));
                        if (v23 != 0) {
                            v24 = v21 + 16;
                            v25 = (uint16_t)v23;
                            do {
                                v26 = ctz32(v25);
                                if (*(uint32_u *)(v24 + (uint64_t)v26 * 24) != (uint32_t)a1) goto continue_140ade15f;
                                v27 = (v20 << 4) | v26;
                                v28 = (uint64_t)v17 + (uint64_t)(v27 >> 4) * 400 + (uint64_t)(v26 & 0xf) * 24;
                                v29 = v27 == -1;
                                v30 = (v29 ? 0 : v28 + 16) + 8;
                                v31 = (void *)(v27 != -1 ? v30 : 0);
                                if (v29) {
                                    return;
                                }
                                v32 = *(uint32_u *)v30;
                                if (v32 != 0) {
                                    v33 = v32 - 1;
                                    v34 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
                                    v35 = ((v34 >> 13) ^ v34) * 0xc2b2ae35;
                                    v36 = (v35 >> 16) ^ v35;
                                    v37 = *(ptr_u *)(v28 + 32);
                                    v38 = (uint8_t)v36 & 0x7f;
                                    v39 = v36 >> 7;
                                    for (;;) {
                                        v40 = v39 & v33;
                                        v41 = v37 + (uint64_t)v40 * 80;
                                        v42 = *(uint128_t *)v41;
                                        v43 = movemask8x16(v_eq8x16(v42, v_shuffle8x16(v38, v38, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v43 != 0) {
                                            v44 = (uint16_t)v43;
                                            for (;;) {
                                                v45 = ctz32(v44);
                                                if (*(uint32_u *)(v41 + ((uint64_t)v45 << 2) + 16) == v1) {
                                                    v46 = v45 | (v40 << 4);
                                                    if (v46 == -1) goto break_b40;
                                                    sub_145ebfb60(v31, v46);
                                                    a1 = (uint32_t)a1;
                                                    goto break_b40;
                                                }
                                                v47 = (v44 - 1) & v44;
                                                if (v47 == 0) break;
                                                v44 = v47;
                                            }
                                        }
                                        if (movemask8x16(v_select8x16(v42, v_neg8x16(v42), v42) & v_ne8x16(v42, 0)) != 0) break;
                                        v39 = v40 + 1;
                                    }
                                }
                            break_b40:
                                if (*(int32_u *)(v31 + 4) > 0) {
                                    return;
                                }
                                v48 = *(uint32_u *)&g_147bc5d10;
                                if (v48 == 0) {
                                    sub_1429d3a60(a1, v1 != 0); return;
                                }
                                v49 = *(ptr_u *)&g_147bc5d18;
                                v50 = v48 - 1;
                                for (;;) {
                                    v51 = v6 & v50;
                                    v52 = v49 + (uint64_t)v51 * 400;
                                    v53 = *(uint128_t *)v52;
                                    v54 = movemask8x16(v_eq8x16(v53, v8));
                                    if (v54 != 0) {
                                        v55 = v52 + 16;
                                        v56 = (uint16_t)v54;
                                        do {
                                            v57 = ctz32(v56);
                                            if (*(uint32_u *)(v55 + (uint64_t)v57 * 24) != (uint32_t)a1) goto continue_140ade322;
                                            v58 = v57 | (v51 << 4);
                                            if (v58 == -1) {
                                                sub_1429d3a60(a1, v1 != 0); return;
                                            }
                                            sub_1429d3fd0(v58);
                                            a1 = (uint32_t)a1;
                                            sub_1429d3a60(a1, v1 != 0); return;
                                        continue_140ade322:
                                            v59 = (v56 - 1) & v56;
                                            v56 = v59;
                                        } while (v56 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0)) != 0) {
                                        sub_1429d3a60(a1, v1 != 0); return;
                                    }
                                    v6 = v51 + 1;
                                }
                            continue_140ade15f:
                                v60 = (v25 - 1) & v25;
                                v25 = v60;
                            } while (v25 != 0);
                        }
                        if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) {
                            return;
                        }
                        v19 = v20 + 1;
                    }
                continue_140ade0df:
                    v61 = (v14 - 1) & v14;
                    v14 = v61;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
    }
break_b22:
    v62 = *(uint32_u *)&g_147bc5d00;
    if (v62 == 0) {
        return;
    }
    v63 = *(ptr_u *)&g_147bc5d08;
    v64 = v62 - 1;
    v65 = (uint32_t)a1 >> 7;
    v66 = (uint8_t)a1 & 0x7f;
    v67 = v_shuffle8x16(v66, v66, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v68 = v65;
    for (;;) {
        v69 = v68 & v64;
        v70 = v63 + (uint64_t)v69 * 144;
        v71 = *(uint128_t *)v70;
        v72 = movemask8x16(v_eq8x16(v71, v67));
        if (v72 != 0) {
            v73 = (uint16_t)v72;
            do {
                v74 = ctz32(v73);
                if (*(uint32_u *)(v70 + ((uint64_t)v74 << 3) + 16) != (uint32_t)a1) goto continue_140ade1de;
                v75 = (v69 << 4) | v74;
                if (v75 == -1) {
                    return;
                }
                if (*(uint32_u *)(v63 + (uint64_t)(v75 >> 4) * 144 + ((uint64_t)(v74 & 0xf) << 3) + 20) != v1) {
                    return;
                }
                for (;;) {
                    v76 = v65 & v64;
                    v77 = v63 + (uint64_t)v76 * 144;
                    v78 = *(uint128_t *)v77;
                    v79 = movemask8x16(v_eq8x16(v78, v67));
                    if (v79 != 0) {
                        v80 = (uint16_t)v79;
                        do {
                            v81 = ctz32(v80);
                            if (*(uint32_u *)(v77 + ((uint64_t)v81 << 3) + 16) != (uint32_t)a1) goto continue_140ade25f;
                            v82 = (v76 << 4) | v81;
                            if (v82 == -1) {
                                return;
                            }
                            v83 = v82 >> 4;
                            v84 = v83;
                            v85 = v81 & 0xf;
                            v86 = v62;
                            for (;;) {
                                v87 = v83;
                                v88 = v87 * 144;
                                v89 = v63 + v88;
                                v90 = *(uint128_t *)v89;
                                v91 = movemask8x16(v_select8x16(v90, v_neg8x16(v90), v90) & v_ne8x16(v90, 0));
                                v92 = v91 == 0 ? 16 : ctz32(v91);
                                if (v83 != v84) {
                                    if (v92 == 0) break;
                                    v93 = v86 + 0x1ffffff;
                                    v94 = 0;
                                    for (;;) {
                                        v95 = (uint64_t)v89 + (v94 << 3) + 16;
                                        v96 = (*(uint32_u *)v95 >> 7) & v93;
                                        if (v84 - v96 + (v84 < v96 ? (uint32_t)v86 : 0) <= v83 - v96 + (v83 < v96 ? (uint32_t)v86 : 0)) break;
                                        v94 = v94 + 1;
                                        if (v92 == v94) {
                                            v97 = v92;
                                            goto L_b62;
                                        }
                                    }
                                    v98 = v85;
                                    v99 = v63 + (uint64_t)v84 * 144;
                                    *(uint8_t *)(v99 + v98) = *(uint8_t *)(v89 + v94);
                                    *(uint64_u *)(v99 + (v98 << 3) + 16) = *(uint64_u *)v95;
                                    v63 = *(ptr_u *)&g_147bc5d08;
                                    v89 = v63 + v88;
                                    v100 = *(uint128_t *)v89;
                                    v101 = movemask8x16(v_select8x16(v100, v_neg8x16(v100), v100) & v_ne8x16(v100, 0));
                                    v97 = v101 == 0 ? 16 : ctz32(v101);
                                } else {
                                    v97 = v92;
                                    v94 = v85;
                                }
                                v102 = v97 - 1;
                                if (v102 != (uint32_t)v94) {
                                    v103 = (uint32_t)v94;
                                    *(uint8_t *)(v89 + v103) = *(uint8_t *)(v89 + v102);
                                    *(uint64_u *)(v89 + (v103 << 3) + 16) = *(uint64_u *)(v89 + ((uint64_t)v102 << 3) + 16);
                                    v63 = *(ptr_u *)&g_147bc5d08;
                                    v84 = v87;
                                    v85 = v102;
                                } else {
                                    v84 = v87;
                                    v85 = v94;
                                }
                            L_b62:
                                if ((uint32_t)v97 != 16) break;
                                v104 = *(uint32_u *)&g_147bc5d00;
                                v83 = (v83 + 1) & (v104 - 1);
                                v86 = v104;
                            }
                            *(uint8_t *)(v63 + (uint64_t)v84 * 144 + v85) = 128;
                            *(uint32_u *)&g_147bc5d04 = *(uint32_u *)&g_147bc5d04 - 1;
                            v1 = v1;
                            sub_1429d3a60(a1, v1 != 0); return;
                        continue_140ade25f:
                            v105 = (v80 - 1) & v80;
                            v80 = v105;
                        } while (v80 != 0);
                    }
                    if (movemask8x16(v_select8x16(v78, v_neg8x16(v78), v78) & v_ne8x16(v78, 0)) != 0) {
                        return;
                    }
                    v65 = v76 + 1;
                }
            continue_140ade1de:
                v106 = (v73 - 1) & v73;
                v73 = v106;
            } while (v73 != 0);
        }
        if (movemask8x16(v_select8x16(v71, v_neg8x16(v71), v71) & v_ne8x16(v71, 0)) != 0) {
            return;
        }
        v68 = v69 + 1;
    }
}
