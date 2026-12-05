#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ade020.h"
#include "unsorted/140001000.h"
#include "unsorted/1429d1620.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145ebfb60.h"

void sub_140ade020(uint64_t a1, uint8_t a2)
{
    uint32_t v1, v3, v5, v8, v9, v12, v13, v14, v15, v17, v18, v21, v22, v23, v24, v29, v30, v31, v32,
        v35, v36, v39, v40, v41, v42, v43, v44, v46, v49, v50, v51, v52, v53, v54, v55, v56, v58, v59,
        v62, v63, v66, v67, v68, v69, v70, v73, v74, v75, v76, v77, v78, v79, v85, v86, v89, v94, v95,
        v97, v98, v99;
    struct s_140ade020_35 *v2;
    void *v4, *v10, *v16, *v19, *v28, *v33, *v37, *v45, *v47, *v57, *v64, *v71, *v83, *v92;
    uint128_t v6, v7, v11, v20, v34, v38, v48, v60, v61, v65, v72, v84, v93;
    uint64_t v25, v27, v80, v81, v82, v87, v88, v90, v91, v96;
    bool v26;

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
        v5 = (uint32_t)a1 >> 7;
        v6 = (uint8_t)a1 & 0x7f;
        v7 = v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v8 = v5;
        for (;;) {
            v9 = v8 & (v3 - 1);
            v10 = v4 + (uint64_t)v9 * 144;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v7));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(v10 + ((uint64_t)v14 << 3) + 16) != (uint32_t)a1) goto continue_140ade0df;
                    if ((v14 | (v9 << 4)) == -1) goto break_b22;
                    v15 = *(uint32_u *)&g_147bc5d10;
                    if (v15 == 0) {
                        return;
                    }
                    v16 = *(ptr_u *)&g_147bc5d18;
                    v17 = v5;
                    for (;;) {
                        v18 = v17 & (v15 - 1);
                        v19 = v16 + (uint64_t)v18 * 400;
                        v20 = *(uint128_t *)v19;
                        v21 = movemask8x16(v_eq8x16(v20, v7));
                        if (v21 != 0) {
                            v22 = (uint16_t)v21;
                            do {
                                v23 = ctz32(v22);
                                if (*(uint32_u *)(v19 + 16 + (uint64_t)v23 * 24) != (uint32_t)a1) goto continue_140ade15f;
                                v24 = (v18 << 4) | v23;
                                v25 = (uint64_t)v16 + (uint64_t)(v24 >> 4) * 400 + (uint64_t)(v23 & 0xf) * 24;
                                v26 = v24 == -1;
                                v27 = (v26 ? 0 : v25 + 16) + 8;
                                v28 = (void *)(v24 != -1 ? v27 : 0);
                                if (v26) {
                                    return;
                                }
                                v29 = *(uint32_u *)v27;
                                if (v29 != 0) {
                                    v30 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
                                    v31 = ((v30 >> 13) ^ v30) * 0xc2b2ae35;
                                    v32 = (v31 >> 16) ^ v31;
                                    v33 = *(ptr_u *)(v25 + 32);
                                    v34 = (uint8_t)v32 & 0x7f;
                                    v35 = v32 >> 7;
                                    for (;;) {
                                        v36 = v35 & (v29 - 1);
                                        v37 = v33 + (uint64_t)v36 * 80;
                                        v38 = *(uint128_t *)v37;
                                        v39 = movemask8x16(v_eq8x16(v38, v_shuffle8x16(v34, v34, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v39 != 0) {
                                            v40 = (uint16_t)v39;
                                            for (;;) {
                                                v41 = ctz32(v40);
                                                if (*(uint32_u *)(v37 + ((uint64_t)v41 << 2) + 16) == v1) {
                                                    v42 = v41 | (v36 << 4);
                                                    if (v42 == -1) goto break_b40;
                                                    sub_145ebfb60(v28, v42);
                                                    a1 = (uint32_t)a1;
                                                    goto break_b40;
                                                }
                                                v43 = (v40 - 1) & v40;
                                                if (v43 == 0) break;
                                                v40 = v43;
                                            }
                                        }
                                        if (movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0)) != 0) break;
                                        v35 = v36 + 1;
                                    }
                                }
                            break_b40:
                                if (*(int32_u *)(v28 + 4) > 0) {
                                    return;
                                }
                                v44 = *(uint32_u *)&g_147bc5d10;
                                if (v44 == 0) {
                                    sub_1429d3a60(a1, v1 != 0); return;
                                }
                                v45 = *(ptr_u *)&g_147bc5d18;
                                for (;;) {
                                    v46 = v5 & (v44 - 1);
                                    v47 = v45 + (uint64_t)v46 * 400;
                                    v48 = *(uint128_t *)v47;
                                    v49 = movemask8x16(v_eq8x16(v48, v7));
                                    if (v49 != 0) {
                                        v50 = (uint16_t)v49;
                                        do {
                                            v51 = ctz32(v50);
                                            if (*(uint32_u *)(v47 + 16 + (uint64_t)v51 * 24) != (uint32_t)a1) goto continue_140ade322;
                                            v52 = v51 | (v46 << 4);
                                            if (v52 == -1) {
                                                sub_1429d3a60(a1, v1 != 0); return;
                                            }
                                            sub_1429d3fd0(v52);
                                            a1 = (uint32_t)a1;
                                            sub_1429d3a60(a1, v1 != 0); return;
                                        continue_140ade322:
                                            v53 = (v50 - 1) & v50;
                                            v50 = v53;
                                        } while (v50 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0)) != 0) {
                                        sub_1429d3a60(a1, v1 != 0); return;
                                    }
                                    v5 = v46 + 1;
                                }
                            continue_140ade15f:
                                v54 = (v22 - 1) & v22;
                                v22 = v54;
                            } while (v22 != 0);
                        }
                        if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) {
                            return;
                        }
                        v17 = v18 + 1;
                    }
                continue_140ade0df:
                    v55 = (v13 - 1) & v13;
                    v13 = v55;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
break_b22:
    v56 = *(uint32_u *)&g_147bc5d00;
    if (v56 == 0) {
        return;
    }
    v57 = *(ptr_u *)&g_147bc5d08;
    v58 = v56 - 1;
    v59 = (uint32_t)a1 >> 7;
    v60 = (uint8_t)a1 & 0x7f;
    v61 = v_shuffle8x16(v60, v60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v62 = v59;
    for (;;) {
        v63 = v62 & v58;
        v64 = v57 + (uint64_t)v63 * 144;
        v65 = *(uint128_t *)v64;
        v66 = movemask8x16(v_eq8x16(v65, v61));
        if (v66 != 0) {
            v67 = (uint16_t)v66;
            do {
                v68 = ctz32(v67);
                if (*(uint32_u *)(v64 + ((uint64_t)v68 << 3) + 16) != (uint32_t)a1) goto continue_140ade1de;
                v69 = (v63 << 4) | v68;
                if (v69 == -1) {
                    return;
                }
                if (*(uint32_u *)(v57 + (uint64_t)(v69 >> 4) * 144 + ((uint64_t)(v68 & 0xf) << 3) + 20) != v1) {
                    return;
                }
                for (;;) {
                    v70 = v59 & v58;
                    v71 = v57 + (uint64_t)v70 * 144;
                    v72 = *(uint128_t *)v71;
                    v73 = movemask8x16(v_eq8x16(v72, v61));
                    if (v73 != 0) {
                        v74 = (uint16_t)v73;
                        do {
                            v75 = ctz32(v74);
                            if (*(uint32_u *)(v71 + ((uint64_t)v75 << 3) + 16) != (uint32_t)a1) goto continue_140ade25f;
                            v76 = (v70 << 4) | v75;
                            if (v76 == -1) {
                                return;
                            }
                            v77 = v76 >> 4;
                            v78 = v77;
                            v79 = v75 & 0xf;
                            v80 = v56;
                            for (;;) {
                                v81 = v77;
                                v82 = v81 * 144;
                                v83 = v57 + v82;
                                v84 = *(uint128_t *)v83;
                                v85 = movemask8x16(v_select8x16(v84, v_neg8x16(v84), v84) & v_ne8x16(v84, 0));
                                v86 = v85 == 0 ? 16 : ctz32(v85);
                                if (v77 != v78) {
                                    if (v86 == 0) break;
                                    v87 = 0;
                                    for (;;) {
                                        v88 = (uint64_t)v83 + (v87 << 3) + 16;
                                        v89 = (*(uint32_u *)v88 >> 7) & (uint32_t)(v80 + 0x1ffffff);
                                        if (v78 - v89 + (v78 < v89 ? (uint32_t)v80 : 0) <= v77 - v89 + (v77 < v89 ? (uint32_t)v80 : 0)) break;
                                        v87 = v87 + 1;
                                        if (v86 == v87) {
                                            v90 = v86;
                                            goto L_b62;
                                        }
                                    }
                                    v91 = v79;
                                    v92 = v57 + (uint64_t)v78 * 144;
                                    *(uint8_t *)(v92 + v91) = *(uint8_t *)(v83 + v87);
                                    *(uint64_u *)(v92 + (v91 << 3) + 16) = *(uint64_u *)v88;
                                    v57 = *(ptr_u *)&g_147bc5d08;
                                    v83 = v57 + v82;
                                    v93 = *(uint128_t *)v83;
                                    v94 = movemask8x16(v_select8x16(v93, v_neg8x16(v93), v93) & v_ne8x16(v93, 0));
                                    v90 = v94 == 0 ? 16 : ctz32(v94);
                                } else {
                                    v90 = v86;
                                    v87 = v79;
                                }
                                v95 = v90 - 1;
                                if (v95 != (uint32_t)v87) {
                                    v96 = (uint32_t)v87;
                                    *(uint8_t *)(v83 + v96) = *(uint8_t *)(v83 + v95);
                                    *(uint64_u *)(v83 + (v96 << 3) + 16) = *(uint64_u *)(v83 + ((uint64_t)v95 << 3) + 16);
                                    v57 = *(ptr_u *)&g_147bc5d08;
                                    v78 = v81;
                                    v79 = v95;
                                } else {
                                    v78 = v81;
                                    v79 = v87;
                                }
                            L_b62:
                                if ((uint32_t)v90 != 16) break;
                                v97 = *(uint32_u *)&g_147bc5d00;
                                v77 = (v77 + 1) & (v97 - 1);
                                v80 = v97;
                            }
                            *(uint8_t *)(v57 + (uint64_t)v78 * 144 + v79) = 128;
                            *(uint32_u *)&g_147bc5d04 = *(uint32_u *)&g_147bc5d04 - 1;
                            sub_1429d3a60(a1, v1 != 0); return;
                        continue_140ade25f:
                            v98 = (v74 - 1) & v74;
                            v74 = v98;
                        } while (v74 != 0);
                    }
                    if (movemask8x16(v_select8x16(v72, v_neg8x16(v72), v72) & v_ne8x16(v72, 0)) != 0) {
                        return;
                    }
                    v59 = v70 + 1;
                }
            continue_140ade1de:
                v99 = (v67 - 1) & v67;
                v67 = v99;
            } while (v67 != 0);
        }
        if (movemask8x16(v_select8x16(v65, v_neg8x16(v65), v65) & v_ne8x16(v65, 0)) != 0) {
            return;
        }
        v62 = v63 + 1;
    }
}
