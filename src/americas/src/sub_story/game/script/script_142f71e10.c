#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142f71e10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140187a40.h"
#include "americas/src/sub_story/game/renderer/renderer_1417874e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef4d90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142f71e10(uint32_t a1, uint32_t a2, uint64_t a3, fn_t a4)
{
    uint64_t v1, v19, v34, v35, v40, v41, v43, v45;
    uint32_t v2, v4, v5, v7, v8, v11, v13, v14, v15, v16, v17, v18, v21, v23, v25, v26, v29, v31, v32,
        v33, v38, v39, v44;
    void *v3, *v9, *v12, *v20, *v22, *v27, *v30, *v36, *v37, *v42;
    uint128_t v6, v10, v24, v28;
    uint32_t local_40;
    uint32_t local_3c;
    uint8_t local_38[17];

    local_3c = a1;
    local_40 = a2;
    if ((uint8_t)sub_1417874e0() != 0) {
        return;
    }
    if (a3 == 0) {
        v1 = a4();
    } else {
        v1 = a4(a3);
    }
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)&g_147efe980;
    if (v2 == 0) {
        v3 = *(ptr_u *)&g_147efe988;
        v4 = v2 << 4;
    } else {
        v3 = *(ptr_u *)&g_147efe988;
        v5 = v2 - 1;
        v6 = (uint8_t)a1 & 0x7f;
        v7 = a1 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = v3 + (uint64_t)v8 * 400;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = v9 + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(v12 + (uint64_t)v14 * 24) != a1) goto continue_142f71eb7;
                    v15 = v14 | (v8 << 4);
                    if (v15 == -1) {
                        v4 = v2 << 4;
                        goto L_b15;
                    }
                    v16 = v2 << 4;
                    if (v15 == v16) {
                        v4 = v15;
                        goto L_b15;
                    }
                    v4 = v15;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) goto L_b15;
                        v17 = v4 + 1;
                        if (v16 == v17) {
                            v4 = v16;
                            goto L_b15;
                        }
                        v4 = v17;
                    }
                continue_142f71eb7:
                    v18 = (v13 - 1) & v13;
                    v13 = v18;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
        v4 = v2 << 4;
    }
L_b15:
    v19 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v19 != (uint64_t)(v2 & 0xfffffff) * 400) {
        v20 = v3 + (v19 + 16);
        v21 = *(uint32_u *)(v20 + 8);
        if (v21 != 0) {
            v22 = *(ptr_u *)(v20 + 16);
            v23 = v21 - 1;
            v24 = (uint8_t)a2 & 0x7f;
            v25 = a2 >> 7;
            for (;;) {
                v26 = v25 & v23;
                v27 = v22 + (uint64_t)v26 * 272;
                v28 = *(uint128_t *)v27;
                v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v29 != 0) {
                    v30 = v27 + 16;
                    v31 = (uint16_t)v29;
                    do {
                        v32 = ctz32(v31);
                        if (*(uint32_u *)(v30 + (v32 << 4)) != a2) goto continue_142f71f75;
                        v33 = (v26 << 4) | v32;
                        v34 = (v32 & 0xf) << 4;
                        v35 = v33 != -1 ? v34 + ((uint64_t)v22 + (uint64_t)(v33 >> 4) * 272) + 16 : 0;
                        if (v33 == -1) goto break_b34;
                        v36 = (void *)(v35 + 8);
                        v37 = *(ptr_u *)v36;
                        if (v37 != NULL) {
                            VCALL(v37, 0)(v37, 1, v30, v34);
                        }
                        *(uint64_u *)v36 = v1;
                        return;
                    continue_142f71f75:
                        v38 = (v31 - 1) & v31;
                        v31 = v38;
                    } while (v31 != 0);
                }
                if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) break;
                v25 = v26 + 1;
            }
        }
    }
break_b34:
    sub_142f720f0(local_38, &local_3c);
    v39 = *(uint32_u *)&local_38[12];
    if (*(uint8_t *)&local_38[16] == 0) {
        v40 = v39 >> 4;
        v41 = v39 & 0xf;
        v42 = *(ptr_u *)local_38;
    } else {
        v42 = *(ptr_u *)local_38;
        v41 = v39 & 0xf;
        v40 = v39 >> 4;
        v43 = v40 * 400 + (uint64_t)v42 + v41 * 24;
        *(uint32_u *)(v43 + 16) = a1;
        *(uint128_u *)(v43 + 24) = 0;
    }
    sub_142f72770(v42 + v40 * 400 + v41 * 24 + 24, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] == 1) {
        v44 = *(uint32_u *)&local_38[12];
        v45 = ((v44 & 0xf) << 4) + ((uint64_t)(v44 >> 4) * 272 + *(uint64_u *)local_38);
        *(uint32_u *)(v45 + 16) = local_40;
        *(uint64_u *)(v45 + 24) = v1;
    }
    return;
}

void sub_142f720f0(struct s_142f720f0_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v26, v27, v28, v29, v44, v46, v50, v54, v58, v59, v62, v73, v81, v82, v86, v87, v90;
    void *v2, *v9, *v12, *v25, *v40, *v41, *v43, *v45, *v48, *v49, *v56, *v57, *v60, *v61, *v71, *v74,
        *v76, *v79, *v80, *v84, *v88, *v89, *v93, *v94, *v95, *v96, *v97, *v98, *v99, *v100, *v101, *v102,
        *v103, *v104, *v105, *v106, *v107, *v108;
    uint8_t v7, v47;
    uint128_t v10, v53, v85;
    uint64_t v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v42, v51, v52, v55, v63, v64, v65, v66,
        v67, v68, v69, v70, v72, v75, v77, v78, v83, v91, v92;

    for (;;) {
        v1 = *(uint32_u *)&g_147efe980;
        v2 = *(ptr_u *)&g_147efe988;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v1 - 1;
            v6 = *(uint32_u *)a2;
            v7 = (uint8_t)v6 & 0x7f;
            v8 = (v6 >> 7) & v5;
            for (;;) {
                v9 = v2 + (uint64_t)v8 * 400;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = v9 + 16;
                    v13 = (uint16_t)v11;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(v12 + (uint64_t)v14 * 24) != v6) goto continue_142f721ad;
                        v15 = v1 << 4;
                        v16 = v14 | (v8 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v18 >> 4) * 400 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b88;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b88:
                        a1->f0x8_32 = v15;
                        a1->f0xc_32 = v17;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_142f721ad:
                        v20 = (v13 - 1) & v13;
                        v13 = v20;
                    } while (v13 != 0);
                }
                v21 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v21 != 0) break;
                v8 = (v8 + 1) & v5;
            }
            v22 = *(uint32_u *)&g_147efe984;
            if (v22 != v1 * 1392 / 100) {
                v23 = ctz32(v21);
                *(uint8_t *)(v9 + v23) = v7;
                *(uint32_u *)&g_147efe984 = *(uint32_u *)&g_147efe984 + 1;
                v24 = (v8 << 4) | v23;
                v25 = *(ptr_u *)&g_147efe988;
                v26 = *(uint32_u *)&g_147efe980 << 4;
                if (v24 != v26) {
                    v27 = v24;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v25 + (uint64_t)(v27 >> 4) * 400 + (v27 & 0xf)))) break;
                        v28 = v27 + 1;
                        if (v26 == v28) {
                            v27 = v26;
                            break;
                        }
                        v27 = v28;
                    }
                } else {
                    v27 = v24;
                }
                a1->f0x0_64 = (uint64_t)v25;
                a1->f0x8_32 = v26;
                a1->f0xc_32 = v27;
                a1->f0x10_8 = 1;
                break;
            }
            v3 = v22;
            v4 = v1;
        }
        v29 = v3 << 1;
        v30 = mulhi_u64((uint64_t)(v29 < 17 ? 16 : v29) * 100 + 86, 0x2f149902f149903) - 1;
        v31 = (v30 >> 1) | v30;
        v32 = (v31 >> 2) | v31;
        v33 = (v32 >> 4) | v32;
        v34 = (v33 >> 8) | v33;
        v35 = ((v34 >> 16) | v34) + 1;
        v36 = (v35 >> 4) * 400;
        v37 = sub_144d9c140(16, v36);
        *(uint64_u *)&g_147efe988 = v37;
        *(uint32_u *)&g_147efe980 = (uint32_t)(v35 >> 4);
        v38 = 0;
        do {
            *(uint64_u *)(v37 + v38) = 0x8080808080808080;
            *(uint64_u *)((void *)(v37 + v38) + 8) = 0x8080808080808080;
            v38 = v38 + 400;
        } while (v36 != v38);
        if (v4 != 0) {
            v39 = (uint64_t)v4 * 400 + (uint64_t)v2;
            v40 = v2;
            do {
                v41 = v40 + 16;
                v42 = 0;
                do {
                    v43 = v40 + v42;
                    if (sub_overflow_s8(0, *(uint8_t *)v43)) goto continue_b16;
                    v44 = *(uint32_u *)&g_147efe980;
                    v45 = v41 + v42 * 24;
                    v46 = *(uint32_u *)v45;
                    v47 = (uint8_t)v46 & 0x7f;
                    v48 = v45 + 8;
                    v49 = v45 + 12;
                    v50 = (v44 - 1) & (v46 >> 7);
                    v51 = v44;
                    do {
                        v52 = *(uint64_u *)&g_147efe988 + (uint64_t)v50 * 400;
                        v53 = *(uint128_t *)v52;
                        v54 = movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0));
                        if (v54 == 0) goto continue_b77;
                        v55 = ctz32(v54);
                        v56 = (void *)(v52 + v55 * 24);
                        *(uint8_t *)(v52 + v55) = v47;
                        *(uint32_u *)(v56 + 16) = *(uint32_u *)v45;
                        v57 = v56 + 24;
                        *(uint128_u *)v57 = 0;
                        v58 = *(uint32_u *)v49;
                        v59 = *(uint32_u *)v48;
                        if ((((v59 & 0xfffffff) == 0) & (v58 != 0)) != 1) {
                            *(uint32_u *)v57 = v59;
                            *(uint32_u *)(v56 + 28) = v58;
                            *(uint32_u *)v49 = 0;
                            v60 = v45 + 16;
                            *(uint64_u *)(v56 + 32) = *(uint64_u *)v60;
                            *(uint64_u *)v60 = 0;
                            v61 = v48;
                        } else {
                            if (v58 < 14) {
                                v62 = 1;
                            } else {
                                v63 = mulhi_u64((uint64_t)v58 * 100 + 86, 0x2f149902f149903) - 1;
                                v64 = (v63 >> 1) | v63;
                                v65 = (v64 >> 2) | v64;
                                v66 = (v65 >> 4) | v65;
                                v67 = (v66 >> 8) | v66;
                                v68 = (v67 >> 16) | v67;
                                v62 = (((v68 >> 32) | v68) + 1) >> 4;
                            }
                            v69 = (uint64_t)v62 * 272;
                            v70 = sub_144d9c140(16, v69);
                            v71 = v56 + 32;
                            *(uint64_u *)v71 = v70;
                            if (v70 == 0) {
                                __trap("bp");
                            }
                            *(uint32_u *)v57 = v62;
                            v72 = 0;
                            do {
                                *(uint64_u *)(v70 + v72) = 0x8080808080808080;
                                *(uint64_u *)((void *)(v70 + v72) + 8) = 0x8080808080808080;
                                v72 = v72 + 272;
                            } while (v69 != v72);
                            v73 = *(uint32_u *)v48;
                            if (v73 != 0) {
                                v74 = *(ptr_u *)(v45 + 16);
                                v75 = (uint64_t)v73 * 272 + (uint64_t)v74;
                                do {
                                    v76 = v74 + 16;
                                    v77 = 0;
                                    do {
                                        v78 = (uint64_t)v74 + v77;
                                        if (sub_overflow_s8(0, *(uint8_t *)v78)) goto continue_b34;
                                        v79 = *(ptr_u *)v71;
                                        v80 = v76 + (v77 << 4);
                                        v81 = *(uint32_u *)v80;
                                        v82 = *(uint32_u *)v57 - 1;
                                        v83 = (v81 >> 7) & v82;
                                        for (;;) {
                                            v84 = v79 + v83 * 272;
                                            v85 = *(uint128_t *)v84;
                                            v86 = movemask8x16(v_select8x16(v85, v_neg8x16(v85), v85) & v_ne8x16(v85, 0));
                                            if (v86 != 0) break;
                                            v83 = ((uint32_t)v83 + 1) & v82;
                                        }
                                        v87 = ctz32(v86);
                                        *(uint8_t *)(v84 + v87) = (uint8_t)v81 & 0x7f;
                                        *(uint128_u *)(v84 + (v87 << 4) + 16) = *(uint128_u *)v80;
                                        *(uint8_t *)v78 = 128;
                                    continue_b34:
                                        v77 = v77 + 1;
                                    } while (v77 != 16);
                                    v74 = v74 + 272;
                                } while ((uint64_t)v74 != v75);
                            }
                            *(uint32_u *)(v56 + 28) = *(uint32_u *)v49;
                            v61 = v49;
                        }
                        *(uint32_u *)v61 = 0;
                        *(uint8_t *)v43 = 128;
                        v88 = v45 + 16;
                        v89 = *(ptr_u *)v88;
                        v90 = *(uint32_u *)v48;
                        if (v90 != 0) {
                            v91 = (uint64_t)v90 * 272;
                            v92 = 0;
                            do {
                                v93 = v89 + v92;
                                if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
                                    *(uint8_t *)v93 = 128;
                                }
                                v94 = v93 + 1;
                                if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
                                    *(uint8_t *)v94 = 128;
                                }
                                v95 = v93 + 2;
                                if (!sub_overflow_s8(0, *(uint8_t *)v95)) {
                                    *(uint8_t *)v95 = 128;
                                }
                                v96 = v93 + 3;
                                if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
                                    *(uint8_t *)v96 = 128;
                                }
                                v97 = v93 + 4;
                                if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
                                    *(uint8_t *)v97 = 128;
                                }
                                v98 = v93 + 5;
                                if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
                                    *(uint8_t *)v98 = 128;
                                }
                                v99 = v93 + 6;
                                if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
                                    *(uint8_t *)v99 = 128;
                                }
                                v100 = v93 + 7;
                                if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
                                    *(uint8_t *)v100 = 128;
                                }
                                v101 = v93 + 8;
                                if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
                                    *(uint8_t *)v101 = 128;
                                }
                                v102 = v93 + 9;
                                if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
                                    *(uint8_t *)v102 = 128;
                                }
                                v103 = v93 + 10;
                                if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
                                    *(uint8_t *)v103 = 128;
                                }
                                v104 = v93 + 11;
                                if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
                                    *(uint8_t *)v104 = 128;
                                }
                                v105 = v93 + 12;
                                if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
                                    *(uint8_t *)v105 = 128;
                                }
                                v106 = v93 + 13;
                                if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
                                    *(uint8_t *)v106 = 128;
                                }
                                v107 = v93 + 14;
                                if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
                                    *(uint8_t *)v107 = 128;
                                }
                                v108 = v93 + 15;
                                if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
                                    *(uint8_t *)v108 = 128;
                                }
                                v92 = v92 + 272;
                            } while (v91 != v92);
                            v89 = *(ptr_u *)v88;
                        }
                        *(uint32_u *)v49 = 0;
                        if (v89 != NULL) {
                            sub_144d9c130(v89);
                        }
                        *(uint32_u *)v48 = 0;
                        *(uint64_u *)v88 = 0;
                        v51 = *(uint32_u *)&g_147efe980;
                    continue_b77:
                        v50 = (v50 + 1) & (uint32_t)(v51 - 1);
                    } while ((uint16_t)v54 == 0);
                continue_b16:
                    v42 = v42 + 1;
                } while (v42 != 16);
                v40 = v40 + 400;
            } while ((uint64_t)v40 != v39);
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    return;
}

void sub_142f72770(struct s_142f72770_0 *a1, struct s_142f72770_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v26, v27, v28, v29, v46, v47, v51, v52;
    void *v2, *v9, *v12, *v25, *v40, *v41, *v43, *v44, *v45, *v49;
    uint8_t v7;
    uint128_t v10, v50;
    uint64_t v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v42, v48;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = *(uint32_u *)a3;
            v6 = v1 - 1;
            v7 = (uint8_t)v5 & 0x7f;
            v8 = (v5 >> 7) & v6;
            for (;;) {
                v9 = v2 + (uint64_t)v8 * 272;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = v9 + 16;
                    v13 = (uint16_t)v11;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(v12 + (v14 << 4)) != v5) goto continue_142f72814;
                        v15 = v1 << 4;
                        v16 = v14 | (v8 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v18 >> 4) * 272 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b30;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b30:
                        a2->f0x8_32 = v15;
                        a2->f0xc_32 = v17;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_142f72814:
                        v20 = (v13 - 1) & v13;
                        v13 = v20;
                    } while (v13 != 0);
                }
                v21 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v21 != 0) break;
                v8 = (v8 + 1) & v6;
            }
            v22 = a1->f0x4_32;
            if (v22 != v1 * 1392 / 100) {
                v23 = ctz32(v21);
                *(uint8_t *)(v9 + v23) = v7;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v24 = (v8 << 4) | v23;
                v25 = (void *)a1->f0x8_64;
                v26 = a1->f0x0_32 << 4;
                if (v24 == v26) {
                    v27 = v24;
                } else {
                    v27 = v24;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v25 + (uint64_t)(v27 >> 4) * 272 + (v27 & 0xf)))) break;
                        v28 = v27 + 1;
                        if (v26 == v28) {
                            v27 = v26;
                            break;
                        }
                        v27 = v28;
                    }
                }
                a2->f0x0_64 = (uint64_t)v25;
                a2->f0x8_32 = v26;
                a2->f0xc_32 = v27;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v22;
            v4 = v1;
        }
        v29 = v3 << 1;
        v30 = mulhi_u64((uint64_t)(v29 < 17 ? 16 : v29) * 100 + 86, 0x2f149902f149903) - 1;
        v31 = (v30 >> 1) | v30;
        v32 = (v31 >> 2) | v31;
        v33 = (v32 >> 4) | v32;
        v34 = (v33 >> 8) | v33;
        v35 = ((v34 >> 16) | v34) + 1;
        v36 = (v35 >> 4) * 272;
        v37 = sub_144d9c140(16, v36);
        a1->f0x8_64 = v37;
        a1->f0x0_32 = (uint32_t)(v35 >> 4);
        v38 = 0;
        do {
            *(uint64_u *)(v37 + v38) = 0x8080808080808080;
            *(uint64_u *)((void *)(v37 + v38) + 8) = 0x8080808080808080;
            v38 = v38 + 272;
        } while (v36 != v38);
        if (v4 != 0) {
            v39 = (uint64_t)v4 * 272 + (uint64_t)v2;
            v40 = v2;
            do {
                v41 = v40 + 16;
                v42 = 0;
                do {
                    v43 = v40 + v42;
                    if (sub_overflow_s8(0, *(uint8_t *)v43)) goto continue_b20;
                    v44 = (void *)a1->f0x8_64;
                    v45 = v41 + (v42 << 4);
                    v46 = *(uint32_u *)v45;
                    v47 = a1->f0x0_32 - 1;
                    v48 = (v46 >> 7) & v47;
                    for (;;) {
                        v49 = v44 + v48 * 272;
                        v50 = *(uint128_t *)v49;
                        v51 = movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0));
                        if (v51 != 0) break;
                        v48 = ((uint32_t)v48 + 1) & v47;
                    }
                    v52 = ctz32(v51);
                    *(uint8_t *)(v49 + v52) = (uint8_t)v46 & 0x7f;
                    *(uint128_u *)(v49 + (v52 << 4) + 16) = *(uint128_u *)v45;
                    *(uint8_t *)v43 = 128;
                continue_b20:
                    v42 = v42 + 1;
                } while (v42 != 16);
                v40 = v40 + 272;
            } while ((uint64_t)v40 != v39);
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    return;
}
