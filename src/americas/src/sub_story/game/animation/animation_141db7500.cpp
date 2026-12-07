#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141db7500.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t class_1462e7bd0::sub_141db7500(uint32_t a2)
{
    uint64_t v1, v10, v13, v20, v21, v22, v35, v37, v38, v39, v40, v41, v42, v43, v44, v45, v47, v49,
        v55, v59, v67, v68, v70;
    uint8_t v2;
    uint32_t v3, v5, v6, v7, v8, v9, v12, v14, v15, v16, v17, v18, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v36, v53, v54, v58;
    void *v4, *v46, *v48, *v50, *v51, *v52, *v56, *v60, *v61, *v62, *v63, *v64, *v65, *v66, *v69, *v71,
        *v72, *v73, *v74, *v75, *v76, *v77, *v78, *v79, *v80;
    uint128_t v11, v57;
    struct class_1462e7bd0 *v19;
    uint64_t local_108;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint64_t local_f0;
    uint8_t local_e8[64];
    uint8_t local_a8[64];

    v1 = a2;
    local_108 = (uint64_t)this;
    local_f4 = a2;
    v2 = (uint8_t)a2 & 0x7f;
    local_f8 = a2 >> 7;
    local_fc = (v1 & 0xffffffffffffff00) | v2;
    for (;;) {
        v3 = *(uint32_u *)&g_1477e6f20;
        v4 = *(ptr_u *)&g_1477e6f28;
        if (v3 == 0) {
            v5 = 0;
            v6 = 0;
        } else {
            v7 = v3 - 1;
            v8 = local_f8;
            for (;;) {
                v9 = v8 & v7;
                v10 = (uint64_t)v4 + (uint64_t)v9 * 1168;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = v10 + 16;
                    v14 = (uint16_t)v12;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(v13 + (uint64_t)v15 * 72) != (uint32_t)v1) goto continue_141db75b9;
                        v16 = v3 << 4;
                        v17 = v15 | (v9 << 4);
                        if (v17 == v16) {
                            v18 = v16;
                            v19 = (struct class_1462e7bd0 *)local_108;
                            v20 = v17;
                            v21 = v18 >> 4;
                            v22 = v18 & 0xf;
                            goto break_b40;
                        }
                        v19 = (struct class_1462e7bd0 *)local_108;
                        v20 = v17;
                        do {
                            v10 = (uint64_t)((uint32_t)v20 >> 4) * 1168 + (uint64_t)v4;
                            if (sub_overflow_s8(0, *(uint8_t *)(((uint32_t)v20 & 0xf) + v10))) goto continue_141db7802;
                            v23 = v20;
                            v21 = v23 >> 4;
                            v22 = v23 & 0xf;
                            goto break_b40;
                        continue_141db7802:
                            v24 = (uint32_t)v20 + 1;
                            v20 = v24;
                        } while (v16 != v24);
                        v25 = v16;
                        v20 = v24;
                        v21 = v25 >> 4;
                        v22 = v25 & 0xf;
                        goto break_b40;
                    continue_141db75b9:
                        v26 = (v14 - 1) & v14;
                        v14 = v26;
                    } while (v14 != 0);
                }
                v27 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v27 != 0) break;
                v8 = v9 + 1;
            }
            v28 = *(uint32_u *)&g_1477e6f24;
            if (v28 != v3 * 1392 / 100) {
                v29 = ctz32(v27);
                v30 = v3 << 4;
                v31 = (v9 << 4) | v29;
                *(uint8_t *)(v10 + v29) = local_fc;
                *(uint32_u *)&g_1477e6f24 = v28 + 1;
                if (v31 != v30) {
                    v19 = (struct class_1462e7bd0 *)local_108;
                    v32 = v31;
                    do {
                        v20 = (uint64_t)(v32 >> 4) * 1168 + (uint64_t)v4;
                        if (!sub_overflow_s8(0, *(uint8_t *)((v32 & 0xf) + v20))) {
                            v33 = v32;
                            goto L_b78;
                        }
                        v34 = v32 + 1;
                        v32 = v34;
                    } while (v30 != v32);
                    v33 = v30;
                } else {
                    v33 = v30;
                    v19 = (struct class_1462e7bd0 *)local_108;
                    v20 = v29;
                }
            L_b78:
                v22 = v33 & 0xf;
                v21 = v33 >> 4;
                v35 = v21 * 1168 + (uint64_t)v4 + v22 * 72;
                *(uint32_u *)(v35 + 16) = v1;
                *(uint64_u *)(v35 + 80) = 0;
                v10 = v22 * 9;
                break;
            }
            v5 = v28;
            v6 = v3;
        }
        v36 = v5 << 1;
        local_f0 = (uint64_t)v4;
        v37 = mulhi_u64((uint64_t)(v36 < 17 ? 16 : v36) * 100 + 86, 0x2f149902f149903) - 1;
        v38 = (v37 >> 1) | v37;
        v39 = (v38 >> 2) | v38;
        v40 = (v39 >> 4) | v39;
        v41 = (v40 >> 8) | v40;
        v42 = ((v41 >> 16) | v41) + 1;
        v43 = (v42 >> 4) * 1168;
        v44 = sub_144d9c140(16, v43);
        *(uint64_u *)&g_1477e6f28 = v44;
        *(uint32_u *)&g_1477e6f20 = (uint32_t)(v42 >> 4);
        v45 = 0;
        do {
            *(uint64_u *)(v44 + v45) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v44 + v45))) + 8) = 0x8080808080808080;
            v45 = v45 + 1168;
        } while (v43 != v45);
        if (v6 != 0) {
            v46 = (void *)local_f0;
            v47 = (uint64_t)v6 * 1168 + (uint64_t)v46;
            do {
                v48 = ((char *)(v46)) + 16;
                v49 = 0;
                do {
                    v50 = ((char *)(v46)) + v49;
                    if (sub_overflow_s8(0, *(uint8_t *)v50)) goto continue_b28;
                    v51 = *(ptr_u *)&g_1477e6f28;
                    v52 = ((char *)(v48)) + v49 * 72;
                    v53 = *(uint32_u *)v52;
                    v54 = *(uint32_u *)&g_1477e6f20 - 1;
                    v55 = (v53 >> 7) & v54;
                    for (;;) {
                        v56 = ((char *)(v51)) + v55 * 1168;
                        v57 = *(uint128_t *)v56;
                        v58 = movemask8x16(v_select8x16(v57, v_neg8x16(v57), v57) & v_ne8x16(v57, 0));
                        if (v58 != 0) break;
                        v55 = ((uint32_t)v55 + 1) & v54;
                    }
                    v59 = ctz32(v58);
                    v60 = ((char *)(v52)) + 8;
                    *(uint8_t *)(((char *)(v56)) + v59) = (uint8_t)v53 & 0x7f;
                    v61 = ((char *)(v56)) + v59 * 72;
                    *(uint32_u *)(((char *)(v61)) + 16) = *(uint32_u *)v52;
                    v62 = ((char *)(v61)) + 80;
                    *(uint64_u *)v62 = 0;
                    v63 = ((char *)(v52)) + 64;
                    v64 = *(ptr_u *)v63;
                    if (v64 != NULL) {
                        if (v64 == v60) {
                            *(uint64_u *)v62 = VCALL(v64, 1)(v64, ((char *)(v61)) + 24, v55, v54);
                            v65 = *(ptr_u *)v63;
                            if (v65 != NULL) {
                                VCALL(v65, 4)(v65, v65 != v60);
                                *(uint64_u *)v63 = 0;
                            }
                        } else {
                            *(ptr_u *)v62 = v64;
                            *(uint64_u *)v63 = 0;
                        }
                    }
                    *(uint8_t *)v50 = 128;
                    v66 = *(ptr_u *)v63;
                    if (v66 != NULL) {
                        VCALL(v66, 4)(v66, v66 != v60);
                        *(uint64_u *)v63 = 0;
                    }
                continue_b28:
                    v49 = v49 + 1;
                } while (v49 != 16);
                v46 = ((char *)(v46)) + 1168;
            } while ((uint64_t)v46 != v47);
        }
        v67 = local_f0;
        v1 = local_f4;
        if (v67 != 0) {
            sub_144d9c130(v67);
        }
    }
break_b40:
    *(uint64_u *)&local_e8[56] = 0;
    v68 = v22 * 9;
    v69 = (void *)v19->f0x38_64;
    v70 = (uint64_t)v4 + v21 * 1168 + v22 * 72;
    v71 = (void *)(v70 + 24);
    if (v69 != NULL) {
        v68 = VCALL(v69, 0)(v69, local_e8, v10, v20);
        *(uint64_u *)&local_e8[56] = v68;
        if (v68 == (uint64_t)local_e8) {
            *(uint64_u *)&local_a8[56] = 0;
            v68 = VCALL(v68, 1)(v68, local_a8);
            v72 = *(ptr_u *)&local_e8[56];
            *(uint64_u *)&local_a8[56] = v68;
            if (v72 == NULL) goto L_b53;
            v68 = VCALL(v72, 4)(v72, (void *)v72 != local_e8);
        } else {
            v73 = (void *)(v70 + 80);
            v74 = *(ptr_u *)v73;
            if (v74 != v71) goto L_b46;
            *(uint64_u *)&local_a8[56] = 0;
            if (v68 == 0) goto L_b53;
            *(uint64_u *)&local_a8[56] = v68;
        }
        *(uint64_u *)&local_e8[56] = 0;
        goto L_b53;
    }
    v73 = (void *)(v70 + 80);
    v74 = *(ptr_u *)v73;
    if (v74 == v71) {
        *(uint64_u *)&local_a8[56] = 0;
        goto L_b53;
    }
    v68 = 0;
L_b46:
    *(ptr_u *)&local_e8[56] = v74;
    *(uint64_u *)v73 = v68;
    goto L_b66;
L_b53:
    v75 = (void *)(v70 + 80);
    v76 = *(ptr_u *)v75;
    if (v76 != NULL) {
        if (v76 == v71) {
            v68 = VCALL(v76, 1)(v76, local_e8);
            *(uint64_u *)&local_e8[56] = v68;
            v77 = *(ptr_u *)v75;
            if (v77 != NULL) {
                v68 = VCALL(v77, 4)(v77, v77 != v71);
                *(uint64_u *)v75 = 0;
            }
        } else {
            *(ptr_u *)&local_e8[56] = v76;
            *(uint64_u *)v75 = 0;
        }
    }
    v78 = *(ptr_u *)&local_a8[56];
    if (v78 == NULL) {
        v74 = *(ptr_u *)&local_e8[56];
        v19 = (struct class_1462e7bd0 *)local_108;
    } else if ((void *)v78 == local_a8) {
        v68 = VCALL(v78, 1)(v78, v71);
        *(uint64_u *)v75 = v68;
        v79 = *(ptr_u *)&local_a8[56];
        if (v79 == NULL) {
            v74 = *(ptr_u *)&local_e8[56];
            v19 = (struct class_1462e7bd0 *)local_108;
        } else {
            v68 = VCALL(v79, 4)(v79, (void *)v79 != local_a8);
            *(uint64_u *)&local_a8[56] = 0;
            v74 = *(ptr_u *)&local_e8[56];
            v19 = (struct class_1462e7bd0 *)local_108;
        }
    } else {
        *(ptr_u *)v75 = v78;
        *(uint64_u *)&local_a8[56] = 0;
        v74 = *(ptr_u *)&local_e8[56];
        v19 = (struct class_1462e7bd0 *)local_108;
    }
L_b66:
    if (v74 != NULL) {
        v68 = VCALL(v74, 4)(v74, (void *)v74 != local_e8);
    }
    v80 = (void *)v19->f0x38_64;
    if (v80 != NULL) {
        v68 = VCALL(v80, 4)(v80, v80 != v19);
        v19->f0x38_64 = 0;
    }
    return v68;
}
