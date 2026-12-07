#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1423d9510.h"
#include "americas/src/sub_story/game/network/network_140301860.h"

void sub_1423d9510(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v23, v25, v26, v36, v37, v47, v67, v142, v145, v149, v150, v154, v161, v166, v173;
    void *v2, *v3, *v4, *v19, *v27, *v38, *v56, *v61, *v65, *v80, *v100, *v107, *v113, *v115, *v116, *v125,
        *v133, *v137, *v151, *v168, *v177, *v178, *v187, *v192;
    int64_t v5, v143, v144, v147, v148, v156, v160, v162, v163, v164, v165, v167, v171, v174;
    uint32_t v6, v7, v8, v10, v12, v13, v14, v15, v16, v20, v21, v24, v28, v29, v31, v33, v34, v35, v39,
        v40, v43, v44, v46, v48, v49, v51, v53, v54, v55, v57, v58, v62, v63, v66, v68, v69, v71, v73,
        v74, v75, v76, v77, v81, v82, v84, v85, v86, v88, v90, v91, v92, v93, v94, v97, v98, v101, v103,
        v108, v110, v117, v118, v120, v124, v126, v127, v129, v134, v135, v136, v138, v139, v140, v141,
        v146, v152, v153, v155, v157, v158, v159, v169, v170, v172, v175, v176, v179, v180, v182, v184,
        v185, v188, v189, v190;
    bool v9, v11, v30, v32, v42, v45, v50, v52, v60, v70, v72, v79, v87, v89, v102, v105, v109, v112,
        v119, v122, v123, v128, v131, v181, v183;
    uint8_t v17, v18, v22, v41, v59, v64, v78, v83, v95, v96, v99, v104, v106, v111, v114, v121, v130,
        v132, v186, v191;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 128) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                v3 = a2 - 4;
                local_50 = (uint64_t)v2;
                v4 = a1 + ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3 << 2);
                v5 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 2;
                if (v5 < 41) {
                    v6 = *(uint32_u *)v4;
                    v7 = *(uint32_u *)a1;
                    v8 = v6 & 0x3fffff;
                    v9 = v8 == 0x3fffff;
                    v10 = v7 & 0x3fffff;
                    v11 = v8 < v10;
                    if (v10 == 0x3fffff || (v9 | v11) == 0) {
                        v12 = v8;
                        v13 = v6;
                    } else {
                        *(uint32_u *)v4 = v7;
                        *(uint32_u *)a1 = v6;
                        v14 = *(uint32_u *)v4;
                        v12 = v14 & 0x3fffff;
                        v13 = v14;
                    }
                    v15 = *(uint32_u *)v3;
                    v16 = v15 & 0x3fffff;
                    v17 = v16 == 0x3fffff;
                    v18 = v16 < v12;
                    if (v12 == 0x3fffff) {
                        v19 = v4;
                    } else if ((v17 | v18) == 0) {
                        v19 = v4;
                    } else {
                        *(uint32_u *)v3 = v13;
                        *(uint32_u *)v4 = v15;
                        v20 = *(uint32_u *)a1;
                        v21 = v20 & 0x3fffff;
                        v22 = v16 < v21;
                        if (v21 == 0x3fffff || (v17 | v22) == 0) {
                            v19 = v4;
                        } else {
                            *(uint32_u *)v4 = v20;
                            *(uint32_u *)a1 = v15;
                            v19 = v4;
                        }
                    }
                } else {
                    v23 = v5 + 1;
                    v24 = *(uint32_u *)a1;
                    local_48 = a3;
                    v25 = v23 >> 3;
                    v26 = v25 << 2;
                    v27 = a1 + v26;
                    v28 = *(uint32_u *)v27;
                    v29 = v28 & 0x3fffff;
                    v30 = v29 == 0x3fffff;
                    v31 = v24 & 0x3fffff;
                    v32 = v29 < v31;
                    if (v31 == 0x3fffff || (v30 | v32) == 0) {
                        v33 = v29;
                        v34 = v28;
                    } else {
                        *(uint32_u *)v27 = v24;
                        *(uint32_u *)a1 = v28;
                        v35 = *(uint32_u *)v27;
                        v33 = v35 & 0x3fffff;
                        v34 = v35;
                    }
                    v36 = v25 << 1;
                    v37 = v23 & 0xfffffffffffffff8;
                    v38 = a1 + v37;
                    v39 = *(uint32_u *)v38;
                    v40 = v39 & 0x3fffff;
                    v41 = v40 == 0x3fffff;
                    v42 = v40 < v33;
                    if (v33 != 0x3fffff) {
                        if ((v41 | v42) != 0) {
                            *(uint32_u *)v38 = v34;
                            *(uint32_u *)v27 = v39;
                            v43 = *(uint32_u *)a1;
                            v44 = v43 & 0x3fffff;
                            v45 = v40 < v44;
                            if (v44 != 0x3fffff && (v41 | v45) != 0) {
                                *(uint32_u *)v27 = v43;
                                *(uint32_u *)a1 = v39;
                            }
                        }
                    }
                    v46 = *(uint32_u *)v4;
                    v47 = -v25;
                    v48 = *(uint32_u *)(v4 - v26);
                    v49 = v46 & 0x3fffff;
                    v50 = v49 == 0x3fffff;
                    v51 = v48 & 0x3fffff;
                    v52 = v49 < v51;
                    if (v51 == 0x3fffff || (v50 | v52) == 0) {
                        v53 = v49;
                        v54 = v46;
                    } else {
                        *(uint32_u *)v4 = v48;
                        *(uint32_u *)(v4 + (v47 << 2)) = v46;
                        v55 = *(uint32_u *)v4;
                        v53 = v55 & 0x3fffff;
                        v54 = v55;
                    }
                    v56 = v4 + v26;
                    v57 = *(uint32_u *)v56;
                    v58 = v57 & 0x3fffff;
                    v59 = v58 == 0x3fffff;
                    v60 = v58 < v53;
                    if (v53 != 0x3fffff) {
                        if ((v59 | v60) != 0) {
                            *(uint32_u *)v56 = v54;
                            *(uint32_u *)v4 = v57;
                            v61 = v4 + (v47 << 2);
                            v62 = *(uint32_u *)v61;
                            v63 = v62 & 0x3fffff;
                            v64 = v58 < v63;
                            if (v63 != 0x3fffff && (v59 | v64) != 0) {
                                *(uint32_u *)v4 = v62;
                                *(uint32_u *)v61 = v57;
                            }
                        }
                    }
                    v65 = v3 + (v47 << 2);
                    v66 = *(uint32_u *)v65;
                    v67 = -v36;
                    v68 = *(uint32_u *)(v3 - v37);
                    v69 = v66 & 0x3fffff;
                    v70 = v69 == 0x3fffff;
                    v71 = v68 & 0x3fffff;
                    v72 = v69 < v71;
                    if (v71 == 0x3fffff || (v70 | v72) == 0) {
                        v73 = v69;
                        v74 = v66;
                    } else {
                        *(uint32_u *)v65 = v68;
                        *(uint32_u *)(v3 + (v67 << 2)) = v66;
                        v75 = *(uint32_u *)v65;
                        v73 = v75 & 0x3fffff;
                        v74 = v75;
                    }
                    v76 = *(uint32_u *)v3;
                    v77 = v76 & 0x3fffff;
                    v78 = v77 == 0x3fffff;
                    v79 = v77 < v73;
                    if (v73 != 0x3fffff) {
                        if ((v78 | v79) != 0) {
                            *(uint32_u *)v3 = v74;
                            *(uint32_u *)v65 = v76;
                            v80 = v3 + (v67 << 2);
                            v81 = *(uint32_u *)v80;
                            v82 = v81 & 0x3fffff;
                            v83 = v77 < v82;
                            if (v82 != 0x3fffff && (v78 | v83) != 0) {
                                *(uint32_u *)v65 = v81;
                                *(uint32_u *)v80 = v76;
                            }
                        }
                    }
                    v84 = *(uint32_u *)v4;
                    v85 = *(uint32_u *)v27;
                    v86 = v84 & 0x3fffff;
                    v87 = v86 == 0x3fffff;
                    v88 = v85 & 0x3fffff;
                    v89 = v86 < v88;
                    if (v88 == 0x3fffff) {
                        v90 = v86;
                        v91 = v84;
                    } else if ((v87 | v89) == 0) {
                        v90 = v86;
                        v91 = v84;
                    } else {
                        *(uint32_u *)v4 = v85;
                        *(uint32_u *)v27 = v84;
                        v92 = *(uint32_u *)v4;
                        v90 = v92 & 0x3fffff;
                        v91 = v92;
                    }
                    v93 = *(uint32_u *)v65;
                    v94 = v93 & 0x3fffff;
                    v95 = v94 == 0x3fffff;
                    v96 = v94 < v90;
                    if (v90 == 0x3fffff) {
                        v19 = v4;
                    } else if ((v95 | v96) == 0) {
                        v19 = v4;
                    } else {
                        *(uint32_u *)v65 = v91;
                        *(uint32_u *)v4 = v93;
                        v97 = *(uint32_u *)v27;
                        v98 = v97 & 0x3fffff;
                        v99 = v94 < v98;
                        if (v98 == 0x3fffff || (v95 | v99) == 0) {
                            v19 = v4;
                        } else {
                            *(uint32_u *)v4 = v97;
                            *(uint32_u *)v27 = v93;
                            v19 = v4;
                        }
                    }
                }
                while ((uint64_t)v19 > (uint64_t)a1) {
                    v100 = v19 - 4;
                    v101 = *(uint32_u *)v100 & 0x3fffff;
                    v102 = v101 == 0x3fffff;
                    v103 = *(uint32_u *)v19 & 0x3fffff;
                    v104 = v101 < v103;
                    v105 = v103 == 0x3fffff;
                    if (!v105 && (v102 | v104) != 0) break;
                    v106 = v103 < v101;
                    if (!v102 && (v105 | v106) != 0) break;
                    v19 = v100;
                }
                v107 = v4 + 4;
                while ((uint64_t)v107 < (uint64_t)a2) {
                    v108 = *(uint32_u *)v107 & 0x3fffff;
                    v109 = v108 == 0x3fffff;
                    v110 = *(uint32_u *)v19 & 0x3fffff;
                    v111 = v108 < v110;
                    v112 = v110 == 0x3fffff;
                    if (!v112 && (v109 | v111) != 0) break;
                    v113 = v107 + 4;
                    v114 = v110 < v108;
                    if (!v109 && (v112 | v114) != 0) break;
                    v107 = v113;
                }
                v115 = v107;
                v116 = v19;
                for (;;) {
                    if ((uint64_t)v107 < (uint64_t)a2) {
                        v117 = *(uint32_u *)v107;
                        v118 = *(uint32_u *)v19 & 0x3fffff;
                        v119 = v118 == 0x3fffff;
                        v120 = v117 & 0x3fffff;
                        v121 = v118 < v120;
                        v122 = v120 == 0x3fffff;
                        if (v122 || (v119 | v121) == 0) {
                            v123 = v120 < v118;
                            if (!v119 && (v122 | v123) != 0) goto L_1423d9a17;
                            if (v107 != v115) {
                                v124 = *(uint32_u *)v115;
                                *(uint32_u *)v115 = v117;
                                *(uint32_u *)v107 = v124;
                            }
                            v115 = v115 + 4;
                        }
                        v107 = v107 + 4;
                        continue;
                    }
                L_1423d9a17:
                    if ((uint64_t)v116 > (uint64_t)a1) {
                        for (;;) {
                            v125 = v116 - 4;
                            v126 = *(uint32_u *)v125;
                            v127 = v126 & 0x3fffff;
                            v128 = v127 == 0x3fffff;
                            v129 = *(uint32_u *)v19 & 0x3fffff;
                            v130 = v127 < v129;
                            v131 = v129 == 0x3fffff;
                            if (v131 || (v128 | v130) == 0) {
                                v132 = v129 < v127;
                                if (!v128 && (v131 | v132) != 0) break;
                                v133 = v19 - 4;
                                if (v116 == v19) {
                                    v19 = v133;
                                } else {
                                    v134 = *(uint32_u *)v133;
                                    *(uint32_u *)v133 = v126;
                                    *(uint32_u *)v125 = v134;
                                    v19 = v133;
                                }
                            }
                            if ((uint64_t)v125 <= (uint64_t)a1) goto L_b91;
                            v116 = v125;
                        }
                    }
                    v125 = v116;
                L_b91:
                    if (v107 == a2 && v125 == a1) break;
                    if (v125 == a1) {
                        v135 = *(uint32_u *)v19;
                        if (v115 == v107) {
                            v136 = v135;
                        } else {
                            *(uint32_u *)v19 = *(uint32_u *)v115;
                            *(uint32_u *)v115 = v135;
                            v136 = *(uint32_u *)v19;
                        }
                        *(uint32_u *)v19 = *(uint32_u *)v107;
                        *(uint32_u *)v107 = v136;
                        v107 = v107 + 4;
                        v19 = v19 + 4;
                        v115 = v115 + 4;
                        v116 = a1;
                    } else {
                        v116 = v125 - 4;
                        if (v107 == a2) {
                            v137 = v19 - 4;
                            v138 = *(uint32_u *)v137;
                            if (v125 == v19) {
                                v139 = v138;
                            } else {
                                v140 = *(uint32_u *)v116;
                                *(uint32_u *)v116 = v138;
                                *(uint32_u *)v137 = v140;
                                v139 = v140;
                            }
                            v115 = v115 - 4;
                            *(uint32_u *)v137 = *(uint32_u *)v115;
                            *(uint32_u *)v115 = v139;
                            v19 = v137;
                        } else {
                            v141 = *(uint32_u *)v107;
                            *(uint32_u *)v107 = *(uint32_u *)v116;
                            *(uint32_u *)v116 = v141;
                            v107 = v107 + 4;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v19 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v115)) {
                    sub_1423d9510(v115, a2, a3);
                    v2 = v19;
                    a2 = v19;
                } else {
                    sub_1423d9510(a1, v19, a3);
                    v2 = a2;
                    a1 = v115;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 129) goto L_b1;
            } while (a3 != 0);
        }
        v142 = (v1 >> 2) - 1;
        v143 = v142 >> 1;
        v144 = v1 >> 3;
        for (;;) {
            v145 = v144 - 1;
            v146 = *(uint32_u *)(a1 + (v144 << 2) - 4);
            if (v144 > v143) {
                v147 = v145;
            } else {
                v148 = v145;
                do {
                    v149 = v148 << 1;
                    v150 = v149 + 2;
                    v151 = a1 + (v148 << 3);
                    v152 = *(uint32_u *)(v151 + 8) & 0x3fffff;
                    v153 = *(uint32_u *)(v151 + 4) & 0x3fffff;
                    if (((v152 < v153) | (v152 == 0x3fffff)) != 0) {
                        v154 = v149 + 1;
                    } else {
                        v154 = v150;
                    }
                    v147 = v153 != 0x3fffff ? v154 : v150;
                    *(uint32_u *)(a1 + (v148 << 2)) = *(uint32_u *)(a1 + (v147 << 2));
                    v148 = v147;
                } while (v148 < v143);
            }
            if (((uint8_t)v1 & 4) == 0 && v147 == v143) {
                *(uint32_u *)(a1 + (v143 << 2)) = *(uint32_u *)(a1 + (v1 & 0xfffffffffffffffc) - 4);
                v147 = v142;
            }
            if (v147 >= v144) {
                v155 = v146 & 0x3fffff;
                if (v155 != 0x3fffff) {
                    for (;;) {
                        v156 = (v147 - 1) >> 1;
                        v157 = *(uint32_u *)(a1 + (v156 << 2));
                        v158 = v157 & 0x3fffff;
                        if (v158 != 0x3fffff && v158 >= v155) break;
                        *(uint32_u *)(a1 + (v147 << 2)) = v157;
                        if (v156 < v144) {
                            v147 = v156;
                            goto continue_b120;
                        }
                        v147 = v156;
                    }
                }
            }
        continue_b120:
            *(uint32_u *)(a1 + (v147 << 2)) = v146;
            if (v144 > 1) {
                v144 = v145;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 5) {
            return;
        }
        do {
            a2 = a2 - 4;
            v159 = *(uint32_u *)a2;
            *(uint32_u *)a2 = *(uint32_u *)a1;
            v160 = (uint64_t)a2 - (uint64_t)a1;
            v161 = v160 >> 2;
            v162 = v161 - 1;
            v163 = v162 >> 1;
            if (v163 < 1) {
                v164 = 0;
            } else {
                v165 = 0;
                do {
                    v166 = v165 << 1;
                    v167 = v166 + 2;
                    v168 = a1 + (v165 << 3);
                    v169 = *(uint32_u *)(v168 + 8) & 0x3fffff;
                    v170 = *(uint32_u *)(v168 + 4) & 0x3fffff;
                    if (((v169 < v170) | (v169 == 0x3fffff)) != 0) {
                        v171 = v166 + 1;
                    } else {
                        v171 = v167;
                    }
                    v164 = v170 != 0x3fffff ? v171 : v167;
                    *(uint32_u *)(a1 + (v165 << 2)) = *(uint32_u *)(a1 + (v164 << 2));
                    v165 = v164;
                } while (v165 < v163);
            }
            if (((uint8_t)v160 & 4) == 0 && v164 == v163) {
                *(uint32_u *)(a1 + (v163 << 2)) = *(uint32_u *)(a1 + (v161 << 2) - 4);
                v164 = v162;
            }
            if (v164 >= 1) {
                v172 = v159 & 0x3fffff;
                if (v172 != 0x3fffff) {
                    for (;;) {
                        v173 = v164 - 1;
                        v174 = v173 >> 1;
                        v175 = *(uint32_u *)(a1 + (v174 << 2));
                        v176 = v175 & 0x3fffff;
                        if (v176 != 0x3fffff && v176 >= v172) break;
                        *(uint32_u *)(a1 + (v164 << 2)) = v175;
                        if (v173 <= 1) {
                            v164 = v174;
                            goto continue_b141;
                        }
                        v164 = v174;
                    }
                }
            }
        continue_b141:
            *(uint32_u *)(a1 + (v164 << 2)) = v159;
        } while (v160 > 4);
        return;
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v177 = a1 + 4;
    if (v177 == a2) {
        return;
    }
    v178 = a1;
    do {
        v179 = *(uint32_u *)(v178 + 4);
        v180 = v179 & 0x3fffff;
        v181 = v180 == 0x3fffff;
        v182 = *(uint32_u *)a1 & 0x3fffff;
        v183 = v180 < v182;
        if (v182 == 0x3fffff || (v181 | v183) == 0) {
            v184 = *(uint32_u *)(v177 - 4);
            v185 = v184 & 0x3fffff;
            v186 = v180 < v185;
            if (v185 == 0x3fffff) {
                v187 = v177;
                goto continue_b7;
            }
            if ((v181 | v186) == 0) {
                v187 = v177;
                goto continue_b7;
            }
            v188 = v184;
            v187 = v177;
            for (;;) {
                *(uint32_u *)v187 = v188;
                v189 = *(uint32_u *)(v187 - 8);
                v190 = v189 & 0x3fffff;
                v191 = v180 < v190;
                v187 = v187 - 4;
                if (v190 == 0x3fffff) break;
                if ((v181 | v191) == 0) break;
                v188 = v189;
            }
        } else {
            sub_140301860(a1, v177, v178 + 8);
            v187 = a1;
        }
    continue_b7:
        v192 = v177 + 4;
        *(uint32_u *)v187 = v179;
        v178 = v177;
        v177 = v192;
    } while (v177 != a2);
    return;
}
