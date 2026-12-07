#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145496660.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/physics/physics_144da5740.h"
#include "americas/src/sub_story/game/renderer/renderer_14503ae80.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_145496660(struct s_145496660_0 *a1, uint8_t a2)
{
    int32_t v1;
    uint32_t v2, v3, v4, v7, v8, v9, v11, v15;
    struct s_145496660_32 *v5;
    uint64_t v6, v10, v12, v13, v16;
    struct s_145496820_0 *v14, *v17;
    uint8_t local_1238[44];
    uint32_t local_120c;
    uint8_t local_1200[4560];

    __chkstk();
    v1 = a1->f0x1d4_32;
    if (__builtin_expect(!!(v1 >= 1), 1)) {
        if (a2 == 0) {
            v2 = 0;
            v3 = 0;
            v4 = 0;
            do {
                v5 = (struct s_145496660_32 *)sub_144da1090(a1, v2, &local_120c);
                if (v5->f0x46_16 != 0xffff) goto continue_b3;
                sub_140019da0(v5->f0x2c_32, &local_120c);
                if (local_120c == 0) goto continue_b3;
                v6 = sub_144da5a50(a1, v2);
                if (__builtin_expect(!!((uint32_t)v6 != -1), 0)) {
                    *(uint32_u *)(local_1238 + ((uint64_t)v3 << 2) + 56) = (uint16_t)v6 + v4;
                    v3 = v3 + 1;
                }
            continue_b3:
                v7 = v2 + 1;
                v2 = v7;
                v4 = v4 + 0x10000;
            } while ((uint32_t)v1 != v2);
        } else {
            v8 = 0;
            v3 = 0;
            v9 = 0;
            do {
                if (*(uint16_u *)(sub_144da1090(a1, v8, &local_120c) + 70) != 0xffff) goto continue_b11;
                v10 = sub_144da5a50(a1, v8);
                if (__builtin_expect(!!((uint32_t)v10 != -1), 0)) {
                    *(uint32_u *)(local_1238 + ((uint64_t)v3 << 2) + 56) = (uint16_t)v10 + v9;
                    v3 = v3 + 1;
                }
            continue_b11:
                v11 = v8 + 1;
                v8 = v11;
                v9 = v9 + 0x10000;
            } while ((uint32_t)v1 != v8);
        }
        a1->f0x1ac_32 = 0;
        if (__builtin_expect(!!(a1->f0x1a8_32 < v3), 0)) {
            v12 = v3;
            v13 = v12 << 2;
            v14 = (struct s_145496820_0 *)sub_144d9c140(2, v13);
            v15 = a1->f0x1ac_32;
            if (__builtin_expect(!!(v15 != 0), 0)) {
                memcpy(v14, a1->f0x1b0_64, (uint64_t)v15 << 2);
            }
            v16 = a1->f0x1b0_64;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            a1->f0x1b0_64 = (uint64_t)v14;
            a1->f0x1a8_32 = v3;
        } else {
            if (__builtin_expect(!!(v3 == 0), 1)) {
                v12 = 0;
                v17 = (struct s_145496820_0 *)a1->f0x1b0_64;
                sub_145496820(v17, (void *)v17 + (v12 << 2), v12); return;
            }
            v12 = v3;
            v13 = v12 << 2;
            v14 = (struct s_145496820_0 *)a1->f0x1b0_64;
        }
        memcpy(v14, local_1200, v13);
        a1->f0x1ac_32 = v3;
        v17 = (struct s_145496820_0 *)a1->f0x1b0_64;
        sub_145496820(v17, (void *)v17 + (v12 << 2), v12); return;
    }
    a1->f0x1ac_32 = 0;
    v12 = 0;
    v17 = (struct s_145496820_0 *)a1->f0x1b0_64;
    sub_145496820(v17, (void *)v17 + (v12 << 2), v12); return;
}

void sub_145496820(struct s_145496820_0 *a1, struct s_145496820_1 *a2, uint64_t a3)
{
    int64_t v1, v4, v6, v18, v26, v43, v44, v45, v53, v54, v63, v74, v80;
    struct s_145496820_1 *v2, *v31, *v40, *v101, *v112, *v119, *v125, *v129;
    int64_t v3, v5, v8, v9, v13, v17, v19, v20, v21, v22, v27, v32;
    uint32_t v7, v16, v36, v41, v52, v58, v66, v71, v83, v87, v94, v97, v118, v126, v127, v128, v130,
        v131, v132, v133, v136;
    void *v10, *v14, *v23, *v28, *v30, *v46, *v47, *v55, *v62, *v67, *v68, *v72, *v75, *v76, *v79, *v84,
        *v88;
    int16_t v11, v12, v15, v24, v25, v29, v33, v34, v35, v37, v38, v39, v42, v48, v49, v50, v51, v56,
        v57, v59, v60, v61, v64, v65, v69, v70, v73, v77, v78, v81, v82, v85, v86, v89, v90, v91, v92,
        v93, v95, v96, v98, v99, v100, v102, v103, v106, v107, v108, v109, v113, v114, v115, v116, v120,
        v121, v122, v123, v137, v139, v141;
    bool v104, v110, v117, v124;
    struct s_145496820_0 *v105, *v111, *v134, *v135, *v138, *v140;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 128), 0)) {
        v2 = a2;
        for (;;) {
            v3 = v1 >> 3;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 2) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = *(uint32_u *)((void *)a1 + (v3 << 2) - 4);
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = (void *)a1 + (v9 << 3);
                            v11 = *(uint16_u *)(v10 + 8);
                            v12 = *(uint16_u *)(v10 + 4);
                            if ((uint8_t)(v11 == v12 ? (uint32_t)(*(int16_u *)(v10 + 10) < *(int16_u *)(v10 + 6)) : (uint32_t)(v11 < v12)) != 0) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
                            }
                            *(uint32_u *)((void *)a1 + (v9 << 2)) = *(uint32_u *)((void *)a1 + (v8 << 2));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 4) == 0 && v8 == v5) {
                        *(uint32_u *)((void *)a1 + (v5 << 2)) = *(uint32_u *)((void *)a1 + (v1 & 0xfffffffffffffffc) - 4);
                        v8 = v4;
                    }
                    if (v8 >= v3) {
                        for (;;) {
                            v13 = (v8 - 1) >> 1;
                            v14 = (void *)a1 + (v13 << 2);
                            v15 = *(uint16_u *)v14;
                            if ((uint8_t)((uint16_t)v15 == (uint16_t)v7 ? (uint32_t)(*(int16_u *)(v14 + 2) < (int16_t)(uint16_t)(v7 >> 16)) : (uint32_t)(v15 < (int16_t)v7)) != 1) break;
                            *(uint32_u *)((void *)a1 + (v8 << 2)) = *(uint32_u *)v14;
                            if (v13 < v3) {
                                v8 = v13;
                                goto continue_b92;
                            }
                            v8 = v13;
                        }
                    }
                continue_b92:
                    *(uint32_u *)((void *)a1 + (v8 << 2)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 5) {
                    return;
                }
                do {
                    a2 = (void *)a2 - 4;
                    v16 = a2->f0x0_32;
                    a2->f0x0_32 = a1->f0x0_32;
                    v17 = (uint64_t)a2 - (uint64_t)a1;
                    v18 = v17 >> 2;
                    v19 = v18 - 1;
                    v20 = v19 >> 1;
                    if (v20 < 1) {
                        v21 = 0;
                    } else {
                        v22 = 0;
                        do {
                            v23 = (void *)a1 + (v22 << 3);
                            v24 = *(uint16_u *)(v23 + 8);
                            v25 = *(uint16_u *)(v23 + 4);
                            if ((uint8_t)(v24 == v25 ? (uint32_t)(*(int16_u *)(v23 + 10) < *(int16_u *)(v23 + 6)) : (uint32_t)(v24 < v25)) != 0) {
                                v21 = (v22 << 1) + 1;
                            } else {
                                v21 = (v22 << 1) + 2;
                            }
                            *(uint32_u *)((void *)a1 + (v22 << 2)) = *(uint32_u *)((void *)a1 + (v21 << 2));
                            v22 = v21;
                        } while (v22 < v20);
                    }
                    if (((uint8_t)v17 & 4) == 0 && v21 == v20) {
                        *(uint32_u *)((void *)a1 + (v20 << 2)) = *(uint32_u *)((void *)a1 + (v18 << 2) - 4);
                        v21 = v19;
                    }
                    if (v21 < 1) goto continue_b112;
                    for (;;) {
                        v26 = v21 - 1;
                        v27 = v26 >> 1;
                        v28 = (void *)a1 + (v27 << 2);
                        v29 = *(uint16_u *)v28;
                        if ((uint8_t)((uint16_t)v29 == (uint16_t)v16 ? (uint32_t)(*(int16_u *)(v28 + 2) < (int16_t)(uint16_t)(v16 >> 16)) : (uint32_t)(v29 < (int16_t)v16)) != 1) break;
                        *(uint32_u *)((void *)a1 + (v21 << 2)) = *(uint32_u *)v28;
                        if (v26 <= 1) {
                            v21 = 0;
                            break;
                        }
                        v21 = v27;
                    }
                continue_b112:
                    *(uint32_u *)((void *)a1 + (v21 << 2)) = v16;
                } while (v17 > 4);
                return;
            }
            v30 = (void *)a2 - 4;
            v31 = (void *)a1 + (v3 << 2);
            v32 = (int64_t)((uint64_t)v30 - (uint64_t)a1) >> 2;
            if (__builtin_expect(!!(v32 < 41), 0)) {
                v33 = v31->f0x2_16;
                v34 = v31->f0x0_16;
                v35 = a1->f0x0_16;
                if ((uint8_t)(v34 == v35 ? (uint32_t)(v33 < (int16_t)a1->f0x2_16) : (uint32_t)(v34 < v35)) == 1) {
                    v31->f0x0_32 = a1->f0x0_32;
                    v36 = v31->f0x0_32;
                    a1->f0x0_32 = v36;
                    v37 = v31->f0x2_16;
                } else {
                    v37 = v33;
                }
                v38 = *(uint16_u *)v30;
                v39 = v31->f0x0_16;
                if ((uint8_t)(v38 == v39 ? (uint32_t)(*(int16_u *)((void *)a2 - 2) < v37) : (uint32_t)(v38 < v39)) != 1) {
                    v40 = v31;
                } else {
                    *(uint32_u *)v30 = v31->f0x0_32;
                    v41 = *(uint32_u *)v30;
                    v31->f0x0_32 = v41;
                    v42 = a1->f0x0_16;
                    if ((uint8_t)((uint16_t)v42 == (uint16_t)v41 ? (uint32_t)((int16_t)a1->f0x2_16 > (int16_t)(uint16_t)(v41 >> 16)) : (uint32_t)(v42 > (int16_t)v41)) != 1) {
                        v40 = v31;
                    } else {
                        a1->f0x0_32 = v41;
                        v31->f0x0_32 = a1->f0x0_32;
                        v40 = v31;
                    }
                }
            } else {
                v43 = v32 + 1;
                v44 = v43 >> 3;
                v45 = v44 << 2;
                v46 = (void *)a1 + v45;
                v47 = v46 + 2;
                v48 = *(uint16_u *)v47;
                v49 = *(uint16_u *)v46;
                v50 = a1->f0x0_16;
                if (__builtin_expect(!!((uint8_t)(v49 == v50 ? (uint32_t)(v48 < (int16_t)a1->f0x2_16) : (uint32_t)(v49 < v50)) != 1), 1)) {
                    v51 = v48;
                } else {
                    v52 = *(uint32_u *)v46;
                    *(uint32_u *)v46 = a1->f0x0_32;
                    a1->f0x0_32 = v52;
                    v51 = *(uint16_u *)v47;
                }
                v53 = v44 << 1;
                v54 = v43 & 0xfffffffffffffff8;
                v55 = (void *)a1 + v54;
                v56 = *(uint16_u *)v55;
                v57 = *(uint16_u *)v46;
                if ((uint8_t)(v56 == v57 ? (uint32_t)(*(int16_u *)(v55 + 2) < v51) : (uint32_t)(v56 < v57)) == 1) {
                    *(uint32_u *)v55 = *(uint32_u *)v46;
                    v58 = *(uint32_u *)v55;
                    *(uint32_u *)v46 = v58;
                    v59 = a1->f0x0_16;
                    if ((uint8_t)((uint16_t)v59 == (uint16_t)v58 ? (uint32_t)((int16_t)a1->f0x2_16 > (int16_t)(uint16_t)(v58 >> 16)) : (uint32_t)(v59 > (int16_t)v58)) == 1) {
                        a1->f0x0_32 = v58;
                        *(uint32_u *)v46 = a1->f0x0_32;
                    }
                }
                v60 = v31->f0x2_16;
                v61 = v31->f0x0_16;
                v62 = (void *)v31 - v45;
                v63 = -v44;
                v64 = *(uint16_u *)v62;
                if ((uint8_t)(v61 == v64 ? (uint32_t)(v60 < *(int16_u *)(v62 + 2)) : (uint32_t)(v61 < v64)) != 1) {
                    v65 = v60;
                } else {
                    v66 = v31->f0x0_32;
                    v67 = (void *)v31 + (v63 << 2);
                    *(uint32_u *)v67 = v66;
                    v31->f0x0_32 = *(uint32_u *)v67;
                    v65 = v31->f0x2_16;
                }
                v68 = (void *)v31 + v45;
                v69 = *(uint16_u *)v68;
                v70 = v31->f0x0_16;
                if ((uint8_t)(v69 == v70 ? (uint32_t)(*(int16_u *)(v68 + 2) < v65) : (uint32_t)(v69 < v70)) == 1) {
                    *(uint32_u *)v68 = v31->f0x0_32;
                    v71 = *(uint32_u *)v68;
                    v31->f0x0_32 = v71;
                    v72 = (void *)v31 + (v63 << 2);
                    v73 = *(uint16_u *)v72;
                    if ((uint8_t)((uint16_t)v73 == (uint16_t)v71 ? (uint32_t)(*(int16_u *)(v72 + 2) > (int16_t)(uint16_t)(v71 >> 16)) : (uint32_t)(v73 > (int16_t)v71)) == 1) {
                        *(uint32_u *)v72 = v71;
                        v31->f0x0_32 = *(uint32_u *)v72;
                    }
                }
                v74 = v63 << 2;
                v75 = v30 + v74;
                v76 = v75 + 2;
                v77 = *(uint16_u *)v76;
                v78 = *(uint16_u *)v75;
                v79 = v30 - v54;
                v80 = -v53;
                v81 = *(uint16_u *)v79;
                if ((uint8_t)(v78 != v81 ? (uint32_t)(v78 < v81) : (uint32_t)(v77 < *(int16_u *)(v79 + 2))) != 1) {
                    v82 = v77;
                } else {
                    v83 = *(uint32_u *)v75;
                    v84 = v30 + (v80 << 2);
                    *(uint32_u *)v75 = *(uint32_u *)v84;
                    *(uint32_u *)v84 = v83;
                    v82 = *(uint16_u *)v76;
                }
                v85 = *(uint16_u *)v30;
                v86 = *(uint16_u *)((void *)a2 + v74 - 4);
                if ((uint8_t)(v85 != v86 ? (uint32_t)(v85 < v86) : (uint32_t)(*(int16_u *)((void *)a2 - 2) < v82)) == 1) {
                    *(uint32_u *)v30 = *(uint32_u *)v75;
                    v87 = *(uint32_u *)v30;
                    *(uint32_u *)v75 = v87;
                    v88 = v30 + (v80 << 2);
                    v89 = *(uint16_u *)v88;
                    if ((uint8_t)((uint16_t)v89 == (uint16_t)v87 ? (uint32_t)(*(int16_u *)(v88 + 2) > (int16_t)(uint16_t)(v87 >> 16)) : (uint32_t)(v89 > (int16_t)v87)) == 1) {
                        *(uint32_u *)v75 = *(uint32_u *)v88;
                        *(uint32_u *)v88 = v87;
                    }
                }
                v90 = v31->f0x2_16;
                v91 = v31->f0x0_16;
                v92 = *(uint16_u *)v46;
                if ((uint8_t)(v91 == v92 ? (uint32_t)(v90 < *(int16_u *)v47) : (uint32_t)(v91 < v92)) != 1) {
                    v93 = v90;
                } else {
                    v31->f0x0_32 = *(uint32_u *)v46;
                    v94 = v31->f0x0_32;
                    *(uint32_u *)v46 = v94;
                    v93 = v31->f0x2_16;
                }
                v95 = *(uint16_u *)v75;
                v96 = v31->f0x0_16;
                if (__builtin_expect(!!((uint8_t)(v95 == v96 ? (uint32_t)(*(int16_u *)v76 < v93) : (uint32_t)(v95 < v96)) != 1), 1)) {
                    v40 = v31;
                } else {
                    *(uint32_u *)v75 = v31->f0x0_32;
                    v97 = *(uint32_u *)v75;
                    v31->f0x0_32 = v97;
                    v98 = *(uint16_u *)v46;
                    if ((uint8_t)((uint16_t)v98 == (uint16_t)v97 ? (uint32_t)(*(int16_u *)v47 > (int16_t)(uint16_t)(v97 >> 16)) : (uint32_t)(v98 > (int16_t)v97)) == 1) {
                        v31->f0x0_32 = *(uint32_u *)v46;
                        *(uint32_u *)v46 = v97;
                        v40 = v31;
                    } else {
                        v40 = v31;
                    }
                }
            }
            while ((uint64_t)v40 > (uint64_t)a1) {
                v99 = *(uint16_u *)((void *)v40 - 2);
                v100 = v40->f0x2_16;
                v101 = (void *)v40 - 4;
                v102 = v101->f0x0_16;
                v103 = v40->f0x0_16;
                v104 = v102 == v103;
                if ((uint8_t)(v104 ? (uint32_t)(v99 < v100) : (uint32_t)(v102 < v103)) != 0 || (uint8_t)(v104 ? (uint32_t)(v100 < v99) : (uint32_t)(v103 < v102)) == 1) break;
                v40 = v101;
            }
            v105 = (void *)v31 + 4;
            while ((uint64_t)v105 < (uint64_t)a2) {
                v106 = v105->f0x2_16;
                v107 = v40->f0x2_16;
                v108 = v105->f0x0_16;
                v109 = v40->f0x0_16;
                v110 = v108 == v109;
                if ((uint8_t)(v110 ? (uint32_t)(v106 < v107) : (uint32_t)(v108 < v109)) != 0) break;
                if ((uint8_t)(v110 ? (uint32_t)(v107 < v106) : (uint32_t)(v109 < v108)) == 1) break;
                v105 = (void *)v105 + 4;
            }
            v111 = v105;
            v112 = v40;
            for (;;) {
                if ((uint64_t)v105 < (uint64_t)a2) {
                    v113 = v40->f0x2_16;
                    v114 = v105->f0x2_16;
                    v115 = v40->f0x0_16;
                    v116 = v105->f0x0_16;
                    v117 = v115 == v116;
                    if ((uint8_t)(v117 ? (uint32_t)(v113 < v114) : (uint32_t)(v115 < v116)) == 0) {
                        if ((uint8_t)(v117 ? (uint32_t)(v114 < v113) : (uint32_t)(v116 < v115)) != 0) goto L_b43;
                        if (v105 != v111) {
                            v111->f0x0_32 = v105->f0x0_32;
                            v118 = v111->f0x0_32;
                            v105->f0x0_32 = v118;
                        }
                        v111 = (void *)v111 + 4;
                    }
                    v105 = (void *)v105 + 4;
                    continue;
                }
            L_b43:
                if ((uint64_t)v112 <= (uint64_t)a1) {
                    v119 = v112;
                } else {
                    do {
                        v120 = *(uint16_u *)((void *)v112 - 2);
                        v121 = v40->f0x2_16;
                        v119 = (void *)v112 - 4;
                        v122 = v119->f0x0_16;
                        v123 = v40->f0x0_16;
                        v124 = v122 == v123;
                        if ((uint8_t)(v124 ? (uint32_t)(v120 < v121) : (uint32_t)(v122 < v123)) == 0) {
                            if ((uint8_t)(v124 ? (uint32_t)(v121 < v120) : (uint32_t)(v123 < v122)) != 0) {
                                v119 = v112;
                                goto L_b50;
                            }
                            v125 = (void *)v40 - 4;
                            if (v112 == v40) {
                                v40 = v125;
                            } else {
                                v125->f0x0_32 = v119->f0x0_32;
                                v126 = v125->f0x0_32;
                                v119->f0x0_32 = v126;
                                v40 = v125;
                            }
                        }
                        v112 = v119;
                    } while ((uint64_t)v112 > (uint64_t)a1);
                }
            L_b50:
                if ((void *)v105 == a2 && (void *)v119 == a1) break;
                if ((void *)v119 == a1) {
                    if (v111 != v105) {
                        v127 = v40->f0x0_32;
                        v40->f0x0_32 = v111->f0x0_32;
                        v111->f0x0_32 = v127;
                    }
                    v128 = v40->f0x0_32;
                    v40->f0x0_32 = v105->f0x0_32;
                    v105->f0x0_32 = v128;
                    v105 = (void *)v105 + 4;
                    v40 = (void *)v40 + 4;
                    v111 = (void *)v111 + 4;
                    v112 = v119;
                } else {
                    v112 = (void *)v119 - 4;
                    if ((void *)v105 == a2) {
                        v129 = (void *)v40 - 4;
                        v130 = v129->f0x0_32;
                        if (v119 == v40) {
                            v131 = v130;
                        } else {
                            v132 = v112->f0x0_32;
                            v112->f0x0_32 = v130;
                            v129->f0x0_32 = v132;
                            v131 = v132;
                        }
                        v111 = (void *)v111 - 4;
                        v129->f0x0_32 = v111->f0x0_32;
                        v111->f0x0_32 = v131;
                        v40 = v129;
                    } else {
                        v133 = v105->f0x0_32;
                        v105->f0x0_32 = v112->f0x0_32;
                        v112->f0x0_32 = v133;
                        v105 = (void *)v105 + 4;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v40 - (uint64_t)a1) < (int64_t)((uint64_t)v2 - (uint64_t)v111)), 0)) {
                sub_145496820(a1, v40, a3);
                v2 = a2;
                a1 = v111;
            } else {
                sub_145496820(v111, a2, a3);
                v2 = v40;
                a2 = v40;
                v111 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
            if ((int64_t)v1 < 129) {
                a1 = v111;
                break;
            }
        }
    }
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x4_32 == a2) {
        return;
    }
    v134 = a1;
    v135 = (void *)a1 + 4;
    for (;;) {
        v136 = v134->f0x4_32;
        v137 = a1->f0x0_16;
        if ((uint8_t)((uint16_t)v137 != (uint16_t)v136 ? (uint32_t)(v137 > (int16_t)v136) : (uint32_t)((int16_t)a1->f0x2_16 > (int16_t)(uint16_t)(v136 >> 16))) != 0) {
            sub_14503ae80(a1, v135, (void *)v134 + 8);
            v138 = a1;
        } else {
            v139 = *(uint16_u *)((void *)v135 - 4);
            if ((uint8_t)((uint16_t)v139 == (uint16_t)v136 ? (uint32_t)(*(int16_u *)((void *)v135 - 2) > (int16_t)(uint16_t)(v136 >> 16)) : (uint32_t)(v139 > (int16_t)v136)) != 1) {
                v138 = v135;
                goto continue_b8;
            }
            v140 = v135;
            for (;;) {
                v138 = (void *)v140 - 4;
                v140->f0x0_32 = v138->f0x0_32;
                v141 = *(uint16_u *)((void *)v140 - 8);
                if ((uint8_t)((uint16_t)v141 == (uint16_t)v136 ? (uint32_t)(*(int16_u *)((void *)v140 - 6) > (int16_t)(uint16_t)(v136 >> 16)) : (uint32_t)(v141 > (int16_t)v136)) != 0) {
                    v140 = v138;
                } else {
                    break;
                }
            }
        }
    continue_b8:
        v138->f0x0_32 = v136;
        if ((void *)&v135->f0x4_32 != a2) {
            v134 = v135;
            v135 = (void *)v135 + 4;
        } else {
            break;
        }
    }
    return;
}
