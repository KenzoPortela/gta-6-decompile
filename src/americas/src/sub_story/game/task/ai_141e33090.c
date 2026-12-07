#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141e33090.h"
#include "americas/src/sub_story/game/network/network_140004c80.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/stats/stats_140b4c230.h"
#include "americas/src/sub_story/game/script/script_141c9f780.h"
#include "americas/src/sub_story/game/audio/audio_144f86e10.h"

void sub_141e33090(struct s_144f86e10_0 *a1, uint32_t a2, uint64_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v5, v10, v12, v13, v15, v18, v20, v21, v26, v28, v29, v31, v34, v36, v38, v43, v45,
        v46, v48, v51, v53, v54, v59, v61, v63, v67, v69, v70, v72, v75, v77, v78, v83, v85, v87, v92,
        v94, v95, v97, v100, v102, v103, v108, v110, v112, v117, v119, v120, v122, v125, v127, v128, v133,
        v134, v136, v141, v143, v144, v146, v149, v151, v152, v155, v156;
    uint64_t v3, v7, v8, v9, v16, v17, v23, v24, v25, v32, v33, v40, v41, v42, v49, v50, v56, v57, v58,
        v64, v65, v66, v73, v74, v80, v81, v82, v89, v90, v91, v98, v99, v105, v106, v107, v114, v115,
        v116, v123, v124, v130, v131, v132, v135, v138, v139, v140, v147, v148, v153, v154;
    struct s_141e33090_32 *v4;
    void *v6, *v11, *v14, *v19, *v22, *v27, *v30, *v35, *v39, *v44, *v47, *v52, *v55, *v60, *v68, *v71,
        *v76, *v79, *v84, *v88, *v93, *v96, *v101, *v104, *v109, *v113, *v118, *v121, *v126, *v137, *v142,
        *v145, *v150;
    struct s_141e33090_33 *v37;
    struct s_141e33090_34 *v62;
    struct s_141e33090_35 *v86;
    struct s_141e33090_36 *v111;
    struct s_144f86e10_0 *v129;
    uint8_t local_b8[20];
    uint8_t local_a0[20];
    uint8_t local_88[20];
    uint8_t local_70[20];
    uint8_t local_58[20];

    v1 = a6;
    v2 = a5;
    v3 = a3 | 0xffffffff00000000;
    *(uint64_u *)local_58 = 0;
    *(uint64_u *)&local_58[8] = 0xffffffff00000000;
    *(uint32_u *)&local_58[16] = 0;
    sub_140b4ce50(local_58, v3);
    v4 = *(ptr_u *)local_58;
    if (v4 != NULL) {
        v5 = v4->f0x8_32;
        v6 = (void *)a1 + 336;
        if (v5 == 0) {
            v7 = 0xffffffff;
        } else if ((int32_t)v5 < 1) {
            v7 = 0xffffffff;
        } else {
            v8 = 0;
            v9 = v5 - 1;
            do {
                v10 = (uint32_t)(v8 + v9) >> 1;
                if (v5 > v10) {
                    v11 = (void *)v4 + ((uint64_t)v10 << 3);
                    v12 = *(uint32_u *)(v11 + 12);
                    if (v12 >= 0x5959cb07) {
                        if (v12 == 0x5959cb07) {
                            v7 = *(uint32_u *)(v11 + 16);
                            goto L_b12;
                        }
                        v9 = v10 - 1;
                        continue;
                    }
                }
                v8 = v10 + 1;
            } while ((int32_t)v8 <= (int32_t)v9);
            v7 = 0xffffffff;
        }
    L_b12:
        sub_144f86e10(v6, v7);
        v13 = v4->f0x8_32;
        v14 = (void *)a1 + 392;
        if (v13 == 0) {
            v15 = 0xffffffff;
        } else if ((int32_t)v13 < 1) {
            v15 = 0xffffffff;
        } else {
            v16 = 0;
            v17 = v13 - 1;
            do {
                v18 = (uint32_t)(v16 + v17) >> 1;
                if (v13 > v18) {
                    v19 = (void *)v4 + ((uint64_t)v18 << 3);
                    v20 = *(uint32_u *)(v19 + 12);
                    if (v20 >= 0x9fe418ab) {
                        if (v20 == 0x9fe418ab) {
                            v15 = *(uint32_u *)(v19 + 16);
                            goto L_b23;
                        }
                        v17 = v18 - 1;
                        continue;
                    }
                }
                v16 = v18 + 1;
            } while ((int32_t)v16 <= (int32_t)v17);
            v15 = 0xffffffff;
        }
    L_b23:
        sub_144f86e10(v14, v15);
        v21 = v4->f0x8_32;
        v22 = (void *)a1 + 448;
        if (v21 == 0) {
            v23 = 0xffffffff;
        } else if ((int32_t)v21 < 1) {
            v23 = 0xffffffff;
        } else {
            v24 = 0;
            v25 = v21 - 1;
            do {
                v26 = (uint32_t)(v24 + v25) >> 1;
                if (v21 > v26) {
                    v27 = (void *)v4 + ((uint64_t)v26 << 3);
                    v28 = *(uint32_u *)(v27 + 12);
                    if (v28 >= 0xccb72942) {
                        if (v28 == 0xccb72942) {
                            v23 = *(uint32_u *)(v27 + 16);
                            goto L_b34;
                        }
                        v25 = v26 - 1;
                        continue;
                    }
                }
                v24 = v26 + 1;
            } while ((int32_t)v24 <= (int32_t)v25);
            v23 = 0xffffffff;
        }
    L_b34:
        sub_144f86e10(v22, v23);
        v29 = v4->f0x8_32;
        v30 = (void *)a1 + 504;
        if (v29 == 0) {
            v31 = 0xffffffff;
        } else if ((int32_t)v29 < 1) {
            v31 = 0xffffffff;
        } else {
            v32 = 0;
            v33 = v29 - 1;
            do {
                v34 = (uint32_t)(v32 + v33) >> 1;
                if (v29 > v34) {
                    v35 = (void *)v4 + ((uint64_t)v34 << 3);
                    v36 = *(uint32_u *)(v35 + 12);
                    if (v36 >= 0x12fd6f01) {
                        if (v36 == 0x12fd6f01) {
                            v31 = *(uint32_u *)(v35 + 16);
                            goto L_b45;
                        }
                        v33 = v34 - 1;
                        continue;
                    }
                }
                v32 = v34 + 1;
            } while ((int32_t)v32 <= (int32_t)v33);
            v31 = 0xffffffff;
        }
    L_b45:
        sub_144f86e10(v30, v31);
    }
    *(uint64_u *)local_70 = 0;
    *(uint64_u *)&local_70[8] = 0xffffffff00000000;
    *(uint32_u *)&local_70[16] = 0;
    sub_140b4ce50(local_70, (uint64_t)a2 | 0xffffffff00000000);
    v37 = *(ptr_u *)local_70;
    if (v37 != NULL) {
        v38 = v37->f0x8_32;
        v39 = (void *)a1 + 168;
        if (v38 == 0) {
            v40 = 0xffffffff;
        } else if ((int32_t)v38 < 1) {
            v40 = 0xffffffff;
        } else {
            v41 = 0;
            v42 = v38 - 1;
            do {
                v43 = (uint32_t)(v41 + v42) >> 1;
                if (v38 > v43) {
                    v44 = (void *)v37 + ((uint64_t)v43 << 3);
                    v45 = *(uint32_u *)(v44 + 12);
                    if (v45 >= 0x5959cb07) {
                        if (v45 == 0x5959cb07) {
                            v40 = *(uint32_u *)(v44 + 16);
                            goto L_b58;
                        }
                        v42 = v43 - 1;
                        continue;
                    }
                }
                v41 = v43 + 1;
            } while ((int32_t)v41 <= (int32_t)v42);
            v40 = 0xffffffff;
        }
    L_b58:
        sub_144f86e10(v39, v40);
        v46 = v37->f0x8_32;
        v47 = (void *)a1 + 224;
        if (v46 == 0) {
            v48 = 0xffffffff;
        } else if ((int32_t)v46 < 1) {
            v48 = 0xffffffff;
        } else {
            v49 = 0;
            v50 = v46 - 1;
            do {
                v51 = (uint32_t)(v49 + v50) >> 1;
                if (v46 > v51) {
                    v52 = (void *)v37 + ((uint64_t)v51 << 3);
                    v53 = *(uint32_u *)(v52 + 12);
                    if (v53 >= 0x9fe418ab) {
                        if (v53 == 0x9fe418ab) {
                            v48 = *(uint32_u *)(v52 + 16);
                            goto L_b69;
                        }
                        v50 = v51 - 1;
                        continue;
                    }
                }
                v49 = v51 + 1;
            } while ((int32_t)v49 <= (int32_t)v50);
            v48 = 0xffffffff;
        }
    L_b69:
        sub_144f86e10(v47, v48);
        v54 = v37->f0x8_32;
        v55 = (void *)a1 + 280;
        if (v54 == 0) {
            v56 = 0xffffffff;
        } else if ((int32_t)v54 < 1) {
            v56 = 0xffffffff;
        } else {
            v57 = 0;
            v58 = v54 - 1;
            do {
                v59 = (uint32_t)(v57 + v58) >> 1;
                if (v54 > v59) {
                    v60 = (void *)v37 + ((uint64_t)v59 << 3);
                    v61 = *(uint32_u *)(v60 + 12);
                    if (v61 >= 0xccb72942) {
                        if (v61 == 0xccb72942) {
                            v56 = *(uint32_u *)(v60 + 16);
                            goto L_b80;
                        }
                        v58 = v59 - 1;
                        continue;
                    }
                }
                v57 = v59 + 1;
            } while ((int32_t)v57 <= (int32_t)v58);
            v56 = 0xffffffff;
        }
    L_b80:
        sub_144f86e10(v55, v56);
    }
    *(uint64_u *)local_88 = 0;
    *(uint64_u *)&local_88[8] = 0xffffffff00000000;
    *(uint32_u *)&local_88[16] = 0;
    sub_140b4ce50(local_88, (uint64_t)a4 | 0xffffffff00000000);
    v62 = *(ptr_u *)local_88;
    if (v62 != NULL) {
        v63 = v62->f0x8_32;
        if (v63 == 0) {
            v64 = 0xffffffff;
        } else if ((int32_t)v63 < 1) {
            v64 = 0xffffffff;
        } else {
            v65 = 0;
            v66 = v63 - 1;
            do {
                v67 = (uint32_t)(v65 + v66) >> 1;
                if (v63 > v67) {
                    v68 = (void *)v62 + ((uint64_t)v67 << 3);
                    v69 = *(uint32_u *)(v68 + 12);
                    if (v69 >= 0x5959cb07) {
                        if (v69 == 0x5959cb07) {
                            v64 = *(uint32_u *)(v68 + 16);
                            goto L_b93;
                        }
                        v66 = v67 - 1;
                        continue;
                    }
                }
                v65 = v67 + 1;
            } while ((int32_t)v65 <= (int32_t)v66);
            v64 = 0xffffffff;
        }
    L_b93:
        sub_144f86e10(a1, v64);
        v70 = v62->f0x8_32;
        v71 = (void *)a1 + 56;
        if (v70 == 0) {
            v72 = 0xffffffff;
        } else if ((int32_t)v70 < 1) {
            v72 = 0xffffffff;
        } else {
            v73 = 0;
            v74 = v70 - 1;
            do {
                v75 = (uint32_t)(v73 + v74) >> 1;
                if (v70 > v75) {
                    v76 = (void *)v62 + ((uint64_t)v75 << 3);
                    v77 = *(uint32_u *)(v76 + 12);
                    if (v77 >= 0x9fe418ab) {
                        if (v77 == 0x9fe418ab) {
                            v72 = *(uint32_u *)(v76 + 16);
                            goto L_b104;
                        }
                        v74 = v75 - 1;
                        continue;
                    }
                }
                v73 = v75 + 1;
            } while ((int32_t)v73 <= (int32_t)v74);
            v72 = 0xffffffff;
        }
    L_b104:
        sub_144f86e10(v71, v72);
        v78 = v62->f0x8_32;
        v79 = (void *)a1 + 112;
        if (v78 == 0) {
            v80 = 0xffffffff;
        } else if ((int32_t)v78 < 1) {
            v80 = 0xffffffff;
        } else {
            v81 = 0;
            v82 = v78 - 1;
            do {
                v83 = (uint32_t)(v81 + v82) >> 1;
                if (v78 > v83) {
                    v84 = (void *)v62 + ((uint64_t)v83 << 3);
                    v85 = *(uint32_u *)(v84 + 12);
                    if (v85 >= 0xccb72942) {
                        if (v85 == 0xccb72942) {
                            v80 = *(uint32_u *)(v84 + 16);
                            goto L_b115;
                        }
                        v82 = v83 - 1;
                        continue;
                    }
                }
                v81 = v83 + 1;
            } while ((int32_t)v81 <= (int32_t)v82);
            v80 = 0xffffffff;
        }
    L_b115:
        sub_144f86e10(v79, v80);
    }
    *(uint64_u *)local_a0 = 0;
    *(uint64_u *)&local_a0[8] = 0xffffffff00000000;
    *(uint32_u *)&local_a0[16] = 0;
    sub_140b4ce50(local_a0, (uint64_t)v2 | 0xffffffff00000000);
    v86 = *(ptr_u *)local_a0;
    if (v86 != NULL) {
        v87 = v86->f0x8_32;
        v88 = (void *)a1 + 560;
        if (v87 == 0) {
            v89 = 0xffffffff;
        } else if ((int32_t)v87 < 1) {
            v89 = 0xffffffff;
        } else {
            v90 = 0;
            v91 = v87 - 1;
            do {
                v92 = (uint32_t)(v90 + v91) >> 1;
                if (v87 > v92) {
                    v93 = (void *)v86 + ((uint64_t)v92 << 3);
                    v94 = *(uint32_u *)(v93 + 12);
                    if (v94 >= 0x5959cb07) {
                        if (v94 == 0x5959cb07) {
                            v89 = *(uint32_u *)(v93 + 16);
                            goto L_b128;
                        }
                        v91 = v92 - 1;
                        continue;
                    }
                }
                v90 = v92 + 1;
            } while ((int32_t)v90 <= (int32_t)v91);
            v89 = 0xffffffff;
        }
    L_b128:
        sub_144f86e10(v88, v89);
        v95 = v86->f0x8_32;
        v96 = (void *)a1 + 616;
        if (v95 == 0) {
            v97 = 0xffffffff;
        } else if ((int32_t)v95 < 1) {
            v97 = 0xffffffff;
        } else {
            v98 = 0;
            v99 = v95 - 1;
            do {
                v100 = (uint32_t)(v98 + v99) >> 1;
                if (v95 > v100) {
                    v101 = (void *)v86 + ((uint64_t)v100 << 3);
                    v102 = *(uint32_u *)(v101 + 12);
                    if (v102 >= 0x9fe418ab) {
                        if (v102 == 0x9fe418ab) {
                            v97 = *(uint32_u *)(v101 + 16);
                            goto L_b139;
                        }
                        v99 = v100 - 1;
                        continue;
                    }
                }
                v98 = v100 + 1;
            } while ((int32_t)v98 <= (int32_t)v99);
            v97 = 0xffffffff;
        }
    L_b139:
        sub_144f86e10(v96, v97);
        v103 = v86->f0x8_32;
        v104 = (void *)a1 + 672;
        if (v103 == 0) {
            v105 = 0xffffffff;
        } else if ((int32_t)v103 < 1) {
            v105 = 0xffffffff;
        } else {
            v106 = 0;
            v107 = v103 - 1;
            do {
                v108 = (uint32_t)(v106 + v107) >> 1;
                if (v103 > v108) {
                    v109 = (void *)v86 + ((uint64_t)v108 << 3);
                    v110 = *(uint32_u *)(v109 + 12);
                    if (v110 >= 0xccb72942) {
                        if (v110 == 0xccb72942) {
                            v105 = *(uint32_u *)(v109 + 16);
                            goto L_b150;
                        }
                        v107 = v108 - 1;
                        continue;
                    }
                }
                v106 = v108 + 1;
            } while ((int32_t)v106 <= (int32_t)v107);
            v105 = 0xffffffff;
        }
    L_b150:
        sub_144f86e10(v104, v105);
    }
    *(uint64_u *)local_b8 = 0;
    *(uint64_u *)&local_b8[8] = 0xffffffff00000000;
    *(uint32_u *)&local_b8[16] = 0;
    sub_140b4ce50(local_b8, (uint64_t)v1 | 0xffffffff00000000);
    v111 = *(ptr_u *)local_b8;
    if (v111 == NULL) {
        sub_141c9f780(local_b8, 0x99f691a1);
        v111 = *(ptr_u *)local_b8;
        if (v111 == NULL) {
            return;
        }
        v112 = v111->f0x8_32;
        v113 = (void *)a1 + 728;
        if (v112 == 0) {
            v114 = 0xffffffff;
        } else if ((int32_t)v112 < 1) {
            v114 = 0xffffffff;
        } else {
            v115 = 0;
            v116 = v112 - 1;
            do {
                v117 = (uint32_t)(v115 + v116) >> 1;
                if (v112 > v117) {
                    v118 = (void *)v111 + ((uint64_t)v117 << 3);
                    v119 = *(uint32_u *)(v118 + 12);
                    if (v119 >= 0x5959cb07) {
                        if (v119 == 0x5959cb07) {
                            v114 = *(uint32_u *)(v118 + 16);
                            goto L_b196;
                        }
                        v116 = v117 - 1;
                        continue;
                    }
                }
                v115 = v117 + 1;
            } while ((int32_t)v115 <= (int32_t)v116);
            v114 = 0xffffffff;
        }
    L_b196:
        sub_144f86e10(v113, v114);
        v120 = v111->f0x8_32;
        v121 = (void *)a1 + 784;
        if (v120 == 0) {
            v122 = 0xffffffff;
        } else if ((int32_t)v120 < 1) {
            v122 = 0xffffffff;
        } else {
            v123 = 0;
            v124 = v120 - 1;
            do {
                v125 = (uint32_t)(v123 + v124) >> 1;
                if (v120 > v125) {
                    v126 = (void *)v111 + ((uint64_t)v125 << 3);
                    v127 = *(uint32_u *)(v126 + 12);
                    if (v127 >= 0x9fe418ab) {
                        if (v127 == 0x9fe418ab) {
                            v122 = *(uint32_u *)(v126 + 16);
                            goto L_b207;
                        }
                        v124 = v125 - 1;
                        continue;
                    }
                }
                v123 = v125 + 1;
            } while ((int32_t)v123 <= (int32_t)v124);
            v122 = 0xffffffff;
        }
    L_b207:
        sub_144f86e10(v121, v122);
        v128 = v111->f0x8_32;
        v129 = (void *)a1 + 840;
        if (v128 == 0) {
            v130 = 0xffffffff;
            sub_144f86e10(v129, v130); return;
        }
        if ((int32_t)v128 < 1) {
            v130 = 0xffffffff;
            sub_144f86e10(v129, v130); return;
        }
        v131 = 0;
        v132 = v128 - 1;
        do {
            v133 = (uint32_t)(v131 + v132) >> 1;
            if (v128 > v133) {
                v134 = *(uint32_u *)((void *)v111 + ((uint64_t)v133 << 3) + 12);
                if (v134 >= 0xccb72942) {
                    if (v134 == 0xccb72942) {
                        v135 = v133;
                        v130 = *(uint32_u *)((void *)v111 + (v135 << 3) + 16);
                        sub_144f86e10(v129, v130); return;
                    }
                    v132 = v133 - 1;
                    continue;
                }
            }
            v131 = v133 + 1;
        } while ((int32_t)v131 <= (int32_t)v132);
        v130 = 0xffffffff;
    } else {
        v136 = v111->f0x8_32;
        v137 = (void *)a1 + 728;
        if (v136 == 0) {
            v138 = 0xffffffff;
        } else if ((int32_t)v136 < 1) {
            v138 = 0xffffffff;
        } else {
            v139 = 0;
            v140 = v136 - 1;
            do {
                v141 = (uint32_t)(v139 + v140) >> 1;
                if (v136 > v141) {
                    v142 = (void *)v111 + ((uint64_t)v141 << 3);
                    v143 = *(uint32_u *)(v142 + 12);
                    if (v143 >= 0x5959cb07) {
                        if (v143 == 0x5959cb07) {
                            v138 = *(uint32_u *)(v142 + 16);
                            goto L_b163;
                        }
                        v140 = v141 - 1;
                        continue;
                    }
                }
                v139 = v141 + 1;
            } while ((int32_t)v139 <= (int32_t)v140);
            v138 = 0xffffffff;
        }
    L_b163:
        sub_144f86e10(v137, v138);
        v144 = v111->f0x8_32;
        v145 = (void *)a1 + 784;
        if (v144 == 0) {
            v146 = 0xffffffff;
        } else if ((int32_t)v144 < 1) {
            v146 = 0xffffffff;
        } else {
            v147 = 0;
            v148 = v144 - 1;
            do {
                v149 = (uint32_t)(v147 + v148) >> 1;
                if (v144 > v149) {
                    v150 = (void *)v111 + ((uint64_t)v149 << 3);
                    v151 = *(uint32_u *)(v150 + 12);
                    if (v151 >= 0x9fe418ab) {
                        if (v151 == 0x9fe418ab) {
                            v146 = *(uint32_u *)(v150 + 16);
                            goto L_b174;
                        }
                        v148 = v149 - 1;
                        continue;
                    }
                }
                v147 = v149 + 1;
            } while ((int32_t)v147 <= (int32_t)v148);
            v146 = 0xffffffff;
        }
    L_b174:
        sub_144f86e10(v145, v146);
        v152 = v111->f0x8_32;
        v129 = (void *)a1 + 840;
        if (v152 == 0) {
            v130 = 0xffffffff;
            sub_144f86e10(v129, v130); return;
        }
        if ((int32_t)v152 < 1) {
            v130 = 0xffffffff;
            sub_144f86e10(v129, v130); return;
        }
        v153 = 0;
        v154 = v152 - 1;
        do {
            v155 = (uint32_t)(v153 + v154) >> 1;
            if (v152 > v155) {
                v156 = *(uint32_u *)((void *)v111 + ((uint64_t)v155 << 3) + 12);
                if (v156 >= 0xccb72942) {
                    if (v156 == 0xccb72942) {
                        v135 = v155;
                        v130 = *(uint32_u *)((void *)v111 + (v135 << 3) + 16);
                        sub_144f86e10(v129, v130); return;
                    }
                    v154 = v155 - 1;
                    continue;
                }
            }
            v153 = v155 + 1;
        } while ((int32_t)v153 <= (int32_t)v154);
        v130 = 0xffffffff;
    }
    sub_144f86e10(v129, v130); return;
}
