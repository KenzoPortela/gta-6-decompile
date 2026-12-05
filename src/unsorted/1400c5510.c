#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400c5510.h"
#include "unsorted/14002d130.h"
#include "unsorted/140301860.h"

void sub_1400c5510(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v5, v6, v7, v9, v10, v26, v38, v66, v67, v75, v76, v95, v115, v169, v179, v180, v182,
        v183, v184;
    void *v3, *v11, *v24, *v31, *v45, *v46, *v48, *v51, *v54, *v55, *v60, *v63, *v68, *v69, *v72, *v77,
        *v78, *v79, *v86, *v96, *v104, *v109, *v110, *v116, *v117, *v124, *v144, *v145, *v152, *v153,
        *v160, *v161, *v163, *v170, *v172, *v178, *v181, *v185, *v186, *v187, *v188, *v192, *v196, *v199,
        *v203;
    int64_t v4, v18, v25, v27, v28, v29, v30, v39, v47;
    struct s_1400c5510_64 *v8;
    struct s_1400c5510_65 *v12;
    float v13, v16, v20, v22, v33, v36, v41, v43, v49, v52, v56, v58, v61, v64, v70, v73, v80, v82, v84,
        v87, v91, v93, v98, v100, v102, v106, v111, v113, v118, v120, v122, v126, v130, v132, v135, v137,
        v139, v142, v147, v148, v155, v156, v165, v166, v174, v175, v190, v193, v197, v200;
    struct s_1400c5510_67 *v14;
    struct s_1400c5510_68 *v15;
    struct s_1400c5510_70 *v17;
    struct s_1400c5510_71 *v19;
    struct s_1400c5510_73 *v21;
    struct s_1400c5510_75 *v23;
    struct s_1400c5510_76 *v32;
    struct s_1400c5510_78 *v34;
    struct s_1400c5510_79 *v35;
    struct s_1400c5510_81 *v37;
    struct s_1400c5510_82 *v40;
    struct s_1400c5510_84 *v42;
    struct s_1400c5510_33 *v44, *v50, *v53, *v57, *v59, *v62, *v65, *v71, *v74, *v81, *v83, *v85, *v88,
        *v112, *v119, *v121, *v123, *v150, *v158, *v164, *v168, *v176, *v191, *v194, *v198, *v201;
    struct s_1400c5510_34 *v89, *v97;
    struct s_1400c5510_35 *v90;
    struct s_1400c5510_37 *v92, *v99, *v101, *v103;
    struct s_1400c5510_39 *v94;
    struct s_1400c5510_40 *v105;
    struct s_1400c5510_42 *v107;
    struct s_1400c5510_43 *v108;
    struct s_1400c5510_45 *v114;
    struct s_1400c5510_46 *v125;
    struct s_1400c5510_48 *v127;
    struct s_1400c5510_49 *v128;
    struct s_1400c5510_50 *v129;
    struct s_1400c5510_52 *v131, *v138;
    struct s_1400c5510_54 *v133;
    struct s_1400c5510_55 *v134;
    struct s_1400c5510_57 *v136, *v140;
    struct s_1400c5510_58 *v141;
    struct s_1400c5510_60 *v143;
    struct s_1400c5510_61 *v146, *v154, *v162, *v171;
    struct s_1400c5510_63 *v149, *v151, *v157, *v159, *v167, *v173, *v177;
    uint8_t v189, v195;
    struct s_1400c5510_32 *v202;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 < 257) {
        v2 = (uint64_t)a1;
    } else {
        v3 = a2;
        do {
            v4 = v1 >> 4;
            if ((int64_t)a3 < 1) {
                v5 = (v1 >> 3) - 1;
                v6 = v5 >> 1;
                for (;;) {
                    v7 = v4 - 1;
                    v8 = *(ptr_u *)(a1 + (v4 << 3) - 8);
                    if (v4 > (int64_t)v6) {
                        v9 = v7;
                    } else {
                        v10 = v7;
                        do {
                            v11 = a1 + (v10 << 4);
                            v12 = *(ptr_u *)(v11 + 16);
                            if (*(uint8_t *)(v12->f0x100_64 + 342) != 1) {
                                v13 = 0.0f;
                            } else {
                                v14 = (struct s_1400c5510_67 *)v12->f0x118_64;
                                v13 = v14->f0x1c_f32 + v14->f0x14_f32;
                            }
                            v15 = *(ptr_u *)(v11 + 8);
                            if (*(uint8_t *)(v15->f0x100_64 + 342) != 1) {
                                v16 = 0.0f;
                            } else {
                                v17 = (struct s_1400c5510_70 *)v15->f0x118_64;
                                v16 = v17->f0x1c_f32 + v17->f0x14_f32;
                            }
                            if (v13 > v16) {
                                v9 = (v10 << 1) + 1;
                            } else {
                                v9 = (v10 << 1) + 2;
                            }
                            *(uint64_u *)(a1 + (v10 << 3)) = *(uint64_u *)(a1 + (v9 << 3));
                            v10 = v9;
                        } while (v10 < v6);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v9 == v6) {
                        *(uint64_u *)(a1 + (v6 << 3)) = *(uint64_u *)(a1 + (v1 & 0xfffffffffffffff8) - 8);
                        v9 = v5;
                    }
                    if ((int64_t)v9 >= v4) {
                        for (;;) {
                            v18 = (int64_t)(v9 - 1) >> 1;
                            v19 = *(ptr_u *)(a1 + (v18 << 3));
                            if (*(uint8_t *)(v19->f0x100_64 + 342) != 1) {
                                v20 = 0.0f;
                            } else {
                                v21 = (struct s_1400c5510_73 *)v19->f0x118_64;
                                v20 = v21->f0x1c_f32 + v21->f0x14_f32;
                            }
                            if (*(uint8_t *)(v8->f0x100_64 + 342) != 1) {
                                v22 = 0.0f;
                            } else {
                                v23 = (struct s_1400c5510_75 *)v8->f0x118_64;
                                v22 = v23->f0x1c_f32 + v23->f0x14_f32;
                            }
                            if (!(v20 > v22)) break;
                            *(ptr_u *)(a1 + (v9 << 3)) = v19;
                            if (v18 < v4) {
                                v9 = v18;
                                break;
                            }
                            v9 = v18;
                        }
                    }
                    *(ptr_u *)(a1 + (v9 << 3)) = v8;
                    if (v4 > 1) {
                        v4 = v7;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    a2 = a2 - 8;
                    v24 = *(ptr_u *)a2;
                    *(uint64_u *)a2 = *(uint64_u *)a1;
                    v25 = (uint64_t)a2 - (uint64_t)a1;
                    v26 = v25 >> 3;
                    v27 = v26 - 1;
                    v28 = v27 >> 1;
                    if (v28 < 1) {
                        v29 = 0;
                    } else {
                        v30 = 0;
                        do {
                            v31 = a1 + (v30 << 4);
                            v32 = *(ptr_u *)(v31 + 16);
                            if (*(uint8_t *)(v32->f0x100_64 + 342) != 1) {
                                v33 = 0.0f;
                            } else {
                                v34 = (struct s_1400c5510_78 *)v32->f0x118_64;
                                v33 = v34->f0x1c_f32 + v34->f0x14_f32;
                            }
                            v35 = *(ptr_u *)(v31 + 8);
                            if (*(uint8_t *)(v35->f0x100_64 + 342) != 1) {
                                v36 = 0.0f;
                            } else {
                                v37 = (struct s_1400c5510_81 *)v35->f0x118_64;
                                v36 = v37->f0x1c_f32 + v37->f0x14_f32;
                            }
                            if (v33 > v36) {
                                v29 = (v30 << 1) + 1;
                            } else {
                                v29 = (v30 << 1) + 2;
                            }
                            *(uint64_u *)(a1 + (v30 << 3)) = *(uint64_u *)(a1 + (v29 << 3));
                            v30 = v29;
                        } while (v30 < v28);
                    }
                    if (((uint8_t)v25 & 8) == 0 && v29 == v28) {
                        *(uint64_u *)(a1 + (v28 << 3)) = *(uint64_u *)(a1 + (v26 << 3) - 8);
                        v29 = v27;
                    }
                    if (v29 < 1) goto continue_b217;
                    for (;;) {
                        v38 = v29 - 1;
                        v39 = v38 >> 1;
                        v40 = *(ptr_u *)(a1 + (v39 << 3));
                        if (*(uint8_t *)(v40->f0x100_64 + 342) != 1) {
                            v41 = 0.0f;
                        } else {
                            v42 = (struct s_1400c5510_84 *)v40->f0x118_64;
                            v41 = v42->f0x1c_f32 + v42->f0x14_f32;
                        }
                        if (*(uint8_t *)(*(uint64_u *)(v24 + 256) + 342) != 1) {
                            v43 = 0.0f;
                        } else {
                            v44 = *(ptr_u *)(v24 + 280);
                            v43 = v44->f0x1c_f32 + v44->f0x14_f32;
                        }
                        if (!(v41 > v43)) break;
                        *(ptr_u *)(a1 + (v29 << 3)) = v40;
                        if (v38 <= 1) {
                            v29 = 0;
                            break;
                        }
                        v29 = v39;
                    }
                continue_b217:
                    *(ptr_u *)(a1 + (v29 << 3)) = v24;
                    if (v25 <= 8) {
                        return;
                    }
                }
            }
            v45 = a2 - 8;
            v46 = a1 + (v4 << 3);
            v47 = (int64_t)((uint64_t)v45 - (uint64_t)a1) >> 3;
            if (v47 < 41) {
                v48 = *(ptr_u *)v46;
                if (*(uint8_t *)(*(uint64_u *)(v48 + 256) + 342) != 1) {
                    v49 = 0.0f;
                } else {
                    v50 = *(ptr_u *)(v48 + 280);
                    v49 = v50->f0x1c_f32 + v50->f0x14_f32;
                }
                v51 = *(ptr_u *)a1;
                if (*(uint8_t *)(*(uint64_u *)(v51 + 256) + 342) != 1) {
                    v52 = 0.0f;
                } else {
                    v53 = *(ptr_u *)(v51 + 280);
                    v52 = v53->f0x1c_f32 + v53->f0x14_f32;
                }
                if (v49 > v52) {
                    *(ptr_u *)v46 = v51;
                    *(ptr_u *)a1 = v48;
                    v48 = *(ptr_u *)v46;
                }
                v54 = *(ptr_u *)v45;
                v55 = v54 + 256;
                if (*(uint8_t *)(*(uint64_u *)v55 + 342) != 1) {
                    v56 = 0.0f;
                } else {
                    v57 = *(ptr_u *)(v54 + 280);
                    v56 = v57->f0x1c_f32 + v57->f0x14_f32;
                }
                if (*(uint8_t *)(*(uint64_u *)(v48 + 256) + 342) != 1) {
                    v58 = 0.0f;
                } else {
                    v59 = *(ptr_u *)(v48 + 280);
                    v58 = v59->f0x1c_f32 + v59->f0x14_f32;
                }
                if (!(v56 > v58)) {
                    v60 = v46;
                } else {
                    *(ptr_u *)v45 = v48;
                    *(ptr_u *)v46 = v54;
                    if (*(uint8_t *)(*(uint64_u *)v55 + 342) != 1) {
                        v61 = 0.0f;
                    } else {
                        v62 = *(ptr_u *)(v54 + 280);
                        v61 = v62->f0x1c_f32 + v62->f0x14_f32;
                    }
                    v63 = *(ptr_u *)a1;
                    if (*(uint8_t *)(*(uint64_u *)(v63 + 256) + 342) != 1) {
                        v64 = 0.0f;
                    } else {
                        v65 = *(ptr_u *)(v63 + 280);
                        v64 = v65->f0x1c_f32 + v65->f0x14_f32;
                    }
                    if (!(v61 > v64)) {
                        v60 = v46;
                    } else {
                        *(ptr_u *)v46 = v63;
                        *(ptr_u *)a1 = v54;
                        v60 = v46;
                    }
                }
            } else {
                v66 = v47 + 1;
                v67 = v66 & 0xfffffffffffffff8;
                v68 = a1 + v67;
                v69 = *(ptr_u *)v68;
                if (*(uint8_t *)(*(uint64_u *)(v69 + 256) + 342) != 1) {
                    v70 = 0.0f;
                } else {
                    v71 = *(ptr_u *)(v69 + 280);
                    v70 = v71->f0x1c_f32 + v71->f0x14_f32;
                }
                v72 = *(ptr_u *)a1;
                if (*(uint8_t *)(*(uint64_u *)(v72 + 256) + 342) != 1) {
                    v73 = 0.0f;
                } else {
                    v74 = *(ptr_u *)(v72 + 280);
                    v73 = v74->f0x1c_f32 + v74->f0x14_f32;
                }
                v75 = v66 >> 3;
                if (v70 > v73) {
                    *(ptr_u *)v68 = v72;
                    *(ptr_u *)a1 = v69;
                    v69 = *(ptr_u *)v68;
                }
                v76 = v75 << 4;
                v77 = a1 + v76;
                v78 = *(ptr_u *)v77;
                v79 = v78 + 256;
                if (*(uint8_t *)(*(uint64_u *)v79 + 342) != 1) {
                    v80 = 0.0f;
                } else {
                    v81 = *(ptr_u *)(v78 + 280);
                    v80 = v81->f0x1c_f32 + v81->f0x14_f32;
                }
                if (*(uint8_t *)(*(uint64_u *)(v69 + 256) + 342) != 1) {
                    v82 = 0.0f;
                } else {
                    v83 = *(ptr_u *)(v69 + 280);
                    v82 = v83->f0x1c_f32 + v83->f0x14_f32;
                }
                if (v80 > v82) {
                    *(ptr_u *)v77 = v69;
                    *(ptr_u *)v68 = v78;
                    if (*(uint8_t *)(*(uint64_u *)v79 + 342) != 1) {
                        v84 = 0.0f;
                    } else {
                        v85 = *(ptr_u *)(v78 + 280);
                        v84 = v85->f0x1c_f32 + v85->f0x14_f32;
                    }
                    v86 = *(ptr_u *)a1;
                    if (*(uint8_t *)(*(uint64_u *)(v86 + 256) + 342) != 1) {
                        v87 = 0.0f;
                    } else {
                        v88 = *(ptr_u *)(v86 + 280);
                        v87 = v88->f0x1c_f32 + v88->f0x14_f32;
                    }
                    if (v84 > v87) {
                        *(ptr_u *)v68 = v86;
                        *(ptr_u *)a1 = v78;
                    }
                }
                v89 = *(ptr_u *)v46;
                v90 = *(ptr_u *)(v46 - v67);
                if (*(uint8_t *)(v89->f0x100_64 + 342) != 1) {
                    v91 = 0.0f;
                } else {
                    v92 = (struct s_1400c5510_37 *)v89->f0x118_64;
                    v91 = v92->f0x1c_f32 + v92->f0x14_f32;
                }
                if (*(uint8_t *)(v90->f0x100_64 + 342) != 1) {
                    v93 = 0.0f;
                } else {
                    v94 = (struct s_1400c5510_39 *)v90->f0x118_64;
                    v93 = v94->f0x1c_f32 + v94->f0x14_f32;
                }
                v95 = -v75;
                if (v91 > v93) {
                    *(ptr_u *)v46 = v90;
                    *(ptr_u *)(v46 + (v95 << 3)) = v89;
                    v89 = *(ptr_u *)v46;
                }
                v96 = v46 + v67;
                v97 = *(ptr_u *)v96;
                if (*(uint8_t *)(v97->f0x100_64 + 342) != 1) {
                    v98 = 0.0f;
                } else {
                    v99 = (struct s_1400c5510_37 *)v97->f0x118_64;
                    v98 = v99->f0x1c_f32 + v99->f0x14_f32;
                }
                if (*(uint8_t *)(v89->f0x100_64 + 342) != 1) {
                    v100 = 0.0f;
                } else {
                    v101 = (struct s_1400c5510_37 *)v89->f0x118_64;
                    v100 = v101->f0x1c_f32 + v101->f0x14_f32;
                }
                if (v98 > v100) {
                    *(ptr_u *)v96 = v89;
                    *(ptr_u *)v46 = v97;
                    if (*(uint8_t *)(v97->f0x100_64 + 342) != 1) {
                        v102 = 0.0f;
                    } else {
                        v103 = (struct s_1400c5510_37 *)v97->f0x118_64;
                        v102 = v103->f0x1c_f32 + v103->f0x14_f32;
                    }
                    v104 = v46 + (v95 << 3);
                    v105 = *(ptr_u *)v104;
                    if (*(uint8_t *)(v105->f0x100_64 + 342) != 1) {
                        v106 = 0.0f;
                    } else {
                        v107 = (struct s_1400c5510_42 *)v105->f0x118_64;
                        v106 = v107->f0x1c_f32 + v107->f0x14_f32;
                    }
                    if (v102 > v106) {
                        *(ptr_u *)v46 = v105;
                        *(ptr_u *)v104 = v97;
                    }
                }
                v108 = *(ptr_u *)(v45 - v76);
                v109 = v45 + (v95 << 3);
                v110 = *(ptr_u *)v109;
                if (*(uint8_t *)(*(uint64_u *)(v110 + 256) + 342) != 1) {
                    v111 = 0.0f;
                } else {
                    v112 = *(ptr_u *)(v110 + 280);
                    v111 = v112->f0x1c_f32 + v112->f0x14_f32;
                }
                if (*(uint8_t *)(v108->f0x100_64 + 342) != 1) {
                    v113 = 0.0f;
                } else {
                    v114 = (struct s_1400c5510_45 *)v108->f0x118_64;
                    v113 = v114->f0x1c_f32 + v114->f0x14_f32;
                }
                v115 = -(v75 << 1);
                if (v111 > v113) {
                    *(ptr_u *)v109 = v108;
                    *(ptr_u *)(v45 + (v115 << 3)) = v110;
                    v110 = *(ptr_u *)v109;
                }
                v116 = *(ptr_u *)v45;
                v117 = v116 + 256;
                if (*(uint8_t *)(*(uint64_u *)v117 + 342) != 1) {
                    v118 = 0.0f;
                } else {
                    v119 = *(ptr_u *)(v116 + 280);
                    v118 = v119->f0x1c_f32 + v119->f0x14_f32;
                }
                if (*(uint8_t *)(*(uint64_u *)(v110 + 256) + 342) != 1) {
                    v120 = 0.0f;
                } else {
                    v121 = *(ptr_u *)(v110 + 280);
                    v120 = v121->f0x1c_f32 + v121->f0x14_f32;
                }
                if (v118 > v120) {
                    *(ptr_u *)v45 = v110;
                    *(ptr_u *)v109 = v116;
                    if (*(uint8_t *)(*(uint64_u *)v117 + 342) != 1) {
                        v122 = 0.0f;
                    } else {
                        v123 = *(ptr_u *)(v116 + 280);
                        v122 = v123->f0x1c_f32 + v123->f0x14_f32;
                    }
                    v124 = v45 + (v115 << 3);
                    v125 = *(ptr_u *)v124;
                    if (*(uint8_t *)(v125->f0x100_64 + 342) != 1) {
                        v126 = 0.0f;
                    } else {
                        v127 = (struct s_1400c5510_48 *)v125->f0x118_64;
                        v126 = v127->f0x1c_f32 + v127->f0x14_f32;
                    }
                    if (v122 > v126) {
                        *(ptr_u *)v109 = v125;
                        *(ptr_u *)v124 = v116;
                    }
                }
                v128 = *(ptr_u *)v46;
                v129 = *(ptr_u *)v68;
                if (*(uint8_t *)(v128->f0x100_64 + 342) != 1) {
                    v130 = 0.0f;
                } else {
                    v131 = (struct s_1400c5510_52 *)v128->f0x118_64;
                    v130 = v131->f0x1c_f32 + v131->f0x14_f32;
                }
                if (*(uint8_t *)(v129->f0x100_64 + 342) != 1) {
                    v132 = 0.0f;
                } else {
                    v133 = (struct s_1400c5510_54 *)v129->f0x118_64;
                    v132 = v133->f0x1c_f32 + v133->f0x14_f32;
                }
                if (v130 > v132) {
                    *(ptr_u *)v46 = v129;
                    *(ptr_u *)v68 = v128;
                    v128 = *(ptr_u *)v46;
                }
                v134 = *(ptr_u *)v109;
                if (*(uint8_t *)(v134->f0x100_64 + 342) != 1) {
                    v135 = 0.0f;
                } else {
                    v136 = (struct s_1400c5510_57 *)v134->f0x118_64;
                    v135 = v136->f0x1c_f32 + v136->f0x14_f32;
                }
                if (*(uint8_t *)(v128->f0x100_64 + 342) != 1) {
                    v137 = 0.0f;
                } else {
                    v138 = (struct s_1400c5510_52 *)v128->f0x118_64;
                    v137 = v138->f0x1c_f32 + v138->f0x14_f32;
                }
                if (!(v135 > v137)) {
                    v60 = v46;
                } else {
                    *(ptr_u *)v109 = v128;
                    *(ptr_u *)v46 = v134;
                    if (*(uint8_t *)(v134->f0x100_64 + 342) != 1) {
                        v139 = 0.0f;
                    } else {
                        v140 = (struct s_1400c5510_57 *)v134->f0x118_64;
                        v139 = v140->f0x1c_f32 + v140->f0x14_f32;
                    }
                    v141 = *(ptr_u *)v68;
                    if (*(uint8_t *)(v141->f0x100_64 + 342) != 1) {
                        v142 = 0.0f;
                    } else {
                        v143 = (struct s_1400c5510_60 *)v141->f0x118_64;
                        v142 = v143->f0x1c_f32 + v143->f0x14_f32;
                    }
                    if (!(v139 > v142)) {
                        v60 = v46;
                    } else {
                        *(ptr_u *)v46 = v141;
                        *(ptr_u *)v68 = v134;
                        v60 = v46;
                    }
                }
            }
            while ((uint64_t)v60 > (uint64_t)a1) {
                v144 = v60 - 8;
                v145 = *(ptr_u *)v144;
                v146 = *(ptr_u *)v60;
                if (*(uint8_t *)(*(uint64_u *)(v145 + 256) + 342) != 1) {
                    if (*(uint8_t *)(v146->f0x100_64 + 342) != 1) {
                        v147 = 0.0f;
                        v148 = 0.0f;
                        goto continue_b97;
                    }
                    v149 = (struct s_1400c5510_63 *)v146->f0x118_64;
                    v148 = 0.0f;
                    v147 = v149->f0x1c_f32 + v149->f0x14_f32;
                } else {
                    v150 = *(ptr_u *)(v145 + 280);
                    v148 = v150->f0x1c_f32 + v150->f0x14_f32;
                    if (*(uint8_t *)(v146->f0x100_64 + 342) != 1) {
                        v147 = 0.0f;
                    } else {
                        v151 = (struct s_1400c5510_63 *)v146->f0x118_64;
                        v147 = v151->f0x1c_f32 + v151->f0x14_f32;
                    }
                }
                if (v148 > v147) break;
            continue_b97:
                if (v147 > v148) break;
                v60 = v144;
            }
            v152 = v46 + 8;
            while ((uint64_t)v152 < (uint64_t)a2) {
                v153 = *(ptr_u *)v152;
                v154 = *(ptr_u *)v60;
                if (*(uint8_t *)(*(uint64_u *)(v153 + 256) + 342) != 1) {
                    if (*(uint8_t *)(v154->f0x100_64 + 342) != 1) {
                        v155 = 0.0f;
                        v156 = 0.0f;
                        goto continue_b107;
                    }
                    v157 = (struct s_1400c5510_63 *)v154->f0x118_64;
                    v156 = 0.0f;
                    v155 = v157->f0x1c_f32 + v157->f0x14_f32;
                } else {
                    v158 = *(ptr_u *)(v153 + 280);
                    v156 = v158->f0x1c_f32 + v158->f0x14_f32;
                    if (*(uint8_t *)(v154->f0x100_64 + 342) != 1) {
                        v155 = 0.0f;
                    } else {
                        v159 = (struct s_1400c5510_63 *)v154->f0x118_64;
                        v155 = v159->f0x1c_f32 + v159->f0x14_f32;
                    }
                }
                if (v156 > v155) break;
            continue_b107:
                if (v155 > v156) break;
                v152 = v152 + 8;
            }
            v160 = v152;
            v161 = v60;
            for (;;) {
                if ((uint64_t)v152 < (uint64_t)a2) {
                    v162 = *(ptr_u *)v60;
                    v163 = *(ptr_u *)v152;
                    if (*(uint8_t *)(v162->f0x100_64 + 342) != 1) {
                        if (*(uint8_t *)(*(uint64_u *)(v163 + 256) + 342) != 1) goto L_b118;
                        v164 = *(ptr_u *)(v163 + 280);
                        v165 = 0.0f;
                        v166 = v164->f0x1c_f32 + v164->f0x14_f32;
                    } else {
                        v167 = (struct s_1400c5510_63 *)v162->f0x118_64;
                        v165 = v167->f0x1c_f32 + v167->f0x14_f32;
                        if (*(uint8_t *)(*(uint64_u *)(v163 + 256) + 342) != 1) {
                            v166 = 0.0f;
                        } else {
                            v168 = *(ptr_u *)(v163 + 280);
                            v166 = v168->f0x1c_f32 + v168->f0x14_f32;
                        }
                    }
                    if (!(v165 > v166)) {
                        if (v166 > v165) goto L_b122;
                    L_b118:
                        if (v152 != v160) {
                            v169 = *(uint64_u *)v160;
                            *(ptr_u *)v160 = v163;
                            *(uint64_u *)v152 = v169;
                        }
                        v160 = v160 + 8;
                    }
                    v152 = v152 + 8;
                    continue;
                }
            L_b122:
                if ((uint64_t)v161 <= (uint64_t)a1) {
                    v170 = v161;
                } else {
                    do {
                        v171 = *(ptr_u *)v60;
                        v170 = v161 - 8;
                        v172 = *(ptr_u *)v170;
                        if (*(uint8_t *)(*(uint64_u *)(v172 + 256) + 342) != 1) {
                            if (*(uint8_t *)(v171->f0x100_64 + 342) != 1) goto L_b132;
                            v173 = (struct s_1400c5510_63 *)v171->f0x118_64;
                            v174 = 0.0f;
                            v175 = v173->f0x1c_f32 + v173->f0x14_f32;
                        } else {
                            v176 = *(ptr_u *)(v172 + 280);
                            v174 = v176->f0x1c_f32 + v176->f0x14_f32;
                            if (*(uint8_t *)(v171->f0x100_64 + 342) != 1) {
                                v175 = 0.0f;
                            } else {
                                v177 = (struct s_1400c5510_63 *)v171->f0x118_64;
                                v175 = v177->f0x1c_f32 + v177->f0x14_f32;
                            }
                        }
                        if (v174 > v175) goto continue_b134;
                        if (v175 > v174) {
                            v170 = v161;
                            goto L_b138;
                        }
                    L_b132:
                        v178 = v60 - 8;
                        if (v161 == v60) {
                            v60 = v178;
                        } else {
                            v179 = *(uint64_u *)v178;
                            *(ptr_u *)v178 = v172;
                            *(uint64_u *)v170 = v179;
                            v60 = v178;
                        }
                    continue_b134:
                        v161 = v170;
                    } while ((uint64_t)v161 > (uint64_t)a1);
                }
            L_b138:
                if (v152 == a2 && v170 == a1) break;
                if (v170 == a1) {
                    v180 = *(uint64_u *)v60;
                    if (v160 != v152) {
                        *(uint64_u *)v60 = *(uint64_u *)v160;
                        *(uint64_u *)v160 = v180;
                        v180 = *(uint64_u *)v60;
                    }
                    *(uint64_u *)v60 = *(uint64_u *)v152;
                    *(uint64_u *)v152 = v180;
                    v152 = v152 + 8;
                    v60 = v60 + 8;
                    v160 = v160 + 8;
                    v161 = v170;
                } else {
                    v161 = v170 - 8;
                    if (v152 == a2) {
                        v181 = v60 - 8;
                        v182 = *(uint64_u *)v181;
                        if (v170 != v60) {
                            v183 = *(uint64_u *)v161;
                            *(uint64_u *)v161 = v182;
                            *(uint64_u *)v181 = v183;
                            v182 = v183;
                        }
                        v160 = v160 - 8;
                        *(uint64_u *)v181 = *(uint64_u *)v160;
                        *(uint64_u *)v160 = v182;
                        v60 = v181;
                    } else {
                        v184 = *(uint64_u *)v152;
                        *(uint64_u *)v152 = *(uint64_u *)v161;
                        *(uint64_u *)v161 = v184;
                        v152 = v152 + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v60 - (uint64_t)a1) >= (int64_t)((uint64_t)v3 - (uint64_t)v160)) {
                sub_1400c5510(v160, a2, a3);
                v3 = v60;
                a2 = v60;
                v160 = a1;
            } else {
                sub_1400c5510(a1, v60, a3);
                v3 = a2;
                a1 = v160;
            }
            v1 = (uint64_t)v3 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v160;
        v2 = __clobbered_rcx;
    }
    if (a1 == a2) {
        return;
    }
    v185 = a1 + 8;
    if (v185 == a2) {
        return;
    }
    v186 = a1;
    do {
        v187 = *(ptr_u *)(v186 + 8);
        v188 = v187 + 256;
        v189 = *(uint8_t *)(*(uint64_u *)v188 + 342);
        if (v189 != 1) {
            v190 = 0.0f;
        } else {
            v191 = *(ptr_u *)(v187 + 280);
            v190 = v191->f0x1c_f32 + v191->f0x14_f32;
        }
        v192 = *(ptr_u *)a1;
        if (*(uint8_t *)(*(uint64_u *)(v192 + 256) + 342) != 1) {
            v193 = 0.0f;
        } else {
            v194 = *(ptr_u *)(v192 + 280);
            v193 = v194->f0x1c_f32 + v194->f0x14_f32;
        }
        if (!(v190 > v193)) {
            v195 = v189;
            v196 = v185;
            for (;;) {
                if (v195 != 1) {
                    v197 = 0.0f;
                } else {
                    v198 = *(ptr_u *)(v187 + 280);
                    v197 = v198->f0x1c_f32 + v198->f0x14_f32;
                }
                v199 = v196 - 8;
                v2 = *(uint64_u *)v199;
                if (*(uint8_t *)(*(uint64_u *)(v2 + 256) + 342) != 1) {
                    v200 = 0.0f;
                } else {
                    v201 = *(ptr_u *)(v2 + 280);
                    v200 = v201->f0x1c_f32 + v201->f0x14_f32;
                }
                if (!(v197 > v200)) break;
                *(uint64_u *)v196 = v2;
                v202 = *(ptr_u *)v188;
                v195 = v202->f0x156_8;
                v196 = v199;
            }
        } else {
            sub_140301860(a1, v185, v186 + 16);
            v196 = a1;
            v2 = __clobbered_rcx;
        }
        *(ptr_u *)v196 = v187;
        v203 = v185 + 8;
        v186 = v185;
        v185 = v203;
    } while (v185 != a2);
    return;
}
