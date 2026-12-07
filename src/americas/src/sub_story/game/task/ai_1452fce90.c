#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452fce90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14008e720.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/peds/peds_14023cb90.h"
#include "americas/src/sub_story/game/network/network_140283c10.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/network/network_14054c640.h"
#include "americas/src/sub_story/game/network/network_14054e3b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6e770.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141147e20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/peds/peds_1451b7e20.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fdb00.h"

void sub_1452fce90(struct s_1452fce90_0 *a1, struct s_1452fce90_1 *a2, uint64_t a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v11, v12, v17, v19, v27, v28, v35, v39, v47, v50, v51,
        v52, v53, v60, v63, v64, v68, v69, v75, v80, v81, v82, v86, v88, v96, v97, v98, v100, v104, v107,
        v108, v109, v110, v111, v115, v124, v128, v134, v138, v141, v142, v143, v144, v145, v149, v158,
        v162, v168, v169;
    void *v10, *v14, *v16, *v18, *v24, *v25, *v26, *v40, *v41, *v44, *v45, *v46, *v56, *v65, *v70, *v71,
        *v76, *v78, *v79, *v84, *v87, *v93, *v94, *v95, *v102, *v116, *v117, *v120, *v121, *v122, *v125,
        *v131, *v136, *v150, *v151, *v154, *v155, *v156, *v159, *v165, *v170, *v171, *v172, *v173;
    uint64_t v13, v15, v20, v21, v22, v23, v29, v30, v32, v33, v36, v37, v38, v48, v54, v57, v58, v59,
        v61, v72, v73, v74, v83, v85, v89, v90, v91, v92, v101, v105, v112, v113, v114, v126, v127, v130,
        v132, v133, v135, v139, v146, v147, v148, v160, v161, v164, v166, v167;
    struct s_1452fce90_32 *v31;
    struct s_1452fce90_33 *v34, *v77;
    uint8_t v42, v43, v67, v119, v153;
    struct s_1452fce90_34 *v49;
    struct s_1452fce90_35 *v55;
    struct s_1452fce90_38 *v62;
    struct s_1452fce90_39 *v66;
    struct s_1452fce90_36 *v99;
    struct s_1452fce90_42 *v103;
    struct s_1452fce90_43 *v106;
    bool v118, v123, v152, v157;
    struct s_1452fce90_45 *v129;
    struct s_1452fce90_40 *v137;
    struct s_1452fce90_41 *v140;
    struct s_1452fce90_47 *v163;
    uint8_t local_a8[40];
    uint64_t local_80;
    uint8_t local_78[56];

    *(uint64_u *)&local_a8[32] = a3;
    sub_140438820(local_a8);
    sub_144fd9dd0(local_78, sub_14023cb90());
    v1 = a2->f0x4_32 * 100;
    v2 = *(uint32_u *)&local_a8[8];
    *(ptr_u *)&local_a8[24] = a2;
    v3 = v1 / 75 - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = v8 + 1;
    if (v2 < v9) {
        v10 = *(ptr_u *)local_a8;
        v11 = *(uint32_u *)&local_a8[12];
        v12 = v8 < 31 ? 32 : v9;
        v13 = (uint64_t)v12 << 3;
        v14 = (void *)sub_144d9c140(8, v13);
        *(ptr_u *)local_a8 = v14;
        v15 = v13;
        do {
            if (v14 != NULL) {
                *(uint64_u *)v14 = 0;
            }
            v14 = v14 + 8;
            v15 = v15 - 8;
        } while (v15 != 0);
        *(uint32_u *)&local_a8[12] = 0;
        *(uint32_u *)&local_a8[8] = v12;
        if (v11 != 0 && v2 != 0) {
            v16 = v10 + ((uint64_t)v2 << 3);
            v17 = v12 - 1;
            v18 = v10;
            v19 = 0;
            do {
                v20 = *(uint64_u *)v18;
                if (v20 == 0) goto continue_b158;
                v21 = ((v20 >> 33) ^ v20) * 0xff51afd7ed558ccd;
                v22 = *(uint64_u *)local_a8;
                v23 = ((v21 >> 33) ^ v21) * 0xc4ceb9fe1a85ec53;
                v24 = (void *)(v22 + ((uint64_t)(((uint32_t)(v23 >> 33) ^ (uint32_t)v23) & v17) << 3));
                v25 = (void *)(v22 + v13);
                while (*(uint64_u *)v24 != 0) {
                    v26 = v24 + 8;
                    v24 = (void *)(v26 == v25 ? v22 : (uint64_t)v26);
                }
                v27 = v19 + 1;
                *(uint64_u *)v24 = v20;
                *(uint32_u *)&local_a8[12] = v27;
                v19 = v27;
            continue_b158:
                v18 = v18 + 8;
            } while (v18 != v16);
        }
        if (v10 != NULL) {
            sub_144d9c130(v10);
        }
    }
    sub_144fd9d80(*(uint64_u *)local_78);
    v28 = a1->f0x280c_32;
    if (v28 != 0) {
        v29 = ((uint64_t)v28 << 3) + ((uint64_t)v28 << 5);
        v30 = 0;
        do {
            *(uint64_u *)((void *)a1 + v30 + 0x2810) = 32;
            v30 = v30 + 40;
        } while (v29 != v30);
    }
    v31 = *(ptr_u *)&local_a8[24];
    a1->f0x280c_32 = 0;
    if (v31->f0x4_8 == 0) {
        sub_14019a120(local_a8);
        return;
    }
    v32 = *(uint64_u *)&local_a8[24];
    *(ptr_u *)&local_78[40] = (void *)a1 + 0x2810;
    *(ptr_u *)&local_78[8] = (void *)a1 + 0x5140;
    *(uint64_u *)&local_a8[16] = v32 + 8;
    v33 = 0;
    do {
        v34 = *(ptr_u *)(*(uint64_u *)&local_a8[16] + (v33 << 3));
        if (v34 == NULL) goto continue_b47;
        v35 = *(uint32_u *)&local_a8[8];
        if (v35 != 0) {
            v36 = (((uint64_t)v34 >> 33) ^ (uint64_t)v34) * 0xff51afd7ed558ccd;
            v37 = *(uint64_u *)local_a8;
            v38 = ((v36 >> 33) ^ v36) * 0xc4ceb9fe1a85ec53;
            v39 = (uint32_t)(v38 >> 33) ^ (uint32_t)v38;
            v40 = (void *)(v37 + ((uint64_t)((v35 - 1) & v39) << 3));
            v41 = *(ptr_u *)v40;
            v42 = v41 == NULL;
            v43 = v42;
            if (((v41 == v34) | v42) == 0) {
                v44 = (void *)(v37 + ((uint64_t)v35 << 3));
                do {
                    v45 = v40 + 8;
                    v40 = (void *)(v45 == v44 ? v37 : (uint64_t)v45);
                    v46 = *(ptr_u *)v40;
                    v43 = v46 == NULL;
                } while (((v46 != NULL) & (v46 != v34)) != 0);
            }
            if (v43 == 0) goto continue_b47;
        }
        v47 = v34->f0x18_32;
        v48 = (uint64_t)v47 & 0x1ffff;
        if (v48 == 0x1ffff) goto continue_b47;
        v49 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v47 >> 17) & 0x1f) << 3));
        if (v49 == NULL) goto continue_b47;
        v50 = *(uint32_u *)(v49->f0x28_64 + (v48 << 2));
        v51 = (v50 >> 17) & 0x3ff;
        if (v51 != v47 >> 22) goto continue_b47;
        v52 = v49->f0x30_32;
        v53 = v50 & v52;
        if (v53 != v52 || v49->f0x0_64 == 0) goto continue_b47;
        v54 = *(uint64_u *)(v34->f0x0_64 + 24);
        if (v54 != (uint64_t)class_1463cbb20__vf3) {
            if (v54 != (uint64_t)sub_141148520) {
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)v54))(v34, v53, v51)   == 0) goto continue_b47;
            } else if (v34->f0x138_8 != 1) goto continue_b47;
        } else if ((v34->f0x7fc_8 & 1) == 0) goto continue_b47;
        if (v34->f0x137_8 != 1) goto continue_b47;
        v55 = *(ptr_u *)&local_a8[32];
        a1->f0x5114_32 = 1;
        a1->f0x5118_8 = v33;
        a1->f0x513c_32 = 0;
        v56 = (void *)v55->f0x0_64;
        v57 = v55->f0x8_64;
        if (v56 == NULL) {
            ((fn_t)v57)((void *)a1 + 0x5138, (uint32_t)v33, v34);
        } else if (v57 != (uint64_t)sub_14054e290) {
            ((fn_t)v57)(v56, (void *)a1 + 0x5138, (uint32_t)v33, v34);
        } else {
            if (*(uint32_u *)*(uint64_u *)v56 == 3) {
                v58 = *(uint64_u *)(v34->f0x0_64 + 80);
                if (v58 != (uint64_t)class_1463cbb20__vf10) {
                    if (v58 != (uint64_t)class_14670fb80__vf10) {
                        v59 = ((fn_t)v58)(v34);
                    } else {
                        v59 = class_14670fb80__vf10((struct class_14670fb80 *)v34);
                    }
                } else {
                    v59 = class_1463cbb20__vf10((struct class_1463cbb20 *)v34);
                }
                if ((uint8_t)v59 == 0) goto L_b32;
            }
            v60 = v34->f0x18_32;
            v61 = (uint64_t)v60 & 0x1ffff;
            if (v61 != 0x1ffff) {
                v62 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v60 >> 17) & 0x1f) << 3));
                if (v62 != NULL) {
                    v63 = *(uint32_u *)(v62->f0x28_64 + (v61 << 2));
                    if (((v63 >> 17) & 0x3ff) == v60 >> 22) {
                        v64 = v62->f0x30_32;
                        if ((v63 & v64) == v64) {
                            v65 = (void *)v62->f0x0_64;
                            if (v65 != NULL) {
                                v66 = (struct s_1452fce90_39 *)sub_1451b7e20(*(uint32_u *)(v65 + (uint32_t)v61 * v62->f0x8_32 + 156));
                                if (v66 != NULL) {
                                    v67 = v66->f0x89_8;
                                    if ((v67 & 4) == 0) {
                                        v66->f0x89_8 = ((*(uint32_u *)*(uint64_u *)v56 - 3 < 2) << 2) | v67;
                                        v68 = a1->f0x513c_32;
                                        a1->f0x513c_32 = v68 + 1;
                                        *(uint8_t *)((void *)a1 + v68 + 0x5140) = v33;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    L_b32:
        *(uint64_u *)&local_78[48] = v33;
        v69 = *(uint32_u *)&local_a8[8];
        v70 = *(ptr_u *)local_a8;
        if (v69 == 0) {
            v71 = (void *)sub_144d9c140(8, 256);
            *(ptr_u *)local_a8 = v71;
            if (v71 != NULL) {
                *(v256_u *)(v71 + 224) = v256(0, 0, 0, 0);
                *(v256_u *)(v71 + 192) = v256(0, 0, 0, 0);
                *(v256_u *)(v71 + 160) = v256(0, 0, 0, 0);
                *(v256_u *)(v71 + 128) = v256(0, 0, 0, 0);
                *(v256_u *)(v71 + 96) = v256(0, 0, 0, 0);
                *(v256_u *)(v71 + 64) = v256(0, 0, 0, 0);
                *(v256_u *)(v71 + 32) = v256(0, 0, 0, 0);
                *(v256_u *)v71 = v256(0, 0, 0, 0);
            }
            *(uint64_u *)&local_a8[8] = 32;
            if (v70 == NULL) {
                v72 = 32;
                v70 = v71;
            } else {
                sub_144d9c130(v70);
                v72 = *(uint32_u *)&local_a8[8];
                v70 = *(ptr_u *)local_a8;
            }
        } else {
            v72 = v69;
        }
        v73 = (((uint64_t)v34 >> 33) ^ (uint64_t)v34) * 0xff51afd7ed558ccd;
        v74 = ((v73 >> 33) ^ v73) * 0xc4ceb9fe1a85ec53;
        v75 = (v74 >> 33) ^ v74;
        v76 = v70 + ((uint64_t)((uint32_t)(v72 - 1) & v75) << 3);
        v77 = *(ptr_u *)v76;
        while (v77 != v34) {
            v78 = v70 + ((uint64_t)(uint32_t)v72 << 3);
            while (v77 != NULL) {
                v79 = v76 + 8;
                v76 = v79 == v78 ? v70 : v79;
                v77 = *(ptr_u *)v76;
                if (v77 == v34) goto L_b42;
            }
            v80 = *(uint32_u *)&local_a8[12];
            v81 = v80 + 1;
            if (v81 * 100 <= (uint32_t)v72 * 75) {
                *(uint32_u *)&local_a8[12] = v81;
                *(ptr_u *)v76 = v34;
                goto L_b42;
            }
            *(ptr_u *)&local_78[24] = v78;
            if ((uint32_t)v72 == 0) {
                v72 = 0;
            } else {
                v82 = (uint32_t)((v72 << 1) - 1) > 30 ? (uint32_t)v72 << 1 : 32;
                if (v82 == 0) {
                    *(uint128_t *)local_a8 = 0;
                } else {
                    v83 = (uint64_t)v82 << 3;
                    *(uint64_u *)&local_78[16] = v82;
                    *(uint64_u *)&local_78[32] = v83;
                    v84 = (void *)sub_144d9c140(8, v83);
                    *(ptr_u *)local_a8 = v84;
                    do {
                        if (v84 != NULL) {
                            *(uint64_u *)v84 = 0;
                        }
                        v85 = *(uint64_u *)&local_78[32];
                        *(uint64_u *)&local_78[32] = v85 - 8;
                        v84 = v84 + 8;
                    } while (v85 != 8);
                    *(uint32_u *)&local_a8[12] = 0;
                    *(uint32_u *)&local_a8[8] = v82;
                    if (v80 != 0) {
                        v86 = v82 - 1;
                        v87 = v70;
                        v88 = 0;
                        do {
                            v89 = *(uint64_u *)v87;
                            if (v89 == 0) goto continue_b139;
                            v90 = ((v89 >> 33) ^ v89) * 0xff51afd7ed558ccd;
                            v91 = *(uint64_u *)local_a8;
                            v92 = ((v90 >> 33) ^ v90) * 0xc4ceb9fe1a85ec53;
                            v93 = (void *)(v91 + ((uint64_t)(((uint32_t)(v92 >> 33) ^ (uint32_t)v92) & v86) << 3));
                            v94 = (void *)(v91 + (*(uint64_u *)&local_78[16] << 3));
                            while (*(uint64_u *)v93 != 0) {
                                v95 = v93 + 8;
                                v93 = (void *)(v95 == v94 ? v91 : (uint64_t)v95);
                            }
                            v96 = v88 + 1;
                            *(uint64_u *)v93 = v89;
                            *(uint32_u *)&local_a8[12] = v96;
                            v88 = v96;
                        continue_b139:
                            v87 = v87 + 8;
                        } while ((uint64_t)v87 != *(uint64_u *)&local_78[24]);
                    }
                }
                if (v70 == NULL) {
                    v72 = v82;
                } else {
                    sub_144d9c130(v70);
                    v72 = *(uint32_u *)&local_a8[8];
                }
            }
            v70 = *(ptr_u *)local_a8;
            v76 = v70 + ((uint64_t)((uint32_t)(v72 - 1) & v75) << 3);
            v77 = *(ptr_u *)v76;
        }
        for (;;) {
        L_b42:
            v97 = a1->f0x5114_32;
            if (v97 == 0) break;
            v98 = v97 - 1;
            v99 = *(ptr_u *)(*(uint64_u *)&local_a8[16] + ((uint64_t)*(uint8_t *)((void *)a1 + v98 + 0x5118) << 3));
            a1->f0x5114_32 = v98;
            v100 = v99->f0x24_32;
            if (v100 != 0) {
                v101 = (uint64_t)v99 + ((uint64_t)v100 << 3) + 40;
                v102 = (void *)v99 + 40;
                for (;;) {
                    v103 = *(ptr_u *)v102;
                    local_80 = (uint64_t)v103;
                    if (v103 != NULL) {
                        v104 = v103->f0x18_32;
                        v105 = (uint64_t)v104 & 0x1ffff;
                        if (v105 != 0x1ffff) {
                            v106 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v104 >> 17) & 0x1f) << 3));
                            if (v106 != NULL) {
                                v107 = *(uint32_u *)(v106->f0x28_64 + (v105 << 2));
                                v108 = (v107 >> 17) & 0x3ff;
                                if (v108 == v104 >> 22) {
                                    v109 = v106->f0x30_32;
                                    v110 = v107 & v109;
                                    if (v110 == v109 && v106->f0x0_64 != 0) {
                                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v103, 3))(v103, v110, v108)   != 0 && v103->f0x137_8 == 1) {
                                            v111 = *(uint32_u *)&local_a8[8];
                                            if (v111 != 0) {
                                                v112 = *(uint64_u *)local_a8;
                                                v113 = (((uint64_t)v103 >> 33) ^ (uint64_t)v103) * 0xff51afd7ed558ccd;
                                                v114 = ((v113 >> 33) ^ v113) * 0xc4ceb9fe1a85ec53;
                                                v115 = (uint32_t)(v114 >> 33) ^ (uint32_t)v114;
                                                v116 = (void *)(v112 + ((uint64_t)((v111 - 1) & v115) << 3));
                                                v117 = *(ptr_u *)v116;
                                                v118 = v117 == NULL;
                                                v119 = v118;
                                                if (!v118 && v117 != v103) {
                                                    v120 = (void *)(v112 + ((uint64_t)v111 << 3));
                                                    for (;;) {
                                                        v121 = v116 + 8;
                                                        v116 = (void *)(v121 == v120 ? v112 : (uint64_t)v121);
                                                        v122 = *(ptr_u *)v116;
                                                        v123 = v122 == NULL;
                                                        v119 = v123;
                                                        if (v123 || v122 == v103) break;
                                                    }
                                                }
                                                if (v119 == 0) goto L_b103;
                                            }
                                            sub_14054e3b0(local_a8, &local_80, local_78);
                                            v124 = *(uint32_u *)(*(uint64_u *)&local_a8[24] + 4);
                                            if (v124 != 0) {
                                                v125 = *(ptr_u *)&local_a8[16];
                                                v126 = (uint64_t)v124 << 3;
                                                while (*(uint64_u *)v125 != (uint64_t)v103) {
                                                    if (v126 == 8) goto L_b103;
                                                    v125 = v125 + 8;
                                                    v126 = v126 - 8;
                                                }
                                                v127 = (uint64_t)v125 - *(uint64_u *)&local_a8[16];
                                                if (!((v127 >> 34) & 1)) {
                                                    v128 = a1->f0x5114_32;
                                                    v129 = *(ptr_u *)&local_a8[32];
                                                    v130 = (uint32_t)v127 >> 3;
                                                    v131 = (void *)a1 + 0x5138;
                                                    a1->f0x5114_32 = v128 + 1;
                                                    *(uint8_t *)((void *)a1 + v128 + 0x5118) = (uint8_t)(v127 >> 3);
                                                    v132 = v129->f0x0_64;
                                                    v133 = v129->f0x8_64;
                                                    if (v132 == 0) {
                                                        ((fn_t)v133)(v131, v130, v103);
                                                    } else {
                                                        ((fn_t)v133)(v132, v131, v130, v103);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                L_b103:
                    v102 = v102 + 8;
                    if ((uint64_t)v102 == v101) break;
                }
            }
            v134 = v99->f0xac_32;
            if (v134 == 0) continue;
            v135 = (uint64_t)v99 + ((uint64_t)v134 << 3) + 176;
            v136 = (void *)v99 + 176;
            for (;;) {
                v137 = *(ptr_u *)v136;
                local_80 = (uint64_t)v137;
                if (v137 != NULL) {
                    v138 = v137->f0x18_32;
                    v139 = (uint64_t)v138 & 0x1ffff;
                    if (v139 != 0x1ffff) {
                        v140 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v138 >> 17) & 0x1f) << 3));
                        if (v140 != NULL) {
                            v141 = *(uint32_u *)(v140->f0x28_64 + (v139 << 2));
                            v142 = (v141 >> 17) & 0x3ff;
                            if (v142 == v138 >> 22) {
                                v143 = v140->f0x30_32;
                                v144 = v141 & v143;
                                if (v144 == v143 && v140->f0x0_64 != 0) {
                                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v137, 3))(v137, v144, v142)   != 0 && v137->f0x137_8 == 1) {
                                        v145 = *(uint32_u *)&local_a8[8];
                                        if (v145 != 0) {
                                            v146 = *(uint64_u *)local_a8;
                                            v147 = (((uint64_t)v137 >> 33) ^ (uint64_t)v137) * 0xff51afd7ed558ccd;
                                            v148 = ((v147 >> 33) ^ v147) * 0xc4ceb9fe1a85ec53;
                                            v149 = (uint32_t)(v148 >> 33) ^ (uint32_t)v148;
                                            v150 = (void *)(v146 + ((uint64_t)((v145 - 1) & v149) << 3));
                                            v151 = *(ptr_u *)v150;
                                            v152 = v151 == NULL;
                                            v153 = v152;
                                            if (!v152 && v151 != v137) {
                                                v154 = (void *)(v146 + ((uint64_t)v145 << 3));
                                                for (;;) {
                                                    v155 = v150 + 8;
                                                    v150 = (void *)(v155 == v154 ? v146 : (uint64_t)v155);
                                                    v156 = *(ptr_u *)v150;
                                                    v157 = v156 == NULL;
                                                    v153 = v157;
                                                    if (v157 || v156 == v137) break;
                                                }
                                            }
                                            if (v153 == 0) goto L_b81;
                                        }
                                        sub_14054e3b0(local_a8, &local_80, local_78);
                                        v158 = *(uint32_u *)(*(uint64_u *)&local_a8[24] + 4);
                                        if (v158 != 0) {
                                            v159 = *(ptr_u *)&local_a8[16];
                                            v160 = (uint64_t)v158 << 3;
                                            while (*(uint64_u *)v159 != (uint64_t)v137) {
                                                if (v160 == 8) goto L_b81;
                                                v159 = v159 + 8;
                                                v160 = v160 - 8;
                                            }
                                            v161 = (uint64_t)v159 - *(uint64_u *)&local_a8[16];
                                            if (!((v161 >> 34) & 1)) {
                                                v162 = a1->f0x5114_32;
                                                v163 = *(ptr_u *)&local_a8[32];
                                                v164 = (uint32_t)v161 >> 3;
                                                v165 = (void *)a1 + 0x5138;
                                                a1->f0x5114_32 = v162 + 1;
                                                *(uint8_t *)((void *)a1 + v162 + 0x5118) = (uint8_t)(v161 >> 3);
                                                v166 = v163->f0x0_64;
                                                v167 = v163->f0x8_64;
                                                if (v166 == 0) {
                                                    ((fn_t)v167)(v165, v164, v137);
                                                } else {
                                                    ((fn_t)v167)(v166, v165, v164, v137);
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            L_b81:
                v136 = v136 + 8;
                if ((uint64_t)v136 == v135) break;
            }
        }
        v168 = a1->f0x513c_32;
        v33 = *(uint64_u *)&local_78[48];
        if (v168 == 0) goto continue_b47;
        v169 = a1->f0x280c_32;
        v170 = *(ptr_u *)&local_78[40];
        a1->f0x280c_32 = v169 + 1;
        v171 = v170 + (uint64_t)v169 * 40;
        v172 = v171 + 8;
        v173 = v171 + 4;
        *(uint32_u *)v173 = 0;
        if (v168 > 32) {
            *(uint32_u *)v171 = v168;
            memcpy(v172, *(uint64_u *)&local_78[8], v168);
        } else {
            *(uint32_u *)v171 = 32;
            if (v168 == 1) {
                *(uint8_t *)v172 = *(uint8_t *)*(uint64_u *)&local_78[8];
                *(uint32_u *)v173 = v168;
                goto continue_b47;
            }
            memcpy(v172, *(uint64_u *)&local_78[8], v168);
        }
        *(uint32_u *)v173 = v168;
    continue_b47:
        v33 = v33 + 1;
    } while (*(uint8_t *)(*(uint64_u *)&local_a8[24] + 4) > (uint32_t)v33);
    sub_14019a120(local_a8);
    return;
}
