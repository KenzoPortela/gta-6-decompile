#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141e3b580.h"
#include "americas/src/sub_story/game/physics/physics_140054850.h"
#include "americas/src/sub_story/game/audio/audio_140148d10.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141e3b580(struct s_141e3b580_0 *a1, struct s_141e3b580_1 *a2)
{
    uint16_t v1;
    bool v2;
    struct s_141e3b650_0 *v3;
    void *v4, *v9, *v10;
    uint64_t v5, v6, v11;
    struct s_141e3b580_32 *v7;
    uint8_t v8;

    v1 = a1->f0x1ab8_16;
    v2 = v1 == 0;
    if (v2) {
        v3 = NULL;
    } else {
        v3 = (struct s_141e3b650_0 *)sub_144d9c140(4, (uint64_t)v1 << 3);
        v4 = (void *)a1->f0x1ab0_64;
        v5 = 0;
        do {
            v6 = v5 << 3;
            v7 = *(ptr_u *)(v4 + v6);
            if (__builtin_expect(!!(v7 == NULL), 0)) {
                v8 = 3;
            } else {
                v8 = v7->f0xf4_8;
            }
            v9 = (void *)v3 + v6;
            *(uint8_t *)v9 = v8;
            *(uint32_u *)(v9 + 4) = v5;
            v5 = v5 + 1;
        } while (v1 != v5);
    }
    sub_141e3b650(v3, (void *)v3 + ((uint64_t)v1 << 3), v1);
    if (a2->f0x4_32 < v1 && a2->f0x0_32 < v1) {
        sub_140054850(a2, v1);
    }
    a2->f0x4_32 = v1;
    if (__builtin_expect(!!(!v2), 1)) {
        v10 = (void *)a2->f0x8_64;
        v11 = 0;
        for (;;) {
            *(uint32_u *)(v10 + (v11 << 2)) = *(uint32_u *)((void *)v3 + (v11 << 3) + 4);
            v11 = v11 + 1;
            if (v1 == v11) {
                sub_144d9c130(v3); return;
            }
        }
    }
    if (v3 == NULL) {
        return;
    }
    sub_144d9c130(v3); return;
}

void sub_141e3b650(struct s_141e3b650_0 *a1, struct s_141e3b650_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v5, v6, v7, v8, v9, v16, v18, v26, v37, v43, v44, v52, v53, v54, v58, v63, v66, v71,
        v74, v80, v83, v87, v94, v97, v126, v127, v128, v130, v131, v132, v135;
    struct s_141e3b650_1 *v2, *v31, *v40, *v41, *v47, *v101, *v112, *v118, *v119, *v125, *v129;
    int64_t v3, v13, v17, v19, v20, v21, v22, v27, v32;
    void *v10, *v14, *v23, *v28, *v30, *v45, *v48, *v55, *v62, *v67, *v68, *v72, *v75, *v76, *v79, *v84,
        *v88;
    uint8_t v11, v12, v15, v24, v25, v29, v34, v35, v38, v39, v42, v46, v50, v56, v57, v59, v61, v64,
        v69, v70, v73, v78, v81, v85, v86, v89, v91, v92, v95, v96, v98, v102, v103, v108, v109, v115,
        v116, v121, v123, v136, v137, v140;
    int32_t v33, v36, v49, v51, v60, v65, v77, v82, v90, v93, v99, v100, v106, v107, v113, v114, v120,
        v122;
    bool v104, v110, v117, v124;
    struct s_141e3b650_0 *v105, *v111, *v133, *v134, *v138, *v139;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a2;
        do {
            v3 = v1 >> 4;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = *(uint64_u *)((void *)a1 + (v3 << 3) - 8);
                    if (v3 > (int64_t)v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = (void *)a1 + (v9 << 4);
                            v11 = *(uint8_t *)(v10 + 16);
                            v12 = *(uint8_t *)(v10 + 8);
                            if ((uint8_t)(v11 == v12 ? (uint32_t)(*(int32_u *)(v10 + 20) < *(int32_u *)(v10 + 12)) : (uint32_t)(v11 < v12)) != 0) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
                            }
                            *(uint64_u *)((void *)a1 + (v9 << 3)) = *(uint64_u *)((void *)a1 + (v8 << 3));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v8 == v5) {
                        *(uint64_u *)((void *)a1 + (v5 << 3)) = *(uint64_u *)((void *)a1 + (v1 & 0xfffffffffffffff8) - 8);
                        v8 = v4;
                    }
                    if ((int64_t)v8 >= v3) {
                        for (;;) {
                            v13 = (int64_t)(v8 - 1) >> 1;
                            v14 = (void *)a1 + (v13 << 3);
                            v15 = *(uint8_t *)v14;
                            if ((uint8_t)(v15 == (uint8_t)v7 ? (uint32_t)(*(int32_u *)(v14 + 4) < (int32_t)(uint32_t)(v7 >> 32)) : (uint32_t)(v15 < (uint8_t)v7)) != 1) break;
                            *(uint64_u *)((void *)a1 + (v8 << 3)) = *(uint64_u *)v14;
                            if (v13 < v3) {
                                v8 = v13;
                                break;
                            }
                            v8 = v13;
                        }
                    }
                    *(uint64_u *)((void *)a1 + (v8 << 3)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    a2 = (void *)a2 - 8;
                    v16 = a2->f0x0_64;
                    a2->f0x0_64 = a1->f0x0_64;
                    v17 = (uint64_t)a2 - (uint64_t)a1;
                    v18 = v17 >> 3;
                    v19 = v18 - 1;
                    v20 = v19 >> 1;
                    if (v20 < 1) {
                        v21 = 0;
                    } else {
                        v22 = 0;
                        do {
                            v23 = (void *)a1 + (v22 << 4);
                            v24 = *(uint8_t *)(v23 + 16);
                            v25 = *(uint8_t *)(v23 + 8);
                            if ((uint8_t)(v24 == v25 ? (uint32_t)(*(int32_u *)(v23 + 20) < *(int32_u *)(v23 + 12)) : (uint32_t)(v24 < v25)) != 0) {
                                v21 = (v22 << 1) + 1;
                            } else {
                                v21 = (v22 << 1) + 2;
                            }
                            *(uint64_u *)((void *)a1 + (v22 << 3)) = *(uint64_u *)((void *)a1 + (v21 << 3));
                            v22 = v21;
                        } while (v22 < v20);
                    }
                    if (((uint8_t)v17 & 8) == 0 && v21 == v20) {
                        *(uint64_u *)((void *)a1 + (v20 << 3)) = *(uint64_u *)((void *)a1 + (v18 << 3) - 8);
                        v21 = v19;
                    }
                    if (v21 < 1) goto continue_b111;
                    for (;;) {
                        v26 = v21 - 1;
                        v27 = v26 >> 1;
                        v28 = (void *)a1 + (v27 << 3);
                        v29 = *(uint8_t *)v28;
                        if ((uint8_t)(v29 == (uint8_t)v16 ? (uint32_t)(*(int32_u *)(v28 + 4) < (int32_t)(uint32_t)(v16 >> 32)) : (uint32_t)(v29 < (uint8_t)v16)) != 1) break;
                        *(uint64_u *)((void *)a1 + (v21 << 3)) = *(uint64_u *)v28;
                        if (v26 <= 1) {
                            v21 = 0;
                            break;
                        }
                        v21 = v27;
                    }
                continue_b111:
                    *(uint64_u *)((void *)a1 + (v21 << 3)) = v16;
                    if (v17 <= 8) {
                        return;
                    }
                }
            }
            v30 = (void *)a2 - 8;
            v31 = (void *)a1 + (v3 << 3);
            v32 = (int64_t)((uint64_t)v30 - (uint64_t)a1) >> 3;
            if (__builtin_expect(!!(v32 < 41), 0)) {
                v33 = v31->f0x4_32;
                v34 = v31->f0x0_8;
                v35 = a1->f0x0_8;
                if ((uint8_t)(v34 == v35 ? (uint32_t)(v33 < (int32_t)a1->f0x4_32) : (uint32_t)(v34 < v35)) != 1) {
                    v36 = v33;
                } else {
                    v31->f0x0_64 = a1->f0x0_64;
                    v37 = v31->f0x0_64;
                    a1->f0x0_64 = v37;
                    v36 = v31->f0x4_32;
                }
                v38 = *(uint8_t *)v30;
                v39 = v31->f0x0_8;
                if ((uint8_t)(v38 == v39 ? (uint32_t)(*(int32_u *)((void *)a2 - 4) < v36) : (uint32_t)(v38 < v39)) != 1) {
                    v40 = v31;
                } else {
                    *(uint64_u *)v30 = v31->f0x0_64;
                    v41 = *(ptr_u *)v30;
                    v31->f0x0_64 = (uint64_t)v41;
                    v42 = a1->f0x0_8;
                    if ((uint8_t)(v42 == (uint8_t)(uint64_t)v41 ? (uint32_t)((int32_t)a1->f0x4_32 > (int32_t)(uint32_t)((uint64_t)v41 >> 32)) : (uint32_t)(v42 > (uint8_t)(uint64_t)v41)) != 1) {
                        v40 = v31;
                    } else {
                        a1->f0x0_64 = (uint64_t)v41;
                        v31->f0x0_64 = a1->f0x0_64;
                        v40 = v31;
                    }
                }
            } else {
                v43 = v32 + 1;
                v44 = v43 & 0xfffffffffffffff8;
                v45 = (void *)a1 + v44;
                v46 = *(uint8_t *)v45;
                v47 = (struct s_141e3b650_1 *)(v43 >> 3);
                v48 = v45 + 4;
                v49 = *(uint32_u *)v48;
                v50 = a1->f0x0_8;
                if ((uint8_t)(v46 == v50 ? (uint32_t)(v49 < (int32_t)a1->f0x4_32) : (uint32_t)(v46 < v50)) != 1) {
                    v51 = v49;
                } else {
                    *(uint64_u *)v45 = a1->f0x0_64;
                    v52 = *(uint64_u *)v45;
                    a1->f0x0_64 = v52;
                    v51 = *(uint32_u *)v48;
                }
                v53 = (uint64_t)v47 << 1;
                v54 = (uint64_t)v47 << 4;
                v55 = (void *)a1 + v54;
                v56 = *(uint8_t *)v55;
                v57 = *(uint8_t *)v45;
                if ((uint8_t)(v56 == v57 ? (uint32_t)(*(int32_u *)(v55 + 4) < v51) : (uint32_t)(v56 < v57)) == 1) {
                    *(uint64_u *)v55 = *(uint64_u *)v45;
                    v58 = *(uint64_u *)v55;
                    *(uint64_u *)v45 = v58;
                    v59 = a1->f0x0_8;
                    if ((uint8_t)(v59 == (uint8_t)v58 ? (uint32_t)((int32_t)a1->f0x4_32 > (int32_t)(uint32_t)(v58 >> 32)) : (uint32_t)(v59 > (uint8_t)v58)) == 1) {
                        *(uint64_u *)v45 = a1->f0x0_64;
                        a1->f0x0_64 = v58;
                    }
                }
                v60 = v31->f0x4_32;
                v61 = v31->f0x0_8;
                v62 = (void *)v31 - v44;
                v63 = -(uint64_t)v47;
                v64 = *(uint8_t *)v62;
                if ((uint8_t)(v61 == v64 ? (uint32_t)(v60 < *(int32_u *)(v62 + 4)) : (uint32_t)(v61 < v64)) != 1) {
                    v65 = v60;
                } else {
                    v66 = v31->f0x0_64;
                    v67 = (void *)v31 + (v63 << 3);
                    *(uint64_u *)v67 = v66;
                    v31->f0x0_64 = *(uint64_u *)v67;
                    v65 = v31->f0x4_32;
                }
                v68 = (void *)v31 + v44;
                v69 = *(uint8_t *)v68;
                v70 = v31->f0x0_8;
                if ((uint8_t)(v69 == v70 ? (uint32_t)(*(int32_u *)(v68 + 4) < v65) : (uint32_t)(v69 < v70)) == 1) {
                    *(uint64_u *)v68 = v31->f0x0_64;
                    v71 = *(uint64_u *)v68;
                    v31->f0x0_64 = v71;
                    v72 = (void *)v31 + (v63 << 3);
                    v73 = *(uint8_t *)v72;
                    if ((uint8_t)(v73 == (uint8_t)v71 ? (uint32_t)(*(int32_u *)(v72 + 4) > (int32_t)(uint32_t)(v71 >> 32)) : (uint32_t)(v73 > (uint8_t)v71)) == 1) {
                        *(uint64_u *)v72 = v71;
                        v31->f0x0_64 = *(uint64_u *)v72;
                    }
                }
                v74 = v63 << 3;
                v75 = v30 + v74;
                v76 = v75 + 4;
                v77 = *(uint32_u *)v76;
                v78 = *(uint8_t *)v75;
                v79 = v30 - v54;
                v80 = -v53;
                v81 = *(uint8_t *)v79;
                if ((uint8_t)(v78 != v81 ? (uint32_t)(v78 < v81) : (uint32_t)(v77 < *(int32_u *)(v79 + 4))) != 1) {
                    v82 = v77;
                } else {
                    v83 = *(uint64_u *)v75;
                    v84 = v30 + (v80 << 3);
                    *(uint64_u *)v84 = v83;
                    *(uint64_u *)v75 = *(uint64_u *)v84;
                    v82 = *(uint32_u *)v76;
                }
                v85 = *(uint8_t *)v30;
                v86 = *(uint8_t *)((void *)a2 + v74 - 8);
                if ((uint8_t)(v85 != v86 ? (uint32_t)(v85 < v86) : (uint32_t)(*(int32_u *)((void *)a2 - 4) < v82)) == 1) {
                    v87 = *(uint64_u *)v30;
                    *(uint64_u *)v30 = *(uint64_u *)v75;
                    *(uint64_u *)v75 = v87;
                    v88 = v30 + (v80 << 3);
                    v89 = *(uint8_t *)v88;
                    if ((uint8_t)(v89 == (uint8_t)v87 ? (uint32_t)(*(int32_u *)(v88 + 4) > (int32_t)(uint32_t)(v87 >> 32)) : (uint32_t)(v89 > (uint8_t)v87)) == 1) {
                        *(uint64_u *)v75 = *(uint64_u *)v88;
                        *(uint64_u *)v88 = v87;
                    }
                }
                v90 = v31->f0x4_32;
                v91 = v31->f0x0_8;
                v92 = *(uint8_t *)v45;
                if ((uint8_t)(v91 == v92 ? (uint32_t)(v90 < *(int32_u *)v48) : (uint32_t)(v91 < v92)) != 1) {
                    v93 = v90;
                } else {
                    v31->f0x0_64 = *(uint64_u *)v45;
                    v94 = v31->f0x0_64;
                    *(uint64_u *)v45 = v94;
                    v93 = v31->f0x4_32;
                }
                v95 = *(uint8_t *)v75;
                v96 = v31->f0x0_8;
                if ((uint8_t)(v95 == v96 ? (uint32_t)(*(int32_u *)v76 < v93) : (uint32_t)(v95 < v96)) != 1) {
                    v40 = v31;
                } else {
                    *(uint64_u *)v75 = v31->f0x0_64;
                    v97 = *(uint64_u *)v75;
                    v31->f0x0_64 = v97;
                    v98 = *(uint8_t *)v45;
                    if ((uint8_t)(v98 == (uint8_t)v97 ? (uint32_t)(*(int32_u *)v48 > (int32_t)(uint32_t)(v97 >> 32)) : (uint32_t)(v98 > (uint8_t)v97)) != 1) {
                        v40 = v31;
                    } else {
                        v31->f0x0_64 = *(uint64_u *)v45;
                        *(uint64_u *)v45 = v97;
                        v40 = v31;
                    }
                }
            }
            while ((uint64_t)v40 > (uint64_t)a1) {
                v99 = *(uint32_u *)((void *)v40 - 4);
                v100 = v40->f0x4_32;
                v101 = (void *)v40 - 8;
                v102 = v101->f0x0_8;
                v103 = v40->f0x0_8;
                v104 = v102 == v103;
                if ((uint8_t)(v104 ? (uint32_t)(v99 < v100) : (uint32_t)(v102 < v103)) != 0 || (uint8_t)(v104 ? (uint32_t)(v100 < v99) : (uint32_t)(v103 < v102)) == 1) break;
                v40 = v101;
            }
            v105 = (void *)v31 + 8;
            while ((uint64_t)v105 < (uint64_t)a2) {
                v106 = v105->f0x4_32;
                v107 = v40->f0x4_32;
                v108 = v105->f0x0_8;
                v109 = v40->f0x0_8;
                v110 = v108 == v109;
                if ((uint8_t)(v110 ? (uint32_t)(v106 < v107) : (uint32_t)(v108 < v109)) != 0) break;
                if ((uint8_t)(v110 ? (uint32_t)(v107 < v106) : (uint32_t)(v109 < v108)) == 1) break;
                v105 = (void *)v105 + 8;
            }
            v111 = v105;
            v112 = v40;
            for (;;) {
                if ((uint64_t)v105 < (uint64_t)a2) {
                    v113 = v40->f0x4_32;
                    v114 = v105->f0x4_32;
                    v115 = v40->f0x0_8;
                    v116 = v105->f0x0_8;
                    v117 = v115 == v116;
                    if ((uint8_t)(v117 ? (uint32_t)(v113 < v114) : (uint32_t)(v115 < v116)) == 0) {
                        if ((uint8_t)(v117 ? (uint32_t)(v114 < v113) : (uint32_t)(v116 < v115)) != 0) goto L_b44;
                        if (v105 != v111) {
                            v118 = (struct s_141e3b650_1 *)v111->f0x0_64;
                            v111->f0x0_64 = v105->f0x0_64;
                            v105->f0x0_64 = (uint64_t)v118;
                        }
                        v111 = (void *)v111 + 8;
                    }
                    v105 = (void *)v105 + 8;
                    continue;
                }
            L_b44:
                if ((uint64_t)v112 <= (uint64_t)a1) {
                    v119 = v112;
                } else {
                    do {
                        v120 = v40->f0x4_32;
                        v121 = v40->f0x0_8;
                        v119 = (void *)v112 - 8;
                        v122 = *(uint32_u *)((void *)v112 - 4);
                        v123 = v119->f0x0_8;
                        v124 = v123 == v121;
                        if ((uint8_t)(v124 ? (uint32_t)(v122 < v120) : (uint32_t)(v123 < v121)) == 0) {
                            if ((uint8_t)(v124 ? (uint32_t)(v120 < v122) : (uint32_t)(v121 < v123)) != 0) {
                                v119 = v112;
                                goto L_b54;
                            }
                            v125 = (void *)v40 - 8;
                            if (v112 == v40) {
                                v40 = v125;
                            } else {
                                v126 = v125->f0x0_64;
                                v125->f0x0_64 = v119->f0x0_64;
                                v119->f0x0_64 = v126;
                                v40 = v125;
                            }
                        }
                        v112 = v119;
                    } while ((uint64_t)v112 > (uint64_t)a1);
                }
            L_b54:
                if ((void *)v105 == a2 && (void *)v119 == a1) break;
                if ((void *)v119 == a1) {
                    if (v111 != v105) {
                        v127 = v40->f0x0_64;
                        v40->f0x0_64 = v111->f0x0_64;
                        v111->f0x0_64 = v127;
                    }
                    v128 = v40->f0x0_64;
                    v40->f0x0_64 = v105->f0x0_64;
                    v105->f0x0_64 = v128;
                    v105 = (void *)v105 + 8;
                    v40 = (void *)v40 + 8;
                    v111 = (void *)v111 + 8;
                    v112 = v119;
                } else {
                    v112 = (void *)v119 - 8;
                    if ((void *)v105 == a2) {
                        v129 = (void *)v40 - 8;
                        v130 = v129->f0x0_64;
                        if (v119 != v40) {
                            v131 = v112->f0x0_64;
                            v112->f0x0_64 = v130;
                            v129->f0x0_64 = v131;
                            v130 = v131;
                        }
                        v111 = (void *)v111 - 8;
                        v129->f0x0_64 = v111->f0x0_64;
                        v111->f0x0_64 = v130;
                        v40 = v129;
                    } else {
                        v132 = v105->f0x0_64;
                        v105->f0x0_64 = v112->f0x0_64;
                        v112->f0x0_64 = v132;
                        v105 = (void *)v105 + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (!((int64_t)((uint64_t)v40 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v111))) {
                sub_141e3b650(a1, v40, a3);
                v2 = a2;
                a1 = v111;
            } else {
                sub_141e3b650(v111, a2, a3);
                v2 = v40;
                a2 = v40;
                v111 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v111;
    }
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x8_64 == a2) {
        return;
    }
    v133 = a1;
    v134 = (void *)a1 + 8;
    for (;;) {
        v135 = v133->f0x8_64;
        v136 = a1->f0x0_8;
        if ((uint8_t)(v136 != (uint8_t)v135 ? (uint32_t)(v136 > (uint8_t)v135) : (uint32_t)((int32_t)a1->f0x4_32 > (int32_t)(uint32_t)(v135 >> 32))) == 0) {
            v137 = *(uint8_t *)((void *)v134 - 8);
            if ((uint8_t)(v137 == (uint8_t)v135 ? (uint32_t)(*(int32_u *)((void *)v134 - 4) > (int32_t)(uint32_t)(v135 >> 32)) : (uint32_t)(v137 > (uint8_t)v135)) != 1) {
                v138 = v134;
            } else {
                v139 = v134;
                for (;;) {
                    v138 = (void *)v139 - 8;
                    v139->f0x0_64 = v138->f0x0_64;
                    v140 = *(uint8_t *)((void *)v139 - 16);
                    if ((uint8_t)(v140 == (uint8_t)v135 ? (uint32_t)(*(int32_u *)((void *)v139 - 12) > (int32_t)(uint32_t)(v135 >> 32)) : (uint32_t)(v140 > (uint8_t)v135)) != 0) {
                        v139 = v138;
                    } else {
                        break;
                    }
                }
            }
        } else {
            sub_140301860(a1, v134, (void *)v133 + 16);
            v138 = a1;
        }
        v138->f0x0_64 = v135;
        if ((void *)&v134->f0x8_64 != a2) {
            v133 = v134;
            v134 = (void *)v134 + 8;
        } else {
            break;
        }
    }
    return;
}
