#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404dfad0.h"
#include "unsorted/1400fd6e0.h"
#include "unsorted/1409ab5e0.h"
#include "unsorted/142362770.h"
#include "unsorted/1423643d0.h"
#include "unsorted/142364930.h"
#include "unsorted/145eaaf60.h"

void sub_1404dfad0(struct s_1404dfad0_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v10, v13, v14, v15, v16, v19, v23, v25, v26, v27, v28, v29, v30,
        v31, v37, v38, v41, v56, v62, v63, v67, v68, v69, v72, v73, v74, v75, v76, v77, v83, v84, v86,
        v87, v88, v95, v96, v100, v103;
    uint128_t v7, v8, v12, v36, v61, v71, v82, v94;
    uint64_t v11, v17, v21, v32, v33, v35, v40, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v57, v58, v59, v60, v64, v70, v78, v79, v80, v81, v85, v89, v90, v92, v93, v97,
        v98, v99;
    void *v18, *v65, *v66;
    bool v20;
    int32_t v22, v101;
    uint8_t v24, v102;
    struct s_1404dfad0_32 *v34, *v39;
    struct s_1404dfad0_33 *v91;
    uint8_t local_a1;
    uint8_t local_a0[8];
    uint32_t local_98;
    uint32_t local_94;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint32_t local_6c;
    uint64_t local_68;
    uint64_t local_60;

    sub_1400fd6e0(&g_1474fc280);
    v1 = *(uint32_u *)g_14750ced0;
    if (v1 == 0) {
        sub_142362c00();
        return;
    }
    v2 = (uint32_t)a1->f0x0_16 & 0x3fff;
    v3 = v2 * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = v5 >> 7;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v9 = v6;
    for (;;) {
        v10 = v9 & (v1 - 1);
        v11 = (uint64_t)v10 * 400;
        v12 = *(uint128_t *)(g_14750cee0 + v11);
        v13 = movemask8x16(v_eq8x16(v12, v8));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint16_u *)((void *)&g_14750cef0 + v11 + (uint64_t)v15 * 24) != (uint16_t)v2) goto continue_1404dfb87;
                v16 = (v10 << 4) | v15;
                v17 = (uint64_t)(v16 >> 4) * 400 + (uint64_t)g_14750ced0 + (uint64_t)(v15 & 0xf) * 24;
                if (v16 == -1) {
                    sub_142362c00();
                    return;
                }
                v18 = (void *)((v16 != -1 ? v17 + 32 : 0) + 4);
                v19 = (uint32_t)sub_1409abdc0(v18);
                v20 = v19 == -1;
                v21 = v20 ? 0 : (v20 ? 0 : (uint64_t)(v19 >> 4) * 400 + (uint64_t)g_1475006c0 + (uint64_t)(v19 & 0xf) * 24 + 32) + 20;
                if (v19 == -1) {
                    __trap("bp");
                }
                v22 = *(uint32_u *)v21;
                v23 = *(uint32_u *)(v17 + 48);
                v24 = *(uint8_t *)(v17 + 55);
                v25 = v22 >> 16;
                if (v25 == 1) {
                    local_6c = v23;
                    local_a1 = v24;
                    v26 = (uint32_t)sub_1409abdc0(v18);
                    if (v26 == -1) {
                        v27 = __clobbered_r8;
                    } else {
                        v28 = *(uint32_u *)g_1475006c0;
                        local_88 = (uint64_t)a1;
                        v29 = v26 >> 4;
                        v30 = v29;
                        v31 = v26 & 0xf;
                        v27 = v28 - 1;
                        for (;;) {
                            v32 = v29;
                            v33 = v32 * 400;
                            v34 = (void *)&g_1475006e0 + v33;
                            v35 = v33 + (uint64_t)g_1475006d0;
                            v36 = *(uint128_t *)v35;
                            v37 = movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0));
                            v38 = v37 == 0 ? 16 : ctz32(v37);
                            if (v29 != v30) {
                                local_98 = v30;
                                local_68 = v35;
                                *(uint32_u *)local_a0 = v27;
                                local_80 = v28;
                                local_94 = v31;
                                if (v38 == 0) {
                                    v30 = v30;
                                    v31 = v31;
                                    break;
                                }
                                local_90 = (uint64_t)v34;
                                local_78 = 0;
                                local_60 = v38;
                                v39 = v34;
                                v40 = 0;
                                for (;;) {
                                    v41 = v39->f0xc_32 & 0x3fffff;
                                    v42 = sub_145eaaf60(v39);
                                    v43 = (((uint64_t)v39->f0x10_8 + 0x651e95c4d06fbfb1) ^ v42) * 0x9ddfea08eb382d69;
                                    v44 = ((v43 >> 47) ^ (v42 ^ v43)) * 0x9ddfea08eb382d69;
                                    v45 = ((v44 >> 47) ^ v44) * 0x9ddfea08eb382d69;
                                    v46 = (((uint64_t)(v41 == 0x3fffff ? 0xffffffff : v41) + 0x651e95c4d06fbfb1) ^ v45) * 0x9ddfea08eb382d69;
                                    v47 = v39->f0x12_8;
                                    v48 = ((v46 >> 47) ^ (v45 ^ v46)) * 0x9ddfea08eb382d69;
                                    v49 = ((((v48 >> 47) ^ v48) * 0x9ddfea08eb382d69 + 0x651e95c4d06fbfb1) ^ v47) * 0x9ddfea08eb382d69;
                                    v50 = ((v49 >> 47) ^ (v47 ^ v49)) * 0x9ddfea08eb382d69;
                                    v51 = v39->f0x11_8;
                                    v52 = ((((v50 >> 47) ^ v50) * 0x9ddfea08eb382d69 + 0x651e95c4d06fbfb1) ^ v47) * 0x9ddfea08eb382d69;
                                    v53 = ((v52 >> 47) ^ (v47 ^ v52)) * 0x9ddfea08eb382d69;
                                    v54 = ((((v53 >> 47) ^ v53) * 0x9ddfea08eb382d69 + 0x651e95c4d06fbfb1) ^ v51) * 0x9ddfea08eb382d69;
                                    v55 = ((v54 >> 47) ^ (v51 ^ v54)) * 0x9ddfea08eb382d69;
                                    v56 = ((((uint32_t)(v55 >> 47) ^ (uint32_t)v55) * 0xeb382d69) >> 7) & *(uint32_u *)local_a0;
                                    if (v30 - v56 + (v30 < v56 ? v28 : 0) <= (v29 < v56 ? v28 : 0) + (v29 - v56)) break;
                                    v39 = (void *)v39 + 24;
                                    local_90 = (uint64_t)v39;
                                    v40 = v40 + 1;
                                    local_78 = v40;
                                    if (v38 == v40) {
                                        v57 = v38;
                                        v27 = *(uint32_u *)local_a0;
                                        v30 = v30;
                                        v31 = v31;
                                        goto L_b20;
                                    }
                                }
                                v58 = v31;
                                v27 = *(uint32_u *)local_a0;
                                v59 = (uint64_t)v30 * 400 + (uint64_t)g_1475006c0;
                                *(uint8_t *)(v58 + v59 + 16) = *(uint8_t *)(v35 + v40);
                                v60 = v59 + v58 * 24;
                                *(uint32_u *)(v60 + 44) = v39->f0xc_32;
                                *(uint8_t *)(v60 + 50) = v39->f0x12_8;
                                *(uint8_t *)(v60 + 49) = v39->f0x11_8;
                                *(uint64_u *)(v60 + 32) = v39->f0x0_64;
                                *(uint32_u *)(v60 + 40) = v39->f0x8_32;
                                *(uint8_t *)(v60 + 48) = v39->f0x10_8;
                                *(uint8_t *)(v60 + 51) = v39->f0x13_8;
                                *(uint32_u *)(v60 + 52) = v39->f0x14_32;
                                v61 = *(uint128_t *)v35;
                                v62 = movemask8x16(v_select8x16(v61, v_neg8x16(v61), v61) & v_ne8x16(v61, 0));
                                v57 = v62 == 0 ? 16 : ctz32(v62);
                            } else {
                                v57 = v38;
                                v40 = v31;
                            }
                            v63 = v57 - 1;
                            if (v63 != (uint32_t)v40) {
                                *(uint32_u *)local_a0 = v27;
                                v64 = (uint32_t)v40;
                                *(uint8_t *)(v35 + v64) = *(uint8_t *)(v35 + v63);
                                v65 = (void *)v34 + (uint64_t)v63 * 24;
                                v66 = (void *)v34 + v64 * 24;
                                *(uint32_u *)(v66 + 12) = *(uint32_u *)(v65 + 12);
                                *(uint64_u *)v66 = *(uint64_u *)v65;
                                *(uint32_u *)(v66 + 8) = *(uint32_u *)(v65 + 8);
                                *(uint32_u *)(v66 + 16) = *(uint32_u *)(v65 + 16);
                                v27 = *(uint32_u *)local_a0;
                                *(uint32_u *)(v66 + 20) = *(uint32_u *)(v65 + 20);
                                v30 = v32;
                                v31 = v63;
                            } else {
                                v30 = v32;
                                v31 = v40;
                            }
                        L_b20:
                            if ((uint32_t)v57 != 16) break;
                            v29 = (v29 + 1) & v27;
                        }
                        *(uint8_t *)(g_1475006c0 + (uint64_t)v30 * 400 + v31 + 16) = 128;
                        *(uint32_u *)&g_1475006c4 = *(uint32_u *)&g_1475006c4 - 1;
                    }
                    v67 = *(uint32_u *)g_14750ced0;
                    if (v67 != 0) {
                        v68 = v67 - 1;
                        for (;;) {
                            v69 = v6 & v68;
                            v70 = (uint64_t)v69 * 400;
                            v71 = *(uint128_t *)(g_14750cee0 + v70);
                            v72 = movemask8x16(v_eq8x16(v71, v8));
                            if (v72 == 0) {
                                v27 = v72;
                            } else {
                                v73 = (uint16_t)v72;
                                do {
                                    v74 = ctz32(v73);
                                    if (*(uint16_u *)((void *)&g_14750cef0 + v70 + (uint64_t)v74 * 24) != (uint16_t)v2) goto continue_1404dffc6;
                                    v75 = (v69 << 4) | v74;
                                    if (v75 == -1) {
                                        v27 = v74;
                                        goto break_b56;
                                    }
                                    v76 = v75 >> 4;
                                    v77 = v76;
                                    v27 = v74 & 0xf;
                                    for (;;) {
                                        v78 = v76;
                                        v79 = v78 * 400;
                                        v80 = v79 + (uint64_t)g_14750cee0;
                                        v81 = v79 + (uint64_t)&g_14750cef0;
                                        v82 = *(uint128_t *)v80;
                                        v83 = movemask8x16(v_select8x16(v82, v_neg8x16(v82), v82) & v_ne8x16(v82, 0));
                                        v84 = v83 == 0 ? 16 : ctz32(v83);
                                        if (v76 != v77) {
                                            local_88 = (uint64_t)a1;
                                            if (v84 == 0) break;
                                            *(uint64_u *)local_a0 = v81;
                                            local_90 = v84;
                                            v85 = 0;
                                            while ((v86 = (uint32_t)*(uint16_u *)*(uint64_u *)local_a0 * 0x85ebca6b, v87 = ((v86 >> 13) ^ v86) * 0xc2b2ae35, v88 = ((v87 >> 7) ^ (v87 >> 23)) & v68, (v77 < v88 ? v67 : 0) + (v77 - v88) > (v76 < v88 ? v67 : 0) + (v76 - v88))) {
                                                *(uint64_u *)local_a0 = *(uint64_u *)local_a0 + 24;
                                                v85 = v85 + 1;
                                                if (v84 == v85) {
                                                    v89 = v84;
                                                    goto L_b45;
                                                }
                                            }
                                            v90 = v27;
                                            v91 = *(ptr_u *)local_a0;
                                            v92 = (uint64_t)v77 * 400 + (uint64_t)g_14750ced0;
                                            *(uint8_t *)(v90 + v92 + 16) = *(uint8_t *)(v80 + v85);
                                            v93 = v92 + v90 * 24;
                                            *(uint16_u *)(v93 + 32) = v91->f0x0_16;
                                            *(uint32_u *)(v93 + 48) = v91->f0x10_32;
                                            *(uint8_t *)(v93 + 54) = v91->f0x16_8;
                                            *(uint8_t *)(v93 + 53) = v91->f0x15_8;
                                            *(uint64_u *)(v93 + 36) = v91->f0x4_64;
                                            *(uint32_u *)(v93 + 44) = v91->f0xc_32;
                                            *(uint8_t *)(v93 + 52) = v91->f0x14_8;
                                            *(uint8_t *)(v93 + 55) = v91->f0x17_8;
                                            v94 = *(uint128_t *)v80;
                                            v95 = movemask8x16(v_select8x16(v94, v_neg8x16(v94), v94) & v_ne8x16(v94, 0));
                                            v89 = v95 == 0 ? 16 : ctz32(v95);
                                        } else {
                                            v89 = v84;
                                            v85 = v27;
                                        }
                                        v96 = v89 - 1;
                                        if (v96 != (uint32_t)v85) {
                                            v97 = (uint32_t)v85;
                                            *(uint8_t *)(v80 + v97) = *(uint8_t *)(v80 + v96);
                                            v98 = v81 + (uint64_t)v96 * 24;
                                            v99 = v81 + v97 * 24;
                                            *(uint16_u *)v99 = *(uint16_u *)v98;
                                            *(uint32_u *)(v99 + 16) = *(uint32_u *)(v98 + 16);
                                            *(uint64_u *)(v99 + 4) = *(uint64_u *)(v98 + 4);
                                            *(uint32_u *)(v99 + 12) = *(uint32_u *)(v98 + 12);
                                            *(uint32_u *)(v99 + 20) = *(uint32_u *)(v98 + 20);
                                            v77 = v78;
                                            v27 = v96;
                                        } else {
                                            v77 = v78;
                                            v27 = v85;
                                        }
                                    L_b45:
                                        if ((uint32_t)v89 != 16) break;
                                        v76 = (v76 + 1) & v68;
                                    }
                                    *(uint8_t *)(g_14750ced0 + (uint64_t)v77 * 400 + v27 + 16) = 128;
                                    *(uint32_u *)&g_14750ced4 = *(uint32_u *)&g_14750ced4 - 1;
                                    goto break_b56;
                                continue_1404dffc6:
                                    v100 = (v73 - 1) & v73;
                                    v73 = v100;
                                } while (v73 != 0);
                                v27 = v74;
                            }
                            if (movemask8x16(v_select8x16(v71, v_neg8x16(v71), v71) & v_ne8x16(v71, 0)) != 0) break;
                            v6 = v69 + 1;
                        }
                    }
                break_b56:
                    v101 = *(uint32_u *)&g_14751a4cc;
                    v102 = v24;
                    if (v101 <= 1780) {
                        *(uint32_u *)&g_14751a4cc = v101 + 1;
                        *(uint16_u *)(g_1475196e0 + ((int64_t)v101 << 1)) = v2;
                    }
                } else {
                    *(uint32_u *)v21 = ((v25 - 1) << 16) | (uint16_t)v22;
                    v102 = v24;
                }
                if (v102 == 0) {
                    sub_142362c00();
                    return;
                }
                if ((a1->f0x1_8 & 0x40) != 0) {
                    sub_142364930(v23);
                    sub_142362c00();
                    return;
                }
                sub_1423643d0(v23);
                sub_142362c00();
                return;
            continue_1404dfb87:
                v103 = (v14 - 1) & v14;
                v14 = v103;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    sub_142362c00();
    return;
}
