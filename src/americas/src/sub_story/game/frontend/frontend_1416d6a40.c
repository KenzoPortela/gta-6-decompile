#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d6a40.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_1402c03c0.h"
#include "americas/src/sub_story/game/audio/audio_145ea8ae0.h"

void sub_1416d6a40(struct class_14663ef50 *a1, float a2, float a3, float a4, uint32_t a5)
{
    struct s_1416d6a40_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v9, v10, v14, v15, v16, v17, v18, v19, v21, v22, v26, v27, v28, v29,
        v30, v31, v33, v34, v38, v39, v40, v41, v42, v43, v45, v46, v50, v51, v52, v53, v54, v55, v57,
        v58, v62, v63, v64, v65, v66, v67, v69, v70, v74, v75, v76, v77, v78, v79, v81, v82, v86, v87,
        v88, v89, v90, v91, v93, v94, v98, v99, v100, v101, v102, v103, v105, v106, v110, v111, v112,
        v113, v114, v115, v117, v118, v122, v123, v124, v125, v126, v127, v129, v130, v134, v135, v136,
        v137, v138, v139, v141, v142, v146, v147, v148, v149, v150, v151, v153, v154, v159, v160, v161,
        v162, v163, v164, v166, v167, v171, v172, v173, v174, v175, v176, v178, v179, v183, v184, v185,
        v186, v187, v188, v190, v191, v195, v196, v197, v198, v199, v200, v202, v203;
    struct class_14663bde0 *v8;
    struct class_14663bde0 *v11;
    struct class_14663bde0 *v12;
    struct s_1416d6a40_33 *v13;
    struct class_14663bde0 *v20;
    struct class_14663bde0 *v23;
    struct class_14663bde0 *v24;
    struct s_1416d6a40_34 *v25;
    struct class_14663bde0 *v32;
    struct class_14663bde0 *v35;
    struct class_14663bde0 *v36;
    struct s_1416d6a40_35 *v37;
    struct class_14663bde0 *v44;
    struct class_14663bde0 *v47;
    struct class_14663bde0 *v48;
    struct s_1416d6a40_36 *v49;
    struct class_14663bde0 *v56;
    struct class_14663bde0 *v59;
    struct class_14663bde0 *v60;
    struct s_1416d6a40_37 *v61;
    struct class_14663bde0 *v68;
    struct class_14663bde0 *v71;
    struct class_14663bde0 *v72;
    struct s_1416d6a40_38 *v73;
    struct class_14663bde0 *v80;
    struct class_14663bde0 *v83;
    struct class_14663bde0 *v84;
    struct s_1416d6a40_39 *v85;
    struct class_14663bde0 *v92;
    struct class_14663bde0 *v95;
    struct class_14663bde0 *v96;
    struct s_1416d6a40_40 *v97;
    struct class_14663bde0 *v104;
    struct class_14663bde0 *v107;
    struct class_14663bde0 *v108;
    struct s_1416d6a40_41 *v109;
    struct class_14663bde0 *v116;
    struct class_14663bde0 *v119;
    struct class_14663bde0 *v120;
    struct s_1416d6a40_42 *v121;
    struct class_14663bde0 *v128;
    struct class_14663bde0 *v131;
    struct class_14663bde0 *v132;
    struct s_1416d6a40_43 *v133;
    struct class_14663bde0 *v140;
    struct class_14663bde0 *v143;
    struct class_14663bde0 *v144;
    struct s_1416d6a40_44 *v145;
    struct class_14663bde0 *v152;
    struct class_14663bde0 *v155;
    struct class_14663bde0 *v156;
    uint32_t v157;
    struct s_1416d6a40_45 *v158;
    struct class_14663bde0 *v165;
    struct class_14663bde0 *v168;
    struct class_14663bde0 *v169;
    struct s_1416d6a40_46 *v170;
    struct class_14663bde0 *v177;
    struct class_14663bde0 *v180;
    struct class_14663bde0 *v181;
    struct s_1416d6a40_47 *v182;
    struct class_14663bde0 *v189;
    struct class_14663bde0 *v192;
    struct class_14663bde0 *v193;
    struct s_1416d6a40_48 *v194;
    struct class_14663bde0 *v201;
    struct class_14663bde0 *v204;
    struct class_14663bde0 *v205;
    uint32_t local_64;
    uint64_t local_60;

    sub_140092750(&local_60, a1->f0x48_64);
    v1 = (struct s_1416d6a40_32 *)local_60;
    v2 = v1->f0x8_64;
    v3 = v1->f0x10_64;
    v4 = v2 + 1;
    if (v2 == -1) {
        if (v3 >> 1 > v4) {
            sub_145ea8ae0(v1, v4);
        }
    } else if (v3 < v4) {
        v5 = (v4 >> 2) + v4;
        if (v3 != v5) {
            if (v5 == 0) {
                v6 = v1->f0x0_64;
                if (v6 == 0) {
                    v7 = 0;
                    goto L_b40;
                }
                v8 = *(ptr_u *)&g_14abcc310;
                v8->vt->vf12__purecall(v8, v6);
                v9 = 0;
                v7 = 0;
            } else {
                v7 = (v5 + 3) & 0xfffffffffffffffc;
                v10 = v1->f0x0_64;
                if (v10 == 0) {
                    local_64 = 2;
                    v11 = *(ptr_u *)&g_14abcc310;
                    v9 = v11->vt->vf10__purecall(v11, v7, &local_64);
                } else {
                    v12 = *(ptr_u *)&g_14abcc310;
                    v9 = v12->vt->vf11__purecall(v12, v10, v7);
                }
            }
            v1->f0x0_64 = v9;
        L_b40:
            v1->f0x10_64 = v7;
        }
    }
    v1->f0x8_64 = v4;
    *(uint8_t *)(v1->f0x0_64 + v4 - 1) = 4;
    v13 = (struct s_1416d6a40_33 *)local_60;
    v14 = v13->f0x8_64;
    v15 = v13->f0x10_64;
    v16 = v14 + 1;
    if (v14 == -1) {
        if (v15 >> 1 > v16) {
            sub_145ea8ae0(v13, v16);
        }
    } else if (v15 < v16) {
        v17 = (v16 >> 2) + v16;
        if (v15 != v17) {
            if (v17 == 0) {
                v18 = v13->f0x0_64;
                if (v18 == 0) {
                    v19 = 0;
                    goto L_b46;
                }
                v20 = *(ptr_u *)&g_14abcc310;
                v20->vt->vf12__purecall(v20, v18);
                v21 = 0;
                v19 = 0;
            } else {
                v22 = v13->f0x0_64;
                v19 = (v17 + 3) & 0xfffffffffffffffc;
                if (v22 == 0) {
                    local_64 = 2;
                    v23 = *(ptr_u *)&g_14abcc310;
                    v21 = v23->vt->vf10__purecall(v23, v19, &local_64);
                } else {
                    v24 = *(ptr_u *)&g_14abcc310;
                    v21 = v24->vt->vf11__purecall(v24, v22, v19);
                }
            }
            v13->f0x0_64 = v21;
        L_b46:
            v13->f0x10_64 = v19;
        }
    }
    v13->f0x8_64 = v16;
    *(uint8_t *)(v13->f0x0_64 + v16 - 1) = (uint8_t)as_u32(a2);
    v25 = (struct s_1416d6a40_34 *)local_60;
    v26 = v25->f0x8_64;
    v27 = v25->f0x10_64;
    v28 = v26 + 1;
    if (v26 == -1) {
        if (v27 >> 1 > v28) {
            sub_145ea8ae0(v25, v28);
        }
    } else if (v27 < v28) {
        v29 = (v28 >> 2) + v28;
        if (v27 != v29) {
            if (v29 == 0) {
                v30 = v25->f0x0_64;
                if (v30 == 0) {
                    v31 = 0;
                    goto L_b52;
                }
                v32 = *(ptr_u *)&g_14abcc310;
                v32->vt->vf12__purecall(v32, v30);
                v33 = 0;
                v31 = 0;
            } else {
                v34 = v25->f0x0_64;
                v31 = (v29 + 3) & 0xfffffffffffffffc;
                if (v34 == 0) {
                    local_64 = 2;
                    v35 = *(ptr_u *)&g_14abcc310;
                    v33 = v35->vt->vf10__purecall(v35, v31, &local_64);
                } else {
                    v36 = *(ptr_u *)&g_14abcc310;
                    v33 = v36->vt->vf11__purecall(v36, v34, v31);
                }
            }
            v25->f0x0_64 = v33;
        L_b52:
            v25->f0x10_64 = v31;
        }
    }
    v25->f0x8_64 = v28;
    *(uint8_t *)(v25->f0x0_64 + v28 - 1) = (uint8_t)(as_u32(a2) >> 8);
    v37 = (struct s_1416d6a40_35 *)local_60;
    v38 = v37->f0x8_64;
    v39 = v37->f0x10_64;
    v40 = v38 + 1;
    if (v38 == -1) {
        if (v39 >> 1 > v40) {
            sub_145ea8ae0(v37, v40);
        }
    } else if (v39 < v40) {
        v41 = (v40 >> 2) + v40;
        if (v39 != v41) {
            if (v41 == 0) {
                v42 = v37->f0x0_64;
                if (v42 == 0) {
                    v43 = 0;
                    goto L_b58;
                }
                v44 = *(ptr_u *)&g_14abcc310;
                v44->vt->vf12__purecall(v44, v42);
                v45 = 0;
                v43 = 0;
            } else {
                v46 = v37->f0x0_64;
                v43 = (v41 + 3) & 0xfffffffffffffffc;
                if (v46 == 0) {
                    local_64 = 2;
                    v47 = *(ptr_u *)&g_14abcc310;
                    v45 = v47->vt->vf10__purecall(v47, v43, &local_64);
                } else {
                    v48 = *(ptr_u *)&g_14abcc310;
                    v45 = v48->vt->vf11__purecall(v48, v46, v43);
                }
            }
            v37->f0x0_64 = v45;
        L_b58:
            v37->f0x10_64 = v43;
        }
    }
    v37->f0x8_64 = v40;
    *(uint8_t *)(v37->f0x0_64 + v40 - 1) = (uint8_t)(as_u32(a2) >> 16);
    v49 = (struct s_1416d6a40_36 *)local_60;
    v50 = v49->f0x8_64;
    v51 = v49->f0x10_64;
    v52 = v50 + 1;
    if (v50 == -1) {
        if (v51 >> 1 > v52) {
            sub_145ea8ae0(v49, v52);
        }
    } else if (v51 < v52) {
        v53 = (v52 >> 2) + v52;
        if (v51 != v53) {
            if (v53 == 0) {
                v54 = v49->f0x0_64;
                if (v54 == 0) {
                    v55 = 0;
                    goto L_b64;
                }
                v56 = *(ptr_u *)&g_14abcc310;
                v56->vt->vf12__purecall(v56, v54);
                v57 = 0;
                v55 = 0;
            } else {
                v58 = v49->f0x0_64;
                v55 = (v53 + 3) & 0xfffffffffffffffc;
                if (v58 == 0) {
                    local_64 = 2;
                    v59 = *(ptr_u *)&g_14abcc310;
                    v57 = v59->vt->vf10__purecall(v59, v55, &local_64);
                } else {
                    v60 = *(ptr_u *)&g_14abcc310;
                    v57 = v60->vt->vf11__purecall(v60, v58, v55);
                }
            }
            v49->f0x0_64 = v57;
        L_b64:
            v49->f0x10_64 = v55;
        }
    }
    v49->f0x8_64 = v52;
    *(uint8_t *)(v49->f0x0_64 + v52 - 1) = (uint8_t)(as_u32(a2) >> 24);
    v61 = (struct s_1416d6a40_37 *)local_60;
    v62 = v61->f0x8_64;
    v63 = v61->f0x10_64;
    v64 = v62 + 1;
    if (v62 == -1) {
        if (v63 >> 1 > v64) {
            sub_145ea8ae0(v61, v64);
        }
    } else if (v63 < v64) {
        v65 = (v64 >> 2) + v64;
        if (v63 != v65) {
            if (v65 == 0) {
                v66 = v61->f0x0_64;
                if (v66 == 0) {
                    v67 = 0;
                    goto L_b70;
                }
                v68 = *(ptr_u *)&g_14abcc310;
                v68->vt->vf12__purecall(v68, v66);
                v69 = 0;
                v67 = 0;
            } else {
                v70 = v61->f0x0_64;
                v67 = (v65 + 3) & 0xfffffffffffffffc;
                if (v70 == 0) {
                    local_64 = 2;
                    v71 = *(ptr_u *)&g_14abcc310;
                    v69 = v71->vt->vf10__purecall(v71, v67, &local_64);
                } else {
                    v72 = *(ptr_u *)&g_14abcc310;
                    v69 = v72->vt->vf11__purecall(v72, v70, v67);
                }
            }
            v61->f0x0_64 = v69;
        L_b70:
            v61->f0x10_64 = v67;
        }
    }
    v61->f0x8_64 = v64;
    *(uint8_t *)(v61->f0x0_64 + v64 - 1) = (uint8_t)as_u32(a3);
    v73 = (struct s_1416d6a40_38 *)local_60;
    v74 = v73->f0x8_64;
    v75 = v73->f0x10_64;
    v76 = v74 + 1;
    if (v74 == -1) {
        if (v75 >> 1 > v76) {
            sub_145ea8ae0(v73, v76);
        }
    } else if (v75 < v76) {
        v77 = (v76 >> 2) + v76;
        if (v75 != v77) {
            if (v77 == 0) {
                v78 = v73->f0x0_64;
                if (v78 == 0) {
                    v79 = 0;
                    goto L_b76;
                }
                v80 = *(ptr_u *)&g_14abcc310;
                v80->vt->vf12__purecall(v80, v78);
                v81 = 0;
                v79 = 0;
            } else {
                v82 = v73->f0x0_64;
                v79 = (v77 + 3) & 0xfffffffffffffffc;
                if (v82 == 0) {
                    local_64 = 2;
                    v83 = *(ptr_u *)&g_14abcc310;
                    v81 = v83->vt->vf10__purecall(v83, v79, &local_64);
                } else {
                    v84 = *(ptr_u *)&g_14abcc310;
                    v81 = v84->vt->vf11__purecall(v84, v82, v79);
                }
            }
            v73->f0x0_64 = v81;
        L_b76:
            v73->f0x10_64 = v79;
        }
    }
    v73->f0x8_64 = v76;
    *(uint8_t *)(v73->f0x0_64 + v76 - 1) = (uint8_t)(as_u32(a3) >> 8);
    v85 = (struct s_1416d6a40_39 *)local_60;
    v86 = v85->f0x8_64;
    v87 = v85->f0x10_64;
    v88 = v86 + 1;
    if (v86 == -1) {
        if (v87 >> 1 > v88) {
            sub_145ea8ae0(v85, v88);
        }
    } else if (v87 < v88) {
        v89 = (v88 >> 2) + v88;
        if (v87 != v89) {
            if (v89 == 0) {
                v90 = v85->f0x0_64;
                if (v90 == 0) {
                    v91 = 0;
                    goto L_b82;
                }
                v92 = *(ptr_u *)&g_14abcc310;
                v92->vt->vf12__purecall(v92, v90);
                v93 = 0;
                v91 = 0;
            } else {
                v94 = v85->f0x0_64;
                v91 = (v89 + 3) & 0xfffffffffffffffc;
                if (v94 == 0) {
                    local_64 = 2;
                    v95 = *(ptr_u *)&g_14abcc310;
                    v93 = v95->vt->vf10__purecall(v95, v91, &local_64);
                } else {
                    v96 = *(ptr_u *)&g_14abcc310;
                    v93 = v96->vt->vf11__purecall(v96, v94, v91);
                }
            }
            v85->f0x0_64 = v93;
        L_b82:
            v85->f0x10_64 = v91;
        }
    }
    v85->f0x8_64 = v88;
    *(uint8_t *)(v85->f0x0_64 + v88 - 1) = (uint8_t)(as_u32(a3) >> 16);
    v97 = (struct s_1416d6a40_40 *)local_60;
    v98 = v97->f0x8_64;
    v99 = v97->f0x10_64;
    v100 = v98 + 1;
    if (v98 == -1) {
        if (v99 >> 1 > v100) {
            sub_145ea8ae0(v97, v100);
        }
    } else if (v99 < v100) {
        v101 = (v100 >> 2) + v100;
        if (v99 != v101) {
            if (v101 == 0) {
                v102 = v97->f0x0_64;
                if (v102 == 0) {
                    v103 = 0;
                    goto L_b88;
                }
                v104 = *(ptr_u *)&g_14abcc310;
                v104->vt->vf12__purecall(v104, v102);
                v105 = 0;
                v103 = 0;
            } else {
                v106 = v97->f0x0_64;
                v103 = (v101 + 3) & 0xfffffffffffffffc;
                if (v106 == 0) {
                    local_64 = 2;
                    v107 = *(ptr_u *)&g_14abcc310;
                    v105 = v107->vt->vf10__purecall(v107, v103, &local_64);
                } else {
                    v108 = *(ptr_u *)&g_14abcc310;
                    v105 = v108->vt->vf11__purecall(v108, v106, v103);
                }
            }
            v97->f0x0_64 = v105;
        L_b88:
            v97->f0x10_64 = v103;
        }
    }
    v97->f0x8_64 = v100;
    *(uint8_t *)(v97->f0x0_64 + v100 - 1) = (uint8_t)(as_u32(a3) >> 24);
    v109 = (struct s_1416d6a40_41 *)local_60;
    v110 = v109->f0x8_64;
    v111 = v109->f0x10_64;
    v112 = v110 + 1;
    if (v110 == -1) {
        if (v111 >> 1 > v112) {
            sub_145ea8ae0(v109, v112);
        }
    } else if (v111 < v112) {
        v113 = (v112 >> 2) + v112;
        if (v111 != v113) {
            if (v113 == 0) {
                v114 = v109->f0x0_64;
                if (v114 == 0) {
                    v115 = 0;
                    goto L_b94;
                }
                v116 = *(ptr_u *)&g_14abcc310;
                v116->vt->vf12__purecall(v116, v114);
                v117 = 0;
                v115 = 0;
            } else {
                v118 = v109->f0x0_64;
                v115 = (v113 + 3) & 0xfffffffffffffffc;
                if (v118 == 0) {
                    local_64 = 2;
                    v119 = *(ptr_u *)&g_14abcc310;
                    v117 = v119->vt->vf10__purecall(v119, v115, &local_64);
                } else {
                    v120 = *(ptr_u *)&g_14abcc310;
                    v117 = v120->vt->vf11__purecall(v120, v118, v115);
                }
            }
            v109->f0x0_64 = v117;
        L_b94:
            v109->f0x10_64 = v115;
        }
    }
    v109->f0x8_64 = v112;
    *(uint8_t *)(v109->f0x0_64 + v112 - 1) = (uint8_t)as_u32(a4);
    v121 = (struct s_1416d6a40_42 *)local_60;
    v122 = v121->f0x8_64;
    v123 = v121->f0x10_64;
    v124 = v122 + 1;
    if (v122 == -1) {
        if (v123 >> 1 > v124) {
            sub_145ea8ae0(v121, v124);
        }
    } else if (v123 < v124) {
        v125 = (v124 >> 2) + v124;
        if (v123 != v125) {
            if (v125 == 0) {
                v126 = v121->f0x0_64;
                if (v126 == 0) {
                    v127 = 0;
                    goto L_b100;
                }
                v128 = *(ptr_u *)&g_14abcc310;
                v128->vt->vf12__purecall(v128, v126);
                v129 = 0;
                v127 = 0;
            } else {
                v130 = v121->f0x0_64;
                v127 = (v125 + 3) & 0xfffffffffffffffc;
                if (v130 == 0) {
                    local_64 = 2;
                    v131 = *(ptr_u *)&g_14abcc310;
                    v129 = v131->vt->vf10__purecall(v131, v127, &local_64);
                } else {
                    v132 = *(ptr_u *)&g_14abcc310;
                    v129 = v132->vt->vf11__purecall(v132, v130, v127);
                }
            }
            v121->f0x0_64 = v129;
        L_b100:
            v121->f0x10_64 = v127;
        }
    }
    v121->f0x8_64 = v124;
    *(uint8_t *)(v121->f0x0_64 + v124 - 1) = (uint8_t)(as_u32(a4) >> 8);
    v133 = (struct s_1416d6a40_43 *)local_60;
    v134 = v133->f0x8_64;
    v135 = v133->f0x10_64;
    v136 = v134 + 1;
    if (v134 == -1) {
        if (v135 >> 1 > v136) {
            sub_145ea8ae0(v133, v136);
        }
    } else if (v135 < v136) {
        v137 = (v136 >> 2) + v136;
        if (v135 != v137) {
            if (v137 == 0) {
                v138 = v133->f0x0_64;
                if (v138 == 0) {
                    v139 = 0;
                    goto L_b106;
                }
                v140 = *(ptr_u *)&g_14abcc310;
                v140->vt->vf12__purecall(v140, v138);
                v141 = 0;
                v139 = 0;
            } else {
                v142 = v133->f0x0_64;
                v139 = (v137 + 3) & 0xfffffffffffffffc;
                if (v142 == 0) {
                    local_64 = 2;
                    v143 = *(ptr_u *)&g_14abcc310;
                    v141 = v143->vt->vf10__purecall(v143, v139, &local_64);
                } else {
                    v144 = *(ptr_u *)&g_14abcc310;
                    v141 = v144->vt->vf11__purecall(v144, v142, v139);
                }
            }
            v133->f0x0_64 = v141;
        L_b106:
            v133->f0x10_64 = v139;
        }
    }
    v133->f0x8_64 = v136;
    *(uint8_t *)(v133->f0x0_64 + v136 - 1) = (uint8_t)(as_u32(a4) >> 16);
    v145 = (struct s_1416d6a40_44 *)local_60;
    v146 = v145->f0x8_64;
    v147 = v145->f0x10_64;
    v148 = v146 + 1;
    if (v146 == -1) {
        if (v147 >> 1 > v148) {
            sub_145ea8ae0(v145, v148);
        }
    } else if (v147 < v148) {
        v149 = (v148 >> 2) + v148;
        if (v147 != v149) {
            if (v149 == 0) {
                v150 = v145->f0x0_64;
                if (v150 == 0) {
                    v151 = 0;
                    goto L_b112;
                }
                v152 = *(ptr_u *)&g_14abcc310;
                v152->vt->vf12__purecall(v152, v150);
                v153 = 0;
                v151 = 0;
            } else {
                v154 = v145->f0x0_64;
                v151 = (v149 + 3) & 0xfffffffffffffffc;
                if (v154 == 0) {
                    v155 = *(ptr_u *)&g_14abcc310;
                    local_64 = 2;
                    v153 = v155->vt->vf10__purecall(v155, v151, &local_64);
                } else {
                    v156 = *(ptr_u *)&g_14abcc310;
                    v153 = v156->vt->vf11__purecall(v156, v154, v151);
                }
            }
            v145->f0x0_64 = v153;
        L_b112:
            v145->f0x10_64 = v151;
        }
    }
    v145->f0x8_64 = v148;
    v157 = a5;
    *(uint8_t *)(v145->f0x0_64 + v148 - 1) = (uint8_t)(as_u32(a4) >> 24);
    v158 = (struct s_1416d6a40_45 *)local_60;
    v159 = v158->f0x8_64;
    v160 = v158->f0x10_64;
    v161 = v159 + 1;
    if (v159 == -1) {
        if (v160 >> 1 > v161) {
            sub_145ea8ae0(v158, v161);
        }
    } else if (v160 < v161) {
        v162 = (v161 >> 2) + v161;
        if (v160 != v162) {
            if (v162 == 0) {
                v163 = v158->f0x0_64;
                if (v163 == 0) {
                    v164 = 0;
                    goto L_b118;
                }
                v165 = *(ptr_u *)&g_14abcc310;
                v165->vt->vf12__purecall(v165, v163);
                v166 = 0;
                v164 = 0;
            } else {
                v167 = v158->f0x0_64;
                v164 = (v162 + 3) & 0xfffffffffffffffc;
                if (v167 == 0) {
                    v168 = *(ptr_u *)&g_14abcc310;
                    local_64 = 2;
                    v166 = v168->vt->vf10__purecall(v168, v164, &local_64);
                } else {
                    v169 = *(ptr_u *)&g_14abcc310;
                    v166 = v169->vt->vf11__purecall(v169, v167, v164);
                }
            }
            v158->f0x0_64 = v166;
        L_b118:
            v158->f0x10_64 = v164;
        }
    }
    v158->f0x8_64 = v161;
    *(uint8_t *)(v158->f0x0_64 + v161 - 1) = v157;
    v170 = (struct s_1416d6a40_46 *)local_60;
    v171 = v170->f0x8_64;
    v172 = v170->f0x10_64;
    v173 = v171 + 1;
    if (v171 == -1) {
        if (v172 >> 1 > v173) {
            sub_145ea8ae0(v170, v173);
        }
    } else if (v172 < v173) {
        v174 = (v173 >> 2) + v173;
        if (v172 != v174) {
            if (v174 == 0) {
                v175 = v170->f0x0_64;
                if (v175 == 0) {
                    v176 = 0;
                    goto L_b124;
                }
                v177 = *(ptr_u *)&g_14abcc310;
                v177->vt->vf12__purecall(v177, v175);
                v178 = 0;
                v176 = 0;
            } else {
                v179 = v170->f0x0_64;
                v176 = (v174 + 3) & 0xfffffffffffffffc;
                if (v179 == 0) {
                    v180 = *(ptr_u *)&g_14abcc310;
                    local_64 = 2;
                    v178 = v180->vt->vf10__purecall(v180, v176, &local_64);
                } else {
                    v181 = *(ptr_u *)&g_14abcc310;
                    v178 = v181->vt->vf11__purecall(v181, v179, v176);
                }
            }
            v170->f0x0_64 = v178;
        L_b124:
            v170->f0x10_64 = v176;
        }
    }
    v170->f0x8_64 = v173;
    *(uint8_t *)(v170->f0x0_64 + v173 - 1) = (uint8_t)(v157 >> 8);
    v182 = (struct s_1416d6a40_47 *)local_60;
    v183 = v182->f0x8_64;
    v184 = v182->f0x10_64;
    v185 = v183 + 1;
    if (v183 == -1) {
        if (v184 >> 1 > v185) {
            sub_145ea8ae0(v182, v185);
        }
    } else if (v184 < v185) {
        v186 = (v185 >> 2) + v185;
        if (v184 != v186) {
            if (v186 == 0) {
                v187 = v182->f0x0_64;
                if (v187 == 0) {
                    v188 = 0;
                    goto L_b130;
                }
                v189 = *(ptr_u *)&g_14abcc310;
                v189->vt->vf12__purecall(v189, v187);
                v190 = 0;
                v188 = 0;
            } else {
                v191 = v182->f0x0_64;
                v188 = (v186 + 3) & 0xfffffffffffffffc;
                if (v191 == 0) {
                    v192 = *(ptr_u *)&g_14abcc310;
                    local_64 = 2;
                    v190 = v192->vt->vf10__purecall(v192, v188, &local_64);
                } else {
                    v193 = *(ptr_u *)&g_14abcc310;
                    v190 = v193->vt->vf11__purecall(v193, v191, v188);
                }
            }
            v182->f0x0_64 = v190;
        L_b130:
            v182->f0x10_64 = v188;
        }
    }
    v182->f0x8_64 = v185;
    *(uint8_t *)(v182->f0x0_64 + v185 - 1) = (uint8_t)(v157 >> 16);
    v194 = (struct s_1416d6a40_48 *)local_60;
    v195 = v194->f0x8_64;
    v196 = v194->f0x10_64;
    v197 = v195 + 1;
    if (v195 == -1) {
        if (v196 >> 1 > v197) {
            sub_145ea8ae0(v194, v197);
        }
    } else if (v196 < v197) {
        v198 = (v197 >> 2) + v197;
        if (v196 != v198) {
            if (v198 == 0) {
                v199 = v194->f0x0_64;
                if (v199 == 0) {
                    v200 = 0;
                    goto L_b136;
                }
                v201 = *(ptr_u *)&g_14abcc310;
                v201->vt->vf12__purecall(v201, v199);
                v202 = 0;
                v200 = 0;
            } else {
                v203 = v194->f0x0_64;
                v200 = (v198 + 3) & 0xfffffffffffffffc;
                if (v203 == 0) {
                    v204 = *(ptr_u *)&g_14abcc310;
                    local_64 = 2;
                    v202 = v204->vt->vf10__purecall(v204, v200, &local_64);
                } else {
                    v205 = *(ptr_u *)&g_14abcc310;
                    v202 = v205->vt->vf11__purecall(v205, v203, v200);
                }
            }
            v194->f0x0_64 = v202;
        L_b136:
            v194->f0x10_64 = v200;
        }
    }
    v194->f0x8_64 = v197;
    *(uint8_t *)(v194->f0x0_64 + v197 - 1) = (uint8_t)(v157 >> 24);
    a1->f0x10_32 = 4;
    a1->f0x5c_32 = as_u32(a4);
    a1->f0x60_32 = v157;
    return;
}
