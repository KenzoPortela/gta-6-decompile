#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1404dfad0.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1409ab5e0.h"
#include "americas/src/sub_story/game/task/ai_142362770.h"
#include "americas/src/sub_story/game/task/ai_1423643d0.h"
#include "americas/src/sub_story/game/task/ai_142364930.h"
#include "americas/src/sub_story/game/system/system_145eaaf60.h"

void sub_1404dfad0(struct s_1404dfad0_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v10, v11, v14, v16, v17, v18, v22, v26, v28, v29, v30, v31, v32,
        v33, v34, v35, v41, v42, v45, v61, v67, v68, v72, v73, v74, v77, v79, v80, v81, v82, v83, v89,
        v90, v92, v93, v94, v101, v102, v106, v109;
    uint128_t v8, v9, v13, v40, v66, v76, v88, v100;
    uint64_t v12, v15, v19, v20, v24, v36, v37, v39, v44, v46, v47, v48, v49, v50, v51, v52, v53, v54,
        v55, v56, v57, v58, v59, v60, v62, v63, v64, v65, v69, v75, v78, v84, v85, v86, v87, v91, v95,
        v96, v98, v99, v103, v104, v105;
    void *v21, *v70, *v71;
    bool v23;
    int32_t v25, v107;
    uint8_t v27, v108;
    struct s_1404dfad0_32 *v38, *v43;
    struct s_1404dfad0_33 *v97;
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
    v2 = v1 - 1;
    v3 = (uint32_t)a1->f0x0_16 & 0x3fff;
    v4 = v3 * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = v6 >> 7;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v10 = v7;
    for (;;) {
        v11 = v10 & v2;
        v12 = (uint64_t)v11 * 400;
        v13 = *(uint128_t *)(g_14750cee0 + v12);
        v14 = movemask8x16(v_eq8x16(v13, v9));
        if (v14 != 0) {
            v15 = v12 + (uint64_t)&g_14750cef0;
            v16 = (uint16_t)v14;
            do {
                v17 = ctz32(v16);
                if (*(uint16_u *)(v15 + (uint64_t)v17 * 24) != (uint16_t)v3) goto continue_1404dfb87;
                v18 = (v11 << 4) | v17;
                v19 = (uint64_t)(v18 >> 4) * 400 + (uint64_t)g_14750ced0 + (uint64_t)(v17 & 0xf) * 24;
                v20 = v18 != -1 ? v19 + 32 : 0;
                if (v18 == -1) {
                    sub_142362c00();
                    return;
                }
                v21 = (void *)(v20 + 4);
                v22 = (uint32_t)sub_1409abdc0(v21);
                v23 = v22 == -1;
                v24 = v23 ? 0 : (v23 ? 0 : (uint64_t)(v22 >> 4) * 400 + (uint64_t)g_1475006c0 + (uint64_t)(v22 & 0xf) * 24 + 32) + 20;
                if (v22 == -1) {
                    __trap("bp");
                }
                v25 = *(uint32_u *)v24;
                v26 = *(uint32_u *)(v19 + 48);
                v27 = *(uint8_t *)(v19 + 55);
                v28 = v25 >> 16;
                v29 = v28 - 1;
                if (v28 == 1) {
                    local_6c = v26;
                    local_a1 = v27;
                    v30 = (uint32_t)sub_1409abdc0(v21);
                    if (v30 == -1) {
                        v31 = __clobbered_r8;
                    } else {
                        v32 = *(uint32_u *)g_1475006c0;
                        local_88 = (uint64_t)a1;
                        v33 = v30 >> 4;
                        v34 = v33;
                        v35 = v30 & 0xf;
                        v31 = v32 - 1;
                        for (;;) {
                            v36 = v33;
                            v37 = v36 * 400;
                            v38 = (void *)&g_1475006e0 + v37;
                            v39 = v37 + (uint64_t)g_1475006d0;
                            v40 = *(uint128_t *)v39;
                            v41 = movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0));
                            v42 = v41 == 0 ? 16 : ctz32(v41);
                            if (v33 != v34) {
                                local_98 = v34;
                                local_68 = v39;
                                *(uint32_u *)local_a0 = v31;
                                local_80 = v32;
                                local_94 = v35;
                                if (v42 == 0) {
                                    v34 = v34;
                                    v35 = v35;
                                    break;
                                }
                                local_90 = (uint64_t)v38;
                                local_78 = 0;
                                local_60 = v42;
                                v43 = v38;
                                v44 = 0;
                                for (;;) {
                                    v45 = v43->f0xc_32 & 0x3fffff;
                                    v46 = v45 == 0x3fffff ? 0xffffffff : v45;
                                    v47 = sub_145eaaf60(v43);
                                    v48 = (((uint64_t)v43->f0x10_8 + 0x651e95c4d06fbfb1) ^ v47) * 0x9ddfea08eb382d69;
                                    v49 = ((v48 >> 47) ^ (v47 ^ v48)) * 0x9ddfea08eb382d69;
                                    v50 = ((v49 >> 47) ^ v49) * 0x9ddfea08eb382d69;
                                    v51 = ((v46 + 0x651e95c4d06fbfb1) ^ v50) * 0x9ddfea08eb382d69;
                                    v52 = v43->f0x12_8;
                                    v53 = ((v51 >> 47) ^ (v50 ^ v51)) * 0x9ddfea08eb382d69;
                                    v54 = ((((v53 >> 47) ^ v53) * 0x9ddfea08eb382d69 + 0x651e95c4d06fbfb1) ^ v52) * 0x9ddfea08eb382d69;
                                    v55 = ((v54 >> 47) ^ (v52 ^ v54)) * 0x9ddfea08eb382d69;
                                    v56 = v43->f0x11_8;
                                    v57 = ((((v55 >> 47) ^ v55) * 0x9ddfea08eb382d69 + 0x651e95c4d06fbfb1) ^ v52) * 0x9ddfea08eb382d69;
                                    v58 = ((v57 >> 47) ^ (v52 ^ v57)) * 0x9ddfea08eb382d69;
                                    v59 = ((((v58 >> 47) ^ v58) * 0x9ddfea08eb382d69 + 0x651e95c4d06fbfb1) ^ v56) * 0x9ddfea08eb382d69;
                                    v60 = ((v59 >> 47) ^ (v56 ^ v59)) * 0x9ddfea08eb382d69;
                                    v61 = ((((uint32_t)(v60 >> 47) ^ (uint32_t)v60) * 0xeb382d69) >> 7) & *(uint32_u *)local_a0;
                                    if (v34 - v61 + (v34 < v61 ? v32 : 0) <= (v33 < v61 ? v32 : 0) + (v33 - v61)) break;
                                    v43 = (void *)v43 + 24;
                                    local_90 = (uint64_t)v43;
                                    v44 = v44 + 1;
                                    local_78 = v44;
                                    if (v42 == v44) {
                                        v62 = v42;
                                        v31 = *(uint32_u *)local_a0;
                                        v34 = v34;
                                        v35 = v35;
                                        goto L_b20;
                                    }
                                }
                                v63 = v35;
                                v31 = *(uint32_u *)local_a0;
                                v64 = (uint64_t)v34 * 400 + (uint64_t)g_1475006c0;
                                *(uint8_t *)(v63 + v64 + 16) = *(uint8_t *)(v39 + v44);
                                v65 = v64 + v63 * 24;
                                *(uint32_u *)(v65 + 44) = v43->f0xc_32;
                                *(uint8_t *)(v65 + 50) = v43->f0x12_8;
                                *(uint8_t *)(v65 + 49) = v43->f0x11_8;
                                *(uint64_u *)(v65 + 32) = v43->f0x0_64;
                                *(uint32_u *)(v65 + 40) = v43->f0x8_32;
                                *(uint8_t *)(v65 + 48) = v43->f0x10_8;
                                *(uint8_t *)(v65 + 51) = v43->f0x13_8;
                                *(uint32_u *)(v65 + 52) = v43->f0x14_32;
                                v66 = *(uint128_t *)v39;
                                v67 = movemask8x16(v_select8x16(v66, v_neg8x16(v66), v66) & v_ne8x16(v66, 0));
                                v62 = v67 == 0 ? 16 : ctz32(v67);
                            } else {
                                v62 = v42;
                                v44 = v35;
                            }
                            v68 = v62 - 1;
                            if (v68 != (uint32_t)v44) {
                                *(uint32_u *)local_a0 = v31;
                                v69 = (uint32_t)v44;
                                *(uint8_t *)(v39 + v69) = *(uint8_t *)(v39 + v68);
                                v70 = (void *)v38 + (uint64_t)v68 * 24;
                                v71 = (void *)v38 + v69 * 24;
                                *(uint32_u *)(v71 + 12) = *(uint32_u *)(v70 + 12);
                                *(uint64_u *)v71 = *(uint64_u *)v70;
                                *(uint32_u *)(v71 + 8) = *(uint32_u *)(v70 + 8);
                                *(uint32_u *)(v71 + 16) = *(uint32_u *)(v70 + 16);
                                v31 = *(uint32_u *)local_a0;
                                *(uint32_u *)(v71 + 20) = *(uint32_u *)(v70 + 20);
                                v34 = v36;
                                v35 = v68;
                            } else {
                                v34 = v36;
                                v35 = v44;
                            }
                        L_b20:
                            if ((uint32_t)v62 != 16) break;
                            v33 = (v33 + 1) & v31;
                        }
                        *(uint8_t *)(g_1475006c0 + (uint64_t)v34 * 400 + v35 + 16) = 128;
                        *(uint32_u *)&g_1475006c4 = *(uint32_u *)&g_1475006c4 - 1;
                    }
                    v72 = *(uint32_u *)g_14750ced0;
                    if (v72 != 0) {
                        v73 = v72 - 1;
                        for (;;) {
                            v74 = v7 & v73;
                            v75 = (uint64_t)v74 * 400;
                            v76 = *(uint128_t *)(g_14750cee0 + v75);
                            v77 = movemask8x16(v_eq8x16(v76, v9));
                            if (v77 == 0) {
                                v31 = v77;
                            } else {
                                v78 = v75 + (uint64_t)&g_14750cef0;
                                v79 = (uint16_t)v77;
                                do {
                                    v80 = ctz32(v79);
                                    if (*(uint16_u *)(v78 + (uint64_t)v80 * 24) != (uint16_t)v3) goto continue_1404dffc6;
                                    v81 = (v74 << 4) | v80;
                                    if (v81 == -1) {
                                        v31 = v80;
                                        goto break_b56;
                                    }
                                    v82 = v81 >> 4;
                                    v83 = v82;
                                    v31 = v80 & 0xf;
                                    for (;;) {
                                        v84 = v82;
                                        v85 = v84 * 400;
                                        v86 = v85 + (uint64_t)g_14750cee0;
                                        v87 = v85 + (uint64_t)&g_14750cef0;
                                        v88 = *(uint128_t *)v86;
                                        v89 = movemask8x16(v_select8x16(v88, v_neg8x16(v88), v88) & v_ne8x16(v88, 0));
                                        v90 = v89 == 0 ? 16 : ctz32(v89);
                                        if (v82 != v83) {
                                            local_88 = (uint64_t)a1;
                                            if (v90 == 0) break;
                                            *(uint64_u *)local_a0 = v87;
                                            local_90 = v90;
                                            v91 = 0;
                                            while ((v92 = (uint32_t)*(uint16_u *)*(uint64_u *)local_a0 * 0x85ebca6b, v93 = ((v92 >> 13) ^ v92) * 0xc2b2ae35, v94 = ((v93 >> 7) ^ (v93 >> 23)) & v73, (v83 < v94 ? v72 : 0) + (v83 - v94) > (v82 < v94 ? v72 : 0) + (v82 - v94))) {
                                                *(uint64_u *)local_a0 = *(uint64_u *)local_a0 + 24;
                                                v91 = v91 + 1;
                                                if (v90 == v91) {
                                                    v95 = v90;
                                                    goto L_b45;
                                                }
                                            }
                                            v96 = v31;
                                            v97 = *(ptr_u *)local_a0;
                                            v98 = (uint64_t)v83 * 400 + (uint64_t)g_14750ced0;
                                            *(uint8_t *)(v96 + v98 + 16) = *(uint8_t *)(v86 + v91);
                                            v99 = v98 + v96 * 24;
                                            *(uint16_u *)(v99 + 32) = v97->f0x0_16;
                                            *(uint32_u *)(v99 + 48) = v97->f0x10_32;
                                            *(uint8_t *)(v99 + 54) = v97->f0x16_8;
                                            *(uint8_t *)(v99 + 53) = v97->f0x15_8;
                                            *(uint64_u *)(v99 + 36) = v97->f0x4_64;
                                            *(uint32_u *)(v99 + 44) = v97->f0xc_32;
                                            *(uint8_t *)(v99 + 52) = v97->f0x14_8;
                                            *(uint8_t *)(v99 + 55) = v97->f0x17_8;
                                            v100 = *(uint128_t *)v86;
                                            v101 = movemask8x16(v_select8x16(v100, v_neg8x16(v100), v100) & v_ne8x16(v100, 0));
                                            v95 = v101 == 0 ? 16 : ctz32(v101);
                                        } else {
                                            v95 = v90;
                                            v91 = v31;
                                        }
                                        v102 = v95 - 1;
                                        if (v102 != (uint32_t)v91) {
                                            v103 = (uint32_t)v91;
                                            *(uint8_t *)(v86 + v103) = *(uint8_t *)(v86 + v102);
                                            v104 = v87 + (uint64_t)v102 * 24;
                                            v105 = v87 + v103 * 24;
                                            *(uint16_u *)v105 = *(uint16_u *)v104;
                                            *(uint32_u *)(v105 + 16) = *(uint32_u *)(v104 + 16);
                                            *(uint64_u *)(v105 + 4) = *(uint64_u *)(v104 + 4);
                                            *(uint32_u *)(v105 + 12) = *(uint32_u *)(v104 + 12);
                                            *(uint32_u *)(v105 + 20) = *(uint32_u *)(v104 + 20);
                                            v83 = v84;
                                            v31 = v102;
                                        } else {
                                            v83 = v84;
                                            v31 = v91;
                                        }
                                    L_b45:
                                        if ((uint32_t)v95 != 16) break;
                                        v82 = (v82 + 1) & v73;
                                    }
                                    *(uint8_t *)(g_14750ced0 + (uint64_t)v83 * 400 + v31 + 16) = 128;
                                    *(uint32_u *)&g_14750ced4 = *(uint32_u *)&g_14750ced4 - 1;
                                    goto break_b56;
                                continue_1404dffc6:
                                    v106 = (v79 - 1) & v79;
                                    v79 = v106;
                                } while (v79 != 0);
                                v31 = v80;
                            }
                            if (movemask8x16(v_select8x16(v76, v_neg8x16(v76), v76) & v_ne8x16(v76, 0)) != 0) break;
                            v7 = v74 + 1;
                        }
                    }
                break_b56:
                    v107 = *(uint32_u *)&g_14751a4cc;
                    v108 = v27;
                    if (v107 <= 1780) {
                        *(uint32_u *)&g_14751a4cc = v107 + 1;
                        *(uint16_u *)(g_1475196e0 + ((int64_t)v107 << 1)) = v3;
                    }
                } else {
                    *(uint32_u *)v24 = (v29 << 16) | (uint16_t)v25;
                    v108 = v27;
                }
                if (v108 == 0) {
                    sub_142362c00();
                    return;
                }
                if ((a1->f0x1_8 & 0x40) != 0) {
                    sub_142364930(v26);
                    sub_142362c00();
                    return;
                }
                sub_1423643d0(v26);
                sub_142362c00();
                return;
            continue_1404dfb87:
                v109 = (v16 - 1) & v16;
                v16 = v109;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    sub_142362c00();
    return;
}
