#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142f72e20.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005570.h"
#include "americas/src/sub_story/game/renderer/renderer_140187a40.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417874e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef4d90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142f72e20(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v7, v8, v11, v13, v14, v15, v16, v17, v22, v24, v25, v26, v28, v29, v32,
        v34, v35, v36, v37, v38, v39, v42, v43, v44, v45, v52, v53, v54, v55, v58, v63, v64, v67, v68,
        v69, v70, v72, v73, v78, v79, v80, v81, v84, v90, v92, v93;
    void *v2, *v9, *v12, *v20, *v21, *v23, *v30, *v33, *v41, *v47, *v48, *v50, *v56, *v61, *v66, *v71,
        *v76, *v82, *v88, *v89, *v95, *v96, *v99, *v100;
    uint128_t v6, v10, v27, v31, v51, v62, v77, v91;
    uint64_t v18, v19, v40, v46, v49, v57, v59, v60, v65, v74, v75, v83, v85, v87, v94, v97, v98, v101;
    uint8_t v86;
    uint32_t local_58;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    if ((uint8_t)sub_1417874e0() != 0) {
        return;
    }
    v1 = *(uint32_u *)&g_147efe980;
    if (v1 == 0) {
        v2 = *(ptr_u *)&g_147efe988;
        v3 = v1 << 4;
        local_58 = v3;
        v4 = v3;
    } else {
        v2 = *(ptr_u *)&g_147efe988;
        v5 = v1 - 1;
        v6 = (uint8_t)a1 & 0x7f;
        v7 = a1 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = v2 + (uint64_t)v8 * 400;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = v9 + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(v12 + (uint64_t)v14 * 24) != a1) goto continue_142f72ea6;
                    v3 = v14 | (v8 << 4);
                    if (v3 == -1) {
                        v3 = v1 << 4;
                        local_58 = v3;
                        v4 = v3;
                        goto L_b11;
                    }
                    v15 = v1 << 4;
                    if (v3 == v15) {
                        local_58 = v3;
                        v4 = v3;
                        goto L_b11;
                    }
                    local_58 = v15;
                    v4 = v3;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) {
                            v3 = v15;
                            goto L_b11;
                        }
                        v16 = v4 + 1;
                        if (v15 == v16) {
                            v4 = v15;
                            v3 = v15;
                            goto L_b11;
                        }
                        v4 = v16;
                    }
                continue_142f72ea6:
                    v17 = (v13 - 1) & v13;
                    v13 = v17;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
        v3 = v1 << 4;
        local_58 = v3;
        v4 = v3;
    }
L_b11:
    v18 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v18 == (uint64_t)(v1 & 0xfffffff) * 400) {
        return;
    }
    v19 = v18 + 16;
    v20 = v2 + v19;
    v21 = v20 + 8;
    v22 = *(uint32_u *)v21;
    if (v22 == 0) {
        v23 = *(ptr_u *)(v20 + 16);
        v24 = v22 << 4;
        v25 = v24;
    } else {
        v23 = *(ptr_u *)(v20 + 16);
        v26 = v22 - 1;
        v27 = (uint8_t)a2 & 0x7f;
        v28 = a2 >> 7;
        for (;;) {
            v29 = v28 & v26;
            v30 = v23 + (uint64_t)v29 * 272;
            v31 = *(uint128_t *)v30;
            v32 = movemask8x16(v_eq8x16(v31, v_shuffle8x16(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v32 != 0) {
                v33 = v30 + 16;
                v34 = (uint16_t)v32;
                do {
                    v35 = ctz32(v34);
                    if (*(uint32_u *)(v33 + (v35 << 4)) != a2) goto continue_142f72f71;
                    v36 = v35 | (v29 << 4);
                    if (v36 == -1) {
                        v24 = v22 << 4;
                        v25 = v24;
                        goto L_b26;
                    }
                    v37 = v22 << 4;
                    if (v36 == v37) {
                        v25 = v36;
                        v24 = v36;
                        goto L_b26;
                    }
                    v25 = v36;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v23 + (uint64_t)(v25 >> 4) * 272 + (v25 & 0xf)))) {
                            v24 = v37;
                            goto L_b26;
                        }
                        v38 = v25 + 1;
                        if (v37 == v38) {
                            v24 = v37;
                            v25 = v24;
                            goto L_b26;
                        }
                        v25 = v38;
                    }
                continue_142f72f71:
                    v39 = (v34 - 1) & v34;
                    v34 = v39;
                } while (v34 != 0);
            }
            if (movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0)) != 0) break;
            v28 = v29 + 1;
        }
        v24 = v22 << 4;
        v25 = v24;
    }
L_b26:
    v40 = (uint64_t)(v25 >> 4) * 272 + (uint8_t)(v25 << 4);
    if (v40 == (uint64_t)(v22 & 0xfffffff) * 272) {
        return;
    }
    v41 = *(ptr_u *)(v23 + (v40 + 16) + 8);
    if (v41 != NULL) {
        VCALL(v41, 0)(v41, 1, v40);
    }
    while (v24 != v25) {
        if (!sub_overflow_s8(0, *(uint8_t *)(v23 + (uint64_t)(v25 >> 4) * 272 + (v25 & 0xf)))) {
            v24 = v25;
            goto L_b38;
        }
        v42 = v25 + 1;
        v25 = v42;
    }
L_b38:
    local_48 = (uint64_t)v2;
    local_50 = v19;
    v43 = v24 >> 4;
    v44 = v43;
    v45 = v24 & 0xf;
    for (;;) {
        v46 = v43;
        v47 = v20 + 16;
        v48 = *(ptr_u *)v47;
        v49 = v46 * 272;
        v50 = v48 + v49;
        v51 = *(uint128_t *)v50;
        v52 = movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0));
        v53 = v52 == 0 ? 16 : ctz32(v52);
        if (v43 != v44) {
            if (v53 == 0) break;
            v54 = *(uint32_u *)v21;
            local_54 = v45;
            v55 = v54 + 0x1ffffff;
            v56 = v50 + 16;
            v57 = 0;
            while ((v58 = (*(uint32_u *)v56 >> 7) & v55, (v44 < v58 ? v54 : 0) + (v44 - v58) > (v43 < v58 ? v54 : 0) + (v43 - v58))) {
                v57 = v57 + 1;
                if (v53 == v57) {
                    v59 = v53;
                    v45 = v45;
                    goto L_b50;
                }
                v56 = v56 + 16;
            }
            v60 = v45;
            v61 = v48 + (uint64_t)v44 * 272;
            *(uint8_t *)(v61 + v60) = *(uint8_t *)(v50 + v57);
            *(uint128_u *)(v61 + (v60 << 4) + 16) = *(uint128_u *)v56;
            v50 = (void *)(*(uint64_u *)v47 + v49);
            v62 = *(uint128_t *)v50;
            v63 = movemask8x16(v_select8x16(v62, v_neg8x16(v62), v62) & v_ne8x16(v62, 0));
            v59 = v63 == 0 ? 16 : ctz32(v63);
        } else {
            v59 = v53;
            v57 = v45;
        }
        v64 = v59 - 1;
        if (v64 != (uint32_t)v57) {
            v65 = (uint32_t)v57;
            *(uint8_t *)(v50 + v65) = *(uint8_t *)(v50 + v64);
            *(uint128_u *)(v50 + (v65 << 4) + 16) = *(uint128_u *)(v50 + ((uint64_t)v64 << 4) + 16);
            v44 = v46;
            v45 = v64;
        } else {
            v44 = v46;
            v45 = v57;
        }
    L_b50:
        if ((uint32_t)v59 != 16) {
            v48 = *(ptr_u *)v47;
            break;
        }
        v43 = (v43 + 1) & (*(uint32_u *)v21 - 1);
    }
    *(uint8_t *)(v48 + (uint64_t)v44 * 272 + v45) = 128;
    v66 = v20 + 12;
    v67 = *(uint32_u *)v66;
    *(uint32_u *)v66 = v67 - 1;
    if (v67 != 1) {
        return;
    }
    if (v4 == v3) {
        v68 = v3;
    } else {
        do {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) {
                v68 = v4;
                goto L_b68;
            }
            v69 = v4 + 1;
            v4 = v69;
        } while (v3 != v4);
        v68 = v3;
    }
L_b68:
    v70 = v68 >> 4;
    v71 = *(ptr_u *)&g_147efe988;
    v72 = v70;
    v73 = v68 & 0xf;
    for (;;) {
        v74 = v70;
        v75 = v74 * 400;
        v76 = v71 + v75;
        v77 = *(uint128_t *)v76;
        v78 = movemask8x16(v_select8x16(v77, v_neg8x16(v77), v77) & v_ne8x16(v77, 0));
        v79 = v78 == 0 ? 16 : ctz32(v78);
        if (v70 != v72) {
            if (v79 == 0) break;
            v80 = *(uint32_u *)&g_147efe980;
            v81 = v80 + 0x1ffffff;
            v82 = v76 + 16;
            v83 = 0;
            while ((v84 = (*(uint32_u *)v82 >> 7) & v81, (v72 < v84 ? v80 : 0) + (v72 - v84) > (v70 < v84 ? v80 : 0) + (v70 - v84))) {
                v83 = v83 + 1;
                if (v79 == v83) {
                    v85 = v79;
                    v73 = v73;
                    goto L_b80;
                }
                v82 = v82 + 24;
            }
            v86 = *(uint8_t *)(v76 + v83);
            v87 = v73;
            v88 = v71 + (uint64_t)v72 * 400;
            *(uint8_t *)(v88 + v87) = v86;
            v89 = v88 + v87 * 24;
            v90 = *(uint32_u *)v82;
            *(uint32_u *)(v89 + 16) = v90;
            ((struct s_142f73430_0 * (*)(FD_ANYARGS))sub_142f73430)(v89 + 24, v82 + 8, v90, ((uint64_t)v80 & 0xffffffffffffff00) | v86);
            v71 = *(ptr_u *)&g_147efe988;
            v76 = v71 + v75;
            v91 = *(uint128_t *)v76;
            v92 = movemask8x16(v_select8x16(v91, v_neg8x16(v91), v91) & v_ne8x16(v91, 0));
            v85 = v92 == 0 ? 16 : ctz32(v92);
        } else {
            v85 = v79;
            v83 = v73;
        }
        v93 = v85 - 1;
        if (v93 != (uint32_t)v83) {
            v94 = (uint32_t)v83;
            *(uint8_t *)(v76 + v94) = *(uint8_t *)(v76 + v93);
            v95 = v76 + (uint64_t)v93 * 24;
            v96 = v76 + v94 * 24;
            *(uint32_u *)(v96 + 16) = *(uint32_u *)(v95 + 16);
            sub_142f73430(v96 + 24, v95 + 24);
            v71 = *(ptr_u *)&g_147efe988;
            v72 = v74;
            v73 = v93;
        } else {
            v72 = v74;
            v73 = v83;
        }
    L_b80:
        if ((uint32_t)v85 != 16) break;
        v70 = (v70 + 1) & (*(uint32_u *)&g_147efe980 - 1);
    }
    v97 = (uint64_t)v72 * 400 + (uint64_t)v71;
    v98 = v73;
    *(uint8_t *)(v98 + v97) = 128;
    v99 = (void *)(v97 + v98 * 24);
    sub_140cb9ac0(v99 + 24);
    v100 = v99 + 32;
    v101 = *(uint64_u *)v100;
    if (v101 != 0) {
        sub_144d9c130(v101);
    }
    *(uint64_u *)v100 = 0;
    *(uint32_u *)&g_147efe984 = *(uint32_u *)&g_147efe984 - 1;
    return;
}

struct s_142f73430_0 *sub_142f73430(struct s_142f73430_0 *a1, struct s_142f73430_1 *a2)
{
    uint32_t v1, v2, v4, v11, v18, v26, v27, v31, v32;
    uint64_t v3, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v17, v20, v22, v28;
    void *v16, *v19, *v21, *v23, *v24, *v25, *v29;
    uint128_t v30;

    if ((void *)a2 == a1) {
        return a1;
    }
    sub_140cb9ac0(a1);
    v1 = a2->f0x4_32;
    v2 = a2->f0x0_32;
    if ((((v2 & 0xfffffff) == 0) & (v1 != 0)) != 1) {
        a1->f0x0_32 = v2;
        a2->f0x0_32 = 0;
        a1->f0x4_32 = v1;
        a2->f0x4_32 = 0;
        v3 = a1->f0x8_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        a1->f0x8_64 = 0;
        a1->f0x8_64 = a2->f0x8_64;
        a2->f0x8_64 = 0;
    } else {
        if (v1 < 14) {
            v4 = 1;
        } else {
            v5 = mulhi_u64((uint64_t)v1 * 100 + 86, 0x2f149902f149903) - 1;
            v6 = (v5 >> 1) | v5;
            v7 = (v6 >> 2) | v6;
            v8 = (v7 >> 4) | v7;
            v9 = (v8 >> 8) | v8;
            v10 = (v9 >> 16) | v9;
            v4 = (((v10 >> 32) | v10) + 1) >> 4;
        }
        v11 = a1->f0x0_32;
        if (v11 >= v4) {
            v12 = v11;
        } else {
            v13 = a1->f0x8_64;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            v12 = v4;
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v14 = sub_144d9c140(16, v12 * 272);
            a1->f0x8_64 = v14;
            if (v14 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v4;
        }
        v15 = v12 * 272;
        v16 = (void *)a1->f0x8_64;
        v17 = 0;
        do {
            *(uint64_u *)(v16 + v17) = 0x8080808080808080;
            *(uint64_u *)(v16 + v17 + 8) = 0x8080808080808080;
            v17 = v17 + 272;
        } while (v15 != v17);
        v18 = a2->f0x0_32;
        if (v18 != 0) {
            v19 = (void *)a2->f0x8_64;
            v20 = (uint64_t)v18 * 272 + (uint64_t)v19;
            do {
                v21 = v19 + 16;
                v22 = 0;
                do {
                    v23 = v19 + v22;
                    if (sub_overflow_s8(0, *(uint8_t *)v23)) goto continue_b19;
                    v24 = (void *)a1->f0x8_64;
                    v25 = v21 + (v22 << 4);
                    v26 = *(uint32_u *)v25;
                    v27 = a1->f0x0_32 - 1;
                    v28 = (v26 >> 7) & v27;
                    for (;;) {
                        v29 = v24 + v28 * 272;
                        v30 = *(uint128_t *)v29;
                        v31 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                        if (v31 != 0) break;
                        v28 = ((uint32_t)v28 + 1) & v27;
                    }
                    v32 = ctz32(v31);
                    *(uint8_t *)(v29 + v32) = (uint8_t)v26 & 0x7f;
                    *(uint128_u *)(v29 + (v32 << 4) + 16) = *(uint128_u *)v25;
                    *(uint8_t *)v23 = 128;
                continue_b19:
                    v22 = v22 + 1;
                } while (v22 != 16);
                v19 = v19 + 272;
            } while ((uint64_t)v19 != v20);
        }
        a1->f0x4_32 = a2->f0x4_32;
        a2 = (void *)a2 + 4;
    }
    a2->f0x0_32 = 0;
    return a1;
}
