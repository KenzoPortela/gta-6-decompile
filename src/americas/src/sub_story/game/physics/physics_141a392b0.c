#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141a392b0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/physics/physics_144446b90.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/physics/physics_14517ba70.h"

void sub_141a392b0(void *a1, void *a2, int64_t a3)
{
    uint64_t v1, v2, v15, v16, v17, v18, v134, v183, v185, v192, v197;
    int64_t v3, v6, v12;
    void *v4, *v5, *v7, *v8, *v9, *v10, *v11, *v13, *v14, *v19, *v22, *v23, *v27, *v41, *v43, *v59, *v60,
        *v64, *v78, *v80, *v94, *v95, *v98, *v99, *v103, *v117, *v119, *v135, *v138, *v139, *v143, *v157,
        *v159, *v173, *v176, *v179, *v186, *v187, *v188, *v189, *v193, *v194, *v198, *v200, *v215, *v218;
    uint32_t v20, v21, v24, v25, v31, v32, v37, v38, v47, v48, v53, v54, v57, v58, v61, v62, v68, v69,
        v74, v75, v84, v85, v90, v91, v96, v97, v100, v101, v107, v108, v113, v114, v123, v124, v129,
        v130, v133, v136, v137, v140, v141, v147, v148, v153, v154, v163, v164, v169, v170, v174, v175,
        v177, v178, v180, v181, v182, v184, v190, v199, v204, v205, v210, v211, v217, v219, v223, v224,
        v229, v230;
    struct s_141a392b0_33 *v26;
    struct s_141a392b0_34 *v28;
    struct s_144ece020_0 *v29;
    struct s_141a392b0_35 *v30, *v33;
    struct s_144ece020_0 *v34;
    struct s_144ece020_0 *v35;
    struct s_141a392b0_36 *v36, *v39;
    struct s_144ece020_0 *v40;
    struct s_141a392b0_38 *v42;
    struct s_141a392b0_39 *v44;
    struct s_144ece020_0 *v45;
    struct s_141a392b0_40 *v46, *v49;
    struct s_144ece020_0 *v50;
    struct s_144ece020_0 *v51;
    struct s_141a392b0_41 *v52, *v55;
    struct s_144ece020_0 *v56;
    struct s_141a392b0_43 *v63;
    struct s_141a392b0_44 *v65;
    struct s_144ece020_0 *v66;
    struct s_141a392b0_45 *v67, *v70;
    struct s_144ece020_0 *v71;
    struct s_144ece020_0 *v72;
    struct s_141a392b0_46 *v73, *v76;
    struct s_144ece020_0 *v77;
    struct s_141a392b0_48 *v79;
    struct s_141a392b0_49 *v81;
    struct s_144ece020_0 *v82;
    struct s_141a392b0_50 *v83, *v86;
    struct s_144ece020_0 *v87;
    struct s_144ece020_0 *v88;
    struct s_141a392b0_51 *v89, *v92;
    struct s_144ece020_0 *v93;
    struct s_141a392b0_53 *v102;
    struct s_141a392b0_54 *v104;
    struct s_144ece020_0 *v105;
    struct s_141a392b0_55 *v106, *v109;
    struct s_144ece020_0 *v110;
    struct s_144ece020_0 *v111;
    struct s_141a392b0_56 *v112, *v115;
    struct s_144ece020_0 *v116;
    struct s_141a392b0_58 *v118;
    struct s_141a392b0_59 *v120;
    struct s_144ece020_0 *v121;
    struct s_141a392b0_60 *v122, *v125;
    struct s_144ece020_0 *v126;
    struct s_144ece020_0 *v127;
    struct s_141a392b0_61 *v128, *v131;
    struct s_144ece020_0 *v132;
    struct s_141a392b0_63 *v142;
    struct s_141a392b0_64 *v144;
    struct s_144ece020_0 *v145;
    struct s_141a392b0_65 *v146, *v149;
    struct s_144ece020_0 *v150;
    struct s_144ece020_0 *v151;
    struct s_141a392b0_66 *v152, *v155;
    struct s_144ece020_0 *v156;
    struct s_141a392b0_68 *v158;
    struct s_141a392b0_69 *v160;
    struct s_144ece020_0 *v161;
    struct s_141a392b0_70 *v162, *v165;
    struct s_144ece020_0 *v166;
    struct s_144ece020_0 *v167;
    struct s_141a392b0_71 *v168, *v171;
    struct s_144ece020_0 *v172;
    struct s_141a392b0_72 *v191;
    uint16_t v195, v214;
    struct s_141a392b0_73 *v196;
    struct s_141a392b0_74 *v201;
    struct s_144ece020_0 *v202;
    struct s_141a392b0_75 *v203, *v206;
    struct s_144ece020_0 *v207;
    struct s_144ece020_0 *v208;
    struct s_141a392b0_76 *v209, *v212;
    struct s_144ece020_0 *v213;
    struct s_141a392b0_78 *v216;
    struct s_141a392b0_79 *v220;
    struct s_144ece020_0 *v221;
    struct s_141a392b0_80 *v222, *v225;
    struct s_144ece020_0 *v226;
    struct s_144ece020_0 *v227;
    struct s_141a392b0_81 *v228, *v231;
    struct s_144ece020_0 *v232;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;

    local_70 = (uint64_t)a2;
    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 128) {
        do {
            local_60 = (uint64_t)a1;
            if (a3 < 1) {
                v2 = v1 >> 2;
                v3 = (v1 >> 3) - 1;
                for (;;) {
                    v4 = (void *)local_60;
                    local_48 = *(uint32_u *)(a1 + (v3 << 2));
                    sub_1444489c0(v4, v3, v2, &local_48);
                    a1 = (void *)local_60;
                    if ((uint64_t)(v3 + 1) > 1) {
                        v3 = v3 - 1;
                    } else {
                        break;
                    }
                }
                v5 = (void *)local_70;
                v6 = (uint64_t)v5 - (uint64_t)a1;
                if (v6 < 5) {
                    return;
                }
                v7 = v5 - 4;
                for (;;) {
                    v6 = v6 - 4;
                    local_44 = *(uint32_u *)v7;
                    v8 = (void *)local_60;
                    *(uint32_u *)v7 = *(uint32_u *)a1;
                    sub_1444489c0(v8, 0, v6 >> 2, &local_44);
                    if (v6 <= 4) {
                        return;
                    }
                    v7 = v7 - 4;
                    a1 = (void *)local_60;
                }
            }
            v9 = (void *)local_70;
            local_58 = a3;
            local_50 = (uint64_t)a2;
            v10 = a1 + (v1 >> 3 << 2);
            v11 = v9 - 4;
            v12 = (int64_t)((uint64_t)v11 - (uint64_t)a1) >> 2;
            if (v12 < 41) {
                v13 = a1;
                v14 = v11;
            } else {
                v15 = v12 + 1;
                v16 = v15 & 0xfffffffffffffff8;
                v17 = v15 >> 3 << 2;
                v13 = a1 + v17;
                sub_144448c80(a1, v13, a1 + v16);
                sub_144448c80(v10 - v17, v10, v10 + v17);
                v14 = v11 - v17;
                sub_144448c80(v11 - v16, v14, v11);
            }
            sub_144448c80(v13, v10, v14);
            a2 = v10;
            v18 = local_70;
            for (;;) {
                v19 = a2 - 4;
                v20 = *(uint32_u *)v19;
                v21 = *(uint32_u *)a2;
                v22 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                v23 = v22 + ((uint32_t)(uint16_t)v20 << 4);
                if (*(uint16_u *)(v23 + 8) != (uint16_t)(v20 >> 16)) {
                    v24 = v21;
                    v25 = v20;
                } else {
                    v26 = *(ptr_u *)v23;
                    if (v26 == NULL) {
                        v24 = v21;
                        v25 = v20;
                    } else {
                        v27 = v22 + ((uint32_t)(uint16_t)v21 << 4);
                        if (*(uint16_u *)(v27 + 8) != (uint16_t)(v21 >> 16)) break;
                        v28 = *(ptr_u *)v27;
                        if (v28 == NULL) break;
                        v29 = (struct s_144ece020_0 *)v26->f0x20_64;
                        if (v29 == NULL) {
                            v30 = NULL;
                            v31 = 0;
                        } else {
                            v30 = (struct s_141a392b0_35 *)sub_14517be30(v29);
                            if (v30 == NULL) {
                                v31 = 0;
                            } else {
                                v32 = 1;
                                v33 = v30;
                                for (;;) {
                                    v31 = v32;
                                    v34 = (struct s_144ece020_0 *)v33->f0x20_64;
                                    if (v34 == NULL) break;
                                    v33 = (struct s_141a392b0_35 *)sub_14517be30(v34);
                                    if (v33 == NULL) break;
                                    v32 = v32 + 1;
                                }
                            }
                        }
                        v35 = (struct s_144ece020_0 *)v28->f0x20_64;
                        if (v35 == NULL) {
                            v36 = NULL;
                            v37 = 0;
                        } else {
                            v36 = (struct s_141a392b0_36 *)sub_14517be30(v35);
                            if (v36 == NULL) {
                                v37 = 0;
                            } else {
                                v38 = 1;
                                v39 = v36;
                                for (;;) {
                                    v37 = v38;
                                    v40 = (struct s_144ece020_0 *)v39->f0x20_64;
                                    if (v40 == NULL) break;
                                    v39 = (struct s_141a392b0_36 *)sub_14517be30(v40);
                                    if (v39 == NULL) break;
                                    v38 = v38 + 1;
                                }
                            }
                        }
                        if ((uint8_t)(v31 == v37 ? (uint32_t)((uint64_t)v30 < (uint64_t)v36) : (uint32_t)(v31 < v37)) != 0) {
                            v18 = local_70;
                            break;
                        }
                        v24 = *(uint32_u *)a2;
                        v22 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                        v25 = *(uint32_u *)v19;
                        v18 = local_70;
                    }
                }
                v41 = v22 + ((uint32_t)(uint16_t)v24 << 4);
                if (*(uint16_u *)(v41 + 8) != (uint16_t)(v24 >> 16)) goto continue_b49;
                v42 = *(ptr_u *)v41;
                if (v42 == NULL) goto continue_b49;
                v43 = v22 + ((uint32_t)(uint16_t)v25 << 4);
                if (*(uint16_u *)(v43 + 8) != (uint16_t)(v25 >> 16)) break;
                v44 = *(ptr_u *)v43;
                if (v44 == NULL) break;
                v45 = (struct s_144ece020_0 *)v42->f0x20_64;
                if (v45 == NULL) {
                    v46 = NULL;
                    v47 = 0;
                } else {
                    v46 = (struct s_141a392b0_40 *)sub_14517be30(v45);
                    if (v46 == NULL) {
                        v47 = 0;
                    } else {
                        v48 = 1;
                        v49 = v46;
                        for (;;) {
                            v47 = v48;
                            v50 = (struct s_144ece020_0 *)v49->f0x20_64;
                            if (v50 == NULL) break;
                            v49 = (struct s_141a392b0_40 *)sub_14517be30(v50);
                            if (v49 == NULL) break;
                            v48 = v48 + 1;
                        }
                    }
                }
                v51 = (struct s_144ece020_0 *)v44->f0x20_64;
                if (v51 == NULL) {
                    v52 = NULL;
                    v53 = 0;
                } else {
                    v52 = (struct s_141a392b0_41 *)sub_14517be30(v51);
                    if (v52 == NULL) {
                        v53 = 0;
                    } else {
                        v54 = 1;
                        v55 = v52;
                        for (;;) {
                            v53 = v54;
                            v56 = (struct s_144ece020_0 *)v55->f0x20_64;
                            if (v56 == NULL) break;
                            v55 = (struct s_141a392b0_41 *)sub_14517be30(v56);
                            if (v55 == NULL) break;
                            v54 = v54 + 1;
                        }
                    }
                }
                v18 = local_70;
                if ((uint8_t)(v47 == v53 ? (uint32_t)((uint64_t)v46 < (uint64_t)v52) : (uint32_t)(v47 < v53)) != 0) break;
            continue_b49:
                if ((uint64_t)v19 <= local_60) {
                    a2 = v19;
                    break;
                }
                a2 = v19;
            }
            for (;;) {
                v10 = v10 + 4;
                if ((uint64_t)v10 >= v18) break;
                v57 = *(uint32_u *)v10;
                v58 = *(uint32_u *)a2;
                v59 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                v60 = v59 + ((uint32_t)(uint16_t)v57 << 4);
                if (*(uint16_u *)(v60 + 8) != (uint16_t)(v57 >> 16)) {
                    v61 = v58;
                    v62 = v57;
                } else {
                    v63 = *(ptr_u *)v60;
                    if (v63 == NULL) {
                        v61 = v58;
                        v62 = v57;
                    } else {
                        v64 = v59 + ((uint32_t)(uint16_t)v58 << 4);
                        if (*(uint16_u *)(v64 + 8) != (uint16_t)(v58 >> 16)) break;
                        v65 = *(ptr_u *)v64;
                        if (v65 == NULL) break;
                        v66 = (struct s_144ece020_0 *)v63->f0x20_64;
                        if (v66 == NULL) {
                            v67 = NULL;
                            v68 = 0;
                        } else {
                            v67 = (struct s_141a392b0_45 *)sub_14517be30(v66);
                            if (v67 == NULL) {
                                v68 = 0;
                            } else {
                                v69 = 1;
                                v70 = v67;
                                for (;;) {
                                    v68 = v69;
                                    v71 = (struct s_144ece020_0 *)v70->f0x20_64;
                                    if (v71 == NULL) break;
                                    v70 = (struct s_141a392b0_45 *)sub_14517be30(v71);
                                    if (v70 == NULL) break;
                                    v69 = v69 + 1;
                                }
                            }
                        }
                        v72 = (struct s_144ece020_0 *)v65->f0x20_64;
                        if (v72 == NULL) {
                            v73 = NULL;
                            v74 = 0;
                        } else {
                            v73 = (struct s_141a392b0_46 *)sub_14517be30(v72);
                            if (v73 == NULL) {
                                v74 = 0;
                            } else {
                                v75 = 1;
                                v76 = v73;
                                for (;;) {
                                    v74 = v75;
                                    v77 = (struct s_144ece020_0 *)v76->f0x20_64;
                                    if (v77 == NULL) break;
                                    v76 = (struct s_141a392b0_46 *)sub_14517be30(v77);
                                    if (v76 == NULL) break;
                                    v75 = v75 + 1;
                                }
                            }
                        }
                        if ((uint8_t)(v68 == v74 ? (uint32_t)((uint64_t)v67 < (uint64_t)v73) : (uint32_t)(v68 < v74)) != 0) {
                            v18 = local_70;
                            break;
                        }
                        v61 = *(uint32_u *)a2;
                        v59 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                        v62 = *(uint32_u *)v10;
                        v18 = local_70;
                    }
                }
                v78 = v59 + ((uint32_t)(uint16_t)v61 << 4);
                if (*(uint16_u *)(v78 + 8) != (uint16_t)(v61 >> 16)) continue;
                v79 = *(ptr_u *)v78;
                if (v79 == NULL) continue;
                v80 = v59 + ((uint32_t)(uint16_t)v62 << 4);
                if (*(uint16_u *)(v80 + 8) != (uint16_t)(v62 >> 16)) break;
                v81 = *(ptr_u *)v80;
                if (v81 == NULL) break;
                v82 = (struct s_144ece020_0 *)v79->f0x20_64;
                if (v82 == NULL) {
                    v83 = NULL;
                    v84 = 0;
                } else {
                    v83 = (struct s_141a392b0_50 *)sub_14517be30(v82);
                    if (v83 == NULL) {
                        v84 = 0;
                    } else {
                        v85 = 1;
                        v86 = v83;
                        for (;;) {
                            v84 = v85;
                            v87 = (struct s_144ece020_0 *)v86->f0x20_64;
                            if (v87 == NULL) break;
                            v86 = (struct s_141a392b0_50 *)sub_14517be30(v87);
                            if (v86 == NULL) break;
                            v85 = v85 + 1;
                        }
                    }
                }
                v88 = (struct s_144ece020_0 *)v81->f0x20_64;
                if (v88 == NULL) {
                    v89 = NULL;
                    v90 = 0;
                } else {
                    v89 = (struct s_141a392b0_51 *)sub_14517be30(v88);
                    if (v89 == NULL) {
                        v90 = 0;
                    } else {
                        v91 = 1;
                        v92 = v89;
                        for (;;) {
                            v90 = v91;
                            v93 = (struct s_144ece020_0 *)v92->f0x20_64;
                            if (v93 == NULL) break;
                            v92 = (struct s_141a392b0_51 *)sub_14517be30(v93);
                            if (v92 == NULL) break;
                            v91 = v91 + 1;
                        }
                    }
                }
                v18 = local_70;
                if ((uint8_t)(v84 == v90 ? (uint32_t)((uint64_t)v83 < (uint64_t)v89) : (uint32_t)(v84 < v90)) != 0) break;
            }
            local_68 = (uint64_t)v10;
            v94 = a2;
            for (;;) {
                if ((uint64_t)v10 >= v18) {
                    v95 = (void *)local_68;
                } else {
                    v95 = (void *)local_68;
                    for (;;) {
                        v96 = *(uint32_u *)a2;
                        v97 = *(uint32_u *)v10;
                        v98 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                        v99 = v98 + ((uint32_t)(uint16_t)v96 << 4);
                        if (*(uint16_u *)(v99 + 8) != (uint16_t)(v96 >> 16)) {
                            v100 = v97;
                            v101 = v96;
                        } else {
                            v102 = *(ptr_u *)v99;
                            if (v102 == NULL) {
                                v100 = v97;
                                v101 = v96;
                            } else {
                                v103 = v98 + ((uint32_t)(uint16_t)v97 << 4);
                                if (*(uint16_u *)(v103 + 8) != (uint16_t)(v97 >> 16)) goto continue_b144;
                                v104 = *(ptr_u *)v103;
                                if (v104 == NULL) goto continue_b144;
                                v105 = (struct s_144ece020_0 *)v102->f0x20_64;
                                local_68 = (uint64_t)v95;
                                if (v105 == NULL) {
                                    v106 = NULL;
                                    v107 = 0;
                                } else {
                                    v106 = (struct s_141a392b0_55 *)sub_14517be30(v105);
                                    if (v106 == NULL) {
                                        v107 = 0;
                                    } else {
                                        v108 = 1;
                                        v109 = v106;
                                        for (;;) {
                                            v107 = v108;
                                            v110 = (struct s_144ece020_0 *)v109->f0x20_64;
                                            if (v110 == NULL) break;
                                            v109 = (struct s_141a392b0_55 *)sub_14517be30(v110);
                                            if (v109 == NULL) break;
                                            v108 = v108 + 1;
                                        }
                                    }
                                }
                                v111 = (struct s_144ece020_0 *)v104->f0x20_64;
                                if (v111 == NULL) {
                                    v112 = NULL;
                                    v113 = 0;
                                } else {
                                    v112 = (struct s_141a392b0_56 *)sub_14517be30(v111);
                                    if (v112 == NULL) {
                                        v113 = 0;
                                    } else {
                                        v114 = 1;
                                        v115 = v112;
                                        for (;;) {
                                            v113 = v114;
                                            v116 = (struct s_144ece020_0 *)v115->f0x20_64;
                                            if (v116 == NULL) break;
                                            v115 = (struct s_141a392b0_56 *)sub_14517be30(v116);
                                            if (v115 == NULL) break;
                                            v114 = v114 + 1;
                                        }
                                    }
                                }
                                if ((uint8_t)(v107 == v113 ? (uint32_t)((uint64_t)v106 < (uint64_t)v112) : (uint32_t)(v107 < v113)) != 0) {
                                    v18 = local_70;
                                    v95 = (void *)local_68;
                                    goto continue_b144;
                                }
                                v100 = *(uint32_u *)v10;
                                v98 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                                v101 = *(uint32_u *)a2;
                                v95 = (void *)local_68;
                                v18 = local_70;
                            }
                        }
                        v117 = v98 + ((uint32_t)(uint16_t)v100 << 4);
                        if (*(uint16_u *)(v117 + 8) == (uint16_t)(v100 >> 16)) {
                            v118 = *(ptr_u *)v117;
                            if (v118 != NULL) {
                                v119 = v98 + ((uint32_t)(uint16_t)v101 << 4);
                                if (*(uint16_u *)(v119 + 8) != (uint16_t)(v101 >> 16)) break;
                                v120 = *(ptr_u *)v119;
                                if (v120 == NULL) break;
                                v121 = (struct s_144ece020_0 *)v118->f0x20_64;
                                local_68 = (uint64_t)v95;
                                if (v121 == NULL) {
                                    v122 = NULL;
                                    v123 = 0;
                                } else {
                                    v122 = (struct s_141a392b0_60 *)sub_14517be30(v121);
                                    if (v122 == NULL) {
                                        v123 = 0;
                                    } else {
                                        v124 = 1;
                                        v125 = v122;
                                        for (;;) {
                                            v123 = v124;
                                            v126 = (struct s_144ece020_0 *)v125->f0x20_64;
                                            if (v126 == NULL) break;
                                            v125 = (struct s_141a392b0_60 *)sub_14517be30(v126);
                                            if (v125 == NULL) break;
                                            v124 = v124 + 1;
                                        }
                                    }
                                }
                                v127 = (struct s_144ece020_0 *)v120->f0x20_64;
                                if (v127 == NULL) {
                                    v128 = NULL;
                                    v129 = 0;
                                } else {
                                    v128 = (struct s_141a392b0_61 *)sub_14517be30(v127);
                                    if (v128 == NULL) {
                                        v129 = 0;
                                    } else {
                                        v130 = 1;
                                        v131 = v128;
                                        for (;;) {
                                            v129 = v130;
                                            v132 = (struct s_144ece020_0 *)v131->f0x20_64;
                                            if (v132 == NULL) break;
                                            v131 = (struct s_141a392b0_61 *)sub_14517be30(v132);
                                            if (v131 == NULL) break;
                                            v130 = v130 + 1;
                                        }
                                    }
                                }
                                v95 = (void *)local_68;
                                if ((uint8_t)(v123 == v129 ? (uint32_t)((uint64_t)v122 < (uint64_t)v128) : (uint32_t)(v123 < v129)) != 0) break;
                                v18 = local_70;
                            }
                        }
                        if (v95 != v10) {
                            v133 = *(uint32_u *)v95;
                            *(uint32_u *)v95 = *(uint32_u *)v10;
                            *(uint32_u *)v10 = v133;
                        }
                        v95 = v95 + 4;
                    continue_b144:
                        v10 = v10 + 4;
                        if ((uint64_t)v10 >= v18) break;
                    }
                }
                v134 = local_60;
                local_68 = (uint64_t)v95;
                if ((uint64_t)v94 <= v134) {
                    v135 = v94;
                } else {
                    do {
                        v136 = *(uint32_u *)a2;
                        v135 = v94 - 4;
                        v137 = *(uint32_u *)v135;
                        v138 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                        v139 = v138 + ((uint32_t)(uint16_t)v137 << 4);
                        if (*(uint16_u *)(v139 + 8) != (uint16_t)(v137 >> 16)) {
                            v140 = v136;
                            v141 = v137;
                        } else {
                            v142 = *(ptr_u *)v139;
                            if (v142 != NULL) {
                                v143 = v138 + ((uint32_t)(uint16_t)v136 << 4);
                                if (*(uint16_u *)(v143 + 8) == (uint16_t)(v136 >> 16)) {
                                    v144 = *(ptr_u *)v143;
                                    if (v144 != NULL) {
                                        v145 = (struct s_144ece020_0 *)v142->f0x20_64;
                                        if (v145 == NULL) {
                                            v146 = NULL;
                                            v147 = 0;
                                        } else {
                                            v146 = (struct s_141a392b0_65 *)sub_14517be30(v145);
                                            if (v146 == NULL) {
                                                v147 = 0;
                                            } else {
                                                v148 = 1;
                                                v149 = v146;
                                                for (;;) {
                                                    v147 = v148;
                                                    v150 = (struct s_144ece020_0 *)v149->f0x20_64;
                                                    if (v150 == NULL) break;
                                                    v149 = (struct s_141a392b0_65 *)sub_14517be30(v150);
                                                    if (v149 == NULL) break;
                                                    v148 = v148 + 1;
                                                }
                                            }
                                        }
                                        v151 = (struct s_144ece020_0 *)v144->f0x20_64;
                                        if (v151 == NULL) {
                                            v152 = NULL;
                                            v153 = 0;
                                        } else {
                                            v152 = (struct s_141a392b0_66 *)sub_14517be30(v151);
                                            if (v152 == NULL) {
                                                v153 = 0;
                                            } else {
                                                v154 = 1;
                                                v155 = v152;
                                                for (;;) {
                                                    v153 = v154;
                                                    v156 = (struct s_144ece020_0 *)v155->f0x20_64;
                                                    if (v156 == NULL) break;
                                                    v155 = (struct s_141a392b0_66 *)sub_14517be30(v156);
                                                    if (v155 == NULL) break;
                                                    v154 = v154 + 1;
                                                }
                                            }
                                        }
                                        if ((uint8_t)(v147 == v153 ? (uint32_t)((uint64_t)v146 < (uint64_t)v152) : (uint32_t)(v147 < v153)) == 0) {
                                            v140 = *(uint32_u *)a2;
                                            v138 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                                            v141 = *(uint32_u *)v135;
                                            goto L_b170;
                                        }
                                    }
                                }
                                goto continue_b192;
                            }
                            v140 = v136;
                            v141 = v137;
                        }
                    L_b170:
                        v157 = v138 + ((uint32_t)(uint16_t)v140 << 4);
                        if (*(uint16_u *)(v157 + 8) == (uint16_t)(v140 >> 16)) {
                            v158 = *(ptr_u *)v157;
                            if (v158 != NULL) {
                                v159 = v138 + ((uint32_t)(uint16_t)v141 << 4);
                                if (*(uint16_u *)(v159 + 8) == (uint16_t)(v141 >> 16)) {
                                    v160 = *(ptr_u *)v159;
                                    if (v160 != NULL) {
                                        v161 = (struct s_144ece020_0 *)v158->f0x20_64;
                                        if (v161 == NULL) {
                                            v162 = NULL;
                                            v163 = 0;
                                        } else {
                                            v162 = (struct s_141a392b0_70 *)sub_14517be30(v161);
                                            if (v162 == NULL) {
                                                v163 = 0;
                                            } else {
                                                v164 = 1;
                                                v165 = v162;
                                                for (;;) {
                                                    v163 = v164;
                                                    v166 = (struct s_144ece020_0 *)v165->f0x20_64;
                                                    if (v166 == NULL) break;
                                                    v165 = (struct s_141a392b0_70 *)sub_14517be30(v166);
                                                    if (v165 == NULL) break;
                                                    v164 = v164 + 1;
                                                }
                                            }
                                        }
                                        v167 = (struct s_144ece020_0 *)v160->f0x20_64;
                                        if (v167 == NULL) {
                                            v168 = NULL;
                                            v169 = 0;
                                        } else {
                                            v168 = (struct s_141a392b0_71 *)sub_14517be30(v167);
                                            if (v168 == NULL) {
                                                v169 = 0;
                                            } else {
                                                v170 = 1;
                                                v171 = v168;
                                                for (;;) {
                                                    v169 = v170;
                                                    v172 = (struct s_144ece020_0 *)v171->f0x20_64;
                                                    if (v172 == NULL) break;
                                                    v171 = (struct s_141a392b0_71 *)sub_14517be30(v172);
                                                    if (v171 == NULL) break;
                                                    v170 = v170 + 1;
                                                }
                                            }
                                        }
                                        if ((uint8_t)(v163 == v169 ? (uint32_t)((uint64_t)v162 < (uint64_t)v168) : (uint32_t)(v163 < v169)) == 0) goto L_b190;
                                    }
                                }
                                v135 = v94;
                                v134 = local_60;
                                goto L_b196;
                            }
                        }
                    L_b190:
                        v173 = a2 - 4;
                        if (a2 == v94) {
                            a2 = v173;
                        } else {
                            v174 = *(uint32_u *)v173;
                            *(uint32_u *)v173 = *(uint32_u *)v135;
                            *(uint32_u *)v135 = v174;
                            a2 = v173;
                        }
                    continue_b192:
                        v134 = local_60;
                        v94 = v135;
                    } while ((uint64_t)v94 > v134);
                }
            L_b196:
                if ((uint64_t)v10 == local_70 && (uint64_t)v135 == v134) break;
                if ((uint64_t)v135 == v134) {
                    v175 = *(uint32_u *)a2;
                    v176 = (void *)local_68;
                    if (v176 == v10) {
                        v177 = v175;
                    } else {
                        *(uint32_u *)a2 = *(uint32_u *)v176;
                        *(uint32_u *)v176 = v175;
                        v177 = *(uint32_u *)a2;
                    }
                    v178 = *(uint32_u *)v10;
                    v18 = local_70;
                    local_68 = (uint64_t)v176 + 4;
                    *(uint32_u *)a2 = v178;
                    *(uint32_u *)v10 = v177;
                    v10 = v10 + 4;
                    a2 = a2 + 4;
                    v94 = v135;
                } else {
                    v94 = v135 - 4;
                    if ((uint64_t)v10 == local_70) {
                        v179 = a2 - 4;
                        v180 = *(uint32_u *)v179;
                        if (v135 == a2) {
                            v181 = v180;
                        } else {
                            v182 = *(uint32_u *)v94;
                            *(uint32_u *)v94 = v180;
                            *(uint32_u *)v179 = v182;
                            v181 = v182;
                        }
                        v18 = local_70;
                        v183 = local_68 - 4;
                        *(uint32_u *)v179 = *(uint32_u *)v183;
                        *(uint32_u *)v183 = v181;
                        local_68 = v183;
                        a2 = v179;
                    } else {
                        v184 = *(uint32_u *)v10;
                        v18 = local_70;
                        *(uint32_u *)v10 = *(uint32_u *)v94;
                        *(uint32_u *)v94 = v184;
                        v10 = v10 + 4;
                    }
                }
            }
            v185 = local_58;
            a1 = (void *)local_68;
            a3 = (v185 >> 2) + (v185 >> 1);
            if ((int64_t)((uint64_t)a2 - v134) >= (int64_t)(local_50 - (uint64_t)a1)) {
                sub_141a392b0(a1, local_70, a3);
                a1 = (void *)local_60;
                local_70 = (uint64_t)a2;
                local_68 = (uint64_t)a1;
            } else {
                sub_141a392b0(v134, a2, a3);
                a2 = (void *)local_70;
            }
            v1 = (uint64_t)a2 - (uint64_t)a1;
        } while ((int64_t)v1 > 128);
    } else {
        local_68 = (uint64_t)a1;
    }
    v186 = (void *)local_70;
    v187 = (void *)local_68;
    if (v187 == v186) {
        return;
    }
    v188 = v187 + 4;
    if (v188 == v186) {
        return;
    }
    v189 = v187;
    do {
        v190 = *(uint32_u *)(v187 + 4);
        v191 = *(ptr_u *)&g_14abbf348;
        local_58 = (uint64_t)v188;
        v192 = (uint16_t)v190;
        local_50 = v190;
        v193 = (void *)v191->f0x28_64;
        local_60 = v192;
        v194 = v193 + ((uint32_t)(uint16_t)v190 << 4);
        v195 = *(uint16_u *)(v194 + 8);
        if (v195 == (uint16_t)(v190 >> 16)) {
            v196 = *(ptr_u *)v194;
            if (v196 == NULL) {
                v192 = local_60;
                v197 = ((uint32_t)v192 << 4) + (uint64_t)v193;
                v198 = (void *)local_58;
                goto L_b238;
            }
            v199 = *(uint32_u *)v189;
            v200 = v193 + ((uint32_t)(uint16_t)v199 << 4);
            if (*(uint16_u *)(v200 + 8) == (uint16_t)(v199 >> 16)) {
                v201 = *(ptr_u *)v200;
                if (v201 != NULL) {
                    v202 = (struct s_144ece020_0 *)v196->f0x20_64;
                    if (v202 == NULL) {
                        v203 = NULL;
                        v204 = 0;
                    } else {
                        v203 = (struct s_141a392b0_75 *)sub_14517be30(v202);
                        if (v203 == NULL) {
                            v204 = 0;
                        } else {
                            v205 = 1;
                            v206 = v203;
                            for (;;) {
                                v204 = v205;
                                v207 = (struct s_144ece020_0 *)v206->f0x20_64;
                                if (v207 == NULL) break;
                                v206 = (struct s_141a392b0_75 *)sub_14517be30(v207);
                                if (v206 == NULL) break;
                                v205 = v205 + 1;
                            }
                        }
                    }
                    v208 = (struct s_144ece020_0 *)v201->f0x20_64;
                    if (v208 == NULL) {
                        v209 = NULL;
                        v210 = 0;
                    } else {
                        v209 = (struct s_141a392b0_76 *)sub_14517be30(v208);
                        if (v209 == NULL) {
                            v210 = 0;
                        } else {
                            v211 = 1;
                            v212 = v209;
                            for (;;) {
                                v210 = v211;
                                v213 = (struct s_144ece020_0 *)v212->f0x20_64;
                                if (v213 == NULL) break;
                                v212 = (struct s_141a392b0_76 *)sub_14517be30(v213);
                                if (v212 == NULL) break;
                                v211 = v211 + 1;
                            }
                        }
                    }
                    v189 = (void *)local_68;
                    v186 = (void *)local_70;
                    if ((uint8_t)(v204 == v210 ? (uint32_t)((uint64_t)v203 < (uint64_t)v209) : (uint32_t)(v204 < v210)) == 0) {
                        v192 = local_60;
                        v193 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                        v214 = *(uint16_u *)(v193 + ((uint32_t)v192 << 4) + 8);
                        goto L_b236;
                    }
                }
            }
            sub_140301860(v189, v188, v187 + 8);
            v215 = v189;
            goto continue_b262;
        }
        v214 = v195;
    L_b236:
        if (v214 != (uint16_t)(v190 >> 16)) {
            v215 = v188;
            goto continue_b262;
        }
        v197 = ((uint32_t)v192 << 4) + (uint64_t)v193;
        v198 = (void *)local_58;
        for (;;) {
        L_b238:
            v216 = *(ptr_u *)v197;
            if (v216 == NULL) break;
            v215 = v198 - 4;
            v217 = *(uint32_u *)v215;
            v218 = v193 + ((uint32_t)(uint16_t)v217 << 4);
            if (*(uint16_u *)(v218 + 8) != (uint16_t)(v217 >> 16)) {
                v219 = v217;
                goto continue_b258;
            }
            v220 = *(ptr_u *)v218;
            if (v220 == NULL) {
                v219 = v217;
                goto continue_b258;
            }
            v221 = (struct s_144ece020_0 *)v216->f0x20_64;
            if (v221 == NULL) {
                v222 = NULL;
                v223 = 0;
            } else {
                v222 = (struct s_141a392b0_80 *)sub_14517be30(v221);
                if (v222 == NULL) {
                    v223 = 0;
                } else {
                    v224 = 1;
                    v225 = v222;
                    for (;;) {
                        v223 = v224;
                        v226 = (struct s_144ece020_0 *)v225->f0x20_64;
                        if (v226 == NULL) break;
                        v225 = (struct s_141a392b0_80 *)sub_14517be30(v226);
                        if (v225 == NULL) break;
                        v224 = v224 + 1;
                    }
                }
            }
            v227 = (struct s_144ece020_0 *)v220->f0x20_64;
            if (v227 == NULL) {
                v228 = NULL;
                v229 = 0;
            } else {
                v228 = (struct s_141a392b0_81 *)sub_14517be30(v227);
                if (v228 == NULL) {
                    v229 = 0;
                } else {
                    v230 = 1;
                    v231 = v228;
                    for (;;) {
                        v229 = v230;
                        v232 = (struct s_144ece020_0 *)v231->f0x20_64;
                        if (v232 == NULL) break;
                        v231 = (struct s_141a392b0_81 *)sub_14517be30(v232);
                        if (v231 == NULL) break;
                        v230 = v230 + 1;
                    }
                }
            }
            if ((uint8_t)(v223 == v229 ? (uint32_t)((uint64_t)v222 < (uint64_t)v228) : (uint32_t)(v223 < v229)) != 1) {
                v186 = (void *)local_70;
                v189 = (void *)local_68;
                v215 = v198;
                goto continue_b262;
            }
            v219 = *(uint32_u *)v215;
            v192 = local_60;
            v186 = (void *)local_70;
            v189 = (void *)local_68;
        continue_b258:
            *(uint32_u *)v198 = v219;
            v193 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            v197 = (uint64_t)v193 + ((uint32_t)v192 << 4);
            if (*(uint16_u *)(v197 + 8) != (uint16_t)(v190 >> 16)) goto continue_b262;
            v198 = v215;
        }
        v215 = v198;
    continue_b262:
        v187 = (void *)local_58;
        v188 = v187 + 4;
        *(uint32_u *)v215 = local_50;
    } while (v188 != v186);
    return;
}
