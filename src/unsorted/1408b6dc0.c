#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408b6dc0.h"
#include "unsorted/1400056a0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140064010.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400716e0.h"
#include "unsorted/1400c7ff0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14038d530.h"
#include "unsorted/1404b0ab0.h"
#include "unsorted/140539a60.h"
#include "unsorted/140612aa0.h"
#include "unsorted/140825100.h"
#include "unsorted/140938330.h"
#include "unsorted/14340cc60.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e58980.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e72170.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144ee3000.h"
#include "unsorted/144f136d0.h"
#include "unsorted/144f87000.h"
#include "unsorted/144fc6390.h"
#include "unsorted/144fe47a0.h"
#include "unsorted/145026bd0.h"
#include "unsorted/1450efd40.h"
#include "unsorted/1452617d0.h"
#include "unsorted/14535ccd0.h"

void sub_1408b6dc0(struct s_1408b6dc0_0 *a1, struct s_1408b6dc0_1 *a2)
{
    uint64_t r13;
    void *v1, *v2, *v4, *v13, *v26, *v29, *v41, *v61, *v65, *v72, *v75, *v83, *v94, *v97, *v109, *v118;
    uint64_t v3, v16, v18, v38, v39, v40, v45, v46, v48, v49, v50, v54, v106, v107, v108, v113, v114,
        v116, v117, v122;
    uint8_t v5, v6, v7, v8, v9, v10, v11, v19, v22, v23;
    struct s_1408b6dc0_32 *v12;
    uint32_t v14, v24, v25, v27, v28, v31, v32, v33, v34, v35, v36, v37, v43, v44, v47, v52, v53, v55,
        v56, v57, v59, v60, v62, v63, v64, v67, v68, v69, v70, v71, v73, v74, v77, v78, v79, v80, v81,
        v82, v85, v86, v87, v88, v89, v92, v93, v95, v96, v99, v100, v101, v102, v103, v104, v105, v111,
        v112, v115, v120, v121, v123, v124;
    struct s_1408b6dc0_34 *v15;
    struct s_1408b6dc0_35 *v17;
    struct s_1408b6dc0_33 *v20;
    struct s_144ee4200_0 *v21;
    uint128_t v30, v42, v51, v66, v76, v84, v98, v110, v119;
    bool v58;
    struct s_1408b6dc0_36 *v90;
    struct s_1408b6dc0_37 *v91;
    uint8_t local_88;
    uint8_t local_87;
    uint8_t local_86;
    uint8_t local_85[21];
    uint8_t local_70[17];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)a1->f0x30_64;
    if (v2 != NULL) {
        v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d80 << 1) * 3;
        v4 = v2 + v3;
        v5 = *(uint8_t *)(v4 + 24);
        if (v5 != 30) {
            v6 = v5;
        } else {
            v7 = *(uint8_t *)(v4 + 25);
            if (v7 != 30) {
                v6 = v7;
            } else {
                v8 = *(uint8_t *)(v4 + 26);
                if (v8 != 30) {
                    v6 = v8;
                } else {
                    v9 = *(uint8_t *)(v4 + 27);
                    if (v9 != 30) {
                        v6 = v9;
                    } else {
                        v10 = *(uint8_t *)(v4 + 28);
                        if (v10 != 30) {
                            v6 = v10;
                        } else {
                            v11 = *(uint8_t *)(v4 + 29);
                            if (v11 == 30) goto L_1408b6e56;
                            v6 = v11;
                        }
                    }
                }
            }
        }
        v12 = *(ptr_u *)(v2 + ((uint64_t)v6 << 3) + 160);
        if (v12 != NULL && v12->f0xd8_64 == 0) {
            return;
        }
    }
L_1408b6e56:
    v13 = v1 + 156;
    v14 = *(uint32_u *)v13;
    if (sub_144e58980(v14) != 0) {
        r13 = 0;
    } else if (sub_144fe47a0(v1) == 0) {
        v15 = (struct s_1408b6dc0_34 *)sub_144e63d10(v14);
        if (v15 != NULL) {
            if ((v15->f0x234_8 & 0x40) != 0) {
                r13 = 0;
                goto L_b13;
            }
            v16 = sub_144fc6390(v15);
            r13 = (r13 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v16 != 0) goto L_b13;
        }
        v17 = (struct s_1408b6dc0_35 *)sub_1450f21c0(v14);
        if (v17 == NULL) {
            r13 = 0;
        } else if ((uint8_t)sub_144ead4e0(v17->f0x8_64, v17->f0x28_64) == 0) {
            r13 = 0;
        } else if (v17->f0x4c0_32 != 0) {
            r13 = (r13 & 0xffffffffffffff00) | 1;
        } else {
            r13 = 0;
        }
    } else {
        r13 = 0;
    }
L_b13:
    *(uint8_t *)local_85 = 0;
    local_86 = 0;
    local_87 = 0;
    local_88 = 0;
    v18 = class_1462e6510__vf36((struct class_1462e6510 *)v1);
    if (v18 != 0) {
        v19 = *(uint8_t *)(v18 + *(uint8_t *)&g_14abc3ac0 + 192);
        if (v19 != 255) {
            v20 = *(ptr_u *)(v18 + ((uint64_t)v19 << 3) + 16);
            if (v20 != NULL) {
                v21 = (struct s_144ee4200_0 *)v20->f0x20_64;
                *(uint32_u *)&local_85[1] = r13;
                *(uint8_t *)local_70 = 0;
                sub_144ee4200(v21, 0x2deefaddf944dbfa, local_70);
                v22 = *(uint8_t *)local_70;
                if (v22 != 1) {
                    sub_144ee4200(v21, 0x2deefadd6565393f, &local_87);
                    sub_144ee4200(v21, 0x2deefadd8fa8edcd, &local_88);
                    v23 = local_87;
                } else {
                    local_87 = 1;
                    local_88 = v22;
                    v23 = 1;
                }
                sub_144ee4200(v21, 0x2deefaddf276a2eb, local_85);
                sub_144ee4200(v21, 0x2deefadde450f946, &local_86);
                r13 = *(uint32_u *)&local_85[1];
                if ((v23 & 1) == 0) {
                    if ((*(uint8_t *)local_85 & 1) != 0) {
                        sub_1404b14f0(a2, local_70, &g_1465e400c);
                        if (*(uint8_t *)&local_70[16] != 1) {
                            r13 = (r13 & 0xffffffffffffff00) | 1;
                        } else {
                            v24 = *(uint32_u *)&local_70[12];
                            *(uint32_u *)((uint64_t)(v24 >> 4) * 80 + *(uint64_u *)local_70 + ((uint64_t)(v24 & 0xf) << 2) + 16) = 0xf0a4dd14;
                            r13 = (r13 & 0xffffffffffffff00) | 1;
                        }
                    }
                } else {
                    v25 = a2->f0x0_32;
                    if (v25 != 0) {
                        v26 = (void *)a2->f0x10_64;
                        v27 = 0x1e149ba;
                        for (;;) {
                            v28 = v27 & (v25 - 1);
                            v29 = v26 + (uint64_t)v28 * 80;
                            v30 = *(uint128_t *)v29;
                            v31 = movemask8x16(v_eq8x16(v30, u128(0x1414141414141414, 0x1414141414141414)));
                            if (v31 != 0) {
                                v32 = (uint16_t)v31;
                                do {
                                    v33 = ctz32(v32);
                                    if (*(uint32_u *)(v29 + ((uint64_t)v33 << 2) + 16) != 0xf0a4dd14) goto continue_1408b703e;
                                    v34 = (v28 << 4) | v33;
                                    if (v34 == -1) goto break_b39;
                                    v35 = v34 >> 4;
                                    *(ptr_u *)&local_85[5] = a2;
                                    v36 = v35;
                                    v37 = v33 & 0xf;
                                    v38 = v25;
                                    for (;;) {
                                        v39 = v35;
                                        v40 = v39 * 80;
                                        v41 = v26 + v40;
                                        v42 = *(uint128_t *)v41;
                                        v43 = movemask8x16(v_select8x16(v42, v_neg8x16(v42), v42) & v_ne8x16(v42, 0));
                                        v44 = v43 == 0 ? 16 : ctz32(v43);
                                        if (v35 != v36) {
                                            if (v44 == 0) break;
                                            *(ptr_u *)&local_85[13] = v26;
                                            v45 = 0;
                                            for (;;) {
                                                v46 = (uint64_t)v41 + (v45 << 2) + 16;
                                                v47 = (*(uint32_u *)v46 >> 7) & (uint32_t)(v38 + 0x1ffffff);
                                                if ((v36 < v47 ? (uint32_t)v38 : 0) + (v36 - v47) <= (v35 < v47 ? (uint32_t)v38 : 0) + (v35 - v47)) break;
                                                v45 = v45 + 1;
                                                if (v44 == v45) {
                                                    v48 = v44;
                                                    a2 = *(ptr_u *)&local_85[5];
                                                    v26 = *(ptr_u *)&local_85[13];
                                                    r13 = *(uint32_u *)&local_85[1];
                                                    goto L_b102;
                                                }
                                            }
                                            v49 = v37;
                                            a2 = *(ptr_u *)&local_85[5];
                                            r13 = *(uint32_u *)&local_85[1];
                                            v50 = *(uint64_u *)&local_85[13] + (uint64_t)v36 * 80;
                                            *(uint8_t *)(v49 + v50) = *(uint8_t *)(v41 + v45);
                                            *(uint32_u *)(v50 + (v49 << 2) + 16) = *(uint32_u *)v46;
                                            v26 = (void *)a2->f0x10_64;
                                            v41 = v26 + v40;
                                            v51 = *(uint128_t *)v41;
                                            v52 = movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0));
                                            v48 = v52 == 0 ? 16 : ctz32(v52);
                                        } else {
                                            v48 = v44;
                                            v45 = v37;
                                        }
                                        v53 = v48 - 1;
                                        if (v53 != (uint32_t)v45) {
                                            v54 = (uint32_t)v45;
                                            *(uint8_t *)(v41 + v54) = *(uint8_t *)(v41 + v53);
                                            *(uint32_u *)(v41 + (v54 << 2) + 16) = *(uint32_u *)(v41 + ((uint64_t)v53 << 2) + 16);
                                            v26 = (void *)a2->f0x10_64;
                                            v36 = v39;
                                            v37 = v53;
                                        } else {
                                            v36 = v39;
                                            v37 = v45;
                                        }
                                    L_b102:
                                        if ((uint32_t)v48 != 16) break;
                                        v55 = a2->f0x0_32;
                                        v35 = (v35 + 1) & (v55 - 1);
                                        v38 = v55;
                                    }
                                    *(uint8_t *)(v26 + (uint64_t)v36 * 80 + v37) = 128;
                                    a2->f0x4_32 = a2->f0x4_32 - 1;
                                    goto break_b39;
                                continue_1408b703e:
                                    v56 = (v32 - 1) & v32;
                                    v32 = v56;
                                } while (v32 != 0);
                            }
                            if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) break;
                            v27 = v28 + 1;
                        }
                    }
                }
            }
        }
    }
break_b39:
    if (local_88 != 1) {
        if (local_86 == 0) {
            if ((uint8_t)r13 == 0) {
                return;
            }
            v57 = a2->f0x0_32;
            v58 = v57 == 0;
            if (v58) {
                v59 = *(uint32_u *)v13;
                if ((uint8_t)sub_144e72540(v59) != 0) {
                    return;
                }
                v60 = v59;
            } else {
                v61 = (void *)a2->f0x10_64;
                v62 = v57 - 1;
                v63 = 0xc00bb0;
                for (;;) {
                    v64 = v63 & v62;
                    v65 = v61 + (uint64_t)v64 * 80;
                    v66 = *(uint128_t *)v65;
                    v67 = movemask8x16(v_eq8x16(v66, u128(0x5959595959595959, 0x5959595959595959)));
                    if (v67 != 0) {
                        v68 = (uint16_t)v67;
                        do {
                            v69 = ctz32(v68);
                            if (*(uint32_u *)(v65 + ((uint64_t)v69 << 2) + 16) == 0x6005d859) {
                                if ((v69 | (v64 << 4)) == -1) goto break_b79;
                                return;
                            }
                            v70 = (v68 - 1) & v68;
                            v68 = v70;
                        } while (v68 != 0);
                    }
                    if (movemask8x16(v_select8x16(v66, v_neg8x16(v66), v66) & v_ne8x16(v66, 0)) != 0) break;
                    v63 = v64 + 1;
                }
            break_b79:
                v71 = *(uint32_u *)v13;
                if ((uint8_t)sub_144e72540(v71) != 0) {
                    return;
                }
                if (v58) {
                    v60 = v71;
                } else {
                    v72 = (void *)a2->f0x10_64;
                    v73 = 0xce0dfe;
                    for (;;) {
                        v74 = v73 & v62;
                        v75 = v72 + (uint64_t)v74 * 80;
                        v76 = *(uint128_t *)v75;
                        v77 = movemask8x16(v_eq8x16(v76, u128(0x7d7d7d7d7d7d7d7d, 0x7d7d7d7d7d7d7d7d)));
                        if (v77 != 0) {
                            v78 = (uint16_t)v77;
                            do {
                                v79 = ctz32(v78);
                                if (*(uint32_u *)(v75 + ((uint64_t)v79 << 2) + 16) != 0x6706ff7d) goto continue_1408b73db;
                                if ((v79 | (v74 << 4)) != -1) goto L_b49;
                                v80 = 0xc00bb0;
                                goto break_b107;
                            continue_1408b73db:
                                v81 = (v78 - 1) & v78;
                                v78 = v81;
                            } while (v78 != 0);
                        }
                        if (movemask8x16(v_select8x16(v76, v_neg8x16(v76), v76) & v_ne8x16(v76, 0)) != 0) {
                            v80 = 0xc00bb0;
                            break;
                        }
                        v73 = v74 + 1;
                    }
                    for (;;) {
                    break_b107:
                        v82 = v80 & v62;
                        v83 = v72 + (uint64_t)v82 * 80;
                        v84 = *(uint128_t *)v83;
                        v85 = movemask8x16(v_eq8x16(v84, u128(0x5959595959595959, 0x5959595959595959)));
                        if (v85 != 0) {
                            v86 = (uint16_t)v85;
                            do {
                                v87 = ctz32(v86);
                                if (*(uint32_u *)(v83 + ((uint64_t)v87 << 2) + 16) == 0x6005d859) {
                                    if ((v87 | (v82 << 4)) != -1) goto L_b49;
                                    v60 = v71;
                                    goto break_b114;
                                }
                                v88 = (v86 - 1) & v86;
                                v86 = v88;
                            } while (v86 != 0);
                        }
                        if (movemask8x16(v_select8x16(v84, v_neg8x16(v84), v84) & v_ne8x16(v84, 0)) != 0) {
                            v60 = v71;
                            break;
                        }
                        v80 = v82 + 1;
                    }
                }
            }
        break_b114:
            if ((uint8_t)sub_145264770(v60, 3) != 0) {
                sub_140938330(a1->f0x7f0_32, a1->f0x7f4_32, local_70);
                v89 = *(uint32_u *)local_70;
                if (v89 != 0) {
                    if ((uint8_t)sub_140825450(v89) != 0) goto L_b49;
                    v60 = *(uint32_u *)v13;
                }
                v90 = (struct s_1408b6dc0_36 *)sub_1450f21c0(v60);
                if (v90 != NULL) {
                    if ((uint32_t)(((int32_t)(v90->f0x4ac_32 << 28) >> 28) - 3) < 4) goto L_b49;
                    if ((uint8_t)sub_14535ccd0(v90, 1, 1) != 0) goto L_b49;
                    v60 = *(uint32_u *)v13;
                }
                v91 = (struct s_1408b6dc0_37 *)sub_144d9f7c0(v60);
                if (v91 != NULL) {
                    if ((uint8_t)sub_144f87190((__clobbered_rcx & 0xffffffffffffff00) | v91->f0xf45_8, 0) != 0) goto L_b49;
                    if ((uint8_t)sub_144f14c70(v91->f0x14_32, 2) != 0) goto L_b49;
                }
                if ((uint8_t)sub_14340cc60(v1) == 0) {
                    return;
                }
            }
        }
    L_b49:
        sub_1404b14f0(a2, local_70, &g_1465e4010);
        if (*(uint8_t *)&local_70[16] == 1) {
            v92 = *(uint32_u *)&local_70[12];
            *(uint32_u *)((uint64_t)(v92 >> 4) * 80 + *(uint64_u *)local_70 + ((uint64_t)(v92 & 0xf) << 2) + 16) = 0x6005d859;
        }
    } else {
        v93 = a2->f0x0_32;
        if (v93 == 0) {
            return;
        }
        v94 = (void *)a2->f0x10_64;
        v95 = 0xc00bb0;
        for (;;) {
            v96 = v95 & (v93 - 1);
            v97 = v94 + (uint64_t)v96 * 80;
            v98 = *(uint128_t *)v97;
            v99 = movemask8x16(v_eq8x16(v98, u128(0x5959595959595959, 0x5959595959595959)));
            if (v99 != 0) {
                v100 = (uint16_t)v99;
                do {
                    v101 = ctz32(v100);
                    if (*(uint32_u *)(v97 + ((uint64_t)v101 << 2) + 16) != 0x6005d859) goto continue_1408b7100;
                    v102 = (v96 << 4) | v101;
                    if (v102 == -1) {
                        return;
                    }
                    v103 = v102 >> 4;
                    v104 = v103;
                    v105 = v101 & 0xf;
                    v106 = v93;
                    for (;;) {
                        v107 = v103;
                        v108 = v107 * 80;
                        v109 = v94 + v108;
                        v110 = *(uint128_t *)v109;
                        v111 = movemask8x16(v_select8x16(v110, v_neg8x16(v110), v110) & v_ne8x16(v110, 0));
                        v112 = v111 == 0 ? 16 : ctz32(v111);
                        if (v103 != v104) {
                            if (v112 == 0) break;
                            v113 = 0;
                            for (;;) {
                                v114 = (uint64_t)v109 + (v113 << 2) + 16;
                                v115 = (*(uint32_u *)v114 >> 7) & (uint32_t)(v106 + 0x1ffffff);
                                if (v104 - v115 + (v104 < v115 ? (uint32_t)v106 : 0) <= (v103 < v115 ? (uint32_t)v106 : 0) + (v103 - v115)) break;
                                v113 = v113 + 1;
                                if (v112 == v113) {
                                    v116 = v112;
                                    goto L_b73;
                                }
                            }
                            v117 = v105;
                            v118 = v94 + (uint64_t)v104 * 80;
                            *(uint8_t *)(v118 + v117) = *(uint8_t *)(v109 + v113);
                            *(uint32_u *)(v118 + (v117 << 2) + 16) = *(uint32_u *)v114;
                            v94 = (void *)a2->f0x10_64;
                            v109 = v94 + v108;
                            v119 = *(uint128_t *)v109;
                            v120 = movemask8x16(v_select8x16(v119, v_neg8x16(v119), v119) & v_ne8x16(v119, 0));
                            v116 = v120 == 0 ? 16 : ctz32(v120);
                        } else {
                            v116 = v112;
                            v113 = v105;
                        }
                        v121 = v116 - 1;
                        if (v121 != (uint32_t)v113) {
                            v122 = (uint32_t)v113;
                            *(uint8_t *)(v109 + v122) = *(uint8_t *)(v109 + v121);
                            *(uint32_u *)(v109 + (v122 << 2) + 16) = *(uint32_u *)(v109 + ((uint64_t)v121 << 2) + 16);
                            v94 = (void *)a2->f0x10_64;
                            v104 = v107;
                            v105 = v121;
                        } else {
                            v104 = v107;
                            v105 = v113;
                        }
                    L_b73:
                        if ((uint32_t)v116 != 16) break;
                        v123 = a2->f0x0_32;
                        v103 = (v103 + 1) & (v123 - 1);
                        v106 = v123;
                    }
                    *(uint8_t *)(v94 + (uint64_t)v104 * 80 + v105) = 128;
                    a2->f0x4_32 = a2->f0x4_32 - 1;
                    return;
                continue_1408b7100:
                    v124 = (v100 - 1) & v100;
                    v100 = v124;
                } while (v100 != 0);
            }
            if (movemask8x16(v_select8x16(v98, v_neg8x16(v98), v98) & v_ne8x16(v98, 0)) != 0) break;
            v95 = v96 + 1;
        }
    }
    return;
}
