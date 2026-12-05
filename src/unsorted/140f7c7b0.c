#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f7c7b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400063f0.h"
#include "unsorted/140032130.h"
#include "unsorted/140040120.h"
#include "unsorted/140054df0.h"
#include "unsorted/140065780.h"
#include "unsorted/1401083f0.h"
#include "unsorted/140109ff0.h"
#include "unsorted/14010b1d0.h"
#include "unsorted/140117ab0.h"
#include "unsorted/14011f640.h"
#include "unsorted/140324f20.h"
#include "unsorted/1403e2320.h"
#include "unsorted/14045ed90.h"
#include "unsorted/14047c8a0.h"
#include "unsorted/1406b9ad0.h"
#include "unsorted/140764800.h"
#include "unsorted/140a1cac0.h"
#include "unsorted/140b39ea0.h"
#include "unsorted/140cba630.h"
#include "unsorted/140e132a0.h"
#include "unsorted/141065fa0.h"
#include "unsorted/14146f230.h"
#include "unsorted/1414a6140.h"
#include "unsorted/141647220.h"
#include "unsorted/14327bf30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e3af40.h"
#include "unsorted/144f97130.h"
#include "unsorted/144faf710.h"
#include "unsorted/144fc5000.h"
#include "unsorted/14501f4a0.h"
#include "unsorted/14501f530.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1454dbda0.h"
#include "unsorted/1456cf170.h"
#include "unsorted/1457268f0.h"
#include "unsorted/145726900.h"
#include "unsorted/145726940.h"
#include "unsorted/145726950.h"
#include "unsorted/14593fb70.h"
#include "unsorted/145ed7bd0.h"

int32_t sub_140f7c7b0(int32_t a1, uint8_t a2)
{
    struct s_140f7c7b0_33 *v1;
    uint64_t v2, v17, v18, v19, v20, v22, v23, v24, v25, v26, v27, v29, v36, v37, v40, v41, v43, v44,
        v45, v48, v49, v51, v52, v53, v56, v57, v59, v60, v61, v63, v65, v66, v68, v69, v70, v72, v74,
        v75, v77, v78, v79, v81, v83, v84, v86, v87, v88, v89, v91, v92, v93, v97, v99, v106, v109, v113,
        v116, v120, v123, v127, v128, v130, v132, v133, v135, v137, v138, v140, v142;
    void *v3, *v39, *v42, *v47, *v50, *v55, *v58, *v64, *v67, *v73, *v76, *v82, *v85, *v94, *v95, *v96,
        *v112, *v119, *v126, *v131, *v136, *v141;
    uint128_t v4;
    int32_t v5, v6;
    uint32_t v7, v8, v10, v11, v12, v13, v14, v15, v16, v33, v34, v103, v104;
    uint8_t v9, v32, v35, v102, v105;
    uint16_t v21, v28, v38, v46, v54, v62, v71, v80, v90, v98, v108, v115, v122, v129, v134, v139;
    struct s_140f7c7b0_34 *v30;
    struct s_140f7c7b0_35 *v31;
    struct s_140f7c7b0_41 *v100;
    struct s_140f7c7b0_42 *v101;
    struct s_140f7c7b0_43 *v107;
    struct s_140f7c7b0_44 *v110;
    struct s_140f7c7b0_45 *v111;
    struct s_140f7c7b0_47 *v114;
    struct s_140f7c7b0_48 *v117;
    struct s_140f7c7b0_49 *v118;
    struct s_140f7c7b0_51 *v121;
    struct s_140f7c7b0_52 *v124;
    struct s_140f7c7b0_53 *v125;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[32];
    uint8_t local_78[28];

    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v1->f0x1440_8 = 1;
        v2 = sub_1400063f0();
        v1->f0x1438_64 = v2;
        v3 = (void *)v1 + 5176;
    } else {
        v3 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        v2 = *(uint64_u *)v3;
    }
    if (v2 != -1) {
        *(uint8_t *)&g_14849fdd2 = 1;
        sub_140f7e260();
        *(uint32_u *)&g_14849fdd8 = 0;
    }
    sub_145726940(*(uint8_t *)&g_1484a1024);
    if (*(uint8_t *)&g_1484a1024 != 0) {
        v4 = 0x40000000;
    } else {
        v4 = 0x3f800000;
    }
    sub_1457268f0(v4);
    v5 = a1 << 1;
    v6 = a1 / 2;
    v7 = v6 > 1 ? v6 : 1;
    v8 = v7 >> 1;
    v9 = *(uint8_t *)&g_1484a1024;
    v10 = (uint8_t)sub_144fc5000() == 0 ? v7 : (v9 != 0 ? v7 : (uint32_t)a1);
    v11 = (uint16_t)sub_145726900(3);
    if ((uint8_t)sub_140f7d7c0(0, 1, 2, 3, v11, v9 == 0 ? v5 : (v5 < 768 ? v5 : 768)) == 0) {
        v12 = 0;
    } else {
        v13 = (uint16_t)sub_145726900(2);
        if ((uint8_t)sub_140f7d7c0(3, 4, 5, 2, v13, a1) == 0) {
            v12 = 0;
        } else {
            v14 = (uint16_t)sub_145726900(1);
            if ((uint8_t)sub_140f7d7c0(6, 7, 8, 1, v14, v10) == 0) {
                v12 = 0;
            } else {
                v15 = (uint16_t)sub_145726900(0);
                v12 = (uint32_t)sub_140f7d7c0(9, 10, 11, 0, v15, v8 + (v8 == 0));
            }
        }
    }
    if (a2 != 0) {
        v16 = (uint32_t)sub_145ed7bd0(2);
        if ((uint8_t)sub_14327d180(0, 1, 2, 3, v16 << 1) != 0) {
            if ((uint8_t)sub_14327d180(3, 4, 5, 2, v16) != 0) {
                if ((uint8_t)sub_14327d180(6, 7, 8, 1, v16 >> 1) != 0) {
                    sub_14327d180(9, 10, 11, 0, v16 >> 2);
                }
            }
        }
    }
    if ((uint8_t)v12 == 0) {
        return v12;
    }
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
        v17 = sub_1400063f0();
        *(uint64_u *)v3 = v17;
    } else {
        v17 = *(uint64_u *)v3;
    }
    if (v17 == -1) {
        return v12;
    }
    *(uint32_u *)&local_98[28] = v12;
    v18 = 0;
    do {
        local_b0 = v18;
        v19 = v18 << 4;
        v20 = v19 + (uint64_t)g_14849c0e8;
        v21 = *(uint16_u *)v20;
        if (v21 == 0) goto continue_b49;
        v22 = v19 + (uint64_t)g_14849c0e0;
        v23 = v19 + (uint64_t)g_14849fb90;
        v24 = local_b0 * 80;
        v25 = v24 + (uint64_t)g_14849c1a0;
        v26 = v24 + (uint64_t)g_14849c1b0;
        v27 = 0;
        v28 = v21;
        do {
            v29 = v27 << 3;
            v30 = *(ptr_u *)(*(uint64_u *)v22 + v29);
            if (v30 == NULL) goto continue_b29;
            v31 = (struct s_140f7c7b0_35 *)v30->f0x8_64;
            v32 = v31->f0x3e_8;
            v33 = v31->f0x3c_16;
            *(uint64_u *)local_78 = 2;
            *(uint64_u *)&local_78[8] = 1;
            v34 = v32 == 3 ? 1 : v33;
            v35 = *(uint8_t *)&g_14849fb80;
            *(uint32_u *)&local_78[16] = v34;
            *(uint64_u *)&local_78[20] = 0x60100000000;
            if (v35 == 1) {
                v36 = sub_141647220(v31, local_78, 0);
                v37 = v19 + (uint64_t)g_14849fb98;
                v38 = *(uint16_u *)v37;
                v39 = *(ptr_u *)v23;
                v40 = v19 + (uint64_t)g_14849fb9a;
                if (v38 == *(uint16_u *)v40) {
                    local_b8 = v36;
                    v41 = (uint64_t)v38 << 3;
                    v42 = (void *)sub_144d9c140(8, v41 + 128);
                    local_a8 = (uint64_t)v42;
                    memcpy(v42, v39, v41);
                    if (v39 != NULL) {
                        sub_144d9c130(v39);
                    }
                    v39 = (void *)local_a8;
                    v36 = local_b8;
                    *(uint16_u *)v40 = v38 + 16;
                    *(ptr_u *)v23 = v39;
                    v43 = *(uint16_u *)v37;
                } else {
                    v43 = v38;
                }
                *(uint16_u *)v37 = v43 + 1;
                *(uint64_u *)(v39 + ((uint64_t)(uint16_t)v43 << 3)) = v36;
                v31 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v22 + v29) + 8);
            }
            *(uint64_u *)local_98 = 2;
            *(uint64_u *)&local_98[8] = 1;
            *(uint32_u *)&local_98[16] = v34;
            *(uint64_u *)&local_98[20] = 0x60100000000;
            v44 = sub_140f7d260(v31, local_98, 0);
            v45 = v24 + (uint64_t)g_14849c1a8;
            v46 = *(uint16_u *)v45;
            v47 = *(ptr_u *)v25;
            v48 = v24 + (uint64_t)g_14849c1aa;
            if (v46 == *(uint16_u *)v48) {
                local_b8 = v44;
                v49 = (uint64_t)v46 << 3;
                v50 = (void *)sub_144d9c140(8, v49 + 128);
                memcpy(v50, v47, v49);
                if (v47 != NULL) {
                    sub_144d9c130(v47);
                }
                v44 = local_b8;
                *(uint16_u *)v48 = v46 + 16;
                *(ptr_u *)v25 = v50;
                v51 = *(uint16_u *)v45;
                v47 = v50;
            } else {
                v51 = v46;
            }
            *(uint16_u *)v45 = v51 + 1;
            *(uint64_u *)(v47 + ((uint64_t)(uint16_t)v51 << 3)) = v44;
            v52 = sub_140f7d260(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v22 + v29) + 8), local_98, 0);
            v53 = v24 + (uint64_t)g_14849c1b8;
            v54 = *(uint16_u *)v53;
            v55 = *(ptr_u *)v26;
            v56 = v24 + (uint64_t)g_14849c1ba;
            if (v54 == *(uint16_u *)v56) {
                local_b8 = v52;
                v57 = (uint64_t)v54 << 3;
                v58 = (void *)sub_144d9c140(8, v57 + 128);
                memcpy(v58, v55, v57);
                if (v55 != NULL) {
                    sub_144d9c130(v55);
                }
                v52 = local_b8;
                *(uint16_u *)v56 = v54 + 16;
                *(ptr_u *)v26 = v58;
                v59 = *(uint16_u *)v53;
                v55 = v58;
            } else {
                v59 = v54;
            }
            *(uint16_u *)v53 = v59 + 1;
            *(uint64_u *)(v55 + ((uint64_t)(uint16_t)v59 << 3)) = v52;
            v60 = sub_140f7d260(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v22 + v29) + 8), local_98, 0);
            v61 = v24 + (uint64_t)g_14849c1c8;
            v62 = *(uint16_u *)v61;
            v63 = v24 + (uint64_t)g_14849c1c0;
            v64 = *(ptr_u *)v63;
            v65 = v24 + (uint64_t)g_14849c1ca;
            if (v62 == *(uint16_u *)v65) {
                local_b8 = v60;
                v66 = (uint64_t)v62 << 3;
                v67 = (void *)sub_144d9c140(8, v66 + 128);
                memcpy(v67, v64, v66);
                if (v64 != NULL) {
                    sub_144d9c130(v64);
                }
                v60 = local_b8;
                *(uint16_u *)v65 = v62 + 16;
                *(ptr_u *)v63 = v67;
                v68 = *(uint16_u *)v61;
                v64 = v67;
            } else {
                v68 = v62;
            }
            *(uint16_u *)v61 = v68 + 1;
            *(uint64_u *)(v64 + ((uint64_t)(uint16_t)v68 << 3)) = v60;
            v69 = sub_140f7d260(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v22 + v29) + 8), local_98, 0);
            v70 = v24 + (uint64_t)g_14849c1d8;
            v71 = *(uint16_u *)v70;
            v72 = v24 + (uint64_t)g_14849c1d0;
            v73 = *(ptr_u *)v72;
            v74 = v24 + (uint64_t)g_14849c1da;
            if (v71 == *(uint16_u *)v74) {
                local_b8 = v69;
                v75 = (uint64_t)v71 << 3;
                v76 = (void *)sub_144d9c140(8, v75 + 128);
                memcpy(v76, v73, v75);
                if (v73 != NULL) {
                    sub_144d9c130(v73);
                }
                v69 = local_b8;
                *(uint16_u *)v74 = v71 + 16;
                *(ptr_u *)v72 = v76;
                v77 = *(uint16_u *)v70;
                v73 = v76;
            } else {
                v77 = v71;
            }
            *(uint16_u *)v70 = v77 + 1;
            *(uint64_u *)(v73 + ((uint64_t)(uint16_t)v77 << 3)) = v69;
            v78 = sub_140f7d260(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v22 + v29) + 8), local_98, 0);
            v79 = v24 + (uint64_t)g_14849c1e8;
            v80 = *(uint16_u *)v79;
            v81 = v24 + (uint64_t)g_14849c1e0;
            v82 = *(ptr_u *)v81;
            v83 = v24 + (uint64_t)g_14849c1ea;
            if (v80 == *(uint16_u *)v83) {
                local_b8 = v78;
                v84 = (uint64_t)v80 << 3;
                v85 = (void *)sub_144d9c140(8, v84 + 128);
                memcpy(v85, v82, v84);
                if (v82 != NULL) {
                    sub_144d9c130(v82);
                }
                v78 = local_b8;
                *(uint16_u *)v83 = v80 + 16;
                *(ptr_u *)v81 = v85;
                v86 = *(uint16_u *)v79;
                v82 = v85;
            } else {
                v86 = v80;
            }
            *(uint16_u *)v79 = v86 + 1;
            *(uint64_u *)(v82 + ((uint64_t)(uint16_t)v86 << 3)) = v78;
            v28 = *(uint16_u *)v20;
        continue_b29:
            v27 = v27 + 1;
        } while (v27 < v28);
    continue_b49:
        v87 = local_b0;
        v18 = v87 + 1;
    } while (v87 != 11);
    if (*(uint8_t *)&g_148d59c29 != 1) {
        sub_140f7df80();
        return *(uint32_u *)&local_98[28];
    }
    local_a0 = 0;
    do {
        v88 = local_a0 << 4;
        v89 = v88 + (uint64_t)g_14849c568;
        v90 = *(uint16_u *)v89;
        if (v90 == 0) goto continue_b80;
        v91 = v88 + (uint64_t)g_14849c560;
        v92 = local_a0;
        local_b0 = v88 + (uint64_t)g_14849fc50;
        v93 = v92 * 80;
        v94 = (void *)g_14849c640 + v93;
        v95 = (void *)g_14849c650 + v93;
        v96 = (void *)g_14849c660 + v93;
        local_b8 = v93 + (uint64_t)g_14849c620;
        local_a8 = v93 + (uint64_t)&g_14849c630;
        v97 = 0;
        v98 = v90;
        do {
            v99 = v97 << 3;
            v100 = *(ptr_u *)(*(uint64_u *)v91 + v99);
            if (v100 == NULL) goto continue_b79;
            v101 = (struct s_140f7c7b0_42 *)v100->f0x8_64;
            v102 = v101->f0x3e_8;
            v103 = v101->f0x3c_16;
            *(uint64_u *)local_78 = 2;
            *(uint64_u *)&local_78[8] = 1;
            v104 = v102 == 3 ? 1 : v103;
            v105 = *(uint8_t *)&g_14849fb80;
            *(uint32_u *)&local_78[16] = v104;
            *(uint64_u *)&local_78[20] = 0x60100000000;
            if (v105 == 1) {
                v106 = sub_141647220(v101, local_78, 0);
                v107 = (struct s_140f7c7b0_43 *)local_b0;
                v108 = v107->f0x8_16;
                if (v108 != v107->f0xa_16) {
                    v109 = v108;
                } else {
                    v110 = (struct s_140f7c7b0_44 *)local_b0;
                    sub_14045f0d0(v110, (uint64_t)v108 + 16, v108);
                    v109 = v110->f0x8_16;
                }
                v111 = (struct s_140f7c7b0_45 *)local_b0;
                v112 = (void *)v111->f0x0_64;
                v111->f0x8_16 = v109 + 1;
                *(uint64_u *)(v112 + ((uint64_t)(uint16_t)v109 << 3)) = v106;
                v101 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v91 + v99) + 8);
            }
            *(uint64_u *)local_98 = 2;
            *(uint64_u *)&local_98[8] = 1;
            *(uint32_u *)&local_98[16] = v104;
            *(uint64_u *)&local_98[20] = 0x60100000000;
            v113 = sub_140f7d260(v101, local_98, 0);
            v114 = (struct s_140f7c7b0_47 *)local_b8;
            v115 = v114->f0x8_16;
            if (v115 != v114->f0xa_16) {
                v116 = v115;
            } else {
                v117 = (struct s_140f7c7b0_48 *)local_b8;
                sub_1456cf170(v117, (uint64_t)v115 + 16, v115);
                v116 = v117->f0x8_16;
            }
            v118 = (struct s_140f7c7b0_49 *)local_b8;
            v119 = (void *)v118->f0x0_64;
            v118->f0x8_16 = v116 + 1;
            *(uint64_u *)(v119 + ((uint64_t)(uint16_t)v116 << 3)) = v113;
            v120 = sub_140f7d260(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v91 + v99) + 8), local_98, 0);
            v121 = (struct s_140f7c7b0_51 *)local_a8;
            v122 = v121->f0x8_16;
            if (v122 != v121->f0xa_16) {
                v123 = v122;
            } else {
                v124 = (struct s_140f7c7b0_52 *)local_a8;
                sub_1456cf170(v124, (uint64_t)v122 + 16, v122);
                v123 = v124->f0x8_16;
            }
            v125 = (struct s_140f7c7b0_53 *)local_a8;
            v126 = (void *)v125->f0x0_64;
            v125->f0x8_16 = v123 + 1;
            *(uint64_u *)(v126 + ((uint64_t)(uint16_t)v123 << 3)) = v120;
            v127 = sub_140f7d260(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v91 + v99) + 8), local_98, 0);
            v128 = v93 + (uint64_t)g_14849c648;
            v129 = *(uint16_u *)v128;
            if (v129 != *(uint16_u *)(g_14849c64a + v93)) {
                v130 = v129;
            } else {
                sub_1456cf170(v94, (uint64_t)v129 + 16, v129);
                v130 = *(uint16_u *)v128;
            }
            v131 = *(ptr_u *)v94;
            *(uint16_u *)v128 = v130 + 1;
            *(uint64_u *)(v131 + ((uint64_t)(uint16_t)v130 << 3)) = v127;
            v132 = sub_140f7d260(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v91 + v99) + 8), local_98, 0);
            v133 = v93 + (uint64_t)g_14849c658;
            v134 = *(uint16_u *)v133;
            if (v134 != *(uint16_u *)(g_14849c65a + v93)) {
                v135 = v134;
            } else {
                sub_1456cf170(v95, (uint64_t)v134 + 16, v134);
                v135 = *(uint16_u *)v133;
            }
            v136 = *(ptr_u *)v95;
            *(uint16_u *)v133 = v135 + 1;
            *(uint64_u *)(v136 + ((uint64_t)(uint16_t)v135 << 3)) = v132;
            v137 = sub_140f7d260(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v91 + v99) + 8), local_98, 0);
            v138 = v93 + (uint64_t)g_14849c668;
            v139 = *(uint16_u *)v138;
            if (v139 != *(uint16_u *)(g_14849c66a + v93)) {
                v140 = v139;
            } else {
                sub_1456cf170(v96, (uint64_t)v139 + 16, v139);
                v140 = *(uint16_u *)v138;
            }
            v141 = *(ptr_u *)v96;
            *(uint16_u *)v138 = v140 + 1;
            *(uint64_u *)(v141 + ((uint64_t)(uint16_t)v140 << 3)) = v137;
            v98 = *(uint16_u *)v89;
        continue_b79:
            v97 = v97 + 1;
        } while (v97 < v98);
    continue_b80:
        v142 = local_a0;
        local_a0 = v142 + 1;
    } while (v142 != 11);
    sub_140f7df80();
    return *(uint32_u *)&local_98[28];
}

uint64_t sub_140f7d260(struct s_140f7d260_0 *a1, struct s_140f7d260_1 *a2, struct s_140f7d260_2 *a3)
{
    struct s_140f7d260_32 *v1;
    uint64_t v2, v3, v5;
    uint8_t v4, v6, v7;
    uint16_t v8;
    uint8_t local_2e[6];
    uint64_t local_28;

    if (a1 == NULL) {
        __trap("bp");
    }
    if ((a1->f0x10_8 & 4) == 0) {
        v1 = (struct s_140f7d260_32 *)a1->f0x30_64;
        for (; v1 != NULL; v1 = v2 & 0xfffffffffffffff8) {
            v2 = v1->f0x0_64;
            if (((uint32_t)v2 & 7) != 2) continue;
            if (v1->f0x11_8 == 255) break;
            return sub_140f7d4b0(a1, a2, a3);
        }
    }
    if (a3 != NULL) {
        ((void (*)(FD_ANYARGS))sub_144fafef0)(a3,   &v3);
    } else {
        ((void (*)(FD_ANYARGS))sub_140f7d460)(&local_28,   &v3);
        a3 = (struct s_140f7d260_2 *)local_28;
    }
    v4 = a2->f0x19_8;
    v5 = (v3 & 0xffffffffffffff00) | v4;
    if (v4 != 0) {
        a3->f0x8_64 = (uint64_t)a1;
        if (v4 > 12) {
            v6 = 5;
        } else {
            v6 = *(uint8_t *)(g_1461ed7c4 + (uint8_t)(v5 - 1));
        }
    } else {
        v7 = a1->f0x3e_8;
        if (v7 != 1) {
            if (v7 != 0) {
                if (v7 != 2) {
                    if (v7 != 3) {
                        a3->f0x8_64 = (uint64_t)a1;
                        v5 = 1;
                        v6 = 4;
                    } else {
                        a3->f0x8_64 = (uint64_t)a1;
                        v5 = 10;
                        v6 = 3;
                    }
                } else {
                    if (a1->f0x3c_16 > 6) {
                        v5 = 9;
                    } else if ((int8_t)a1->f0x45_8 < 0) {
                        v5 = 9;
                    } else {
                        v5 = 8;
                    }
                    a3->f0x8_64 = (uint64_t)a1;
                    v6 = 2;
                }
            } else {
                if (a1->f0x3c_16 > 1) {
                    v5 = 3;
                } else if ((int8_t)a1->f0x45_8 < 0) {
                    v5 = 3;
                } else {
                    v5 = 2;
                }
                a3->f0x8_64 = (uint64_t)a1;
                v6 = 0;
            }
        } else {
            v8 = a1->f0x3c_16;
            if (a1->f0x41_8 != 0) {
                if (v8 > 1) {
                    v5 = 7;
                } else if ((int8_t)a1->f0x45_8 > -1) {
                    v5 = 5;
                } else {
                    v5 = 7;
                }
            } else if (v8 > 1) {
                v5 = 6;
            } else if ((int8_t)a1->f0x45_8 < 0) {
                v5 = 6;
            } else {
                v5 = 4;
            }
            a3->f0x8_64 = (uint64_t)a1;
            v6 = 1;
        }
    }
    a3->f0x10_8 = ((uint8_t)v5 << 4) | v6;
    a3->f0x12_32 = 0xffffffff;
    a3->f0x16_16 = 0xffff;
    sub_1454dbda0(a1, local_2e, a2);
    a3->f0x16_16 = *(uint16_u *)&local_2e[4];
    a3->f0x12_32 = *(uint32_u *)local_2e;
    if ((uint8_t)sub_14501f530(a3, a1, a2) == 0) {
        VCALL(a3, 0)(a3, 1);
        a3 = NULL;
    }
    return (uint64_t)a3;
}

void sub_140f7d460(void *a1)
{
    struct class_1461ecda0 *v1;

    v1 = (struct class_1461ecda0 *)sub_144f97130(32);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x10_16 = 532;
        v1->f0x12_32 = 0xffffffff;
        v1->f0x16_16 = 0xffff;
        v1->f0x18_64 = 0;
        v1->vt = (void *)&g_1461ecda0;
    }
    *(ptr_u *)a1 = v1;
    return;
}

uint64_t sub_140f7d4b0(struct s_140f7d4b0_0 *a1, struct s_140f7d4b0_1 *a2, struct s_140f7d4b0_2 *a3)
{
    struct s_140f7d4b0_32 *v1;
    uint64_t v2, v4, v7, v16;
    bool v3;
    struct s_140f7d4b0_2 *v5;
    uint8_t v6, v8, v9;
    uint16_t v10;
    uint128_t v11, v14;
    struct s_140004b40_0 *v12;
    struct s_140f7d4b0_34 *v13;
    uint32_t v15;
    void *v17, *v19, *v20, *v21;
    struct s_140f7d4b0_33 *v18;
    uint8_t local_7e[34];
    uint64_t local_50;

    if ((a1->f0x10_8 & 4) != 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_140f7d4b0_32 *)a1->f0x30_64;
        if (v1 != NULL) {
            for (;;) {
                v2 = v1->f0x0_64;
                if (((uint32_t)v2 & 7) == 2) break;
                v1 = (struct s_140f7d4b0_32 *)(v2 & 0xfffffffffffffff8);
                if (v1 == NULL) break;
            }
        }
    }
    v3 = a3 != NULL;
    if (v3) {
        ((void (*)(FD_ANYARGS))sub_144fafef0)(a3,   &v4);
        v5 = a3;
    } else {
        ((void (*)(FD_ANYARGS))sub_140f7d460)(&local_50,   &v4);
        v5 = (struct s_140f7d4b0_2 *)local_50;
    }
    v6 = a2->f0x19_8;
    v7 = (v4 & 0xffffffffffffff00) | v6;
    if (v6 == 0) {
        v8 = a1->f0x3e_8;
        if (v8 != 1) {
            if (v8 != 0) {
                if (v8 != 2) {
                    if (v8 != 3) {
                        v5->f0x8_64 = (uint64_t)a1;
                        v7 = 1;
                        v9 = 4;
                    } else {
                        v5->f0x8_64 = (uint64_t)a1;
                        v7 = 10;
                        v9 = 3;
                    }
                } else {
                    if (a1->f0x3c_16 > 6) {
                        v7 = 9;
                    } else if ((int8_t)a1->f0x45_8 < 0) {
                        v7 = 9;
                    } else {
                        v7 = 8;
                    }
                    v5->f0x8_64 = (uint64_t)a1;
                    v9 = 2;
                }
            } else {
                if (a1->f0x3c_16 > 1) {
                    v7 = 3;
                } else if ((int8_t)a1->f0x45_8 < 0) {
                    v7 = 3;
                } else {
                    v7 = 2;
                }
                v5->f0x8_64 = (uint64_t)a1;
                v9 = 0;
            }
        } else {
            v10 = a1->f0x3c_16;
            if (a1->f0x41_8 != 0) {
                if (v10 > 1) {
                    v7 = 7;
                } else if ((int8_t)a1->f0x45_8 > -1) {
                    v7 = 5;
                } else {
                    v7 = 7;
                }
            } else if (v10 > 1) {
                v7 = 6;
            } else if ((int8_t)a1->f0x45_8 < 0) {
                v7 = 6;
            } else {
                v7 = 4;
            }
            v5->f0x8_64 = (uint64_t)a1;
            v9 = 1;
        }
    } else {
        v5->f0x8_64 = (uint64_t)a1;
        if (v6 > 12) {
            v9 = 5;
        } else {
            v9 = *(uint8_t *)(g_1461ed7c4 + (uint8_t)(v7 - 1));
        }
    }
    v5->f0x10_8 = ((uint8_t)v7 << 4) | v9;
    v5->f0x12_32 = 0xffffffff;
    v5->f0x16_16 = 0xffff;
    sub_1454dbda0(a1, local_7e, a2);
    v5->f0x16_16 = *(uint16_u *)&local_7e[4];
    v5->f0x12_32 = *(uint32_u *)local_7e;
    if (v1->f0x10_8 == 1) {
        if ((uint8_t)sub_14501f530(v5, a1, a2) == 0) {
            VCALL(v5, 0)(v5, 1);
            return 0;
        }
    }
    if (v3) {
        v11 = *(uint128_u *)a2;
        v12 = (struct s_140004b40_0 *)(*(uint64_u *)&g_1475eaea0 + (uint64_t)v1->f0x11_8 * 72);
        *(uint128_u *)&local_7e[18] = *(uint128_u *)((void *)a2 + 12);
        *(uint128_t *)&local_7e[6] = v11;
        sub_140004b40(v12);
        v13 = *(ptr_u *)((void *)v12 + 48);
        for (; (uint64_t)v13 != (uint64_t)v12 + 40; v13 = v13->f0x8_64) {
            if (v13->f0x10_64 == (uint64_t)a3) {
                *(uint128_u *)((void *)v13 + 36) = *(uint128_u *)&local_7e[18];
                *(uint128_u *)((void *)v13 + 24) = *(uint128_t *)&local_7e[6];
            }
        }
    } else {
        v14 = *(uint128_u *)a2;
        v15 = a2->f0x18_32;
        v16 = a2->f0x10_64;
        v12 = (struct s_140004b40_0 *)(*(uint64_u *)&g_1475eaea0 + (uint64_t)v1->f0x11_8 * 72);
        sub_140004b40(v12);
        v17 = (void *)v12 + 56;
        v18 = *(ptr_u *)v17;
        *(uint64_u *)v17 = v18->f0x8_64;
        v18->f0x0_64 = (uint64_t)v12 + 40;
        v19 = (void *)v12 + 48;
        v20 = *(ptr_u *)v19;
        v18->f0x8_64 = (uint64_t)v20;
        *(ptr_u *)v20 = v18;
        *(ptr_u *)v19 = v18;
        v18->f0x10_64 = (uint64_t)v5;
        *(uint128_u *)((void *)v18 + 24) = v14;
        v18->f0x28_64 = v16;
        v18->f0x30_32 = v15;
        v18->f0x34_64 = 0xffffffff00000000;
        v18->f0x3c_32 = 0;
        v21 = (void *)v12 + 64;
        *(uint64_u *)v21 = *(uint64_u *)v21 + 1;
    }
    sub_144d9dab0(v12);
    return (uint64_t)v5;
}

int32_t sub_140f7d7c0(uint32_t a1, uint32_t a2, uint32_t a3, uint8_t a4, uint32_t a5, uint32_t a6)
{
    uint64_t r15;
    uint64_t v1, v5, v6, v8, v9, v10, v11, v12, v13, v21, v22, v23, v26, v27, v28, v32, v33, v35, v36,
        v40, v43, v44, v45, v48, v49, v51, v58, v59, v61, v62;
    int32_t v2;
    uint8_t v3;
    void *v4, *v24, *v25, *v31, *v34, *v39, *v42, *v50, *v54, *v56;
    uint32_t v7, v14, v15, v16, v17, v18, v19, v20;
    struct s_140f7d7c0_34 *v29;
    uint16_t v30, v38, v47;
    struct s_140f7d7c0_35 *v37;
    struct s_140f7d7c0_36 *v41;
    struct s_140f7d7c0_37 *v46;
    struct s_140f7d7c0_38 *v52;
    struct s_14146f230_0 *v53;
    struct s_14146f230_0 *v55, *v57;
    uint128_t v60;
    uint8_t local_201;
    uint8_t local_200[8];
    uint8_t local_1f8[8];
    uint32_t local_1ec;
    uint32_t local_1e8;
    uint8_t local_1e4[84];
    uint64_t local_190;
    uint64_t local_188;
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint8_t local_158[37];
    uint8_t local_122[12];
    uint8_t local_114[12];
    uint8_t local_106[12];
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[37];
    uint8_t local_a8[37];
    uint8_t local_74[28];

    *(uint32_u *)local_200 = a2;
    v1 = a6;
    *(uint32_u *)local_1f8 = a1;
    local_201 = a4;
    sub_14593fb70(local_74, v1);
    sub_14501f4a0(local_106, 55, (uint16_t)*(uint32_u *)local_74, (uint16_t)*(uint32_u *)&local_74[4], 1, 0, 255, 6, 1);
    sub_14501f4a0(local_114, 55, (uint16_t)*(uint32_u *)&local_74[8], (uint16_t)*(uint32_u *)&local_74[12], 1, 0, 255, 1, 1);
    sub_14501f4a0(local_122, 55, (uint16_t)*(uint32_u *)&local_74[16], (uint16_t)*(uint32_u *)&local_74[20], 1, 0, 255, 3, 1);
    *(uint8_t *)&local_114[11] = *(uint8_t *)&local_114[11] & 0xfe;
    *(uint8_t *)&local_122[11] = *(uint8_t *)&local_122[11] & 0xfe;
    v2 = a5;
    *(uint8_t *)&local_106[11] = *(uint8_t *)&local_106[11] & 0xfe;
    v3 = *(uint8_t *)&g_14849fb80;
    local_168 = 0x3f800000;
    *(uint8_t *)&g_14849fb60 = 1;
    if (v2 < 1) {
        v4 = (void *)((r15 & 0xffffffffffffff00) | 1);
    } else {
        v5 = *(uint32_u *)local_200;
        v6 = a3;
        v7 = ((uint32_t)v3 << 7) | 0x48;
        *(uint64_u *)&local_1e4[4] = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176;
        v8 = *(uint32_u *)local_1f8;
        *(ptr_u *)local_200 = (void *)g_14849c0e0 + (v5 << 4);
        *(ptr_u *)&local_1e4[12] = (void *)g_14849c0e0 + (v6 << 4);
        *(uint64_u *)&local_1e4[52] = (uint32_t)v2;
        *(ptr_u *)local_1f8 = (void *)g_14849c0e0 + (v8 << 4);
        *(uint64_u *)&local_1e4[44] = -(uint64_t)(uint32_t)v2;
        *(ptr_u *)&local_1e4[28] = (void *)g_14849ce60 + v5 * 832;
        *(ptr_u *)&local_1e4[20] = (void *)g_14849ce60 + v6 * 832;
        *(ptr_u *)&local_1e4[36] = (void *)g_14849ce60 + v8 * 832;
        v9 = 1;
        v4 = NULL;
        for (;;) {
            *(uint32_u *)local_1e4 = 0;
            local_1e8 = 0;
            local_1ec = 0;
            v10 = sub_14327d160(local_106, v7, local_1e4);
            v11 = sub_14327d160(local_114, v7, &local_1e8);
            v12 = sub_14327d160(local_122, v7, &local_1ec);
            v13 = sub_140e132a0();
            v14 = *(uint32_u *)local_1e4;
            v15 = local_1e8;
            v16 = local_1ec;
            v17 = v14 > v15 ? v14 : v15;
            v18 = v17 <= v16 ? v16 : v17;
            v19 = (uint32_t)v13 > v18 ? (uint32_t)v13 : v18;
            v20 = (uint32_t)v10 > (uint32_t)v11 ? (uint32_t)v10 : (uint32_t)v11;
            v21 = -v19 & (uint32_t)((v20 <= (uint32_t)v12 ? (uint32_t)v12 : v20) + (uint64_t)v19 - 1);
            v22 = sub_140cbb020(v21, v19);
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                v23 = sub_1400063f0();
                *(uint64_u *)*(uint64_u *)&local_1e4[4] = v23;
            } else {
                v23 = *(uint64_u *)*(uint64_u *)&local_1e4[4];
            }
            if (v23 != -1) {
                v24 = *(ptr_u *)&local_1e4[28];
                v25 = *(ptr_u *)&local_1e4[20];
                v26 = v9 << 3;
                *(uint64_u *)(*(uint64_u *)&local_1e4[36] + v26 - 8) = v22;
                *(uint64_u *)(v24 + v26 - 8) = 0;
                *(uint64_u *)(v25 + v26 - 8) = 0;
                if (v22 == 0) {
                    return ((uint64_t)v4 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v4 & 1);
                }
            }
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                v23 = sub_1400063f0();
                *(uint64_u *)*(uint64_u *)&local_1e4[4] = v23;
            }
            if (v23 == -1) goto continue_b28;
            v27 = *(uint64_u *)&local_1e4[60];
            *(uint128_t *)local_a8 = 0;
            *(uint64_u *)&local_a8[16] = v22;
            *(uint64_u *)&local_a8[24] = v21;
            *(uint32_u *)&local_a8[32] = 0;
            *(uint128_t *)local_d8 = 0;
            *(uint64_u *)&local_d8[16] = v22;
            *(uint64_u *)&local_d8[24] = v21;
            *(uint32_u *)&local_d8[32] = 0;
            local_170 = 0;
            *(uint8_t *)&local_a8[36] = 1;
            *(uint8_t *)&local_d8[36] = 1;
            *(uint64_u *)&local_1e4[60] = v27 & 0xffffffff00000000;
            v28 = sub_1414a6140(0, &local_170, 0, local_106, &local_168, local_a8, v7);
            v29 = *(ptr_u *)local_1f8;
            v30 = v29->f0x8_16;
            v31 = (void *)v29->f0x0_64;
            if (v30 != v29->f0xa_16) {
                v32 = v30;
            } else {
                v33 = (uint64_t)v30 << 3;
                v34 = (void *)sub_144d9c140(8, v33 + 128);
                memcpy(v34, v31, v33);
                if (v31 != NULL) {
                    sub_144d9c130(v31);
                }
                v29 = *(ptr_u *)local_1f8;
                v29->f0xa_16 = v30 + 16;
                v29->f0x0_64 = (uint64_t)v34;
                v32 = v29->f0x8_16;
                v31 = v34;
            }
            v29->f0x8_16 = v32 + 1;
            v35 = *(uint64_u *)&local_1e4[68];
            *(uint64_u *)(v31 + ((uint64_t)(uint16_t)v32 << 3)) = v28;
            local_178 = 0;
            *(uint64_u *)&local_1e4[68] = v35 & 0xffffffff00000000;
            v36 = sub_1414a6140(0, &local_178, 0, local_114, &local_168, local_d8, v7);
            v37 = *(ptr_u *)local_200;
            v38 = v37->f0x8_16;
            v39 = (void *)v37->f0x0_64;
            if (v38 != v37->f0xa_16) {
                v40 = v38;
                v41 = *(ptr_u *)local_200;
                v42 = v39;
            } else {
                v43 = (uint64_t)v38 << 3;
                v42 = (void *)sub_144d9c140(8, v43 + 128);
                memcpy(v42, v39, v43);
                if (v39 != NULL) {
                    sub_144d9c130(v39);
                }
                v41 = *(ptr_u *)local_200;
                v41->f0xa_16 = v38 + 16;
                v41->f0x0_64 = (uint64_t)v42;
                v40 = v41->f0x8_16;
            }
            v41->f0x8_16 = v40 + 1;
            *(uint64_u *)(v42 + ((uint64_t)(uint16_t)v40 << 3)) = v36;
            *(uint128_t *)local_158 = 0;
            *(uint64_u *)&local_158[16] = v22;
            *(uint64_u *)&local_158[24] = v21;
            v44 = *(uint64_u *)&local_1e4[76];
            *(uint32_u *)&local_158[32] = 0;
            *(uint8_t *)&local_158[36] = 1;
            local_180 = 0;
            v45 = sub_1414a6140(0, &local_180, 0, local_122, &local_168, local_158, v7);
            v46 = *(ptr_u *)&local_1e4[12];
            v47 = v46->f0x8_16;
            v4 = (void *)v46->f0x0_64;
            if (v47 != v46->f0xa_16) {
                v48 = v47;
            } else {
                v49 = (uint64_t)v47 << 3;
                v50 = (void *)sub_144d9c140(8, v49 + 128);
                memcpy(v50, v4, v49);
                if (v4 != NULL) {
                    sub_144d9c130(v4);
                }
                v46->f0xa_16 = v47 + 16;
                v46->f0x0_64 = (uint64_t)v50;
                v48 = v46->f0x8_16;
                v4 = v50;
            }
            v46->f0x8_16 = v48 + 1;
            *(uint64_u *)(v4 + ((uint64_t)(uint16_t)v48 << 3)) = v45;
            if (*(uint8_t *)&g_14849fb60 == 1) {
                v51 = v9 << 3;
                v52 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)local_1f8 + v51 - 8);
                if (v52 != NULL) {
                    v53 = (struct s_14146f230_0 *)v52->f0x8_64;
                    v54 = *(ptr_u *)*(uint64_u *)local_200;
                    local_188 = (uint64_t)v53;
                    v55 = *(ptr_u *)(*(uint64_u *)(v54 + v51 - 8) + 8);
                    v56 = (void *)v46->f0x0_64;
                    local_190 = (uint64_t)v55;
                    v57 = *(ptr_u *)(*(uint64_u *)(v56 + v51 - 8) + 8);
                    if (v57 == NULL) {
                        sub_14146f230(v53, 1, &local_190);
                        v57 = v55;
                        v58 = 1;
                        v59 = (uint64_t)&local_188;
                    } else {
                        *(ptr_u *)local_158 = v55;
                        *(ptr_u *)local_e8 = v53;
                        *(ptr_u *)local_f8 = v53;
                        *(ptr_u *)&local_158[8] = v57;
                        *(ptr_u *)&local_e8[8] = v57;
                        *(ptr_u *)&local_f8[8] = v55;
                        sub_14146f230(v53, 2, local_158);
                        sub_14146f230(v55, 2, local_e8);
                        v58 = 2;
                        v59 = (uint64_t)local_f8;
                    }
                    sub_14146f230(v57, v58, v59);
                }
            }
            *(uint64_u *)&local_1e4[76] = v44 & 0xffffffff00000000;
        continue_b28:
            v4 = (void *)(((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)(v9 >= *(uint64_u *)&local_1e4[52]));
            if (*(uint64_u *)&local_1e4[44] + v9 != 0) {
                v9 = v9 + 1;
            } else {
                break;
            }
        }
    }
    v60 = *(uint128_u *)local_74;
    v61 = local_201;
    v62 = v61 * 9 + v61 * 18 + v61;
    *(uint128_u *)(g_14849c04c + v62) = *(uint128_u *)&local_74[12];
    *(uint128_u *)(g_14849c040 + v62) = v60;
    return ((uint64_t)v4 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v4 & 1);
}

void sub_140f7df80(void)
{
    uint16_t v1, v5, v10, v18, v21, v25;
    uint32_t v2, v4, v6, v9, v11, v14, v19;
    uint64_t v3, v8, v13, v15, v16, v17, v20, v22, v24, v26, v28, v29;
    void *v7, *v12, *v23, *v27;
    uint8_t local_8[8];

    if ((uint8_t)sub_141065fa0(0) == 0) {
        *(uint64_u *)local_8 = 0;
    } else {
        sub_145726950(local_8, 4);
    }
    v1 = *(uint16_u *)&g_1484a59fe;
    if (v1 != 0) {
        v2 = *(uint16_u *)&local_8[6];
        v3 = 0;
        do {
            *(uint16_u *)(g_1484cc606 + v3) = v2;
            *(uint32_u *)(g_1484cc600 + v3) = 0x20000;
            *(uint16_u *)(g_1484cc604 + v3) = 1;
            v4 = v2 + 1;
            v3 = v3 + 336;
            v2 = v4;
        } while ((uint64_t)v1 * 336 != v3);
        *(uint16_u *)&local_8[6] = v4;
    }
    v5 = *(uint16_u *)&g_1484a59fc + v1;
    if (v1 < v5) {
        v6 = *(uint16_u *)&local_8[4];
        v7 = (void *)g_1484cc606 + (uint64_t)v1 * 336;
        v8 = (uint64_t)v1 + 84;
        do {
            *(uint16_u *)v7 = v6;
            *(uint32_u *)(v7 - 6) = 0x50003;
            *(uint16_u *)(v7 - 2) = 4;
            v9 = v6 + 1;
            v8 = v8 + 1;
            v6 = v9;
            v7 = v7 + 336;
        } while (v8 < (uint64_t)v5 + 84);
        *(uint16_u *)&local_8[4] = v9;
    }
    v10 = *(uint16_u *)&g_1484a59fa + v5;
    if (v5 < v10) {
        v11 = *(uint16_u *)&local_8[2];
        v12 = (void *)g_1484cc606 + (uint64_t)v5 * 336;
        v13 = (uint64_t)v5 + 84;
        do {
            *(uint16_u *)v12 = v11;
            *(uint32_u *)(v12 - 6) = 0x80006;
            *(uint16_u *)(v12 - 2) = 7;
            v14 = v11 + 1;
            v13 = v13 + 1;
            v11 = v14;
            v12 = v12 + 336;
        } while (v13 < (uint64_t)v10 + 84);
        *(uint16_u *)&local_8[2] = v14;
    }
    v15 = *(uint16_u *)local_8;
    if (v10 < 20) {
        v16 = ((uint64_t)(uint16_t)(v10 + 84) * 336) | 6;
        for (;;) {
            v17 = (uint32_t)(v15 + 1);
            *(uint16_u *)(g_1484c57c0 + v16) = v15;
            *(uint32_u *)(g_1484c57ba + v16) = 0xb0009;
            *(uint16_u *)(g_1484c57be + v16) = 10;
            if (v16 == 0x8736) {
                v15 = v17;
                break;
            }
            v15 = v17;
            v16 = v16 + 336;
        }
    }
    v18 = *(uint16_u *)&g_1484a5a06;
    if (v18 != 0) {
        v19 = *(uint16_u *)&local_8[6];
        v20 = 0;
        do {
            *(uint16_u *)(g_1484c57c6 + v20) = v19;
            *(uint32_u *)(g_1484c57c0 + v20) = 0x20000;
            *(uint16_u *)(g_1484c57c4 + v20) = 1;
            v20 = v20 + 336;
            v19 = v19 + 1;
        } while ((uint64_t)v18 * 336 != v20);
    }
    v21 = *(uint16_u *)&g_1484a5a04 + v18;
    if (v18 < v21) {
        v22 = *(uint16_u *)&local_8[4];
        v23 = (void *)g_1484c57c6 + (uint64_t)v18 * 336;
        v24 = v21 - (uint64_t)v18;
        do {
            *(uint16_u *)v23 = v22;
            *(uint32_u *)(v23 - 6) = 0x50003;
            *(uint16_u *)(v23 - 2) = 4;
            v22 = (uint32_t)(v22 + 1);
            v23 = v23 + 336;
            v24 = v24 - 1;
        } while (v24 != 0);
    }
    v25 = *(uint16_u *)&g_1484a5a02 + v21;
    if (v21 < v25) {
        v26 = *(uint16_u *)&local_8[2];
        v27 = (void *)g_1484c57c6 + (uint64_t)v21 * 336;
        v28 = v25 - (uint64_t)v21;
        do {
            *(uint16_u *)v27 = v26;
            *(uint32_u *)(v27 - 6) = 0x80006;
            *(uint16_u *)(v27 - 2) = 7;
            v26 = (uint32_t)(v26 + 1);
            v27 = v27 + 336;
            v28 = v28 - 1;
        } while (v28 != 0);
    }
    if (v25 < 84) {
        v29 = ((uint64_t)v25 * 336) | 6;
        for (;;) {
            *(uint16_u *)(g_1484c57c0 + v29) = v15;
            *(uint32_u *)(g_1484c57ba + v29) = 0xb0009;
            *(uint16_u *)(g_1484c57be + v29) = 10;
            if (v29 == 0x6cf6) break;
            v15 = (uint32_t)v15 + 1;
            v29 = v29 + 336;
        }
    }
    return;
}

void sub_140f7e260(void)
{
    uint32_t v1, v23;
    void *v2, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19,
        *v24;
    uint64_t v3, v20, v21, v22, v25, v27, v28;
    struct s_1450cb0e0_0 *v26;

    v1 = *(uint32_u *)&g_1484ce090;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1484ce098;
        v3 = 0;
        for (;;) {
            v4 = v2 + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = v4 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v4 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v4 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v4 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v4 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v4 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v4 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v4 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v4 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v4 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v4 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v4 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v4 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v4 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v4 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v3 = v3 + 272;
            if ((uint64_t)v1 * 272 == v3) break;
        }
    }
    *(uint32_u *)&g_1484ce094 = 0;
    v20 = 0;
    do {
        v21 = v20 * 752;
        *(uint32_u *)(g_1484be240 + v21) = 1;
        *(uint64_u *)(g_1484be244 + v21) = 0x3f800000;
        *(uint32_u *)(g_1484be24c + v21) = 0x41800000;
        *(uint64_u *)(g_1484be314 + v21) = 0x400000003a83126f;
        *(uint64_u *)(g_1484be314 + v21 + 8) = 0x3f80000000000000;
        *(uint128_t *)(g_1484be330 + v21) = 0;
        *(uint32_u *)(g_1484be348 + v21) = 0x3f800000;
        *(uint64_u *)(g_1484be478 + v21) = 0;
        *(uint64_u *)(g_1484be480 + v21) = 0xffffffff00000000;
        *(v256_u *)(g_1484be360 + v21) = v256(0, 0, 0, 0);
        *(v256_u *)(g_1484be380 + v21) = v256(0, 0, 0, 0);
        *(uint64_u *)(g_1484be3a0 + v21) = 0;
        sub_144e3af40((void *)&g_1484be48c + v21);
        v22 = v21 + (uint64_t)g_1484be3ac;
        v23 = *(uint32_u *)v22;
        if (v23 == 0) goto continue_b3;
        v24 = (void *)&g_1484be3b0 + v21;
        v25 = (uint64_t)v23 << 3;
        for (;;) {
            v26 = *(ptr_u *)v24;
            if (v26 != NULL) {
                sub_1450cb0e0(v26, v24);
            }
            *(uint64_u *)v24 = 0;
            if (v25 == 8) break;
            v24 = v24 + 8;
            v25 = v25 - 8;
        }
    continue_b3:
        *(uint32_u *)v22 = 0;
        *(uint16_u *)(g_1484be488 + v21) = 0;
        v20 = v20 + 1;
    } while (v20 != 20);
    v27 = 332;
    do {
        *(uint32_u *)(g_1484c5684 + v27) = 1;
        *(uint64_u *)(g_1484c5688 + v27) = 0x3f800000;
        *(uint32_u *)(g_1484c5690 + v27) = 0x41800000;
        *(uint64_u *)(g_1484c5758 + v27) = 0x400000003a83126f;
        *(uint64_u *)(g_1484c5758 + v27 + 8) = 0x3f80000000000000;
        *(uint128_t *)(g_1484c5774 + v27) = 0;
        *(uint32_u *)(g_1484c578c + v27) = 0x3f800000;
        *(uint32_u *)(g_1484c57b0 + v27) = 0xffff0000;
        *(uint16_u *)(g_1484c57c0 + v27) = 0xffff;
        *(uint64_u *)(g_1484c57a4 + v27) = 0;
        *(uint8_t *)(g_1484c57be + v27) = 0;
        v28 = v27 + (uint64_t)g_1484c57bf;
        *(uint8_t *)v28 = *(uint8_t *)v28 & 0x80;
        *(uint16_u *)(g_1484c57b4 + v27) = 0xffff;
        *(uint32_u *)(g_1484c57b8 + v27) = 0xffffffff;
        *(uint16_u *)(g_1484c57bc + v27) = 255;
        *(uint64_u *)(g_1484c5674 + v27) = 0x100000000;
        v27 = v27 + 336;
    } while (v27 != 0x89cc);
    return;
}
