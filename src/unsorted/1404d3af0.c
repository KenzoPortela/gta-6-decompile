#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404d3af0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140006180.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140014c20.h"
#include "unsorted/1401db7a0.h"
#include "unsorted/140323580.h"
#include "unsorted/140465670.h"
#include "unsorted/1404d36f0.h"
#include "unsorted/1411db060.h"
#include "unsorted/1417cba80.h"
#include "unsorted/1420327b0.h"
#include "unsorted/1422fd1e0.h"
#include "unsorted/1435a1af0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145232960.h"
#include "unsorted/145647140.h"

int32_t sub_1404d3af0(struct s_1404d3af0_0 *a1, uint32_t a2, struct s_1417cbb00_0 *a3, struct s_1404d3af0_3 *a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v3, v4, v7, v8, v10, v12, v15, v17, v18, v21, v22, v23, v24, v25, v26, v27, v34,
        v38, v39, v40, v41, v43, v45, v48, v50, v51, v54, v55, v56, v57, v58, v59, v60, v66, v70, v71,
        v77, v78, v79, v82, v83, v87, v90, v98, v99, v100, v102, v103, v107, v108, v109, v115, v116, v118,
        v120, v122, v130, v132, v134;
    uint64_t v5, v13, v14, v29, v30, v46, v47, v61, v62, v73, v75, v88, v89, v92, v93, v96, v101, v110,
        v111, v117, v129;
    void *v6, *v11, *v19, *v28, *v31, *v32, *v33, *v36, *v44, *v52, *v63, *v64, *v65, *v68, *v74, *v76,
        *v80, *v91, *v94, *v95, *v104, *v113;
    bool v9, v42, v86, v119, v124, v128, v131, v136, v140;
    uint128_t v16, v20, v49, v53, v84;
    struct s_1404d3af0_35 *v35;
    struct s_1404d3af0_36 *v37;
    struct s_1404d3af0_39 *v67;
    struct s_1404d3af0_40 *v69;
    uint16_t v72;
    struct s_1404d3af0_32 *v81;
    struct s_1404d3af0_33 *v85;
    struct s_1404d3af0_41 *v97;
    struct s_1404d3af0_34 *v105;
    struct s_1404d3af0_42 *v106;
    struct s_1404d3af0_37 *v112;
    struct s_1404d3af0_38 *v114;
    int64_t v121, v123, v125, v126, v127, v133, v135, v137, v138, v139;
    uint8_t local_1eac[12];
    uint8_t local_1ea0[17];
    uint8_t local_1e88[32];
    uint8_t local_1e68[24];
    uint8_t local_f68[3840];

    __chkstk();
    v1 = a1->f0x4_32;
    if (v1 <= a2) {
        v2 = 0;
    } else {
        v3 = a6;
        v4 = a5;
        sub_1435ae6a0(v1, a1->f0x8_64, local_1e88, a2, a3);
        sub_1417cba80(local_f68, a3, a4->f0x0_64, (uint8_t)a4->f0x8_32, local_1e88, v4, v3);
        v5 = sub_145232960(local_f68, 3840);
        v6 = (void *)a1->f0x8_64;
        v7 = *(uint32_u *)&g_148d44db8;
        for (;;) {
        continue_b2:
            if ((v7 & 0x1ff0000) == 0) {
                v8 = *(uint32_u *)&g_148d44db8;
                v9 = v7 == v8;
                *(uint32_u *)&g_148d44db8 = v9 ? v7 + 1 : v8;
                if (v7 != v8) {
                    v7 = v9 ? (uint64_t)v7 : (uint64_t)v8;
                    continue;
                }
                v10 = *(uint32_u *)&g_148d44da8;
                v11 = *(ptr_u *)&g_148d44db0;
                if (v10 == 0) {
                    v12 = v10 << 4;
                } else {
                    v13 = ((v5 >> 33) ^ v5) * 0xff51afd7ed558ccd;
                    v14 = ((v13 >> 33) ^ v13) * 0xc4ceb9fe1a85ec53;
                    v15 = (v14 >> 33) ^ v14;
                    v16 = (uint8_t)v15 & 0x7f;
                    v17 = v15 >> 7;
                    for (;;) {
                        v18 = v17 & (v10 - 1);
                        v19 = v11 + (uint64_t)v18 * 400;
                        v20 = *(uint128_t *)v19;
                        v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v21 != 0) {
                            v22 = (uint16_t)v21;
                            do {
                                v23 = ctz32(v22);
                                if (*(uint64_u *)(v19 + 16 + (uint64_t)v23 * 24) != v5) goto continue_1404d3d2a;
                                v24 = v23 | (v18 << 4);
                                if (v24 == -1) {
                                    v12 = v10 << 4;
                                    goto L_b32;
                                }
                                v25 = v10 << 4;
                                if (v24 == v25) {
                                    v12 = v24;
                                    goto L_b32;
                                }
                                v12 = v24;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v11 + (uint64_t)(v12 >> 4) * 400 + (v12 & 0xf)))) goto L_b32;
                                    v26 = v12 + 1;
                                    if (v25 == v26) {
                                        v12 = v25;
                                        goto L_b32;
                                    }
                                    v12 = v26;
                                }
                            continue_1404d3d2a:
                                v27 = (v22 - 1) & v22;
                                v22 = v27;
                            } while (v22 != 0);
                        }
                        if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) break;
                        v17 = v18 + 1;
                    }
                    v12 = v10 << 4;
                }
            L_b32:
                v28 = v6 + ((uint64_t)a2 << 5);
                v29 = (v12 & 0xf) * 24;
                v30 = (uint64_t)(v12 >> 4) * 400 + v29;
                if (v30 != (uint64_t)(v10 & 0xfffffff) * 400) {
                    v31 = *(ptr_u *)v28;
                    v32 = v11 + (v30 + 16);
                    v33 = *(ptr_u *)(v32 + 8);
                    if (v31 != NULL) {
                        v34 = *(uint32_u *)v33;
                        if ((uint8_t)sub_1422fd440(*(uint32_u *)v31, v34) == 0) {
                            v2 = *(uint32_u *)v31;
                            sub_140323580(&g_148d44db8);
                            return v2;
                        }
                        v29 = v34;
                    }
                    if (v31 == v33) {
                        v2 = *(uint32_u *)v31;
                        sub_140323580(&g_148d44db8);
                        return v2;
                    }
                    v35 = *(ptr_u *)(v32 + 16);
                    v36 = v28 + 8;
                    v37 = *(ptr_u *)v36;
                    if (v37 != NULL) {
                        v38 = v37->f0x8_32;
                        v37->f0x8_32 = v38 - 1;
                        if (v38 == 1) {
                            VCALL(v37, 1)(v37, v29, v30);
                            v39 = v37->f0xc_32;
                            v37->f0xc_32 = v39 - 1;
                            if (v39 == 1) {
                                VCALL(v37, 2)(v37);
                            }
                        }
                    }
                    *(ptr_u *)v28 = v33;
                    *(ptr_u *)v36 = v35;
                    if (v35 == NULL) {
                        v31 = v33;
                        v2 = *(uint32_u *)v31;
                        sub_140323580(&g_148d44db8);
                        return v2;
                    }
                    v35->f0x8_32 = v35->f0x8_32 + 1;
                    v31 = *(ptr_u *)v28;
                    v2 = *(uint32_u *)v31;
                    sub_140323580(&g_148d44db8);
                    return v2;
                }
                sub_140323580(&g_148d44db8);
                v40 = *(uint32_u *)&g_148d44db8;
                for (;;) {
                continue_b34:
                    if ((v40 & 0x10000ff) == 0) {
                        v41 = *(uint32_u *)&g_148d44db8;
                        v42 = v40 == v41;
                        *(uint32_u *)&g_148d44db8 = v42 ? v40 | 0x1000000 : v41;
                        if (v40 != v41) {
                            v40 = v42 ? (uint64_t)v40 : (uint64_t)v41;
                            continue;
                        }
                        v43 = *(uint32_u *)&g_148d44da8;
                        v44 = *(ptr_u *)&g_148d44db0;
                        if (v43 == 0) {
                            v45 = v43 << 4;
                        } else {
                            v46 = ((v5 >> 33) ^ v5) * 0xff51afd7ed558ccd;
                            v47 = ((v46 >> 33) ^ v46) * 0xc4ceb9fe1a85ec53;
                            v48 = (v47 >> 33) ^ v47;
                            v49 = (uint8_t)v48 & 0x7f;
                            v50 = v48 >> 7;
                            for (;;) {
                                v51 = v50 & (v43 - 1);
                                v52 = v44 + (uint64_t)v51 * 400;
                                v53 = *(uint128_t *)v52;
                                v54 = movemask8x16(v_eq8x16(v53, v_shuffle8x16(v49, v49, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v54 != 0) {
                                    v55 = (uint16_t)v54;
                                    do {
                                        v56 = ctz32(v55);
                                        if (*(uint64_u *)(v52 + 16 + (uint64_t)v56 * 24) != v5) goto continue_1404d3f7d;
                                        v57 = v56 | (v51 << 4);
                                        if (v57 == -1) {
                                            v45 = v43 << 4;
                                            goto L_b68;
                                        }
                                        v58 = v43 << 4;
                                        if (v57 == v58) {
                                            v45 = v57;
                                            goto L_b68;
                                        }
                                        v45 = v57;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v44 + (uint64_t)(v45 >> 4) * 400 + (v45 & 0xf)))) goto L_b68;
                                            v59 = v45 + 1;
                                            if (v58 == v59) {
                                                v45 = v58;
                                                goto L_b68;
                                            }
                                            v45 = v59;
                                        }
                                    continue_1404d3f7d:
                                        v60 = (v55 - 1) & v55;
                                        v55 = v60;
                                    } while (v55 != 0);
                                }
                                if (movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0)) != 0) break;
                                v50 = v51 + 1;
                            }
                            v45 = v43 << 4;
                        }
                    L_b68:
                        v61 = (uint64_t)(v45 >> 4) * 400;
                        v62 = v61 + (v45 & 0xf) * 24;
                        if (v62 != (uint64_t)(v43 & 0xfffffff) * 400) {
                            v63 = *(ptr_u *)v28;
                            v64 = v44 + (v62 + 16);
                            v65 = *(ptr_u *)(v64 + 8);
                            if (v63 != NULL) {
                                v66 = *(uint32_u *)v65;
                                if ((uint8_t)sub_1422fd440(*(uint32_u *)v63, v66) == 0) {
                                    v2 = *(uint32_u *)v63;
                                    sub_140465670(&g_148d44db8);
                                    return v2;
                                }
                                v61 = v66;
                            }
                            if (v63 == v65) {
                                v2 = *(uint32_u *)v63;
                                sub_140465670(&g_148d44db8);
                                return v2;
                            }
                            v67 = *(ptr_u *)(v64 + 16);
                            v68 = v28 + 8;
                            v69 = *(ptr_u *)v68;
                            if (v69 != NULL) {
                                v70 = v69->f0x8_32;
                                v69->f0x8_32 = v70 - 1;
                                if (v70 == 1) {
                                    VCALL(v69, 1)(v69, v61, v62);
                                    v71 = v69->f0xc_32;
                                    v69->f0xc_32 = v71 - 1;
                                    if (v71 == 1) {
                                        VCALL(v69, 2)(v69);
                                    }
                                }
                            }
                            *(ptr_u *)v28 = v65;
                            *(ptr_u *)v68 = v67;
                            if (v67 == NULL) {
                                v63 = v65;
                                v2 = *(uint32_u *)v63;
                                sub_140465670(&g_148d44db8);
                                return v2;
                            }
                            v67->f0x8_32 = v67->f0x8_32 + 1;
                            v63 = *(ptr_u *)v28;
                            v2 = *(uint32_u *)v63;
                            sub_140465670(&g_148d44db8);
                            return v2;
                        }
                        v72 = *(uint16_u *)&g_148d44b80;
                        if (v72 == 0) {
                            v73 = v72;
                        } else {
                            v74 = *(ptr_u *)&g_148d44b78;
                            v75 = 0;
                            for (;;) {
                                v76 = v74 + (v75 << 2);
                                v77 = *(uint32_u *)v76;
                                if (v77 != -1) break;
                                v75 = v75 + 1;
                                if (v72 == v75) {
                                    v61 = v77;
                                    v73 = v72;
                                    goto L_b95;
                                }
                            }
                            v78 = ctz32(~v77);
                            v79 = ((uint32_t)(uint16_t)v75 << 5) | v78;
                            if (v79 != 0 && v79 < *(uint16_u *)&g_148d44b82) {
                                *(uint32_u *)v76 = v77 | ((uint32_t)1 << (v78 & 0x1f));
                                *(uint32_u *)local_1eac = v79 * 3840;
                                sub_1420327b0(local_1e68, local_1eac);
                                v80 = v28 + 8;
                                v81 = *(ptr_u *)v80;
                                if (v81 != NULL) {
                                    v82 = v81->f0x8_32;
                                    v81->f0x8_32 = v82 - 1;
                                    if (v82 == 1) {
                                        VCALL(v81, 1)(v81);
                                        v83 = v81->f0xc_32;
                                        v81->f0xc_32 = v83 - 1;
                                        if (v83 == 1) {
                                            VCALL(v81, 2)(v81);
                                        }
                                    }
                                }
                                v84 = *(uint128_t *)local_1e68;
                                v85 = *(ptr_u *)&local_1e68[8];
                                *(uint128_u *)v28 = v84;
                                v86 = v85 == NULL;
                                if (!v86) {
                                    v85->f0x8_32 = v85->f0x8_32 + 1;
                                }
                                memcpy(local_1e68, local_f68, 3840);
                                v87 = *(uint32_u *)&g_148d44d8c;
                                if (v87 == *(uint32_u *)&g_148d44d88) {
                                    v88 = (v87 > 1 ? v87 >> 1 : 1) + v87;
                                    *(uint64_u *)&local_1eac[4] = v88;
                                    v89 = sub_144d9c140(8, v88 * 3856);
                                    v90 = *(uint32_u *)&g_148d44d8c;
                                    v91 = *(ptr_u *)&g_148d44d90;
                                    if (v90 != 0) {
                                        v92 = (uint64_t)v90 * 3856;
                                        v93 = 0;
                                        do {
                                            v94 = (void *)(v89 + v93);
                                            if (v94 != NULL) {
                                                v95 = v91 + v93;
                                                *(uint128_u *)v94 = *(uint128_u *)v95;
                                                *(uint128_u *)v95 = 0;
                                                memcpy(v94 + 16, v95 + 16, 3840);
                                            }
                                            v93 = v93 + 3856;
                                        } while (v92 != v93);
                                        v96 = 0;
                                        do {
                                            v97 = *(ptr_u *)(v91 + v96 + 8);
                                            if (v97 == NULL) goto continue_b115;
                                            v98 = v97->f0x8_32;
                                            v97->f0x8_32 = v98 - 1;
                                            if (v98 != 1) goto continue_b115;
                                            VCALL(v97, 1)(v97);
                                            v99 = v97->f0xc_32;
                                            v97->f0xc_32 = v99 - 1;
                                            if (v99 == 1) {
                                                VCALL(v97, 2)(v97);
                                            }
                                        continue_b115:
                                            v96 = v96 + 3856;
                                        } while (v92 != v96);
                                        v91 = *(ptr_u *)&g_148d44d90;
                                    }
                                    if (v91 != NULL) {
                                        sub_144d9c130(v91);
                                    }
                                    v100 = *(uint64_u *)&local_1eac[4];
                                    *(uint64_u *)&g_148d44d90 = v89;
                                    *(uint32_u *)&g_148d44d88 = v100;
                                    v101 = *(uint32_u *)&g_148d44d8c;
                                } else {
                                    v101 = v87;
                                    v89 = *(uint64_u *)&g_148d44d90;
                                }
                                *(uint32_u *)&g_148d44d8c = v101 + 1;
                                if (v89 == 0) {
                                    if (!v86) {
                                        v102 = v85->f0x8_32;
                                        v85->f0x8_32 = v102 - 1;
                                        if (v102 == 1) {
                                            VCALL(v85, 1)(v85);
                                            v103 = v85->f0xc_32;
                                            v85->f0xc_32 = v103 - 1;
                                            if (v103 == 1) {
                                                VCALL(v85, 2)(v85);
                                            }
                                        }
                                    }
                                } else {
                                    v104 = (void *)(v89 + (uint64_t)(uint32_t)v101 * 3856);
                                    *(uint128_u *)v104 = v84;
                                    memcpy(v104 + 16, local_1e68, 3840);
                                }
                                *(uint64_u *)local_1e68 = v5;
                                v105 = *(ptr_u *)v80;
                                *(uint128_u *)&local_1e68[8] = *(uint128_u *)v28;
                                if (v105 != NULL) {
                                    v105->f0x8_32 = v105->f0x8_32 + 1;
                                }
                                sub_1411db0c0(local_1ea0, local_1e68);
                                if (*(uint8_t *)&local_1ea0[16] != 1) {
                                    v106 = *(ptr_u *)&local_1e68[16];
                                    if (v106 != NULL) {
                                        v107 = v106->f0x8_32;
                                        v106->f0x8_32 = v107 - 1;
                                        if (v107 == 1) {
                                            VCALL(v106, 1)(v106);
                                            v108 = v106->f0xc_32;
                                            v106->f0xc_32 = v108 - 1;
                                            if (v108 == 1) {
                                                VCALL(v106, 2)(v106);
                                            }
                                        }
                                    }
                                } else {
                                    v109 = *(uint32_u *)&local_1ea0[12];
                                    v110 = (uint64_t)(v109 >> 4) * 400 + *(uint64_u *)local_1ea0 + (uint64_t)(v109 & 0xf) * 24;
                                    *(uint64_u *)(v110 + 16) = v5;
                                    *(uint128_u *)(v110 + 24) = *(uint128_u *)&local_1e68[8];
                                }
                                v2 = *(uint32_u *)local_1eac;
                                sub_140465670(&g_148d44db8);
                                return v2;
                            }
                            v61 = v77;
                            v73 = v79;
                        }
                    L_b95:
                        v111 = *(uint64_u *)&g_148d44dd8;
                        if (*(uint64_u *)v28 == v111) {
                            v2 = 0;
                            sub_140465670(&g_148d44db8);
                            return v2;
                        }
                        v112 = *(ptr_u *)&g_148d44de0;
                        v113 = v28 + 8;
                        v114 = *(ptr_u *)v113;
                        if (v114 != NULL) {
                            v115 = v114->f0x8_32;
                            v114->f0x8_32 = v115 - 1;
                            if (v115 == 1) {
                                VCALL(v114, 1)(v114, v61, v73);
                                v116 = v114->f0xc_32;
                                v114->f0xc_32 = v116 - 1;
                                if (v116 == 1) {
                                    VCALL(v114, 2)(v114);
                                }
                            }
                        }
                        *(uint64_u *)v28 = v111;
                        *(ptr_u *)v113 = v112;
                        if (v112 == NULL) {
                            v2 = 0;
                        } else {
                            v112->f0x8_32 = v112->f0x8_32 + 1;
                            v2 = 0;
                        }
                        sub_140465670(&g_148d44db8);
                        return v2;
                    }
                    v117 = v40;
                    v118 = *(uint32_u *)&g_148d44db8;
                    v119 = v40 == v118;
                    *(uint32_u *)&g_148d44db8 = v119 ? v40 + 0x10000 : v118;
                    if (v40 != v118) {
                        v40 = v119 ? v117 : (uint64_t)v118;
                        continue;
                    }
                    v120 = ((uint32_t)*(uint64_u *)&g_148d44dc8 >> 7) & 0xffffff;
                    v121 = *(uint64_u *)&g_148d44dc8;
                    v122 = v120;
                    while (v122 != 0) {
                        if (v121 < 4294967296) {
                            pause();
                            v121 = *(uint64_u *)&g_148d44dc8;
                        } else {
                            v123 = *(uint64_u *)&g_148d44dc8;
                            v124 = v121 == v123;
                            *(uint64_u *)&g_148d44dc8 = v124 ? v121 + -4294967296 : v123;
                            v125 = v124 ? v121 : v123;
                            if (v121 == v125) {
                                v40 = v117;
                                goto continue_b34;
                            }
                            v121 = v125;
                        }
                        v122 = v122 - 1;
                    }
                    v126 = *(uint64_u *)&g_148d44dc8;
                    do {
                        *(uint64_u *)local_1e68 = v126;
                        for (; v126 <= 4294967295; v126 = *(uint64_u *)local_1e68) {
                            if ((uint8_t)sub_140006180(&g_148d44dc8, 1, local_1e68) != 0) {
                                v40 = v117;
                                goto continue_b34;
                            }
                        }
                        v127 = *(uint64_u *)&g_148d44dc8;
                        v128 = v126 == v127;
                        *(uint64_u *)&g_148d44dc8 = v128 ? v126 + -4294967296 : v127;
                        v126 = v128 ? v126 : v127;
                    } while (*(uint64_u *)local_1e68 != (uint64_t)v126);
                    v40 = v117;
                }
            } else {
                v129 = v7;
                v130 = *(uint32_u *)&g_148d44db8;
                v131 = v7 == v130;
                *(uint32_u *)&g_148d44db8 = v131 ? v7 + 256 : v130;
                if (v7 != v130) {
                    v7 = v131 ? v129 : (uint64_t)v130;
                    continue;
                }
                v132 = ((uint32_t)*(uint64_u *)&g_148d44dc0 >> 7) & 0xffffff;
                v133 = *(uint64_u *)&g_148d44dc0;
                v134 = v132;
                while (v134 != 0) {
                    if (v133 < 4294967296) {
                        pause();
                        v133 = *(uint64_u *)&g_148d44dc0;
                    } else {
                        v135 = *(uint64_u *)&g_148d44dc0;
                        v136 = v133 == v135;
                        *(uint64_u *)&g_148d44dc0 = v136 ? v133 + -4294967296 : v135;
                        v137 = v136 ? v133 : v135;
                        if (v133 == v137) {
                            v7 = v129;
                            goto continue_b2;
                        }
                        v133 = v137;
                    }
                    v134 = v134 - 1;
                }
                v138 = *(uint64_u *)&g_148d44dc0;
                do {
                    *(uint64_u *)local_1e68 = v138;
                    for (; v138 <= 4294967295; v138 = *(uint64_u *)local_1e68) {
                        if ((uint8_t)sub_140006180(&g_148d44dc0, 1, local_1e68) != 0) {
                            v7 = v129;
                            goto continue_b2;
                        }
                    }
                    v139 = *(uint64_u *)&g_148d44dc0;
                    v140 = v138 == v139;
                    *(uint64_u *)&g_148d44dc0 = v140 ? v138 + -4294967296 : v139;
                    v138 = v140 ? v138 : v139;
                } while (*(uint64_u *)local_1e68 != (uint64_t)v138);
                v7 = v129;
            }
        }
    }
    return v2;
}
