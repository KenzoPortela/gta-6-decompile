#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14433cae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14364a050.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14433cae0(struct s_14433cae0_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v29, v30,
        v31, v34, v40, v41, v45, v49, v51, v52, v53, v54, v55, v58, v60, v61, v62, v63, v64, v66, v67,
        v68, v69, v70, v72, v73, v74, v76, v93, v94, v98;
    void *v2, *v7, *v10, *v27, *v38, *v43, *v44, *v50, *v56, *v59, *v71, *v87, *v88, *v90, *v91, *v92,
        *v96, *v100;
    uint128_t v4, v8, v28, v39, v57, v97;
    uint64_t v14, v24, v25, v26, v33, v35, v36, v37, v42, v46, v47, v65, v75, v77, v78, v79, v80, v81,
        v82, v83, v84, v85, v86, v89, v95, v99;
    struct s_14433cae0_32 *v32;
    uint8_t v48;
    uint8_t local_80[8];

    v1 = a1->f0x50_32;
    if (v1 == 0) {
        v2 = (void *)a1->f0x58_64;
    } else {
        v2 = (void *)a1->f0x58_64;
        v3 = v1 - 1;
        v4 = (uint8_t)a2 & 0x7f;
        v5 = a2 >> 7;
        for (;;) {
            v6 = v5 & v3;
            v7 = v2 + (uint64_t)v6 * 208;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = v7 + 16;
                v11 = (uint16_t)v9;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(v10 + (uint64_t)v12 * 12) != a2) goto continue_14433cb62;
                    v13 = (v6 << 4) | v12;
                    if (v13 == -1) goto break_b9;
                    v14 = (uint64_t)v2 + (uint64_t)(v13 >> 4) * 208 + (uint64_t)(v12 & 0xf) * 12;
                    *(uint32_u *)(v14 + 20) = *(uint32_u *)a3;
                    *(uint32_u *)(v14 + 24) = *(uint32_u *)&g_14abbef40;
                    return;
                continue_14433cb62:
                    v15 = (v11 - 1) & v11;
                    v11 = v15;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
            v5 = v6 + 1;
        }
    }
break_b9:
    if (a1->f0x54_32 >= 8) {
        v16 = v1 << 4;
        if (v16 == 0) {
            v17 = 0;
        } else {
            v17 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v17 >> 4) * 208 + (v17 & 0xf)))) break;
                v18 = v17 + 1;
                if (v16 == v18) {
                    v19 = v16;
                    goto L_b24;
                }
                v17 = v18;
            }
        }
        if (v17 == v16) {
            v19 = v16;
        } else {
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v17 >> 4) * 208 + (v17 & 0xf)))) {
                    v19 = v17;
                    goto L_b24;
                }
                v20 = v17 + 1;
                v17 = v20;
            } while (v16 != v17);
            v19 = v16;
        }
    L_b24:
        v21 = v19 >> 4;
        v22 = v21;
        v23 = v19 & 0xf;
        v24 = v1;
        for (;;) {
            v25 = v21;
            v26 = v25 * 208;
            v27 = v2 + v26;
            v28 = *(uint128_t *)v27;
            v29 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
            v30 = v29 == 0 ? 16 : ctz32(v29);
            if (v21 != v22) {
                if (v30 == 0) break;
                v31 = v24 + 0x1ffffff;
                *(ptr_u *)local_80 = v2;
                v32 = v27 + 16;
                v33 = 0;
                while ((v34 = (v32->f0x0_32 >> 7) & v31, (v22 < v34 ? (uint32_t)v24 : 0) + (v22 - v34) > (v21 < v34 ? (uint32_t)v24 : 0) + (v21 - v34))) {
                    v33 = v33 + 1;
                    if (v30 == v33) {
                        v35 = v30;
                        v2 = *(ptr_u *)local_80;
                        goto L_b36;
                    }
                    v32 = (void *)v32 + 12;
                }
                v36 = v23;
                v37 = *(uint64_u *)local_80 + (uint64_t)v22 * 208;
                *(uint8_t *)(v36 + v37) = *(uint8_t *)(v27 + v33);
                v38 = (void *)(v37 + v36 * 12);
                *(uint32_u *)(v38 + 24) = v32->f0x8_32;
                *(uint64_u *)(v38 + 16) = v32->f0x0_64;
                v2 = (void *)a1->f0x58_64;
                v27 = v2 + v26;
                v39 = *(uint128_t *)v27;
                v40 = movemask8x16(v_select8x16(v39, v_neg8x16(v39), v39) & v_ne8x16(v39, 0));
                v35 = v40 == 0 ? 16 : ctz32(v40);
            } else {
                v35 = v30;
                v33 = v23;
            }
            v41 = v35 - 1;
            if (v41 != (uint32_t)v33) {
                v42 = (uint32_t)v33;
                *(uint8_t *)(v27 + v42) = *(uint8_t *)(v27 + v41);
                v43 = v27 + (uint64_t)v41 * 12;
                v44 = v27 + v42 * 12;
                *(uint32_u *)(v44 + 24) = *(uint32_u *)(v43 + 24);
                *(uint64_u *)(v44 + 16) = *(uint64_u *)(v43 + 16);
                v2 = (void *)a1->f0x58_64;
                v22 = v25;
                v23 = v41;
            } else {
                v22 = v25;
                v23 = v33;
            }
        L_b36:
            if ((uint32_t)v35 != 16) break;
            v45 = a1->f0x50_32;
            v21 = (v21 + 1) & (v45 - 1);
            v24 = v45;
        }
        *(uint8_t *)(v2 + (uint64_t)v22 * 208 + v23) = 128;
        a1->f0x54_32 = a1->f0x54_32 - 1;
    }
    v46 = *(uint32_u *)&g_14abbef40;
    *(uint32_u *)local_80 = a2 >> 7;
    v47 = *(uint32_u *)a3;
    v48 = (uint8_t)a2 & 0x7f;
    for (;;) {
        v49 = a1->f0x50_32;
        v50 = (void *)a1->f0x58_64;
        if (v49 == 0) {
            v51 = 0;
            v52 = 0;
        } else {
            v53 = v49 - 1;
            v54 = *(uint32_u *)local_80;
            for (;;) {
                v55 = v54 & v53;
                v56 = v50 + (uint64_t)v55 * 208;
                v57 = *(uint128_t *)v56;
                v58 = movemask8x16(v_eq8x16(v57, v_shuffle8x16((uint128_t)v48, (uint128_t)v48, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v58 != 0) {
                    v59 = v56 + 16;
                    v60 = (uint16_t)v58;
                    do {
                        v61 = ctz32(v60);
                        if (*(uint32_u *)(v59 + (uint64_t)v61 * 12) != a2) goto continue_14433ce4a;
                        v62 = v49 << 4;
                        v63 = v61 | (v55 << 4);
                        if (v63 == v62) {
                            return;
                        }
                        v64 = v62 - 1;
                        v65 = v63;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v50 + (uint64_t)((uint32_t)v65 >> 4) * 208 + ((uint32_t)v65 & 0xf)))) {
                                return;
                            }
                            if (v64 != (uint32_t)v65) {
                                v65 = (uint32_t)(v65 + 1);
                            } else {
                                break;
                            }
                        }
                        return;
                    continue_14433ce4a:
                        v66 = (v60 - 1) & v60;
                        v60 = v66;
                    } while (v60 != 0);
                }
                v67 = movemask8x16(v_select8x16(v57, v_neg8x16(v57), v57) & v_ne8x16(v57, 0));
                if (v67 != 0) break;
                v54 = v55 + 1;
            }
            v68 = a1->f0x54_32;
            if (v68 != v49 * 1392 / 100) {
                v69 = ctz32(v67);
                v70 = (v55 << 4) | v69;
                *(uint8_t *)(v56 + v69) = v48;
                a1->f0x54_32 = a1->f0x54_32 + 1;
                v71 = (void *)a1->f0x58_64;
                v72 = a1->f0x50_32 << 4;
                if (v70 == v72) {
                    v73 = v70;
                } else {
                    v73 = v70;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v71 + (uint64_t)(v73 >> 4) * 208 + (v73 & 0xf)))) break;
                        v74 = v73 + 1;
                        if (v72 == v74) {
                            v73 = v72;
                            break;
                        }
                        v73 = v74;
                    }
                }
                v75 = (uint64_t)v71 + (uint64_t)(v73 >> 4) * 208 + (uint64_t)(v73 & 0xf) * 12;
                *(uint32_u *)(v75 + 16) = a2;
                *(uint64_u *)(v75 + 20) = (v46 << 32) + v47;
                return;
            }
            v51 = v68;
            v52 = v49;
        }
        v76 = v51 << 1;
        v77 = mulhi_u64((uint64_t)(v76 < 17 ? 16 : v76) * 100 + 86, 0x2f149902f149903) - 1;
        v78 = (v77 >> 1) | v77;
        v79 = (v78 >> 2) | v78;
        v80 = (v79 >> 4) | v79;
        v81 = (v80 >> 8) | v80;
        v82 = ((v81 >> 16) | v81) + 1;
        v83 = (v82 >> 4) * 208;
        v84 = sub_144d9c140(16, v83);
        a1->f0x58_64 = v84;
        a1->f0x50_32 = (uint32_t)(v82 >> 4);
        v85 = 0;
        do {
            *(uint64_u *)(v84 + v85) = 0x8080808080808080;
            *(uint64_u *)((void *)(v84 + v85) + 8) = 0x8080808080808080;
            v85 = v85 + 208;
        } while (v83 != v85);
        if (v52 != 0) {
            v86 = (uint64_t)v52 * 208 + (uint64_t)v50;
            v87 = v50;
            do {
                v88 = v87 + 16;
                v89 = 0;
                do {
                    v90 = v87 + v89;
                    if (sub_overflow_s8(0, *(uint8_t *)v90)) goto continue_b59;
                    v91 = (void *)a1->f0x58_64;
                    v92 = v88 + v89 * 12;
                    v93 = *(uint32_u *)v92;
                    v94 = a1->f0x50_32 - 1;
                    v95 = (v93 >> 7) & v94;
                    for (;;) {
                        v96 = v91 + v95 * 208;
                        v97 = *(uint128_t *)v96;
                        v98 = movemask8x16(v_select8x16(v97, v_neg8x16(v97), v97) & v_ne8x16(v97, 0));
                        if (v98 != 0) break;
                        v95 = ((uint32_t)v95 + 1) & v94;
                    }
                    v99 = ctz32(v98);
                    *(uint8_t *)(v96 + v99) = (uint8_t)v93 & 0x7f;
                    v100 = v96 + v99 * 12;
                    *(uint32_u *)(v100 + 24) = *(uint32_u *)(v92 + 8);
                    *(uint64_u *)(v100 + 16) = *(uint64_u *)v92;
                    *(uint8_t *)v90 = 128;
                continue_b59:
                    v89 = v89 + 1;
                } while (v89 != 16);
                v87 = v87 + 208;
            } while ((uint64_t)v87 != v86);
        }
        if (v50 != NULL) {
            sub_144d9c130(v50);
        }
    }
}
