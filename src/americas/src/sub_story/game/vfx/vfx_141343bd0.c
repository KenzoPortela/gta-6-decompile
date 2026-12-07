#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141343bd0.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_14076b190.h"
#include "americas/src/sub_story/game/scene/scene_140987b30.h"
#include "americas/src/sub_story/game/audio/audio_1410772d0.h"
#include "americas/src/sub_story/game/vfx/vfx_142510130.h"
#include "americas/src/sub_story/game/weapons/weapons_142b07b50.h"
#include "americas/src/sub_story/game/scene/scene_142e5ff40.h"
#include "americas/src/sub_story/game/scene/scene_142e608b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145b801c0.h"
#include "americas/src/sub_story/game/frontend/frontend_145ecd2a0.h"

void sub_141343bd0(struct s_141343bd0_0 *a1, struct s_141343bd0_0 *a2, int64_t a3)
{
    struct s_141343bd0_0 *v1, *v7, *v15, *v16, *v17, *v18, *v21, *v24, *v98, *v100, *v150, *v151, *v153,
        *v164, *v175, *v178, *v179, *v211;
    int64_t v2;
    struct s_141343bd0_34 *v3;
    struct s_141344ed0_1 *v4, *v8;
    uint64_t v5, v6, v9, v10, v11, v12, v13, v14, v31, v32, v35, v38, v39, v42, v45, v46, v49, v52, v53,
        v56, v59, v60, v63, v66, v67, v70, v77, v80, v86, v87, v90, v93, v94, v97, v106, v109, v114, v115,
        v118, v121, v122, v125, v127, v129, v130, v131, v132, v133, v138, v141, v144, v145, v148, v149,
        v160, v163, v168, v169, v172, v183, v186, v195, v198, v199, v200, v201, v202, v207, v210, v214,
        v215, v218;
    uint32_t v19, v20, v22, v23, v27, v28, v30, v37, v44, v51, v58, v65, v76, v85, v92, v105, v113, v120,
        v128, v137, v143, v152, v159, v167, v176, v177, v180, v182, v188, v190, v191, v193, v204, v205,
        v206, v213;
    void *v25, *v26, *v33, *v34, *v40, *v41, *v43, *v47, *v48, *v54, *v55, *v61, *v62, *v64, *v68, *v69,
        *v71, *v72, *v73, *v74, *v75, *v78, *v79, *v81, *v82, *v83, *v84, *v88, *v89, *v91, *v95, *v96,
        *v99, *v101, *v102, *v103, *v104, *v107, *v108, *v110, *v111, *v112, *v116, *v117, *v119, *v123,
        *v124, *v126, *v134, *v135, *v136, *v139, *v140, *v142, *v146, *v147, *v154, *v155, *v156, *v157,
        *v158, *v161, *v162, *v165, *v170, *v171, *v174, *v184, *v185, *v187, *v189, *v194, *v197, *v203,
        *v208, *v209, *v212, *v216, *v217;
    struct s_141343bd0_32 *v29, *v36, *v50, *v57, *v166, *v181, *v192;
    struct s_141343bd0_33 *v173;
    struct s_142510130_1 *v196;
    uint64_t local_a0;
    uint64_t local_98;
    uint32_t local_90;
    uint8_t local_88[48];

    if ((int64_t)((uint64_t)a2 - (uint64_t)a1) >= 792) {
        v1 = a2;
        for (;;) {
            local_98 = (uint64_t)a1;
            if (a3 < 1) {
                sub_142e5ff40(a1, a2);
                v2 = (uint64_t)a2 - (uint64_t)a1;
                if (v2 < 25) {
                    return;
                }
                v3 = (void *)a2 - 24;
                for (;;) {
                    local_90 = v3->f0x0_32;
                    *(uint128_u *)local_88 = 0;
                    sub_141344d90(local_88, (void *)v3 + 8);
                    sub_142e608b0(local_98, v3, v3, &local_90);
                    sub_145b801c0(local_88);
                    v2 = v2 - 24;
                    if (v2 <= 24) {
                        return;
                    }
                    v3 = (void *)v3 - 24;
                }
            }
            v4 = (void *)a2 - 24;
            *(uint64_u *)&local_88[16] = a3;
            *(ptr_u *)&local_88[32] = v1;
            local_a0 = (uint64_t)a2;
            v5 = ((((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3) * -6148914691236517205) >> 1) * 24;
            a2 = (void *)a1 + v5;
            v6 = (uint64_t)v4 - (uint64_t)a1;
            if ((int64_t)v6 < 961) {
                v7 = a1;
                v8 = v4;
            } else {
                v9 = (v6 >> 3) * 0xaaaaaaaaaaaaaaab + 1;
                v10 = v9 >> 3;
                v11 = (v9 & 0xfffffffffffffff8) * 3;
                v12 = v10 << 1;
                v7 = (struct s_141343bd0_0 *)(local_98 + v11);
                sub_141344ed0(local_98, v7, (void *)a1 + v10 * 48);
                v13 = -v10;
                v14 = (v13 << 3) + (v13 << 4);
                sub_141344ed0((void *)a2 + v14, a2, (void *)a2 + v11);
                v8 = (void *)v4 + v14;
                sub_141344ed0((void *)v4 + (((-v12 << 1) - v12) << 3), v8, v4);
                a1 = (struct s_141343bd0_0 *)local_98;
            }
            sub_141344ed0(v7, a2, v8);
            while ((uint64_t)a2 > (uint64_t)a1) {
                v15 = (void *)a2 - 24;
                if (a2->f0x0_32 != v15->f0x0_32) break;
                a2 = v15;
            }
            v1 = (struct s_141343bd0_0 *)local_a0;
            v16 = (void *)a1 + v5 + 24;
            while ((uint64_t)v16 < (uint64_t)v1) {
                if (a2->f0x0_32 != v16->f0x0_32) break;
                v16 = (void *)v16 + 24;
            }
            v17 = v16;
            v18 = a2;
            for (;;) {
                if ((uint64_t)v16 < (uint64_t)v1) {
                    v19 = a2->f0x0_32;
                    v20 = v16->f0x0_32;
                    if (v19 >= v20) {
                        if (v19 > v20) goto L_141343d46;
                        if (v16 != v17) {
                            local_90 = v17->f0x0_32;
                            *(uint128_u *)local_88 = 0;
                            sub_141344d90(local_88, (void *)v17 + 8);
                            v17->f0x0_32 = v16->f0x0_32;
                            sub_145ecd2a0((void *)v17 + 8, (void *)v16 + 8);
                            v16->f0x0_32 = local_90;
                            sub_145ecd2a0((void *)v16 + 8, local_88);
                            sub_145b801c0(local_88);
                        }
                        v1 = (struct s_141343bd0_0 *)local_a0;
                        v17 = (void *)v17 + 24;
                        a1 = (struct s_141343bd0_0 *)local_98;
                    }
                    v16 = (void *)v16 + 24;
                    continue;
                }
            L_141343d46:
                if ((uint64_t)v18 <= (uint64_t)a1) {
                    v21 = v18;
                } else {
                    do {
                        v21 = (void *)v18 - 24;
                        v22 = v21->f0x0_32;
                        v23 = a2->f0x0_32;
                        if (v22 >= v23) {
                            if (v22 > v23) {
                                v21 = v18;
                                goto L_b24;
                            }
                            v24 = (void *)a2 - 24;
                            if (v18 != a2) {
                                v25 = (void *)a2 - 16;
                                local_90 = v24->f0x0_32;
                                *(uint128_u *)local_88 = 0;
                                sub_141344d90(local_88, v25);
                                v26 = (void *)v18 - 16;
                                v24->f0x0_32 = v21->f0x0_32;
                                sub_145ecd2a0(v25, v26);
                                v21->f0x0_32 = local_90;
                                sub_145ecd2a0(v26, local_88);
                                sub_145b801c0(local_88);
                            }
                            a2 = v24;
                            a1 = (struct s_141343bd0_0 *)local_98;
                            v1 = (struct s_141343bd0_0 *)local_a0;
                        }
                        v18 = v21;
                    } while ((uint64_t)v18 > (uint64_t)a1);
                }
            L_b24:
                if (v16 == v1 && v21 == a1) break;
                if (v21 == a1) {
                    v27 = a2->f0x0_32;
                    if (v17 == v16) {
                        v28 = v27;
                    } else {
                        local_90 = v27;
                        *(uint128_u *)local_88 = 0;
                        sub_141344d90(local_88, (void *)a2 + 8);
                        a2->f0x0_32 = v17->f0x0_32;
                        if (v17 != a2) {
                            v29 = (struct s_141343bd0_32 *)a2->f0x10_64;
                            v30 = a2->f0xc_32;
                            if (v30 != 0) {
                                v31 = ((uint64_t)v30 << 3) + ((uint64_t)v30 << 5);
                                v32 = 0;
                                do {
                                    v33 = (void *)v29 + v32;
                                    *(uint32_u *)(v33 + 28) = 0;
                                    v34 = v33 + 32;
                                    v35 = *(uint64_u *)v34;
                                    if (v35 != 0) {
                                        sub_144d9c130(v35);
                                    }
                                    *(uint32_u *)(v33 + 24) = 0;
                                    *(uint64_u *)v34 = 0;
                                    v32 = v32 + 40;
                                } while (v31 != v32);
                                v29 = (struct s_141343bd0_32 *)a2->f0x10_64;
                            }
                            a2->f0xc_32 = 0;
                            if (v29 != NULL) {
                                sub_144d9c130(v29);
                            }
                            a2->f0x10_64 = 0;
                            a2->f0x8_32 = 0;
                            sub_141344d90((void *)a2 + 8, (void *)v17 + 8);
                        }
                        v17->f0x0_32 = local_90;
                        v36 = (struct s_141343bd0_32 *)v17->f0x10_64;
                        v37 = v17->f0xc_32;
                        if (v37 != 0) {
                            v38 = ((uint64_t)v37 << 3) + ((uint64_t)v37 << 5);
                            v39 = 0;
                            do {
                                v40 = (void *)v36 + v39;
                                *(uint32_u *)(v40 + 28) = 0;
                                v41 = v40 + 32;
                                v42 = *(uint64_u *)v41;
                                if (v42 != 0) {
                                    sub_144d9c130(v42);
                                }
                                *(uint32_u *)(v40 + 24) = 0;
                                *(uint64_u *)v41 = 0;
                                v39 = v39 + 40;
                            } while (v38 != v39);
                            v36 = (struct s_141343bd0_32 *)v17->f0x10_64;
                        }
                        v17->f0xc_32 = 0;
                        if (v36 != NULL) {
                            sub_144d9c130(v36);
                        }
                        v17->f0x10_64 = 0;
                        v17->f0x8_32 = 0;
                        sub_141344d90((void *)v17 + 8, local_88);
                        v43 = *(ptr_u *)&local_88[8];
                        v44 = *(uint32_u *)&local_88[4];
                        if (v44 != 0) {
                            v45 = ((uint64_t)v44 << 3) + ((uint64_t)v44 << 5);
                            v46 = 0;
                            for (;;) {
                                v47 = v43 + v46;
                                *(uint32_u *)(v47 + 28) = 0;
                                v48 = v47 + 32;
                                v49 = *(uint64_u *)v48;
                                if (v49 != 0) {
                                    sub_144d9c130(v49);
                                }
                                *(uint32_u *)(v47 + 24) = 0;
                                *(uint64_u *)v48 = 0;
                                v46 = v46 + 40;
                                if (v45 == v46) break;
                            }
                        }
                        if (v43 != NULL) {
                            sub_144d9c130(v43);
                        }
                        v28 = a2->f0x0_32;
                    }
                    local_90 = v28;
                    *(uint128_u *)local_88 = 0;
                    sub_141344d90(local_88, (void *)a2 + 8);
                    a2->f0x0_32 = v16->f0x0_32;
                    if (v16 != a2) {
                        v50 = (struct s_141343bd0_32 *)a2->f0x10_64;
                        v51 = a2->f0xc_32;
                        if (v51 != 0) {
                            v52 = ((uint64_t)v51 << 3) + ((uint64_t)v51 << 5);
                            v53 = 0;
                            do {
                                v54 = (void *)v50 + v53;
                                *(uint32_u *)(v54 + 28) = 0;
                                v55 = v54 + 32;
                                v56 = *(uint64_u *)v55;
                                if (v56 != 0) {
                                    sub_144d9c130(v56);
                                }
                                *(uint32_u *)(v54 + 24) = 0;
                                *(uint64_u *)v55 = 0;
                                v53 = v53 + 40;
                            } while (v52 != v53);
                            v50 = (struct s_141343bd0_32 *)a2->f0x10_64;
                        }
                        a2->f0xc_32 = 0;
                        if (v50 != NULL) {
                            sub_144d9c130(v50);
                        }
                        a2->f0x10_64 = 0;
                        a2->f0x8_32 = 0;
                        sub_141344d90((void *)a2 + 8, (void *)v16 + 8);
                    }
                    v16->f0x0_32 = local_90;
                    v57 = (struct s_141343bd0_32 *)v16->f0x10_64;
                    v58 = v16->f0xc_32;
                    if (v58 != 0) {
                        v59 = ((uint64_t)v58 << 3) + ((uint64_t)v58 << 5);
                        v60 = 0;
                        do {
                            v61 = (void *)v57 + v60;
                            *(uint32_u *)(v61 + 28) = 0;
                            v62 = v61 + 32;
                            v63 = *(uint64_u *)v62;
                            if (v63 != 0) {
                                sub_144d9c130(v63);
                            }
                            *(uint32_u *)(v61 + 24) = 0;
                            *(uint64_u *)v62 = 0;
                            v60 = v60 + 40;
                        } while (v59 != v60);
                        v57 = (struct s_141343bd0_32 *)v16->f0x10_64;
                    }
                    v16->f0xc_32 = 0;
                    if (v57 != NULL) {
                        sub_144d9c130(v57);
                    }
                    v16->f0x10_64 = 0;
                    v16->f0x8_32 = 0;
                    sub_141344d90((void *)v16 + 8, local_88);
                    v64 = *(ptr_u *)&local_88[8];
                    v65 = *(uint32_u *)&local_88[4];
                    if (v65 != 0) {
                        v66 = ((uint64_t)v65 << 3) + ((uint64_t)v65 << 5);
                        v67 = 0;
                        for (;;) {
                            v68 = v64 + v67;
                            *(uint32_u *)(v68 + 28) = 0;
                            v69 = v68 + 32;
                            v70 = *(uint64_u *)v69;
                            if (v70 != 0) {
                                sub_144d9c130(v70);
                            }
                            *(uint32_u *)(v68 + 24) = 0;
                            *(uint64_u *)v69 = 0;
                            v67 = v67 + 40;
                            if (v66 == v67) break;
                        }
                    }
                    v1 = (struct s_141343bd0_0 *)local_a0;
                    if (v64 != NULL) {
                        sub_144d9c130(v64);
                    }
                    v18 = (struct s_141343bd0_0 *)local_98;
                    v16 = (void *)v16 + 24;
                    a2 = (void *)a2 + 24;
                    v17 = (void *)v17 + 24;
                    a1 = v18;
                } else {
                    v18 = (void *)v21 - 24;
                    if (v16 == v1) {
                        if (v21 != a2) {
                            v71 = (void *)v21 - 16;
                            local_90 = v18->f0x0_32;
                            *(uint128_u *)local_88 = 0;
                            sub_141344d90(local_88, v71);
                            v72 = (void *)a2 - 24;
                            v18->f0x0_32 = *(uint32_u *)v72;
                            v73 = (void *)v21 - 8;
                            v74 = *(ptr_u *)v73;
                            v75 = (void *)v21 - 12;
                            v76 = *(uint32_u *)v75;
                            if (v76 != 0) {
                                *(uint64_u *)&local_88[24] = ((uint64_t)v76 << 3) + ((uint64_t)v76 << 5);
                                v77 = 0;
                                do {
                                    v78 = v74 + v77;
                                    *(uint32_u *)(v78 + 28) = 0;
                                    v79 = v78 + 32;
                                    v80 = *(uint64_u *)v79;
                                    if (v80 != 0) {
                                        sub_144d9c130(v80);
                                    }
                                    *(uint32_u *)(v78 + 24) = 0;
                                    *(uint64_u *)v79 = 0;
                                    v77 = v77 + 40;
                                } while (*(uint64_u *)&local_88[24] != v77);
                                v74 = *(ptr_u *)v73;
                            }
                            *(uint32_u *)v75 = 0;
                            if (v74 != NULL) {
                                sub_144d9c130(v74);
                            }
                            v81 = (void *)a2 - 16;
                            *(uint64_u *)v73 = 0;
                            *(uint32_u *)v71 = 0;
                            sub_141344d90(v71, v81);
                            *(uint32_u *)v72 = local_90;
                            v82 = (void *)a2 - 8;
                            v83 = *(ptr_u *)v82;
                            v84 = (void *)a2 - 12;
                            v85 = *(uint32_u *)v84;
                            if (v85 != 0) {
                                v86 = ((uint64_t)v85 << 3) + ((uint64_t)v85 << 5);
                                v87 = 0;
                                do {
                                    v88 = v83 + v87;
                                    *(uint32_u *)(v88 + 28) = 0;
                                    v89 = v88 + 32;
                                    v90 = *(uint64_u *)v89;
                                    if (v90 != 0) {
                                        sub_144d9c130(v90);
                                    }
                                    *(uint32_u *)(v88 + 24) = 0;
                                    *(uint64_u *)v89 = 0;
                                    v87 = v87 + 40;
                                } while (v86 != v87);
                                v83 = *(ptr_u *)v82;
                            }
                            *(uint32_u *)v84 = 0;
                            if (v83 != NULL) {
                                sub_144d9c130(v83);
                            }
                            *(uint64_u *)v82 = 0;
                            *(uint32_u *)v81 = 0;
                            sub_141344d90(v81, local_88);
                            v91 = *(ptr_u *)&local_88[8];
                            v92 = *(uint32_u *)&local_88[4];
                            if (v92 != 0) {
                                v93 = ((uint64_t)v92 << 3) + ((uint64_t)v92 << 5);
                                v94 = 0;
                                for (;;) {
                                    v95 = v91 + v94;
                                    *(uint32_u *)(v95 + 28) = 0;
                                    v96 = v95 + 32;
                                    v97 = *(uint64_u *)v96;
                                    if (v97 != 0) {
                                        sub_144d9c130(v97);
                                    }
                                    *(uint32_u *)(v95 + 24) = 0;
                                    *(uint64_u *)v96 = 0;
                                    v94 = v94 + 40;
                                    if (v93 == v94) break;
                                }
                            }
                            if (v91 != NULL) {
                                sub_144d9c130(v91);
                            }
                        }
                        v98 = (void *)a2 - 24;
                        v99 = (void *)a2 - 16;
                        local_90 = v98->f0x0_32;
                        *(uint128_u *)local_88 = 0;
                        sub_141344d90(local_88, v99);
                        v100 = (void *)v17 - 24;
                        v101 = (void *)v17 - 16;
                        v98->f0x0_32 = v100->f0x0_32;
                        if (v17 != a2) {
                            v102 = (void *)a2 - 8;
                            v103 = *(ptr_u *)v102;
                            v104 = (void *)a2 - 12;
                            v105 = *(uint32_u *)v104;
                            if (v105 != 0) {
                                *(uint64_u *)&local_88[24] = ((uint64_t)v105 << 3) + ((uint64_t)v105 << 5);
                                v106 = 0;
                                do {
                                    v107 = v103 + v106;
                                    *(uint32_u *)(v107 + 28) = 0;
                                    v108 = v107 + 32;
                                    v109 = *(uint64_u *)v108;
                                    if (v109 != 0) {
                                        sub_144d9c130(v109);
                                    }
                                    *(uint32_u *)(v107 + 24) = 0;
                                    *(uint64_u *)v108 = 0;
                                    v106 = v106 + 40;
                                } while (*(uint64_u *)&local_88[24] != v106);
                                v103 = *(ptr_u *)v102;
                            }
                            *(uint32_u *)v104 = 0;
                            if (v103 != NULL) {
                                sub_144d9c130(v103);
                            }
                            *(uint64_u *)v102 = 0;
                            *(uint32_u *)v99 = 0;
                            sub_141344d90(v99, v101);
                        }
                        v100->f0x0_32 = local_90;
                        v110 = (void *)v17 - 8;
                        v111 = *(ptr_u *)v110;
                        v112 = (void *)v17 - 12;
                        v113 = *(uint32_u *)v112;
                        if (v113 != 0) {
                            v114 = ((uint64_t)v113 << 3) + ((uint64_t)v113 << 5);
                            v115 = 0;
                            do {
                                v116 = v111 + v115;
                                *(uint32_u *)(v116 + 28) = 0;
                                v117 = v116 + 32;
                                v118 = *(uint64_u *)v117;
                                if (v118 != 0) {
                                    sub_144d9c130(v118);
                                }
                                *(uint32_u *)(v116 + 24) = 0;
                                *(uint64_u *)v117 = 0;
                                v115 = v115 + 40;
                            } while (v114 != v115);
                            v111 = *(ptr_u *)v110;
                        }
                        *(uint32_u *)v112 = 0;
                        if (v111 != NULL) {
                            sub_144d9c130(v111);
                        }
                        *(uint64_u *)v110 = 0;
                        *(uint32_u *)v101 = 0;
                        sub_141344d90(v101, local_88);
                        v119 = *(ptr_u *)&local_88[8];
                        v120 = *(uint32_u *)&local_88[4];
                        if (v120 != 0) {
                            v121 = ((uint64_t)v120 << 3) + ((uint64_t)v120 << 5);
                            v122 = 0;
                            for (;;) {
                                v123 = v119 + v122;
                                *(uint32_u *)(v123 + 28) = 0;
                                v124 = v123 + 32;
                                v125 = *(uint64_u *)v124;
                                if (v125 != 0) {
                                    sub_144d9c130(v125);
                                }
                                *(uint32_u *)(v123 + 24) = 0;
                                *(uint64_u *)v124 = 0;
                                v122 = v122 + 40;
                                if (v121 == v122) break;
                            }
                        }
                        if (v119 != NULL) {
                            sub_144d9c130(v119);
                        }
                        a2 = v98;
                        v17 = v100;
                    } else {
                        local_90 = v16->f0x0_32;
                        *(uint128_u *)local_88 = 0;
                        sub_141344d90(local_88, (void *)v16 + 8);
                        v126 = (void *)v21 - 16;
                        v16->f0x0_32 = v18->f0x0_32;
                        if ((void *)v126 != &v16->f0x8_32) {
                            v127 = v16->f0x10_64;
                            v128 = v16->f0xc_32;
                            if (v128 != 0) {
                                *(uint64_u *)&local_88[24] = ((uint64_t)v128 << 3) + ((uint64_t)v128 << 5);
                                v129 = 0;
                                do {
                                    v130 = v127 + v129;
                                    *(uint32_u *)(v130 + 28) = 0;
                                    *(uint64_u *)&local_88[40] = v129;
                                    v131 = *(uint64_u *)(v130 + 32);
                                    if (v131 != 0) {
                                        sub_144d9c130(v131);
                                    }
                                    v132 = *(uint64_u *)&local_88[40];
                                    v133 = v127 + v132;
                                    *(uint32_u *)(v133 + 24) = 0;
                                    *(uint64_u *)(v133 + 32) = 0;
                                    v129 = v132 + 40;
                                } while (*(uint64_u *)&local_88[24] != v129);
                                v127 = v16->f0x10_64;
                            }
                            v16->f0xc_32 = 0;
                            if (v127 != 0) {
                                sub_144d9c130(v127);
                            }
                            v16->f0x10_64 = 0;
                            v16->f0x8_32 = 0;
                            sub_141344d90((void *)v16 + 8, v126);
                        }
                        v18->f0x0_32 = local_90;
                        v134 = (void *)v21 - 8;
                        v135 = *(ptr_u *)v134;
                        v136 = (void *)v21 - 12;
                        v137 = *(uint32_u *)v136;
                        if (v137 != 0) {
                            *(uint64_u *)&local_88[24] = ((uint64_t)v137 << 3) + ((uint64_t)v137 << 5);
                            v138 = 0;
                            do {
                                v139 = v135 + v138;
                                *(uint32_u *)(v139 + 28) = 0;
                                v140 = v139 + 32;
                                v141 = *(uint64_u *)v140;
                                if (v141 != 0) {
                                    sub_144d9c130(v141);
                                }
                                *(uint32_u *)(v139 + 24) = 0;
                                *(uint64_u *)v140 = 0;
                                v138 = v138 + 40;
                            } while (*(uint64_u *)&local_88[24] != v138);
                            v135 = *(ptr_u *)v134;
                        }
                        *(uint32_u *)v136 = 0;
                        if (v135 != NULL) {
                            sub_144d9c130(v135);
                        }
                        *(uint64_u *)v134 = 0;
                        *(uint32_u *)v126 = 0;
                        sub_141344d90(v126, local_88);
                        v142 = *(ptr_u *)&local_88[8];
                        v143 = *(uint32_u *)&local_88[4];
                        if (v143 != 0) {
                            v144 = ((uint64_t)v143 << 3) + ((uint64_t)v143 << 5);
                            v145 = 0;
                            for (;;) {
                                v146 = v142 + v145;
                                *(uint32_u *)(v146 + 28) = 0;
                                v147 = v146 + 32;
                                v148 = *(uint64_u *)v147;
                                if (v148 != 0) {
                                    sub_144d9c130(v148);
                                }
                                *(uint32_u *)(v146 + 24) = 0;
                                *(uint64_u *)v147 = 0;
                                v145 = v145 + 40;
                                if (v144 == v145) break;
                            }
                        }
                        if (v142 != NULL) {
                            sub_144d9c130(v142);
                        }
                        v16 = (void *)v16 + 24;
                    }
                    v1 = (struct s_141343bd0_0 *)local_a0;
                    a1 = (struct s_141343bd0_0 *)local_98;
                }
            }
            v149 = *(uint64_u *)&local_88[16];
            a3 = (v149 >> 2) + (v149 >> 1);
            if ((int64_t)((uint64_t)a2 - (uint64_t)a1) >= (int64_t)(*(uint64_u *)&local_88[32] - (uint64_t)v17)) {
                sub_141343bd0(v17, v1, a3);
                v1 = a2;
                v17 = a1;
            } else {
                sub_141343bd0(a1, a2, a3);
                a1 = v17;
                a2 = v1;
            }
            if ((int64_t)((uint64_t)v1 - (uint64_t)a1) < 792) {
                a1 = v17;
                break;
            }
        }
    }
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x18_32 == a2) {
        return;
    }
    local_98 = (uint64_t)&a1->f0x8_32;
    v150 = a1;
    v151 = (void *)a1 + 24;
    for (;;) {
        local_90 = v150->f0x18_32;
        *(uint128_u *)local_88 = 0;
        sub_141344d90(local_88, (void *)v150 + 32);
        v152 = local_90;
        if (v152 < a1->f0x0_32) {
            v153 = v151;
            v154 = (void *)v150 + 48;
            do {
                v155 = v154 - 24;
                *(uint32_u *)v155 = *(uint32_u *)((void *)v153 - 24);
                v156 = v154 - 8;
                v157 = *(ptr_u *)v156;
                v158 = v154 - 12;
                v159 = *(uint32_u *)v158;
                if (v159 != 0) {
                    local_a0 = (uint64_t)v153;
                    *(uint64_u *)&local_88[16] = ((uint64_t)v159 << 3) + ((uint64_t)v159 << 5);
                    v160 = 0;
                    do {
                        v161 = v157 + v160;
                        *(uint32_u *)(v161 + 28) = 0;
                        v162 = v161 + 32;
                        v163 = *(uint64_u *)v162;
                        if (v163 != 0) {
                            sub_144d9c130(v163);
                        }
                        v164 = (struct s_141343bd0_0 *)local_a0;
                        *(uint32_u *)(v161 + 24) = 0;
                        *(uint64_u *)v162 = 0;
                        v160 = v160 + 40;
                    } while (*(uint64_u *)&local_88[16] != v160);
                    v157 = *(ptr_u *)v156;
                } else {
                    v164 = v153;
                }
                *(uint32_u *)v158 = 0;
                if (v157 != NULL) {
                    sub_144d9c130(v157);
                }
                v153 = (void *)v164 - 24;
                v165 = v154 - 16;
                *(uint64_u *)v156 = 0;
                *(uint32_u *)v165 = 0;
                sub_141344d90(v165, (void *)v164 - 16);
                v154 = v155;
            } while (v153 != a1);
            a1->f0x0_32 = local_90;
            v166 = (struct s_141343bd0_32 *)a1->f0x10_64;
            v167 = a1->f0xc_32;
            if (v167 != 0) {
                v168 = ((uint64_t)v167 << 3) + ((uint64_t)v167 << 5);
                v169 = 0;
                do {
                    v170 = (void *)v166 + v169;
                    *(uint32_u *)(v170 + 28) = 0;
                    v171 = v170 + 32;
                    v172 = *(uint64_u *)v171;
                    if (v172 != 0) {
                        sub_144d9c130(v172);
                    }
                    *(uint32_u *)(v170 + 24) = 0;
                    *(uint64_u *)v171 = 0;
                    v169 = v169 + 40;
                } while (v168 != v169);
                v166 = (struct s_141343bd0_32 *)a1->f0x10_64;
            }
            v173 = (struct s_141343bd0_33 *)local_98;
            a1->f0xc_32 = 0;
            v174 = (void *)a1 + 16;
        } else {
            v175 = (void *)v151 - 24;
            v176 = v175->f0x0_32;
            if (v152 >= v176) {
                v177 = v152;
                v178 = v151;
            } else {
                v179 = v151;
                v180 = v176;
                do {
                    v179->f0x0_32 = v180;
                    v181 = (struct s_141343bd0_32 *)v179->f0x10_64;
                    v182 = v179->f0xc_32;
                    if (v182 != 0) {
                        local_a0 = (uint64_t)v175;
                        *(uint64_u *)&local_88[16] = ((uint64_t)v182 << 3) + ((uint64_t)v182 << 5);
                        v183 = 0;
                        do {
                            v184 = (void *)v181 + v183;
                            *(uint32_u *)(v184 + 28) = 0;
                            v185 = v184 + 32;
                            v186 = *(uint64_u *)v185;
                            if (v186 != 0) {
                                sub_144d9c130(v186);
                            }
                            v175 = (struct s_141343bd0_0 *)local_a0;
                            *(uint32_u *)(v184 + 24) = 0;
                            *(uint64_u *)v185 = 0;
                            v183 = v183 + 40;
                        } while (*(uint64_u *)&local_88[16] != v183);
                        v181 = (struct s_141343bd0_32 *)v179->f0x10_64;
                    }
                    v179->f0xc_32 = 0;
                    if (v181 != NULL) {
                        sub_144d9c130(v181);
                    }
                    v179->f0x10_64 = 0;
                    v179->f0x8_32 = 0;
                    v187 = (void *)v179 - 12;
                    v188 = *(uint32_u *)v187;
                    v189 = (void *)v179 - 16;
                    v190 = *(uint32_u *)v189;
                    if (((v190 != 0) | (v188 == 0)) != 1) {
                        local_a0 = (uint64_t)v175;
                        sub_142b07b50((void *)v179 + 8, v188);
                        v191 = *(uint32_u *)v187;
                        v192 = (struct s_141343bd0_32 *)v179->f0x10_64;
                        if (v191 == 0) {
                            v193 = 0;
                        } else {
                            v194 = *(ptr_u *)((void *)v179 - 8);
                            v195 = ((uint64_t)v191 << 3) + ((uint64_t)v191 << 5);
                            *(uint64_u *)&local_88[32] = v195;
                            *(uint64_u *)&local_88[24] = v195;
                            *(ptr_u *)&local_88[16] = v194;
                            v196 = v194 + 24;
                            do {
                                if (v192 != NULL) {
                                    v192->f0xe_64 = *(uint64_u *)((void *)v196 - 10);
                                    v197 = (void *)v192 + 24;
                                    *(uint128_u *)v192 = *(uint128_u *)((void *)v196 - 24);
                                    *(uint128_u *)v197 = 0;
                                    sub_142510130(v197, v196);
                                }
                                v198 = *(uint64_u *)&local_88[24];
                                *(uint64_u *)&local_88[24] = v198 - 40;
                                v192 = (void *)v192 + 40;
                                v196 = (void *)v196 + 40;
                            } while (v198 != 40);
                            v199 = 0;
                            do {
                                v200 = *(uint64_u *)&local_88[16] + v199;
                                *(uint32_u *)(v200 + 28) = 0;
                                v201 = *(uint64_u *)(v200 + 32);
                                if (v201 != 0) {
                                    sub_144d9c130(v201);
                                }
                                v202 = *(uint64_u *)&local_88[16] + v199;
                                *(uint32_u *)(v202 + 24) = 0;
                                *(uint64_u *)(v202 + 32) = 0;
                                v199 = v199 + 40;
                            } while (*(uint64_u *)&local_88[32] != v199);
                            v193 = *(uint32_u *)v187;
                            v192 = (struct s_141343bd0_32 *)v179->f0x10_64;
                        }
                        v179->f0x8_32 = *(uint32_u *)v189;
                        v178 = (struct s_141343bd0_0 *)local_a0;
                        *(uint64_u *)v189 = 0;
                        v179->f0xc_32 = v193;
                        if (v192 != NULL) {
                            sub_144d9c130(v192);
                            v178 = (struct s_141343bd0_0 *)local_a0;
                        }
                    } else {
                        v179->f0x8_32 = v190;
                        v179->f0xc_32 = v188;
                        *(uint32_u *)v187 = 0;
                        v178 = v175;
                    }
                    v203 = (void *)v179 - 8;
                    v175 = (void *)v178 - 24;
                    v179->f0x10_64 = *(uint64_u *)v203;
                    *(uint64_u *)v203 = 0;
                    *(uint32_u *)v189 = 0;
                    v204 = local_90;
                    v205 = v175->f0x0_32;
                    v179 = v178;
                    v180 = v205;
                } while (v204 < v180);
                v177 = v204;
            }
            v178->f0x0_32 = v177;
            v166 = (struct s_141343bd0_32 *)v178->f0x10_64;
            v206 = v178->f0xc_32;
            if (v206 != 0) {
                local_a0 = (uint64_t)v178;
                *(uint64_u *)&local_88[16] = ((uint64_t)v206 << 3) + ((uint64_t)v206 << 5);
                v207 = 0;
                do {
                    v208 = (void *)v166 + v207;
                    *(uint32_u *)(v208 + 28) = 0;
                    v209 = v208 + 32;
                    v210 = *(uint64_u *)v209;
                    if (v210 != 0) {
                        sub_144d9c130(v210);
                    }
                    v211 = (struct s_141343bd0_0 *)local_a0;
                    *(uint32_u *)(v208 + 24) = 0;
                    *(uint64_u *)v209 = 0;
                    v207 = v207 + 40;
                } while (*(uint64_u *)&local_88[16] != v207);
                v166 = (struct s_141343bd0_32 *)v178->f0x10_64;
            } else {
                v211 = v178;
            }
            v211->f0xc_32 = 0;
            v173 = (void *)v211 + 8;
            v174 = (void *)v178 + 16;
        }
        if (v166 != NULL) {
            sub_144d9c130(v166);
        }
        *(uint64_u *)v174 = 0;
        v173->f0x0_32 = 0;
        sub_141344d90(v173, local_88);
        v212 = *(ptr_u *)&local_88[8];
        v213 = *(uint32_u *)&local_88[4];
        if (v213 != 0) {
            v214 = ((uint64_t)v213 << 3) + ((uint64_t)v213 << 5);
            v215 = 0;
            for (;;) {
                v216 = v212 + v215;
                *(uint32_u *)(v216 + 28) = 0;
                v217 = v216 + 32;
                v218 = *(uint64_u *)v217;
                if (v218 != 0) {
                    sub_144d9c130(v218);
                }
                *(uint32_u *)(v216 + 24) = 0;
                *(uint64_u *)v217 = 0;
                v215 = v215 + 40;
                if (v214 == v215) break;
            }
        }
        if (v212 != NULL) {
            sub_144d9c130(v212);
        }
        if ((void *)&v151->f0x18_32 != a2) {
            v150 = v151;
            v151 = (void *)v151 + 24;
        } else {
            break;
        }
    }
    return;
}

void sub_141344d90(struct s_141344d90_0 *a1, struct s_141344d90_1 *a2)
{
    uint32_t v1, v2;
    void *v3, *v8, *v10, *v11;
    uint64_t v4, v7, v9, v12, v13;
    struct s_141344d90_32 *v5;
    struct s_142510130_1 *v6;

    v1 = a2->f0x4_32;
    if (v1 != 0 && a2->f0x0_32 == 0) {
        sub_142b07b50(a1, v1);
        v2 = a2->f0x4_32;
        if (v2 != 0) {
            v3 = (void *)a2->f0x8_64;
            v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 5);
            v5 = (struct s_141344d90_32 *)a1->f0x8_64;
            v6 = v3 + 24;
            v7 = v4;
            do {
                if (v5 != NULL) {
                    v5->f0xe_64 = *(uint64_u *)((void *)v6 - 10);
                    v8 = (void *)v5 + 24;
                    *(uint128_u *)v5 = *(uint128_u *)((void *)v6 - 24);
                    *(uint128_u *)v8 = 0;
                    sub_142510130(v8, v6);
                }
                v5 = (void *)v5 + 40;
                v6 = (void *)v6 + 40;
                v7 = v7 - 40;
            } while (v7 != 0);
            v9 = 0;
            do {
                v10 = v3 + v9;
                *(uint32_u *)(v10 + 28) = 0;
                v11 = v10 + 32;
                v12 = *(uint64_u *)v11;
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
                *(uint32_u *)(v10 + 24) = 0;
                *(uint64_u *)v11 = 0;
                v9 = v9 + 40;
            } while (v4 != v9);
        }
    }
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    v13 = a1->f0x8_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return;
}

void sub_141344ed0(struct s_141344ed0_0 *a1, struct s_141344ed0_1 *a2, struct s_141344ed0_2 *a3)
{
    uint32_t v1, v3, v9, v16, v22, v23, v25, v31, v38, v44, v46, v53, v60;
    void *v2, *v5, *v6, *v8, *v12, *v13, *v15, *v19, *v20, *v24, *v27, *v28, *v30, *v34, *v35, *v37, *v41,
        *v42, *v45, *v49, *v50, *v52, *v56, *v57, *v59, *v63, *v64;
    uint64_t v4, v7, v10, v11, v14, v17, v18, v21, v26, v29, v32, v33, v36, v39, v40, v43, v47, v48, v51,
        v54, v55, v58, v61, v62, v65;
    uint64_t local_60;
    uint32_t local_58;
    uint8_t local_50[16];

    v1 = a2->f0x0_32;
    if (v1 < a1->f0x0_32) {
        local_58 = v1;
        *(uint128_u *)local_50 = 0;
        sub_141344d90(local_50, (void *)a2 + 8);
        a2->f0x0_32 = a1->f0x0_32;
        if ((void *)a1 != a2) {
            v2 = (void *)a2->f0x10_64;
            v3 = a2->f0xc_32;
            if (v3 != 0) {
                local_60 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 5);
                v4 = 0;
                do {
                    v5 = v2 + v4;
                    *(uint32_u *)(v5 + 28) = 0;
                    v6 = v5 + 32;
                    v7 = *(uint64_u *)v6;
                    if (v7 != 0) {
                        sub_144d9c130(v7);
                    }
                    *(uint32_u *)(v5 + 24) = 0;
                    *(uint64_u *)v6 = 0;
                    v4 = v4 + 40;
                } while (local_60 != v4);
                v2 = (void *)a2->f0x10_64;
            }
            a2->f0xc_32 = 0;
            if (v2 != NULL) {
                sub_144d9c130(v2);
            }
            a2->f0x10_64 = 0;
            a2->f0x8_32 = 0;
            sub_141344d90((void *)a2 + 8, (void *)a1 + 8);
        }
        a1->f0x0_32 = local_58;
        v8 = (void *)a1->f0x10_64;
        v9 = a1->f0xc_32;
        if (v9 != 0) {
            v10 = ((uint64_t)v9 << 3) + ((uint64_t)v9 << 5);
            v11 = 0;
            do {
                v12 = v8 + v11;
                *(uint32_u *)(v12 + 28) = 0;
                v13 = v12 + 32;
                v14 = *(uint64_u *)v13;
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
                *(uint32_u *)(v12 + 24) = 0;
                *(uint64_u *)v13 = 0;
                v11 = v11 + 40;
            } while (v10 != v11);
            v8 = (void *)a1->f0x10_64;
        }
        a1->f0xc_32 = 0;
        if (v8 != NULL) {
            sub_144d9c130(v8);
        }
        a1->f0x10_64 = 0;
        a1->f0x8_32 = 0;
        sub_141344d90((void *)a1 + 8, local_50);
        v15 = *(ptr_u *)&local_50[8];
        v16 = *(uint32_u *)&local_50[4];
        if (v16 != 0) {
            v17 = ((uint64_t)v16 << 3) + ((uint64_t)v16 << 5);
            v18 = 0;
            for (;;) {
                v19 = v15 + v18;
                *(uint32_u *)(v19 + 28) = 0;
                v20 = v19 + 32;
                v21 = *(uint64_u *)v20;
                if (v21 != 0) {
                    sub_144d9c130(v21);
                }
                *(uint32_u *)(v19 + 24) = 0;
                *(uint64_u *)v20 = 0;
                v18 = v18 + 40;
                if (v17 == v18) break;
            }
        }
        if (v15 != NULL) {
            sub_144d9c130(v15);
        }
        v22 = a2->f0x0_32;
    } else {
        v22 = v1;
    }
    v23 = a3->f0x0_32;
    if (v23 >= v22) {
        return;
    }
    local_58 = v23;
    *(uint128_u *)local_50 = 0;
    sub_141344d90(local_50, (void *)a3 + 8);
    a3->f0x0_32 = a2->f0x0_32;
    if ((void *)a2 != a3) {
        v24 = (void *)a3->f0x10_64;
        v25 = a3->f0xc_32;
        if (v25 != 0) {
            local_60 = ((uint64_t)v25 << 3) + ((uint64_t)v25 << 5);
            v26 = 0;
            do {
                v27 = v24 + v26;
                *(uint32_u *)(v27 + 28) = 0;
                v28 = v27 + 32;
                v29 = *(uint64_u *)v28;
                if (v29 != 0) {
                    sub_144d9c130(v29);
                }
                *(uint32_u *)(v27 + 24) = 0;
                *(uint64_u *)v28 = 0;
                v26 = v26 + 40;
            } while (local_60 != v26);
            v24 = (void *)a3->f0x10_64;
        }
        a3->f0xc_32 = 0;
        if (v24 != NULL) {
            sub_144d9c130(v24);
        }
        a3->f0x10_64 = 0;
        a3->f0x8_32 = 0;
        sub_141344d90((void *)a3 + 8, (void *)a2 + 8);
    }
    a2->f0x0_32 = local_58;
    v30 = (void *)a2->f0x10_64;
    v31 = a2->f0xc_32;
    if (v31 != 0) {
        v32 = ((uint64_t)v31 << 3) + ((uint64_t)v31 << 5);
        v33 = 0;
        do {
            v34 = v30 + v33;
            *(uint32_u *)(v34 + 28) = 0;
            v35 = v34 + 32;
            v36 = *(uint64_u *)v35;
            if (v36 != 0) {
                sub_144d9c130(v36);
            }
            *(uint32_u *)(v34 + 24) = 0;
            *(uint64_u *)v35 = 0;
            v33 = v33 + 40;
        } while (v32 != v33);
        v30 = (void *)a2->f0x10_64;
    }
    a2->f0xc_32 = 0;
    if (v30 != NULL) {
        sub_144d9c130(v30);
    }
    a2->f0x10_64 = 0;
    a2->f0x8_32 = 0;
    sub_141344d90((void *)a2 + 8, local_50);
    v37 = *(ptr_u *)&local_50[8];
    v38 = *(uint32_u *)&local_50[4];
    if (v38 != 0) {
        v39 = ((uint64_t)v38 << 3) + ((uint64_t)v38 << 5);
        v40 = 0;
        for (;;) {
            v41 = v37 + v40;
            *(uint32_u *)(v41 + 28) = 0;
            v42 = v41 + 32;
            v43 = *(uint64_u *)v42;
            if (v43 != 0) {
                sub_144d9c130(v43);
            }
            *(uint32_u *)(v41 + 24) = 0;
            *(uint64_u *)v42 = 0;
            v40 = v40 + 40;
            if (v39 == v40) break;
        }
    }
    if (v37 != NULL) {
        sub_144d9c130(v37);
    }
    v44 = a2->f0x0_32;
    if (v44 >= a1->f0x0_32) {
        return;
    }
    local_58 = v44;
    *(uint128_u *)local_50 = 0;
    sub_141344d90(local_50, (void *)a2 + 8);
    a2->f0x0_32 = a1->f0x0_32;
    if ((void *)a1 != a2) {
        v45 = (void *)a2->f0x10_64;
        v46 = a2->f0xc_32;
        if (v46 != 0) {
            v47 = ((uint64_t)v46 << 3) + ((uint64_t)v46 << 5);
            v48 = 0;
            do {
                v49 = v45 + v48;
                *(uint32_u *)(v49 + 28) = 0;
                v50 = v49 + 32;
                v51 = *(uint64_u *)v50;
                if (v51 != 0) {
                    sub_144d9c130(v51);
                }
                *(uint32_u *)(v49 + 24) = 0;
                *(uint64_u *)v50 = 0;
                v48 = v48 + 40;
            } while (v47 != v48);
            v45 = (void *)a2->f0x10_64;
        }
        a2->f0xc_32 = 0;
        if (v45 != NULL) {
            sub_144d9c130(v45);
        }
        a2->f0x10_64 = 0;
        a2->f0x8_32 = 0;
        sub_141344d90((void *)a2 + 8, (void *)a1 + 8);
    }
    a1->f0x0_32 = local_58;
    v52 = (void *)a1->f0x10_64;
    v53 = a1->f0xc_32;
    if (v53 != 0) {
        v54 = ((uint64_t)v53 << 3) + ((uint64_t)v53 << 5);
        v55 = 0;
        do {
            v56 = v52 + v55;
            *(uint32_u *)(v56 + 28) = 0;
            v57 = v56 + 32;
            v58 = *(uint64_u *)v57;
            if (v58 != 0) {
                sub_144d9c130(v58);
            }
            *(uint32_u *)(v56 + 24) = 0;
            *(uint64_u *)v57 = 0;
            v55 = v55 + 40;
        } while (v54 != v55);
        v52 = (void *)a1->f0x10_64;
    }
    a1->f0xc_32 = 0;
    if (v52 != NULL) {
        sub_144d9c130(v52);
    }
    a1->f0x10_64 = 0;
    a1->f0x8_32 = 0;
    sub_141344d90((void *)a1 + 8, local_50);
    v59 = *(ptr_u *)&local_50[8];
    v60 = *(uint32_u *)&local_50[4];
    if (v60 != 0) {
        v61 = ((uint64_t)v60 << 3) + ((uint64_t)v60 << 5);
        v62 = 0;
        for (;;) {
            v63 = v59 + v62;
            *(uint32_u *)(v63 + 28) = 0;
            v64 = v63 + 32;
            v65 = *(uint64_u *)v64;
            if (v65 != 0) {
                sub_144d9c130(v65);
            }
            *(uint32_u *)(v63 + 24) = 0;
            *(uint64_u *)v64 = 0;
            v62 = v62 + 40;
            if (v61 == v62) break;
        }
    }
    if (v59 != NULL) {
        sub_144d9c130(v59);
    }
    return;
}
