#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d8800.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/vfx/vfx_140f5e5a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c18b90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1454d8800(struct s_1454d8800_0 *a1)
{
    uint32_t v1, v21, v23, v25, v26, v27, v32, v37, v50, v51, v52, v53, v55, v56, v59, v61, v62, v63,
        v64, v65, v66, v69, v70, v71, v73, v74, v77, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88,
        v89, v106, v107, v111, v113, v117, v118, v119, v120, v121, v124, v126, v127, v128;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v24, *v33, *v34, *v36, *v41, *v43, *v44, *v49, *v78, *v99, *v101, *v103, *v104, *v105, *v109,
        *v114, *v115;
    uint64_t v3, v4, v28, v29, v30, v31, v38, v42, v45, v46, v47, v57, v60, v67, v75, v90, v91, v92, v93,
        v94, v95, v96, v97, v98, v100, v102, v108, v112, v116, v122, v123, v125;
    uint16_t v22, v35, v39, v40, v48;
    uint128_t v54, v58, v76, v110;
    bool v68;
    uint8_t v72;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_84;
    uint32_t local_80;
    uint8_t local_7c[28];
    uint64_t local_60;

    v1 = a1->f0x110_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x118_64;
        v3 = (uint64_t)v1 * 400;
        v4 = 0;
        do {
            v5 = v2 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                sub_14019a120(v5 + 24);
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                sub_14019a120(v5 + 48);
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_14019a120(v5 + 72);
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_14019a120(v5 + 96);
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_14019a120(v5 + 120);
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_14019a120(v5 + 144);
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_14019a120(v5 + 168);
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_14019a120(v5 + 192);
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_14019a120(v5 + 216);
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_14019a120(v5 + 240);
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_14019a120(v5 + 264);
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_14019a120(v5 + 288);
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_14019a120(v5 + 312);
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_14019a120(v5 + 336);
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_14019a120(v5 + 360);
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                sub_14019a120(v5 + 384);
            }
            v4 = v4 + 400;
        } while (v3 != v4);
        v21 = a1->f0x110_32 * 1392 / 100;
    } else {
        v21 = 0;
    }
    a1->f0x114_32 = 0;
    v22 = a1->f0xd8_16;
    if (v21 < v22) {
        sub_140f5e940((void *)a1 + 272, v22);
    }
    v23 = a1->f0x90_32;
    v24 = (void *)a1->f0x98_64;
    v25 = v23 << 4;
    if (v25 == 0) {
        v26 = 0;
    } else {
        v26 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v24 + (uint64_t)(v26 >> 4) * 1168 + (v26 & 0xf)))) break;
            v27 = v26 + 1;
            if (v25 == v27) {
                v26 = v25;
                break;
            }
            v26 = v27;
        }
    }
    v28 = (uint64_t)(v23 & 0xfffffff) * 1168;
    v29 = (uint64_t)(v26 >> 4) * 1168 + (v26 & 0xf) * 72;
    if (v29 == v28) {
        return;
    }
    v30 = v28 + 16;
    local_84 = v25;
    local_90 = (uint64_t)v24;
    local_98 = v30;
    v31 = v29 + 16;
    v32 = v25;
    do {
        v33 = v24 + v31;
        v34 = v33 + 16;
        v35 = *(uint16_u *)v34;
        v36 = v33 + 32;
        v37 = *(uint16_u *)v36 + (uint32_t)v35;
        if (v37 == 0) {
            v38 = 0;
            v39 = v35;
        } else {
            v38 = sub_144d9c140(4, v37 << 2);
            v39 = *(uint16_u *)v34;
        }
        local_80 = v26;
        *(uint64_u *)&local_7c[4] = v38;
        if (v39 == 0) {
            v40 = *(uint16_u *)v36;
            if (v40 == 0) goto L_b74;
            v41 = *(ptr_u *)(v33 + 24);
            v38 = *(uint64_u *)&local_7c[4];
            v42 = 0;
            v43 = v41 + ((uint64_t)v40 << 2);
        } else {
            v44 = *(ptr_u *)(v33 + 8);
            v45 = 0;
            v46 = (uint32_t)v39 << 2;
            do {
                v47 = v45 << 2;
                *(uint32_u *)(v38 + v47) = *(uint32_u *)(v44 + v47);
                v45 = v45 + 1;
                v46 = v46 - 4;
            } while (v46 != 0);
            v48 = *(uint16_u *)v36;
            v42 = (uint32_t)v45;
            if (v48 == 0) goto L_b14;
            v41 = *(ptr_u *)(v33 + 24);
            v43 = v41 + ((uint64_t)v48 << 2);
        }
        do {
            v49 = v41 + 4;
            *(uint32_u *)(v38 + (v42 << 2)) = *(uint32_u *)v41;
            v42 = v42 + 1;
            v41 = v49;
        } while (v41 != v43);
        v42 = (uint32_t)v42;
    L_b14:
        *(uint64_u *)&local_7c[20] = v31;
        *(uint64_u *)&local_7c[12] = v38 + (v42 << 2);
        do {
            v50 = a1->f0x110_32;
            local_a0 = a1->f0x118_64;
            if (v50 == 0) {
                v51 = v50 << 4;
            } else {
                v52 = *(uint32_u *)v38;
                v53 = v50 - 1;
                v54 = (uint8_t)v52 & 0x7f;
                v55 = v52 >> 7;
                for (;;) {
                    v56 = v55 & v53;
                    v57 = (uint64_t)v56 * 400;
                    v58 = *(uint128_t *)(local_a0 + v57);
                    v59 = movemask8x16(v_eq8x16(v58, v_shuffle8x16(v54, v54, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v59 != 0) {
                        v60 = v57 + local_a0 + 16;
                        v61 = (uint16_t)v59;
                        do {
                            v62 = ctz32(v61);
                            if (*(uint32_u *)(v60 + (uint64_t)v62 * 24) != v52) goto continue_1454d89ce;
                            v63 = v62 | (v56 << 4);
                            if (v63 == -1) {
                                v51 = v50 << 4;
                                goto L_b23;
                            }
                            v64 = v50 << 4;
                            if (v63 == v64) {
                                v51 = v63;
                                goto L_b23;
                            }
                            v51 = v63;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)((v51 & 0xf) + ((uint64_t)(v51 >> 4) * 400 + local_a0)))) goto L_b23;
                                v65 = v51 + 1;
                                if (v64 == v65) {
                                    v51 = v64;
                                    goto L_b23;
                                }
                                v51 = v65;
                            }
                        continue_1454d89ce:
                            v66 = (v61 - 1) & v61;
                            v61 = v66;
                        } while (v61 != 0);
                    }
                    if (movemask8x16(v_select8x16(v58, v_neg8x16(v58), v58) & v_ne8x16(v58, 0)) != 0) break;
                    v55 = v56 + 1;
                }
                v51 = v50 << 4;
            }
        L_b23:
            if ((v51 & 0xf) * 24 + (uint64_t)(v51 >> 4) * 400 == (uint64_t)(v50 & 0xfffffff) * 400) {
                v67 = v50;
                for (;;) {
                    v68 = (uint32_t)v67 == 0;
                    if (v68) {
                        v69 = 0;
                    } else {
                        v70 = *(uint32_u *)v38;
                        v71 = v67 - 1;
                        v72 = (uint8_t)v70 & 0x7f;
                        v73 = v70 >> 7;
                        for (;;) {
                            v74 = v73 & v71;
                            v75 = local_a0 + (uint64_t)v74 * 400;
                            v76 = *(uint128_t *)v75;
                            v77 = movemask8x16(v_eq8x16(v76, v_shuffle8x16((uint128_t)v72, (uint128_t)v72, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v77 != 0) {
                                v78 = (void *)(v75 + 16);
                                v79 = (uint16_t)v77;
                                do {
                                    v80 = ctz32(v79);
                                    if (*(uint32_u *)(v78 + (uint64_t)v80 * 24) != v70) goto continue_1454d8cd8;
                                    v81 = (uint32_t)v67 << 4;
                                    v82 = v80 | (v74 << 4);
                                    if (v82 == v81) {
                                        v83 = v81;
                                        v24 = (void *)local_90;
                                        v30 = local_98;
                                        goto continue_b25;
                                    }
                                    v24 = (void *)local_90;
                                    v30 = local_98;
                                    v84 = v82;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)((v84 & 0xf) + ((uint64_t)(v84 >> 4) * 400 + local_a0)))) {
                                            v83 = v84;
                                            goto continue_b25;
                                        }
                                        v85 = v84 + 1;
                                        v84 = v85;
                                    } while (v81 != v84);
                                    v83 = v81;
                                    goto continue_b25;
                                continue_1454d8cd8:
                                    v86 = (v79 - 1) & v79;
                                    v79 = v86;
                                } while (v79 != 0);
                            }
                            v87 = movemask8x16(v_select8x16(v76, v_neg8x16(v76), v76) & v_ne8x16(v76, 0));
                            if (v87 != 0) break;
                            v73 = v74 + 1;
                        }
                        v88 = a1->f0x114_32;
                        if (v88 != (uint32_t)v67 * 1392 / 100) break;
                        v69 = v88;
                    }
                    v89 = v69 << 1;
                    v90 = mulhi_u64((uint64_t)(v89 < 17 ? 16 : v89) * 100 + 86, 0x2f149902f149903) - 1;
                    v91 = (v90 >> 1) | v90;
                    v92 = (v91 >> 2) | v91;
                    v93 = (v92 >> 4) | v92;
                    v94 = (v93 >> 8) | v93;
                    v95 = ((v94 >> 16) | v94) + 1;
                    v96 = (v95 >> 4) * 400;
                    v97 = sub_144d9c140(16, v96);
                    a1->f0x118_64 = v97;
                    a1->f0x110_32 = (uint32_t)(v95 >> 4);
                    v98 = 0;
                    do {
                        *(uint64_u *)(v97 + v98) = 0x8080808080808080;
                        *(uint64_u *)((void *)(v97 + v98) + 8) = 0x8080808080808080;
                        v98 = v98 + 400;
                    } while (v96 != v98);
                    if (!v68) {
                        v99 = (void *)local_a0;
                        v100 = (uint64_t)(uint32_t)v67 * 400 + (uint64_t)v99;
                        do {
                            v101 = v99 + 16;
                            v102 = 0;
                            do {
                                v103 = v99 + v102;
                                if (sub_overflow_s8(0, *(uint8_t *)v103)) goto continue_b44;
                                v104 = (void *)a1->f0x118_64;
                                v105 = v101 + v102 * 24;
                                v106 = *(uint32_u *)v105;
                                v107 = a1->f0x110_32 - 1;
                                v108 = (v106 >> 7) & v107;
                                for (;;) {
                                    v109 = v104 + v108 * 400;
                                    v110 = *(uint128_t *)v109;
                                    v111 = movemask8x16(v_select8x16(v110, v_neg8x16(v110), v110) & v_ne8x16(v110, 0));
                                    if (v111 != 0) break;
                                    v108 = ((uint32_t)v108 + 1) & v107;
                                }
                                v112 = ctz32(v111);
                                *(uint8_t *)(v109 + v112) = (uint8_t)v106 & 0x7f;
                                v113 = *(uint32_u *)v105;
                                v114 = v105 + 8;
                                v115 = v109 + v112 * 24;
                                *(uint32_u *)(v115 + 16) = v113;
                                ((struct s_140f5e5a0_0 * (*)(FD_ANYARGS))sub_140f5e5a0)(v115 + 24, v114, (uint8_t)v113);
                                *(uint8_t *)v103 = 128;
                                sub_14019a120(v114);
                            continue_b44:
                                v102 = v102 + 1;
                            } while (v102 != 16);
                            v99 = v99 + 400;
                        } while ((uint64_t)v99 != v100);
                    }
                    v116 = local_a0;
                    if (v116 != 0) {
                        sub_144d9c130(v116);
                    }
                    v67 = a1->f0x110_32;
                    v32 = local_84;
                    local_a0 = a1->f0x118_64;
                }
                v117 = ctz32(v87);
                *(uint8_t *)(v75 + v117) = v72;
                a1->f0x114_32 = a1->f0x114_32 + 1;
                v118 = (v74 << 4) | v117;
                v119 = a1->f0x110_32 << 4;
                local_a0 = a1->f0x118_64;
                if (v118 != v119) {
                    v24 = (void *)local_90;
                    v30 = local_98;
                    v83 = v118;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)((v83 & 0xf) + ((uint64_t)(v83 >> 4) * 400 + local_a0)))) break;
                        v120 = v83 + 1;
                        if (v119 == v120) {
                            v83 = v119;
                            break;
                        }
                        v83 = v120;
                    }
                } else {
                    v83 = v118;
                    v24 = (void *)local_90;
                    v30 = local_98;
                }
                v121 = *(uint32_u *)v38;
                v122 = (uint64_t)(v83 >> 4) * 400 + local_a0 + (uint64_t)(v83 & 0xf) * 24;
                *(uint32_u *)(v122 + 16) = v121;
                ((void * (*)(FD_ANYARGS))sub_140438820)(v122 + 24, (uint8_t)v121);
            } else {
                v83 = v51;
            }
        continue_b25:
            v123 = (uint64_t)(v83 >> 4) * 400 + local_a0;
            v124 = *(uint32_u *)(v24 + *(uint64_u *)&local_7c[20]);
            local_60 = 0;
            *(uint32_u *)local_7c = v124;
            sub_140f5e5c0(v123 + (uint64_t)(v83 & 0xf) * 24 + 24, local_7c, &local_60);
            v38 = v38 + 4;
        } while (v38 != *(uint64_u *)&local_7c[12]);
    L_b74:
        v125 = *(uint64_u *)&local_7c[4];
        if (v125 != 0) {
            sub_144d9c130(v125);
        }
        v126 = local_80;
        v127 = v32;
        if (v126 == v32) goto continue_b81;
        v128 = v126 + 1;
        for (;;) {
            if (v128 >= v32) {
                if (v128 == v32) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v24 + (uint64_t)(v128 >> 4) * 1168 + (v128 & 0xf)))) {
                v127 = v128;
                break;
            }
            v128 = v128 + 1;
        }
    continue_b81:
        v31 = (uint64_t)(v127 >> 4) * 1168 + (v127 & 0xf) * 72 + 16;
        v26 = v127;
    } while (v31 != v30);
    return;
}
