#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14194fa90.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/stats/stats_1457e1fc0.h"

void sub_14194fa90(struct s_14194fa90_0 *a1, struct s_14194fa90_0 *a2, uint64_t a3)
{
    int64_t v1, v28, v29, v39, v40, v57, v162, v164, v165, v167, v175, v176, v177, v198, v200;
    struct s_14194fa90_0 *v2, *v5, *v27, *v103, *v116, *v129, *v130, *v144, *v145, *v160, *v189, *v211,
        *v212, *v221, *v222, *v227;
    void *v3, *v30, *v49, *v65, *v67, *v106, *v150, *v168, *v178, *v186, *v202, *v210;
    int64_t v4, v163, v166, v173, v174, v192, v193, v195, v196, v197, v199, v201, v209;
    uint32_t v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22, v23, v25, v26, v31,
        v32, v33, v34, v36, v37, v38, v41, v42, v43, v45, v46, v48, v50, v51, v52, v54, v55, v56, v58,
        v59, v60, v62, v63, v66, v68, v70, v71, v72, v73, v74, v75, v76, v77, v79, v80, v81, v82, v83,
        v84, v86, v87, v88, v89, v90, v91, v93, v94, v95, v96, v97, v98, v100, v101, v102, v104, v105,
        v107, v109, v110, v111, v112, v114, v115, v117, v118, v119, v120, v122, v123, v124, v125, v127,
        v128, v131, v132, v134, v135, v137, v138, v139, v140, v142, v143, v146, v147, v149, v151, v153,
        v154, v155, v156, v158, v159, v170, v171, v172, v179, v180, v181, v183, v184, v185, v188, v190,
        v191, v194, v203, v204, v206, v207, v208, v213, v214, v215, v216, v217, v218, v220, v223, v224,
        v226, v228, v229, v230;
    bool v10, v17, v24, v35, v44, v53, v61, v69, v78, v85, v92, v99, v108, v113, v121, v126, v133, v136,
        v141, v148, v152, v157, v161, v182, v205, v219, v225;
    v256_t v47, v64;
    uint128_t v169, v187;
    uint8_t local_a8[32];
    uint8_t local_78[8];
    uint64_t local_70;
    uint8_t local_68[8];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 1025) {
        if (__builtin_expect(!!((int64_t)a3 >= 1), 1)) {
            v2 = a2;
            do {
                v3 = (void *)a2 - 32;
                v4 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 5;
                v5 = (void *)a1 + ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 6 << 5);
                if (!(v4 < 41)) {
                    v28 = (uint64_t)(v4 + 1) >> 3;
                    v29 = v28 << 5;
                    v30 = (void *)a1 + v29;
                    v31 = *(uint32_u *)v30;
                    v32 = a1->f0x0_32;
                    if (v31 == v32) {
                        v33 = a1->f0x4_32;
                        v34 = *(uint32_u *)(v30 + 4);
                        if (v34 != v33) {
                            v35 = v34 < v33;
                        } else {
                            v36 = a1->f0x8_32;
                            v37 = *(uint32_u *)(v30 + 8);
                            if (v37 != v36) {
                                v35 = v37 < v36;
                            } else {
                                v35 = *(uint32_u *)(v30 + 12) < a1->f0xc_32;
                            }
                        }
                    } else {
                        v35 = v31 < v32;
                    }
                    if (v35) {
                        *(v256_u *)local_a8 = *(v256_u *)v30;
                        *(v256_u *)v30 = *(v256_u *)a1;
                        *(v256_u *)a1 = *(v256_u *)local_a8;
                        v38 = *(uint32_u *)v30;
                    } else {
                        v38 = v31;
                    }
                    *(ptr_u *)local_78 = v2;
                    v39 = v28 << 6;
                    v40 = v39 + (uint64_t)a1;
                    v41 = *(uint32_u *)v40;
                    if (v41 == v38) {
                        v42 = *(uint32_u *)(v30 + 4);
                        v43 = *(uint32_u *)(v40 + 4);
                        if (v43 != v42) {
                            v44 = v43 < v42;
                        } else {
                            v45 = *(uint32_u *)(v30 + 8);
                            v46 = *(uint32_u *)(v40 + 8);
                            if (v46 != v45) {
                                v44 = v46 < v45;
                            } else {
                                v44 = *(uint32_u *)(v40 + 12) < *(uint32_u *)(v30 + 12);
                            }
                        }
                    } else {
                        v44 = v41 < v38;
                    }
                    if (v44) {
                        v47 = *(v256_u *)v40;
                        local_70 = (uint64_t)a2;
                        *(v256_u *)local_a8 = v47;
                        *(v256_u *)v40 = *(v256_u *)v30;
                        *(v256_u *)v30 = *(v256_u *)local_a8;
                        if ((uint8_t)sub_1457e1fc0(v30, a1) != 0) {
                            *(v256_u *)local_a8 = *(v256_u *)v30;
                            *(v256_u *)v30 = *(v256_u *)a1;
                            *(v256_u *)a1 = *(v256_u *)local_a8;
                        }
                    }
                    v48 = v5->f0x0_32;
                    v49 = (void *)v5 - v29;
                    v50 = *(uint32_u *)v49;
                    if (v48 == v50) {
                        v51 = *(uint32_u *)(v49 + 4);
                        v52 = v5->f0x4_32;
                        if (v52 != v51) {
                            v53 = v52 < v51;
                        } else {
                            v54 = *(uint32_u *)(v49 + 8);
                            v55 = v5->f0x8_32;
                            if (v55 != v54) {
                                v53 = v55 < v54;
                            } else {
                                v53 = v5->f0xc_32 < *(uint32_u *)(v49 + 12);
                            }
                        }
                    } else {
                        v53 = v48 < v50;
                    }
                    if (v53) {
                        *(v256_u *)local_a8 = *(v256_u *)v5;
                        *(v256_u *)v5 = *(v256_u *)v49;
                        *(v256_u *)v49 = *(v256_u *)local_a8;
                        v56 = v5->f0x0_32;
                    } else {
                        v56 = v48;
                    }
                    v57 = v29 + (uint64_t)v5;
                    v58 = *(uint32_u *)v57;
                    if (v58 == v56) {
                        v59 = v5->f0x4_32;
                        v60 = *(uint32_u *)(v57 + 4);
                        if (v60 != v59) {
                            v61 = v60 < v59;
                        } else {
                            v62 = v5->f0x8_32;
                            v63 = *(uint32_u *)(v57 + 8);
                            if (v63 != v62) {
                                v61 = v63 < v62;
                            } else {
                                v61 = *(uint32_u *)(v57 + 12) < v5->f0xc_32;
                            }
                        }
                    } else {
                        v61 = v58 < v56;
                    }
                    if (v61) {
                        v64 = *(v256_u *)v57;
                        local_70 = (uint64_t)a2;
                        *(v256_u *)local_a8 = v64;
                        *(v256_u *)v57 = *(v256_u *)v5;
                        *(v256_u *)v5 = *(v256_u *)local_a8;
                        if ((uint8_t)sub_1457e1fc0(v5, v49) != 0) {
                            *(v256_u *)local_a8 = *(v256_u *)v5;
                            *(v256_u *)v5 = *(v256_u *)v49;
                            *(v256_u *)v49 = *(v256_u *)local_a8;
                        }
                    }
                    v65 = v3 + (-v28 << 5);
                    v66 = *(uint32_u *)v65;
                    v67 = v3 - v39;
                    v68 = *(uint32_u *)v67;
                    v69 = v66 < v68;
                    if (v66 == v68) {
                        v70 = *(uint32_u *)(v67 + 4);
                        v2 = *(ptr_u *)local_78;
                        v71 = *(uint32_u *)(v65 + 4);
                    if (__builtin_expect(!!(v44), 0)) {
                            v69 = v71 < v70;
                        } else {
                            v72 = *(uint32_u *)(v67 + 8);
                            v73 = *(uint32_u *)(v65 + 8);
                            if (v73 != v72) {
                                v69 = v73 < v72;
                            } else {
                                v69 = *(uint32_u *)(v65 + 12) < *(uint32_u *)(v67 + 12);
                            }
                        }
                    } else {
                        v2 = *(ptr_u *)local_78;
                    }
                    if (v69) {
                        *(v256_u *)local_a8 = *(v256_u *)v65;
                        *(v256_u *)v65 = *(v256_u *)v67;
                        *(v256_u *)v67 = *(v256_u *)local_a8;
                        v74 = *(uint32_u *)v65;
                    } else {
                        v74 = v66;
                    }
                    v75 = *(uint32_u *)v3;
                    if (v75 == v74) {
                        v76 = *(uint32_u *)(v65 + 4);
                        v77 = *(uint32_u *)((void *)a2 - 28);
                        if (v77 != v76) {
                            v78 = v77 < v76;
                        } else {
                            v79 = *(uint32_u *)(v65 + 8);
                            v80 = *(uint32_u *)((void *)a2 - 24);
                            if (v80 != v79) {
                                v78 = v80 < v79;
                            } else {
                                v78 = *(uint32_u *)((void *)a2 - 20) < *(uint32_u *)(v65 + 12);
                            }
                        }
                    } else {
                        v78 = v75 < v74;
                    }
                    if (v78) {
                        *(v256_u *)local_a8 = *(v256_u *)v3;
                        *(v256_u *)v3 = *(v256_u *)v65;
                        *(v256_u *)v65 = *(v256_u *)local_a8;
                        v81 = *(uint32_u *)v67;
                        v82 = *(uint32_u *)v65;
                        if (v82 == v81) {
                            v83 = *(uint32_u *)(v67 + 4);
                            v84 = *(uint32_u *)(v65 + 4);
                            if (v84 != v83) {
                                v85 = v84 < v83;
                            } else {
                                v86 = *(uint32_u *)(v67 + 8);
                                v87 = *(uint32_u *)(v65 + 8);
                                if (v87 != v86) {
                                    v85 = v87 < v86;
                                } else {
                                    v85 = *(uint32_u *)(v65 + 12) < *(uint32_u *)(v67 + 12);
                                }
                            }
                        } else {
                            v85 = v82 < v81;
                        }
                        if (v85) {
                            *(v256_u *)local_a8 = *(v256_u *)v65;
                            *(v256_u *)v65 = *(v256_u *)v67;
                            *(v256_u *)v67 = *(v256_u *)local_a8;
                        }
                    }
                    v88 = v5->f0x0_32;
                    v89 = *(uint32_u *)v30;
                    if (v88 == v89) {
                        v90 = *(uint32_u *)(v30 + 4);
                        v91 = v5->f0x4_32;
                        if (v91 != v90) {
                            v92 = v91 < v90;
                        } else {
                            v93 = *(uint32_u *)(v30 + 8);
                            v94 = v5->f0x8_32;
                            if (v94 != v93) {
                                v92 = v94 < v93;
                            } else {
                                v92 = v5->f0xc_32 < *(uint32_u *)(v30 + 12);
                            }
                        }
                    } else {
                        v92 = v88 < v89;
                    }
                    if (v92) {
                        *(v256_u *)local_a8 = *(v256_u *)v5;
                        *(v256_u *)v5 = *(v256_u *)v30;
                        *(v256_u *)v30 = *(v256_u *)local_a8;
                        v95 = v5->f0x0_32;
                    } else {
                        v95 = v88;
                    }
                    v96 = *(uint32_u *)v65;
                    if (v96 == v95) {
                        v97 = v5->f0x4_32;
                        v98 = *(uint32_u *)(v65 + 4);
                        if (v98 != v97) {
                            v99 = v98 < v97;
                        } else {
                            v100 = v5->f0x8_32;
                            v101 = *(uint32_u *)(v65 + 8);
                            if (v101 != v100) {
                                v99 = v101 < v100;
                            } else {
                                v99 = *(uint32_u *)(v65 + 12) < v5->f0xc_32;
                            }
                        }
                    } else {
                        v99 = v96 < v95;
                    }
                    if (v99) {
                        *(v256_u *)local_a8 = *(v256_u *)v65;
                        *(v256_u *)v65 = *(v256_u *)v5;
                        *(v256_u *)v5 = *(v256_u *)local_a8;
                        if ((uint8_t)sub_1457e1fc0(v5, v30) == 0) {
                            v27 = v5;
                        } else {
                            *(v256_u *)local_a8 = *(v256_u *)v5;
                            *(v256_u *)v5 = *(v256_u *)v30;
                            *(v256_u *)v30 = *(v256_u *)local_a8;
                            v27 = v5;
                        }
                    } else {
                        v27 = v5;
                    }
                } else {
                    v6 = v5->f0x0_32;
                    v7 = a1->f0x0_32;
                    if (v6 == v7) {
                        v8 = a1->f0x4_32;
                        v9 = v5->f0x4_32;
                        if (v9 != v8) {
                            v10 = v9 < v8;
                        } else {
                            v11 = a1->f0x8_32;
                            v12 = v5->f0x8_32;
                            if (v12 != v11) {
                                v10 = v12 < v11;
                            } else {
                                v10 = v5->f0xc_32 < a1->f0xc_32;
                            }
                        }
                    } else {
                        v10 = v6 < v7;
                    }
                    if (v10) {
                        *(v256_u *)local_a8 = *(v256_u *)v5;
                        *(v256_u *)v5 = *(v256_u *)a1;
                        *(v256_u *)a1 = *(v256_u *)local_a8;
                        v13 = v5->f0x0_32;
                    } else {
                        v13 = v6;
                    }
                    v14 = *(uint32_u *)v3;
                    if (v14 == v13) {
                        v15 = v5->f0x4_32;
                        v16 = *(uint32_u *)((void *)a2 - 28);
                        if (v16 != v15) {
                            v17 = v16 < v15;
                        } else {
                            v18 = v5->f0x8_32;
                            v19 = *(uint32_u *)((void *)a2 - 24);
                            if (v19 != v18) {
                                v17 = v19 < v18;
                            } else {
                                v17 = *(uint32_u *)((void *)a2 - 20) < v5->f0xc_32;
                            }
                        }
                    } else {
                        v17 = v14 < v13;
                    }
                    if (v17) {
                        *(v256_u *)local_a8 = *(v256_u *)v3;
                        *(v256_u *)v3 = *(v256_u *)v5;
                        *(v256_u *)v5 = *(v256_u *)local_a8;
                        v20 = a1->f0x0_32;
                        v21 = v5->f0x0_32;
                        if (v21 == v20) {
                            v22 = a1->f0x4_32;
                            v23 = v5->f0x4_32;
                            if (v23 != v22) {
                                v24 = v23 < v22;
                            } else {
                                v25 = a1->f0x8_32;
                                v26 = v5->f0x8_32;
                                if (v26 != v25) {
                                    v24 = v26 < v25;
                                } else {
                                    v24 = v5->f0xc_32 < a1->f0xc_32;
                                }
                            }
                        } else {
                            v24 = v21 < v20;
                        }
                        if (__builtin_expect(!!((uint8_t)sub_1457e1fc0(v5, v30) == 0), 0)) {
                            *(v256_u *)local_a8 = *(v256_u *)v5;
                            *(v256_u *)v5 = *(v256_u *)a1;
                            *(v256_u *)a1 = *(v256_u *)local_a8;
                            v27 = v5;
                        } else {
                            v27 = v5;
                        }
                    } else {
                        v27 = v5;
                    }
                }
                while ((uint64_t)v27 > (uint64_t)a1) {
                    v102 = v27->f0x0_32;
                    v103 = (void *)v27 - 32;
                    v104 = v103->f0x0_32;
                    if (v104 == v102) {
                        v105 = v27->f0x4_32;
                        v106 = (void *)v27 - 28;
                        v107 = *(uint32_u *)v106;
                        if (v107 != v105) {
                            v108 = v107 < v105;
                        } else {
                            v109 = v27->f0x8_32;
                            v110 = *(uint32_u *)((void *)v27 - 24);
                            if (v110 != v109) {
                                v108 = v110 < v109;
                            } else {
                                v108 = *(uint32_u *)((void *)v27 - 20) < v27->f0xc_32;
                            }
                        }
                        if (v108) break;
                        v111 = *(uint32_u *)v106;
                        v112 = v27->f0x4_32;
                        if (v112 != v111) {
                            v113 = v112 < v111;
                        } else {
                            v114 = *(uint32_u *)((void *)v27 - 24);
                            v115 = v27->f0x8_32;
                            if (v115 != v114) {
                                v113 = v115 < v114;
                            } else {
                                v113 = v27->f0xc_32 < *(uint32_u *)((void *)v27 - 20);
                            }
                        }
                        if (v113) break;
                        v27 = v103;
                    } else {
                        if (v104 != v102) break;
                        v27 = v103;
                    }
                }
                v116 = (void *)v5 + 32;
                for (; (uint64_t)v116 < (uint64_t)a2; v116 = (uint64_t)&v116->f0x20_32) {
                    v117 = v27->f0x0_32;
                    v118 = v116->f0x0_32;
                    if (v118 == v117) {
                        v119 = v27->f0x4_32;
                        v120 = v116->f0x4_32;
                        if (v120 != v119) {
                            v121 = v120 < v119;
                        } else {
                            v122 = v27->f0x8_32;
                            v123 = v116->f0x8_32;
                            if (v123 != v122) {
                                v121 = v123 < v122;
                            } else {
                                v121 = v116->f0xc_32 < v27->f0xc_32;
                            }
                        }
                        if (v121) break;
                        v124 = v116->f0x4_32;
                        v125 = v27->f0x4_32;
                        if (v125 != v124) {
                            v126 = v125 < v124;
                        } else {
                            v127 = v116->f0x8_32;
                            v128 = v27->f0x8_32;
                            if (v128 != v127) {
                                v126 = v128 < v127;
                            } else {
                                v126 = v27->f0xc_32 < v116->f0xc_32;
                            }
                        }
                        if (v126) break;
                    } else if (v118 != v117) break;
                }
                v129 = v116;
                v130 = v27;
                for (;;) {
                    if ((uint64_t)v116 < (uint64_t)a2) {
                        v131 = v27->f0x0_32;
                        v132 = v116->f0x0_32;
                        v133 = v131 < v132;
                        if (__builtin_expect(!!(v131 == v132), 1)) {
                            v134 = v116->f0x4_32;
                            v135 = v27->f0x4_32;
                            if (v135 != v134) {
                                v136 = v135 < v134;
                            } else {
                                v137 = v116->f0x8_32;
                                v138 = v27->f0x8_32;
                                if (v138 != v137) {
                                    v136 = v138 < v137;
                                } else {
                                    v136 = v27->f0xc_32 < v116->f0xc_32;
                                }
                            }
                            if (v136) {
                                v116 = (void *)v116 + 32;
                                continue;
                            }
                            v139 = v27->f0x4_32;
                            v140 = v116->f0x4_32;
                            if (v140 != v139) {
                                v141 = v140 < v139;
                            } else {
                                v142 = v27->f0x8_32;
                                v143 = v116->f0x8_32;
                                if (v143 == v142) {
                                    v141 = v116->f0xc_32 < v27->f0xc_32;
                                } else {
                                    v141 = v143 < v142;
                                }
                            }
                            if (v141) goto L_14194fcd2;
                        } else {
                            if (v133) {
                                v116 = (void *)v116 + 32;
                                continue;
                            }
                            if (v131 > v132) goto L_14194fcd2;
                        }
                        if (v116 == v129) {
                            v129 = (void *)v129 + 32;
                        } else {
                            *(v256_u *)local_a8 = *(v256_u *)v129;
                            *(v256_u *)v129 = *(v256_u *)v116;
                            *(v256_u *)v116 = *(v256_u *)local_a8;
                            v129 = (void *)v129 + 32;
                        }
                        v116 = (void *)v116 + 32;
                        continue;
                    }
                L_14194fcd2:
                    if ((uint64_t)v130 <= (uint64_t)a1) {
                        v144 = v130;
                        v145 = v27;
                    } else {
                        for (;;) {
                            v146 = v27->f0x0_32;
                            v144 = (void *)v130 - 32;
                            v147 = v144->f0x0_32;
                            v148 = v147 < v146;
                            if (__builtin_expect(!!(v147 == v146), 0)) {
                                v149 = v27->f0x4_32;
                                v150 = (void *)v130 - 28;
                                v151 = *(uint32_u *)v150;
                                if (v151 != v149) {
                                    v152 = v151 < v149;
                                } else {
                                    v153 = v27->f0x8_32;
                                    v154 = *(uint32_u *)((void *)v130 - 24);
                                    if (v154 != v153) {
                                        v152 = v154 < v153;
                                    } else {
                                        v152 = *(uint32_u *)((void *)v130 - 20) < v27->f0xc_32;
                                    }
                                }
                                if (v152) goto continue_b69;
                                v155 = *(uint32_u *)v150;
                                v156 = v27->f0x4_32;
                                if (v156 != v155) {
                                    v157 = v156 < v155;
                                } else {
                                    v158 = *(uint32_u *)((void *)v130 - 24);
                                    v159 = v27->f0x8_32;
                                    if (v159 == v158) {
                                        v157 = v27->f0xc_32 < *(uint32_u *)((void *)v130 - 20);
                                    } else {
                                        v157 = v159 < v158;
                                    }
                                }
                                if (v157) {
                                    v144 = v130;
                                    v145 = v27;
                                    break;
                                }
                            } else {
                                if (v148) goto continue_b69;
                                if (v147 > v146) {
                                    v144 = v130;
                                    v145 = v27;
                                    break;
                                }
                            }
                            v160 = (void *)v27 - 32;
                            if (v130 == v27) {
                                v27 = v160;
                            } else {
                                *(v256_u *)local_a8 = *(v256_u *)v160;
                                *(v256_u *)v160 = *(v256_u *)v144;
                                *(v256_u *)v144 = *(v256_u *)local_a8;
                                v27 = v160;
                            }
                        continue_b69:
                            if ((uint64_t)v144 <= (uint64_t)a1) {
                                v145 = v27;
                                break;
                            }
                            v130 = v144;
                        }
                    }
                    v161 = v116 != a2;
                    if (!v161 && v144 == a1) break;
                    if (v144 == a1) {
                        if (v129 != v116) {
                            *(v256_u *)local_a8 = *(v256_u *)v145;
                            *(v256_u *)v145 = *(v256_u *)v129;
                            *(v256_u *)v129 = *(v256_u *)local_a8;
                        }
                        *(v256_u *)local_a8 = *(v256_u *)v145;
                        *(v256_u *)v145 = *(v256_u *)v116;
                        *(v256_u *)v116 = *(v256_u *)local_a8;
                        v116 = (void *)v116 + 32;
                        v27 = (void *)v145 + 32;
                        v129 = (void *)v129 + 32;
                        v130 = a1;
                    } else {
                        v130 = (void *)v144 - 32;
                        if (v161) {
                            *(v256_u *)local_a8 = *(v256_u *)v116;
                            *(v256_u *)v116 = *(v256_u *)v130;
                            *(v256_u *)v130 = *(v256_u *)local_a8;
                            v116 = (void *)v116 + 32;
                            v27 = v145;
                        } else {
                            v27 = (void *)v145 - 32;
                            if (v144 != v145) {
                                *(v256_u *)local_a8 = *(v256_u *)v130;
                                *(v256_u *)v130 = *(v256_u *)v27;
                                *(v256_u *)v27 = *(v256_u *)local_a8;
                            }
                            *(v256_u *)local_a8 = *(v256_u *)v27;
                            v129 = (void *)v129 - 32;
                            *(v256_u *)v27 = *(v256_u *)v129;
                            *(v256_u *)v129 = *(v256_u *)local_a8;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v145 - (uint64_t)a1) < (int64_t)((uint64_t)v2 - (uint64_t)v129)) {
                    sub_14194fa90(a1, v145, a3);
                    v2 = a2;
                    a1 = v129;
                } else {
                    sub_14194fa90(v129, a2, a3);
                    v2 = v145;
                    a2 = v145;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 1025) goto L_b117;
            } while (a3 != 0);
        }
        v162 = (v1 >> 5) - 1;
        v163 = v162 >> 1;
        v164 = (v162 << 5) + (uint64_t)a1;
        v165 = (v163 << 5) + (uint64_t)a1;
        v166 = v1 >> 6;
        for (;;) {
            v167 = v166 - 1;
            v168 = (void *)a1 + (v167 << 5);
            v169 = *(uint128_u *)(v168 + 16);
            v170 = *(uint32_u *)(v168 + 8);
            v171 = *(uint32_u *)(v168 + 12);
            v172 = *(uint32_u *)v168;
            *(uint32_u *)local_78 = *(uint32_u *)(v168 + 4);
            *(uint32_u *)local_68 = v171;
            *(uint128_t *)local_a8 = v169;
            if (v166 > v163) {
                v173 = v167;
            } else {
                v174 = v167;
                do {
                    v175 = v174 << 1;
                    v176 = v175 + 2;
                    v173 = v175 + 1;
                    if ((uint8_t)sub_1457e1fc0((void *)a1 + (v176 << 5), (void *)a1 + (v173 << 5)) == 0) {
                        v173 = v176;
                    }
                    *(v256_u *)((void *)a1 + (v174 << 5)) = *(v256_u *)((void *)a1 + (v173 << 5));
                    v174 = v173;
                } while (v174 < v163);
            }
            if (((uint8_t)v1 & 0x20) == 0 && v173 == v163) {
                *(v256_u *)v165 = *(v256_u *)v164;
                v173 = v162;
            }
            while (v173 >= v166) {
                v177 = (v173 - 1) >> 1;
                v178 = (void *)a1 + (v177 << 5);
                v179 = *(uint32_u *)v178;
                if (__builtin_expect(!!(v179 == v172), 0)) {
                    v180 = *(uint32_u *)local_78;
                    v181 = *(uint32_u *)(v178 + 4);
                    if (v181 != v180) {
                        v182 = v181 < v180;
                    } else {
                        v183 = *(uint32_u *)(v178 + 8);
                        if (v183 != v170) {
                            v182 = v183 < v170;
                        } else {
                            v182 = *(uint32_u *)(v178 + 12) < *(uint32_u *)local_68;
                        }
                    }
                } else {
                    v182 = v179 < v172;
                }
                if (!v182) break;
                *(v256_u *)((void *)a1 + (v173 << 5)) = *(v256_u *)v178;
                v173 = v177;
            }
            v184 = *(uint32_u *)local_78;
            v185 = *(uint32_u *)local_68;
            v186 = (void *)a1 + (v173 << 5);
            *(uint32_u *)v186 = v172;
            *(uint32_u *)(v186 + 4) = v184;
            *(uint32_u *)(v186 + 8) = v170;
            *(uint32_u *)(v186 + 12) = v185;
            *(uint128_u *)(v186 + 16) = *(uint128_t *)local_a8;
            if (v166 > 1) {
                v166 = v167;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 33) {
            return;
        }
        for (;;) {
            v187 = *(uint128_u *)((void *)a2 - 16);
            v188 = *(uint32_u *)((void *)a2 - 24);
            v189 = (void *)a2 - 32;
            v190 = v189->f0x0_32;
            v191 = *(uint32_u *)((void *)a2 - 28);
            v192 = (uint64_t)v189 - (uint64_t)a1;
            *(uint64_u *)local_68 = v192;
            v193 = (v192 >> 5) - 1;
            *(uint32_u *)local_78 = v188;
            v194 = *(uint32_u *)((void *)a2 - 20);
            v195 = v193 >> 1;
            *(uint128_t *)local_a8 = v187;
            *(v256_u *)v189 = *(v256_u *)a1;
            if (v195 < 1) {
                v196 = 0;
            } else {
                v197 = 0;
                do {
                    v198 = v197 << 1;
                    v199 = v198 + 2;
                    v196 = v198 + 1;
                    if ((uint8_t)sub_1457e1fc0((void *)a1 + (v199 << 5), (void *)a1 + (v196 << 5)) == 0) {
                        v196 = v199;
                    }
                    *(v256_u *)((void *)a1 + (v197 << 5)) = *(v256_u *)((void *)a1 + (v196 << 5));
                    v197 = v196;
                } while (v197 < v195);
            }
            if ((*(uint8_t *)local_68 & 0x20) == 0 && v196 == v195) {
                *(v256_u *)((void *)a1 + (v195 << 5)) = *(v256_u *)((void *)a1 + (v193 << 5));
                v196 = v193;
            }
            if (v196 < 1) goto continue_b206;
            do {
                v200 = v196 - 1;
                v201 = v200 >> 1;
                v202 = (void *)a1 + (v201 << 5);
                v203 = *(uint32_u *)v202;
                if (__builtin_expect(!!(v203 == v190), 0)) {
                    v204 = *(uint32_u *)(v202 + 4);
                    if (v204 != v191) {
                        v205 = v204 < v191;
                    } else {
                        v206 = *(uint32_u *)local_78;
                        v207 = *(uint32_u *)(v202 + 8);
                        if (v207 != v206) {
                            v205 = v207 < v206;
                        } else {
                            v205 = *(uint32_u *)(v202 + 12) < v194;
                        }
                    }
                } else {
                    v205 = v203 < v190;
                }
                if (!v205) goto continue_b206;
                *(v256_u *)((void *)a1 + (v196 << 5)) = *(v256_u *)v202;
                v196 = v201;
            } while (v200 > 1);
            v196 = 0;
        continue_b206:
            v208 = *(uint32_u *)local_78;
            v209 = *(uint64_u *)local_68;
            v210 = (void *)a1 + (v196 << 5);
            *(uint32_u *)v210 = v190;
            *(uint32_u *)(v210 + 4) = v191;
            *(uint32_u *)(v210 + 8) = v208;
            *(uint32_u *)(v210 + 12) = v194;
            *(uint128_u *)(v210 + 16) = *(uint128_t *)local_a8;
            if (__builtin_expect(!!(v209 <= 32), 1)) {
                return;
            }
            a2 = v189;
        }
    }
L_b117:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x20_32 == a2) {
        return;
    }
    v211 = (void *)a1 + 32;
    v212 = a1;
    for (;;) {
        v213 = v211->f0x4_32;
        v214 = v211->f0x8_32;
        v215 = v211->f0xc_32;
        v216 = v212->f0x20_32;
        *(uint128_t *)local_a8 = *(uint128_u *)((void *)v211 + 16);
        v217 = a1->f0x0_32;
        if (v216 == v217) {
            v218 = a1->f0x4_32;
            if (v213 != v218) {
                v219 = v213 < v218;
            } else {
                v220 = a1->f0x8_32;
                if (v214 != v220) {
                    v219 = v214 < v220;
                } else {
                    v219 = v215 < a1->f0xc_32;
                }
            }
        } else {
            v219 = v216 < v217;
        }
        if (v219) {
            sub_140301860(a1, v211, (void *)v212 + 64);
            v221 = a1;
        } else {
            v222 = (void *)v211 - 32;
            v223 = v222->f0x0_32;
            if (v216 == v223) {
                v224 = *(uint32_u *)((void *)v211 - 28);
                if (v213 != v224) {
                    v225 = v213 < v224;
                    v221 = v211;
                } else {
                    v226 = *(uint32_u *)((void *)v211 - 24);
                    if (v214 != v226) {
                        v225 = v214 < v226;
                        v221 = v211;
                    } else {
                        v225 = v215 < *(uint32_u *)((void *)v211 - 20);
                        v221 = v211;
                    }
                }
            } else {
                v225 = v216 < v223;
                v221 = v211;
            }
            while (v225) {
                *(v256_u *)&v222->f0x20_32 = *(v256_u *)v222;
                v227 = (void *)v222 - 32;
                v228 = v227->f0x0_32;
                if (v216 != v228) {
                    v225 = v216 < v228;
                    v221 = v222;
                    v222 = v227;
                    continue;
                }
                v229 = *(uint32_u *)((void *)v222 - 28);
                if (v213 != v229) {
                    v225 = v213 < v229;
                    v221 = v222;
                    v222 = v227;
                    continue;
                }
                v230 = *(uint32_u *)((void *)v222 - 24);
                if (v214 != v230) {
                    v225 = v214 < v230;
                    v221 = v222;
                    v222 = v227;
                } else {
                    v225 = v215 < *(uint32_u *)((void *)v222 - 20);
                    v221 = v222;
                    v222 = v227;
                }
            }
        }
        v221->f0x0_32 = v216;
        v221->f0x4_32 = v213;
        v221->f0x8_32 = v214;
        v221->f0xc_32 = v215;
        *(uint128_u *)((void *)v221 + 16) = *(uint128_t *)local_a8;
        if ((void *)&v211->f0x20_32 != a2) {
            v212 = v211;
            v211 = (void *)v211 + 32;
        } else {
            break;
        }
    }
    return;
}
