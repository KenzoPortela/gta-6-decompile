#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140dbb4f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140013e80.h"
#include "unsorted/140014250.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006b940.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/140104a00.h"
#include "unsorted/1401a1810.h"
#include "unsorted/1402529b0.h"
#include "unsorted/1403dd5e0.h"
#include "unsorted/140b952b0.h"
#include "unsorted/141a40740.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144db7b80.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e52860.h"
#include "unsorted/144e72170.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144faa920.h"
#include "unsorted/144fb42c0.h"
#include "unsorted/144fb8930.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1450c9750.h"
#include "unsorted/145104ea0.h"
#include "unsorted/14515d910.h"
#include "unsorted/1451e6420.h"
#include "unsorted/1452c83d0.h"
#include "unsorted/1452f6e20.h"
#include "unsorted/1454ba180.h"

void class_146336740__vf5(uint64_t a1, struct s_140dbb4f0_1 *a2, uint64_t a3, struct s_140dbb4f0_3 *a4, uint64_t a5)
{
    void *v1, *v15, *v23, *v69, *v100;
    uint64_t v2, v3, v4, v5, v9, v11, v17, v19, v20, v21, v24, v25, v26, v28, v31, v32, v33, v35, v38,
        v39, v40, v42, v43, v44, v45, v47, v49, v50, v51, v53, v54, v55, v57, v60, v63, v65, v66, v67,
        v70, v71, v72, v74, v75, v76, v78, v79, v80, v81, v83, v86, v87, v88, v90, v92, v93, v94, v96,
        v97, v98, v101, v102, v103, v105, v107, v108, v109, v111, v113, v114, v115, v117, v120, v121,
        v122, v124, v125, v126, v128, v129, v130, v132, v133, v134, v145, v156;
    struct s_140dbb4f0_32 *v6, *v22, *v27, *v34, *v41, *v46, *v52, *v56, *v68, *v73, *v77, *v82, *v89,
        *v95, *v99, *v104, *v110, *v116, *v123, *v127, *v131, *v135;
    struct s_140dbb4f0_33 *v7;
    uint32_t v8, v10, v13, v14, v29, v85, v119;
    struct s_140dbb4f0_36 *v12;
    struct s_140dbb4f0_37 *v16, *v18;
    uint8_t v30, v138;
    float v36, v37, v48, v58, v59, v61, v62, v91, v106, v112, v136, v139, v146, v154;
    struct s_140dbb4f0_35 *v64;
    struct s_140dbb4f0_38 *v84;
    struct s_140dbb4f0_34 *v118, *v137, *v147;
    struct s_140dbb4f0_47 *v140;
    struct s_140dbb4f0_48 *v141;
    struct s_140dbb4f0_49 *v142;
    struct s_140dbb4f0_50 *v143;
    struct s_140dbb4f0_40 *v144;
    struct s_140dbb4f0_42 *v148;
    uint128_t v149, v151, v153;
    struct s_140dbb4f0_43 *v150;
    struct s_140dbb4f0_44 *v152;
    struct s_140dbb4f0_45 *v155;
    uint8_t local_98[48];

    v1 = (void *)a5;
    v2 = sub_145105480(a4);
    v3 = a4->f0x8_64;
    v4 = a4->f0x0_64;
    v5 = a4->f0x28_64;
    v6 = (struct s_140dbb4f0_32 *)a4->f0x20_64;
    v7 = *(ptr_u *)v2;
    v8 = a2->f0x180c_32;
    *(uint128_t *)local_98 = 0;
    *(uint32_u *)&local_98[16] = 0;
    *(uint128_u *)&local_98[24] = 0;
    *(uint64_u *)&local_98[40] = 0;
    sub_1452f6e20(local_98, v4, v6, v5, v3);
    v9 = sub_144fb42c0(&g_149e48698, local_98);
    *(float_u *)v1 = v7->f0x20_f32 * *(float_u *)v9 * *(float_u *)v1;
    v10 = a2->f0x17fc_32;
    v11 = (uint64_t)v10 & 0x1ffff;
    if (__builtin_expect(!!(v11 != 0x1ffff), 1)) {
        v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3));
        if (v12 != NULL) {
            v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
            if (((v13 >> 17) & 0x3ff) == v10 >> 22) {
                v14 = v12->f0x30_32;
                if ((v13 & v14) == v14) {
                    v15 = (void *)v12->f0x0_64;
                    if (v15 != NULL) {
                        v16 = v15 + (uint32_t)v11 * v12->f0x8_32;
                        v17 = sub_144eb3780(v16->f0x9c_32);
                        if (__builtin_expect(!!(v17 != 0), 0)) {
                            v18 = (struct s_140dbb4f0_37 *)sub_144eb37f0(v17 + 64);
                            if (v18 != NULL) goto L_b29;
                        }
                        if (__builtin_expect(!!(*(uint8_t *)((void *)v16 + 48) == 3), 1)) {
                            v18 = v16;
                        L_b29:
                            if ((uint8_t)sub_144e52860(v18->f0x9c_32) != 0) {
                                v19 = a4->f0x0_64;
                                v20 = a4->f0x8_64;
                                v21 = a4->f0x28_64;
                                v22 = (struct s_140dbb4f0_32 *)a4->f0x20_64;
                                *(uint128_t *)local_98 = 0;
                                *(uint32_u *)&local_98[16] = 0;
                                *(uint128_u *)&local_98[24] = 0;
                                *(uint64_u *)&local_98[40] = 0;
                                sub_1452f6e20(local_98, v19, v22, v21, v20);
                                v23 = (void *)&g_149e486a0;
                            } else {
                                v24 = a4->f0x0_64;
                                v25 = a4->f0x8_64;
                                v26 = a4->f0x28_64;
                                v27 = (struct s_140dbb4f0_32 *)a4->f0x20_64;
                                *(uint128_t *)local_98 = 0;
                                *(uint32_u *)&local_98[16] = 0;
                                *(uint128_u *)&local_98[24] = 0;
                                *(uint64_u *)&local_98[40] = 0;
                                sub_1452f6e20(local_98, v24, v27, v26, v25);
                                v23 = (void *)&g_149e486a8;
                            }
                            v28 = sub_144fb42c0(v23, local_98);
                            *(float_u *)v1 = *(float_u *)v1 * *(float_u *)v28;
                            if (__builtin_expect(!!(v8 == 9), 0)) {
                                v29 = v18->f0x9c_32;
                                if ((uint8_t)sub_144e72540(v29) != 0) {
                                    if ((uint8_t)sub_144fb8930(sub_144fab120(v29)) != 0) {
                                        *(uint32_u *)v1 = 0;
                                    }
                                }
                            }
                        }
                        v30 = *(uint8_t *)((void *)v16 + 48);
                        if (v30 == 3) {
                            v31 = a4->f0x0_64;
                            v32 = a4->f0x8_64;
                            v33 = a4->f0x28_64;
                            v34 = (struct s_140dbb4f0_32 *)a4->f0x20_64;
                            *(uint128_t *)local_98 = 0;
                            *(uint32_u *)&local_98[16] = 0;
                            *(uint128_u *)&local_98[24] = 0;
                            *(uint64_u *)&local_98[40] = 0;
                            sub_1452f6e20(local_98, v31, v34, v33, v32);
                            v35 = sub_144fb42c0(&g_149e486b0, local_98);
                            v36 = as_f32(v7->f0x48_32);
                            v37 = v36 * *(float_u *)v35 * *(float_u *)v1;
                            *(float_u *)v1 = v37;
                            goto L_b5;
                        }
                        if (v30 == 2) {
                            v38 = a4->f0x0_64;
                            v39 = a4->f0x8_64;
                            v40 = a4->f0x28_64;
                            v41 = (struct s_140dbb4f0_32 *)a4->f0x20_64;
                            *(uint128_t *)local_98 = 0;
                            *(uint32_u *)&local_98[16] = 0;
                            *(uint128_u *)&local_98[24] = 0;
                            *(uint64_u *)&local_98[40] = 0;
                            sub_1452f6e20(local_98, v38, v41, v40, v39);
                            v42 = sub_144fb42c0(&g_149e486b8, local_98);
                            *(float_u *)v1 = v7->f0x4c_f32 * *(float_u *)v42 * *(float_u *)v1;
                            if (sub_144eb3750(v16->f0x9c_32) != 0) goto L_b5;
                            v43 = a4->f0x0_64;
                            v44 = a4->f0x8_64;
                            v45 = a4->f0x28_64;
                            v46 = (struct s_140dbb4f0_32 *)a4->f0x20_64;
                            *(uint128_t *)local_98 = 0;
                            *(uint32_u *)&local_98[16] = 0;
                            *(uint128_u *)&local_98[24] = 0;
                            *(uint64_u *)&local_98[40] = 0;
                            sub_1452f6e20(local_98, v43, v46, v45, v44);
                            v47 = sub_144fb42c0(&g_149e486c0, local_98);
                            v48 = *(float_u *)v1 * *(float_u *)v47;
                            *(float_u *)v1 = v48;
                            goto L_b5;
                        }
                        if (v30 != 4) {
                            v49 = a4->f0x0_64;
                            v50 = a4->f0x8_64;
                            v51 = a4->f0x28_64;
                            v52 = (struct s_140dbb4f0_32 *)a4->f0x20_64;
                            *(uint128_t *)local_98 = 0;
                            *(uint32_u *)&local_98[16] = 0;
                            *(uint128_u *)&local_98[24] = 0;
                            goto L_b2;
                        }
                        v53 = a4->f0x0_64;
                        v54 = a4->f0x8_64;
                        v55 = a4->f0x28_64;
                        v56 = (struct s_140dbb4f0_32 *)a4->f0x20_64;
                        *(uint128_t *)local_98 = 0;
                        *(uint32_u *)&local_98[16] = 0;
                        *(uint128_u *)&local_98[24] = 0;
                        *(uint64_u *)&local_98[40] = 0;
                        sub_1452f6e20(local_98, v53, v56, v55, v54);
                        v57 = sub_144fb42c0(&g_149e486c8, local_98);
                        v58 = as_f32(v7->f0x50_32);
                        v59 = v58 * *(float_u *)v57 * *(float_u *)v1;
                        *(float_u *)v1 = v59;
                        goto L_b5;
                    }
                }
            }
        }
    }
    v49 = a4->f0x0_64;
    v50 = a4->f0x8_64;
    v51 = a4->f0x28_64;
    v52 = (struct s_140dbb4f0_32 *)a4->f0x20_64;
    *(uint128_t *)local_98 = 0;
    *(uint32_u *)&local_98[16] = 0;
    *(uint128_u *)&local_98[24] = 0;
L_b2:
    *(uint64_u *)&local_98[40] = 0;
    sub_1452f6e20(local_98, v49, v52, v51, v50);
    v60 = sub_144fb42c0(&g_149e486d0, local_98);
    v61 = as_f32(v7->f0x54_32);
    v62 = v61 * *(float_u *)v60 * *(float_u *)v1;
    *(float_u *)v1 = v62;
L_b5:
    v63 = sub_144eb3780(*(uint32_u *)(a4->f0x18_64 + 156));
    if (__builtin_expect(!!(v63 != 0), 0)) {
        v64 = (struct s_140dbb4f0_35 *)sub_144eb37f0(v63 + 64);
        if (__builtin_expect(!!(v64 != NULL), 1)) {
            if ((uint8_t)sub_144e52860(v64->f0x9c_32) != 0) {
                v65 = a4->f0x0_64;
                v66 = a4->f0x8_64;
                v67 = a4->f0x28_64;
                v68 = (struct s_140dbb4f0_32 *)a4->f0x20_64;
                *(uint128_t *)local_98 = 0;
                *(uint32_u *)&local_98[16] = 0;
                *(uint128_u *)&local_98[24] = 0;
                *(uint64_u *)&local_98[40] = 0;
                sub_1452f6e20(local_98, v65, v68, v67, v66);
                v69 = (void *)&g_149e486d8;
            } else {
                v70 = a4->f0x0_64;
                v71 = a4->f0x8_64;
                v72 = a4->f0x28_64;
                v73 = (struct s_140dbb4f0_32 *)a4->f0x20_64;
                *(uint128_t *)local_98 = 0;
                *(uint32_u *)&local_98[16] = 0;
                *(uint128_u *)&local_98[24] = 0;
                *(uint64_u *)&local_98[40] = 0;
                sub_1452f6e20(local_98, v70, v73, v72, v71);
                v69 = (void *)&g_149e486e0;
            }
        } else {
            v74 = a4->f0x0_64;
            v75 = a4->f0x8_64;
            v76 = a4->f0x28_64;
            v77 = (struct s_140dbb4f0_32 *)a4->f0x20_64;
            *(uint128_t *)local_98 = 0;
            *(uint32_u *)&local_98[16] = 0;
            *(uint128_u *)&local_98[24] = 0;
            *(uint64_u *)&local_98[40] = 0;
            sub_1452f6e20(local_98, v74, v77, v76, v75);
            v69 = (void *)&g_149e486e8;
        }
        v78 = sub_144fb42c0(v69, local_98);
        *(float_u *)v1 = *(float_u *)v1 * *(float_u *)v78;
    }
    if ((uint8_t)sub_140dbc1b0(v8, 0) != 0) {
        v79 = a4->f0x0_64;
        v80 = a4->f0x8_64;
        v81 = a4->f0x28_64;
        v82 = (struct s_140dbb4f0_32 *)a4->f0x20_64;
        *(uint128_t *)local_98 = 0;
        *(uint32_u *)&local_98[16] = 0;
        *(uint128_u *)&local_98[24] = 0;
        *(uint64_u *)&local_98[40] = 0;
        sub_1452f6e20(local_98, v79, v82, v81, v80);
        v83 = sub_144fb42c0(&g_149e486f0, local_98);
        *(float_u *)v1 = v7->f0x24_f32 * *(float_u *)v83 * *(float_u *)v1;
        if (__builtin_expect(!!((uint8_t)sub_1452c83d0(a2->f0x15f0_8) != 0), 1)) {
            if ((a2->f0x15ea_8 & 1) != 0) {
                v84 = (struct s_140dbb4f0_38 *)sub_1401a1810(a2->f0x1328_32);
                if (v84 != NULL) {
                    v85 = *(uint32_u *)(v84->f0x10_64 + 44);
                    if (v85 == 0x33431399 || v85 == 0xa27a4f9f) {
                        v86 = a4->f0x0_64;
                        v87 = a4->f0x8_64;
                        v88 = a4->f0x28_64;
                        v89 = (struct s_140dbb4f0_32 *)a4->f0x20_64;
                        *(uint128_t *)local_98 = 0;
                        *(uint32_u *)&local_98[16] = 0;
                        *(uint128_u *)&local_98[24] = 0;
                        *(uint64_u *)&local_98[40] = 0;
                        sub_1452f6e20(local_98, v86, v89, v88, v87);
                        v90 = sub_144fb42c0(&g_149e48718, local_98);
                        v91 = v7->f0x40_f32;
                        goto L_b42;
                    }
                }
                v92 = a4->f0x0_64;
                v93 = a4->f0x8_64;
                v94 = a4->f0x28_64;
                v95 = (struct s_140dbb4f0_32 *)a4->f0x20_64;
                *(uint128_t *)local_98 = 0;
                *(uint32_u *)&local_98[16] = 0;
                *(uint128_u *)&local_98[24] = 0;
                *(uint64_u *)&local_98[40] = 0;
                sub_1452f6e20(local_98, v92, v95, v94, v93);
                v90 = sub_144fb42c0(&g_149e48710, local_98);
                v91 = v7->f0x3c_f32;
            L_b42:
                *(float_u *)v1 = v91 * *(float_u *)v90 * *(float_u *)v1;
                if ((a2->f0x1320_8 & 1) == 0) {
                    v96 = a4->f0x0_64;
                    v97 = a4->f0x8_64;
                    v98 = a4->f0x28_64;
                    v99 = (struct s_140dbb4f0_32 *)a4->f0x20_64;
                    *(uint128_t *)local_98 = 0;
                    *(uint32_u *)&local_98[16] = 0;
                    *(uint128_u *)&local_98[24] = 0;
                    *(uint64_u *)&local_98[40] = 0;
                    sub_1452f6e20(local_98, v96, v99, v98, v97);
                    v100 = (void *)&g_149e48728;
                } else {
                    v101 = a4->f0x0_64;
                    v102 = a4->f0x8_64;
                    v103 = a4->f0x28_64;
                    v104 = (struct s_140dbb4f0_32 *)a4->f0x20_64;
                    *(uint128_t *)local_98 = 0;
                    *(uint32_u *)&local_98[16] = 0;
                    *(uint128_u *)&local_98[24] = 0;
                    *(uint64_u *)&local_98[40] = 0;
                    sub_1452f6e20(local_98, v101, v104, v103, v102);
                    v100 = (void *)&g_149e48720;
                }
                v105 = sub_144fb42c0(v100, local_98);
                v106 = *(float_u *)v1 * *(float_u *)v105;
                *(float_u *)v1 = v106;
            }
        }
    } else {
        if ((v8 & 0xfffffffe) == 2) {
            v107 = a4->f0x0_64;
            v108 = a4->f0x8_64;
            v109 = a4->f0x28_64;
            v110 = (struct s_140dbb4f0_32 *)a4->f0x20_64;
            *(uint128_t *)local_98 = 0;
            *(uint32_u *)&local_98[16] = 0;
            *(uint128_u *)&local_98[24] = 0;
            *(uint64_u *)&local_98[40] = 0;
            sub_1452f6e20(local_98, v107, v110, v109, v108);
            v111 = sub_144fb42c0(&g_149e486f8, local_98);
            v112 = as_f32(v7->f0x28_32);
        } else if (v8 != 11) {
            if (v8 != 8) {
                if (v8 != 7) {
                    if (v8 != 9) goto L_b15;
                    v113 = a4->f0x0_64;
                    v114 = a4->f0x8_64;
                    v115 = a4->f0x28_64;
                    v116 = (struct s_140dbb4f0_32 *)a4->f0x20_64;
                    *(uint128_t *)local_98 = 0;
                    *(uint32_u *)&local_98[16] = 0;
                    *(uint128_u *)&local_98[24] = 0;
                    *(uint64_u *)&local_98[40] = 0;
                    sub_1452f6e20(local_98, v113, v116, v115, v114);
                    v117 = sub_144fb42c0(&g_149feff30, local_98);
                    *(float_u *)v1 = v7->f0x2c_f32 * *(float_u *)v117 * *(float_u *)v1;
                    v118 = (struct s_140dbb4f0_34 *)a4->f0x18_64;
                    if (v118->f0x30_8 != 2) goto L_b15;
                    v119 = v118->f0x9c_32;
                    if ((uint8_t)sub_1450c9890(v119) == 0) goto L_b15;
                    if ((uint8_t)sub_140dbc540(v119) == 0) goto L_b15;
                    v120 = a4->f0x0_64;
                    v121 = a4->f0x8_64;
                    v122 = a4->f0x28_64;
                    v123 = (struct s_140dbb4f0_32 *)a4->f0x20_64;
                    *(uint128_t *)local_98 = 0;
                    *(uint32_u *)&local_98[16] = 0;
                    *(uint128_u *)&local_98[24] = 0;
                    *(uint64_u *)&local_98[40] = 0;
                    sub_1452f6e20(local_98, v120, v123, v122, v121);
                    v111 = sub_144fb42c0(&g_149feff40, local_98);
                    v112 = as_f32(v7->f0x44_32);
                } else {
                    v124 = a4->f0x0_64;
                    v125 = a4->f0x8_64;
                    v126 = a4->f0x28_64;
                    v127 = (struct s_140dbb4f0_32 *)a4->f0x20_64;
                    *(uint128_t *)local_98 = 0;
                    *(uint32_u *)&local_98[16] = 0;
                    *(uint128_u *)&local_98[24] = 0;
                    *(uint64_u *)&local_98[40] = 0;
                    sub_1452f6e20(local_98, v124, v127, v126, v125);
                    v111 = sub_144fb42c0(&g_149e48700, local_98);
                    v112 = as_f32(v7->f0x34_32);
                }
            } else {
                v128 = a4->f0x0_64;
                v129 = a4->f0x8_64;
                v130 = a4->f0x28_64;
                v131 = (struct s_140dbb4f0_32 *)a4->f0x20_64;
                *(uint128_t *)local_98 = 0;
                *(uint32_u *)&local_98[16] = 0;
                *(uint128_u *)&local_98[24] = 0;
                *(uint64_u *)&local_98[40] = 0;
                sub_1452f6e20(local_98, v128, v131, v130, v129);
                v111 = sub_144fb42c0(&g_149feff38, local_98);
                v112 = as_f32(v7->f0x30_32);
            }
        } else {
            v132 = a4->f0x0_64;
            v133 = a4->f0x8_64;
            v134 = a4->f0x28_64;
            v135 = (struct s_140dbb4f0_32 *)a4->f0x20_64;
            *(uint128_t *)local_98 = 0;
            *(uint32_u *)&local_98[16] = 0;
            *(uint128_u *)&local_98[24] = 0;
            *(uint64_u *)&local_98[40] = 0;
            sub_1452f6e20(local_98, v132, v135, v134, v133);
            v111 = sub_144fb42c0(&g_149e48708, local_98);
            v112 = as_f32(v7->f0x38_32);
        }
        v136 = v112 * *(float_u *)v111 * *(float_u *)v1;
        *(float_u *)v1 = v136;
    }
L_b15:
    v137 = (struct s_140dbb4f0_34 *)a4->f0x18_64;
    if (__builtin_expect(!!(v137->f0x30_8 == 2), 0)) {
        v138 = v137->f0xfa_8;
        if (v138 == 1) {
            v139 = 0.4f;
        } else {
            v139 = *(float_u *)(g_146174210 + ((uint64_t)((uint8_t)(((__clobbered_rdx & 0xffffffffffffff00) | v138) - 5) < 2) << 2));
        }
        if ((uint8_t)sub_140dbc1d0(v137) != 0) {
            if (v8 == 11) goto L_140dbb77d;
            v140 = (struct s_140dbb4f0_47 *)sub_145105480(a4);
            v141 = (struct s_140dbb4f0_48 *)v140->f0x0_64;
            v142 = (struct s_140dbb4f0_49 *)v140->f0x8_64;
            v143 = (struct s_140dbb4f0_50 *)v141->f0x8_64;
            if (v142 == NULL) {
                v142 = (struct s_140dbb4f0_49 *)(v141->f0x10_64 + 8);
            }
            if (*(uint32_u *)(v143->f0x30_64 + (uint64_t)v142->f0x4_32 * 24) != 0xe6de018f) {
                *(float_u *)v1 = v139 * *(float_u *)v1;
            } else if ((uint8_t)sub_141a40740(v137) == 0) {
                *(float_u *)v1 = v139 * *(float_u *)v1;
            }
        }
        if (v8 == 7 && (*(uint8_t *)(a4->f0x20_64 + 18) & 8) != 0) {
            *(float_u *)v1 = f32_min_x86(350.0f, *(float_u *)v1);
        }
    }
L_140dbb77d:
    if (__builtin_expect(!!((uint8_t)sub_140dbc270(a2, a4) == 0), 1)) {
        return;
    }
    v144 = (struct s_140dbb4f0_40 *)sub_145105480(a4);
    v145 = v144->f0x8_64;
    if (v145 == 0) {
        v145 = *(uint64_u *)(v144->f0x0_64 + 16) + 8;
    }
    v146 = *(float_u *)v145;
    v147 = (struct s_140dbb4f0_34 *)a4->f0x18_64;
    v148 = (struct s_140dbb4f0_42 *)sub_140b961e0(a2->f0x17fc_32);
    if (((v148 == NULL) | (v147 == NULL)) != 0) {
        v149 = (uint128_t)as_u32(v146);
    } else {
        v150 = (struct s_140dbb4f0_43 *)v147->f0x38_64;
        if (v150 == NULL) {
            v149 = (uint128_t)as_u32(v146);
        } else if (v148->f0x38_64 == 0) {
            v149 = (uint128_t)as_u32(v146);
        } else {
            sub_144e43930(v150, local_98);
            v151 = VCALL(v150, 7)(v150, *(uint64_u *)local_98, 1, 0, 0);
            v152 = (struct s_140dbb4f0_44 *)v148->f0x38_64;
            sub_144e43930(v152, local_98);
            v153 = VCALL(v152, 7)(v152, *(uint64_u *)local_98, 1, 0, 0);
            v149 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v151)), v_select32x4(insert128(v153, (uint32_t)-(int32_t)(as_f32((uint32_t)v153) + as_f32((uint32_t)v153) < as_f32((uint32_t)v151)), 0, 32), insert128(v153, as_u32(as_f32((uint32_t)v153) * v146 / as_f32((uint32_t)v151)), 0, 32), (uint128_t)as_u32(v146)), (uint128_t)as_u32(v146));
        }
    }
    v154 = as_f32((uint32_t)v149) + *(float_u *)v1;
    *(float_u *)v1 = v154;
    v155 = (struct s_140dbb4f0_45 *)sub_145105480(a4);
    v156 = v155->f0x8_64;
    if (v156 == 0) {
        v156 = *(uint64_u *)(v155->f0x0_64 + 16) + 8;
    }
    *(uint32_u *)v1 = ~insert128(v149, (uint32_t)-(int32_t)(v154 < 0.0f), 0, 32) & (uint128_t)as_u32(f32_min_x86(*(float_u *)v156, v154));
    return;
}

int32_t sub_140dbc1b0(uint32_t a1, uint64_t a2)
{
    uint64_t rax;
    uint32_t v1;

    if (__builtin_expect(!!((a1 & 0xfffffffd) != 4), 0)) {
        v1 = (a2 & 0xffffffffffffff00) | (((uint8_t)a2 ^ 1) & (a1 == 5));
    } else {
        v1 = (rax & 0xffffffffffffff00) | 1;
    }
    return v1;
}

int8_t sub_140dbc1d0(struct s_140dbc1d0_0 *a1)
{
    uint64_t v1;
    uint8_t v2;
    uint32_t v3;
    struct s_140dbc1d0_32 *v4;

    v1 = sub_140dbc220(a1->f0x9c_32);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v2 = 1;
    } else {
        v3 = a1->f0x9c_32;
        if (__builtin_expect(!!((uint8_t)sub_1451e64e0(v3) == 0), 0)) {
            v2 = 0;
        } else {
            v4 = (struct s_140dbc1d0_32 *)sub_144db7b80(v3);
            v2 = (v4->f0x12_8 & 0x10) >> 4;
        }
    }
    return v2;
}

int8_t sub_140dbc220(uint32_t a1)
{
    struct s_140dbc220_32 *v1;
    struct class_146194cc0 *v2;
    struct s_140dbc220_33 *v3;

    v1 = (struct s_140dbc220_32 *)sub_144eb3750(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((uint8_t)sub_144e238f0(v1->f0x9c_32) != 0) {
            v2 = *(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8);
            v3 = (struct s_140dbc220_33 *)v2->vt->vf9(v2);
            if (v3->f0x2b6_8 != 0) {
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_140dbc270(struct s_140dbc270_0 *a1, struct s_140dbc270_1 *a2)
{
    uint32_t v1, v5, v6;
    uint64_t v2, v9, v19, v20, v21, v32;
    struct s_140dbc270_33 *v3;
    struct s_140dbc270_32 *v4, *v10, *v16;
    float v7;
    struct s_140dbc270_35 *v8;
    uint8_t v11, v12, v14;
    struct s_1454ba180_0 *v13;
    bool v15;
    struct s_144e40a00_0 *v17;
    uint128_t v18, v23, v24, v25, v26, v27, v28, v29, v30, v31;
    struct s_1452f6e20_2 *v22;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[48];

    v1 = a1->f0x17fc_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 == NULL) {
            v4 = NULL;
        } else {
            v5 = v3->f0x30_32;
            v6 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            v4 = (struct s_140dbc270_32 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0);
        }
    } else {
        v4 = NULL;
    }
    if (__builtin_expect(!!(a1->f0x180c_32 != 9), 1)) {
        return 0;
    }
    if ((uint8_t)sub_1452c83d0(a1->f0x15f0_8) == 0) {
        return 0;
    }
    if (v4 == NULL || (a1->f0x15ea_8 & 8) == 0) {
        return 0;
    }
    v7 = *(float_u *)(sub_145105480(a2) + 16);
    v8 = (struct s_140dbc270_35 *)sub_145105480(a2);
    v9 = v8->f0x8_64;
    if (v9 == 0) {
        v9 = *(uint64_u *)(v8->f0x0_64 + 16) + 8;
    }
    if (!(*(float_u *)v9 > v7)) {
        return 0;
    }
    if (v4->f0x30_8 != 2) {
        return 0;
    }
    v10 = (struct s_140dbc270_32 *)a2->f0x18_64;
    if (v10->f0x30_8 != 2) {
        return 0;
    }
    v11 = v10->f0xfa_8;
    if (v11 > 6) {
        return 0;
    }
    if (!(((uint32_t)98 >> ((uint32_t)v11 & 0x1f)) & 1)) {
        return 0;
    }
    v12 = v4->f0xfa_8;
    if (__builtin_expect(!!(v12 > 6 || !(((uint32_t)98 >> ((uint32_t)v12 & 0x1f)) & 1)), 0)) {
        return 0;
    }
    v13 = (struct s_1454ba180_0 *)sub_14515d910(v10->f0x9c_32);
    if (v13 == NULL) {
        v14 = 0;
    } else {
        v14 = (uint8_t)sub_1454ba180(v13);
    }
    v15 = a1->f0x15ac_8 != 0;
    v16 = v15 ? v10 : v4;
    v17 = (struct s_144e40a00_0 *)sub_1450bb780(v16->f0x9c_32);
    if (v17 == NULL) {
        v18 = (uint128_t)as_u32(v7);
    } else {
        sub_144e40a00(v17, local_68);
        v18 = *(uint128_t *)local_68;
    }
    local_78 = *(uint128_t *)((v15 ? (uint64_t)v4 : (uint64_t)v10) + 112);
    sub_144dc3790(&local_78, local_68);
    local_88 = *(uint128_t *)((void *)v16 + 112);
    sub_144dc3790(&local_88, &local_98);
    if (v14 == 0) {
        v19 = a2->f0x0_64;
        v20 = a2->f0x8_64;
        v21 = a2->f0x28_64;
        v22 = (struct s_1452f6e20_2 *)a2->f0x20_64;
        v23 = *(uint128_t *)local_68;
        *(uint128_t *)local_68 = 0;
        *(uint32_u *)&local_68[16] = 0;
        *(uint128_u *)&local_68[24] = 0;
        *(uint64_u *)&local_68[40] = 0;
        v24 = v_fsub32x4(v23, local_98);
        v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = rsqrtps(v27);
        v29 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v27) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v24), v18), 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        sub_1452f6e20(local_68, v19, v22, v21, v20);
        v32 = sub_144fb42c0(&g_149e48730, local_68);
        return f32_max_x86(as_f32((uint32_t)(v31 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v31)) > *(float_u *)v32;
    }
    return 0;
}

int8_t sub_140dbc540(uint32_t a1)
{
    struct s_140dbc540_32 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = (struct s_140dbc540_32 *)sub_144db7a10(a1);
    if (__builtin_expect(!!(v1 == NULL || v1->f0x342_8 != 1), 0)) {
        v2 = 0;
    } else {
        v3 = v1->f0x3b4_32 & 0xfffffffe;
        v2 = v3 == 2;
    }
    return v2;
}
