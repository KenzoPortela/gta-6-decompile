#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1400c5510.h"
#include "americas/src/sub_story/game/audio/audio_14002d130.h"
#include "americas/src/sub_story/game/network/network_140301860.h"

void sub_1400c5510(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v5, v6, v7, v9, v10, v26, v38, v66, v67, v75, v76, v77, v96, v116, v170, v180, v181,
        v183, v184, v185;
    void *v3, *v11, *v24, *v31, *v45, *v46, *v48, *v51, *v54, *v55, *v60, *v63, *v68, *v69, *v72, *v78,
        *v79, *v80, *v87, *v97, *v105, *v110, *v111, *v117, *v118, *v125, *v145, *v146, *v153, *v154,
        *v161, *v162, *v164, *v171, *v173, *v179, *v182, *v186, *v187, *v188, *v189, *v194, *v197, *v200,
        *v204;
    uint64_t v4, v18, v25, v27, v28, v29, v30, v39, v47;
    struct s_1400c5510_64 *v8;
    struct s_1400c5510_65 *v12;
    float v13, v16, v20, v22, v33, v36, v41, v43, v49, v52, v56, v58, v61, v64, v70, v73, v81, v83, v85,
        v88, v92, v94, v99, v101, v103, v107, v112, v114, v119, v121, v123, v127, v131, v133, v136, v138,
        v140, v143, v148, v149, v156, v157, v166, v167, v175, v176, v192, v195, v198, v201;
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
    struct s_1400c5510_33 *v44, *v50, *v53, *v57, *v59, *v62, *v65, *v71, *v74, *v82, *v84, *v86, *v89,
        *v113, *v120, *v122, *v124, *v151, *v159, *v165, *v169, *v177, *v193, *v196, *v199, *v202;
    struct s_1400c5510_34 *v90, *v98;
    struct s_1400c5510_35 *v91;
    struct s_1400c5510_37 *v93, *v100, *v102, *v104;
    struct s_1400c5510_39 *v95;
    struct s_1400c5510_40 *v106;
    struct s_1400c5510_42 *v108;
    struct s_1400c5510_43 *v109;
    struct s_1400c5510_45 *v115;
    struct s_1400c5510_46 *v126;
    struct s_1400c5510_48 *v128;
    struct s_1400c5510_49 *v129;
    struct s_1400c5510_50 *v130;
    struct s_1400c5510_52 *v132, *v139;
    struct s_1400c5510_54 *v134;
    struct s_1400c5510_55 *v135;
    struct s_1400c5510_57 *v137, *v141;
    struct s_1400c5510_58 *v142;
    struct s_1400c5510_60 *v144;
    struct s_1400c5510_61 *v147, *v155, *v163, *v172;
    struct s_1400c5510_63 *v150, *v152, *v158, *v160, *v168, *v174, *v178;
    uint8_t v190, v191;
    struct s_1400c5510_32 *v203;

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
            if (!(v47 < 41)) {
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
                v76 = v75 << 1;
                v77 = v75 << 4;
                v78 = a1 + v77;
                v79 = *(ptr_u *)v78;
                v80 = v79 + 256;
                if (*(uint8_t *)(*(uint64_u *)v80 + 342) != 1) {
                    v81 = 0.0f;
                } else {
                    v82 = *(ptr_u *)(v79 + 280);
                    v81 = v82->f0x1c_f32 + v82->f0x14_f32;
                }
                if (*(uint8_t *)(*(uint64_u *)(v69 + 256) + 342) != 1) {
                    v83 = 0.0f;
                } else {
                    v84 = *(ptr_u *)(v69 + 280);
                    v83 = v84->f0x1c_f32 + v84->f0x14_f32;
                }
                if (v81 > v83) {
                    *(ptr_u *)v78 = v69;
                    *(ptr_u *)v68 = v79;
                    if (*(uint8_t *)(*(uint64_u *)v80 + 342) != 1) {
                        v85 = 0.0f;
                    } else {
                        v86 = *(ptr_u *)(v79 + 280);
                        v85 = v86->f0x1c_f32 + v86->f0x14_f32;
                    }
                    v87 = *(ptr_u *)a1;
                    if (*(uint8_t *)(*(uint64_u *)(v87 + 256) + 342) != 1) {
                        v88 = 0.0f;
                    } else {
                        v89 = *(ptr_u *)(v87 + 280);
                        v88 = v89->f0x1c_f32 + v89->f0x14_f32;
                    }
                    if (v85 > v88) {
                        *(ptr_u *)v68 = v87;
                        *(ptr_u *)a1 = v79;
                    }
                }
                v90 = *(ptr_u *)v46;
                v91 = *(ptr_u *)(v46 - v67);
                if (*(uint8_t *)(v90->f0x100_64 + 342) != 1) {
                    v92 = 0.0f;
                } else {
                    v93 = (struct s_1400c5510_37 *)v90->f0x118_64;
                    v92 = v93->f0x1c_f32 + v93->f0x14_f32;
                }
                if (*(uint8_t *)(v91->f0x100_64 + 342) != 1) {
                    v94 = 0.0f;
                } else {
                    v95 = (struct s_1400c5510_39 *)v91->f0x118_64;
                    v94 = v95->f0x1c_f32 + v95->f0x14_f32;
                }
                v96 = -v75;
                if (v92 > v94) {
                    *(ptr_u *)v46 = v91;
                    *(ptr_u *)(v46 + (v96 << 3)) = v90;
                    v90 = *(ptr_u *)v46;
                }
                v97 = v46 + v67;
                v98 = *(ptr_u *)v97;
                if (*(uint8_t *)(v98->f0x100_64 + 342) != 1) {
                    v99 = 0.0f;
                } else {
                    v100 = (struct s_1400c5510_37 *)v98->f0x118_64;
                    v99 = v100->f0x1c_f32 + v100->f0x14_f32;
                }
                if (*(uint8_t *)(v90->f0x100_64 + 342) != 1) {
                    v101 = 0.0f;
                } else {
                    v102 = (struct s_1400c5510_37 *)v90->f0x118_64;
                    v101 = v102->f0x1c_f32 + v102->f0x14_f32;
                }
                if (v99 > v101) {
                    *(ptr_u *)v97 = v90;
                    *(ptr_u *)v46 = v98;
                    if (*(uint8_t *)(v98->f0x100_64 + 342) != 1) {
                        v103 = 0.0f;
                    } else {
                        v104 = (struct s_1400c5510_37 *)v98->f0x118_64;
                        v103 = v104->f0x1c_f32 + v104->f0x14_f32;
                    }
                    v105 = v46 + (v96 << 3);
                    v106 = *(ptr_u *)v105;
                    if (*(uint8_t *)(v106->f0x100_64 + 342) != 1) {
                        v107 = 0.0f;
                    } else {
                        v108 = (struct s_1400c5510_42 *)v106->f0x118_64;
                        v107 = v108->f0x1c_f32 + v108->f0x14_f32;
                    }
                    if (v103 > v107) {
                        *(ptr_u *)v46 = v106;
                        *(ptr_u *)v105 = v98;
                    }
                }
                v109 = *(ptr_u *)(v45 - v77);
                v110 = v45 + (v96 << 3);
                v111 = *(ptr_u *)v110;
                if (*(uint8_t *)(*(uint64_u *)(v111 + 256) + 342) != 1) {
                    v112 = 0.0f;
                } else {
                    v113 = *(ptr_u *)(v111 + 280);
                    v112 = v113->f0x1c_f32 + v113->f0x14_f32;
                }
                if (*(uint8_t *)(v109->f0x100_64 + 342) != 1) {
                    v114 = 0.0f;
                } else {
                    v115 = (struct s_1400c5510_45 *)v109->f0x118_64;
                    v114 = v115->f0x1c_f32 + v115->f0x14_f32;
                }
                v116 = -v76;
                if (v112 > v114) {
                    *(ptr_u *)v110 = v109;
                    *(ptr_u *)(v45 + (v116 << 3)) = v111;
                    v111 = *(ptr_u *)v110;
                }
                v117 = *(ptr_u *)v45;
                v118 = v117 + 256;
                if (*(uint8_t *)(*(uint64_u *)v118 + 342) != 1) {
                    v119 = 0.0f;
                } else {
                    v120 = *(ptr_u *)(v117 + 280);
                    v119 = v120->f0x1c_f32 + v120->f0x14_f32;
                }
                if (*(uint8_t *)(*(uint64_u *)(v111 + 256) + 342) != 1) {
                    v121 = 0.0f;
                } else {
                    v122 = *(ptr_u *)(v111 + 280);
                    v121 = v122->f0x1c_f32 + v122->f0x14_f32;
                }
                if (v119 > v121) {
                    *(ptr_u *)v45 = v111;
                    *(ptr_u *)v110 = v117;
                    if (*(uint8_t *)(*(uint64_u *)v118 + 342) != 1) {
                        v123 = 0.0f;
                    } else {
                        v124 = *(ptr_u *)(v117 + 280);
                        v123 = v124->f0x1c_f32 + v124->f0x14_f32;
                    }
                    v125 = v45 + (v116 << 3);
                    v126 = *(ptr_u *)v125;
                    if (*(uint8_t *)(v126->f0x100_64 + 342) != 1) {
                        v127 = 0.0f;
                    } else {
                        v128 = (struct s_1400c5510_48 *)v126->f0x118_64;
                        v127 = v128->f0x1c_f32 + v128->f0x14_f32;
                    }
                    if (v123 > v127) {
                        *(ptr_u *)v110 = v126;
                        *(ptr_u *)v125 = v117;
                    }
                }
                v129 = *(ptr_u *)v46;
                v130 = *(ptr_u *)v68;
                if (*(uint8_t *)(v129->f0x100_64 + 342) != 1) {
                    v131 = 0.0f;
                } else {
                    v132 = (struct s_1400c5510_52 *)v129->f0x118_64;
                    v131 = v132->f0x1c_f32 + v132->f0x14_f32;
                }
                if (*(uint8_t *)(v130->f0x100_64 + 342) != 1) {
                    v133 = 0.0f;
                } else {
                    v134 = (struct s_1400c5510_54 *)v130->f0x118_64;
                    v133 = v134->f0x1c_f32 + v134->f0x14_f32;
                }
                if (v131 > v133) {
                    *(ptr_u *)v46 = v130;
                    *(ptr_u *)v68 = v129;
                    v129 = *(ptr_u *)v46;
                }
                v135 = *(ptr_u *)v110;
                if (*(uint8_t *)(v135->f0x100_64 + 342) != 1) {
                    v136 = 0.0f;
                } else {
                    v137 = (struct s_1400c5510_57 *)v135->f0x118_64;
                    v136 = v137->f0x1c_f32 + v137->f0x14_f32;
                }
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)v118 + 342) != 1), 0)) {
                    v138 = 0.0f;
                } else {
                    v139 = (struct s_1400c5510_52 *)v129->f0x118_64;
                    v138 = v139->f0x1c_f32 + v139->f0x14_f32;
                }
                if (!(v136 > v138)) {
                    v60 = v46;
                } else {
                    *(ptr_u *)v110 = v129;
                    *(ptr_u *)v46 = v135;
                    if (*(uint8_t *)(v135->f0x100_64 + 342) != 1) {
                        v140 = 0.0f;
                    } else {
                        v141 = (struct s_1400c5510_57 *)v135->f0x118_64;
                        v140 = v141->f0x1c_f32 + v141->f0x14_f32;
                    }
                    v142 = *(ptr_u *)v68;
                    if (*(uint8_t *)(v142->f0x100_64 + 342) != 1) {
                        v143 = 0.0f;
                    } else {
                        v144 = (struct s_1400c5510_60 *)v142->f0x118_64;
                        v143 = v144->f0x1c_f32 + v144->f0x14_f32;
                    }
                    if (!(v140 > v143)) {
                        v60 = v46;
                    } else {
                        *(ptr_u *)v46 = v142;
                        *(ptr_u *)v68 = v135;
                        v60 = v46;
                    }
                }
            } else {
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
                if (__builtin_expect(!!(*(uint8_t *)(v135->f0x100_64 + 342) != 1), 0)) {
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
            }
            while ((uint64_t)v60 > (uint64_t)a1) {
                v145 = v60 - 8;
                v146 = *(ptr_u *)v145;
                v147 = *(ptr_u *)v60;
                if (*(uint8_t *)(*(uint64_u *)(v146 + 256) + 342) != 1) {
                    if (*(uint8_t *)(v147->f0x100_64 + 342) != 1) {
                        v148 = 0.0f;
                        v149 = 0.0f;
                        goto continue_b97;
                    }
                    v150 = (struct s_1400c5510_63 *)v147->f0x118_64;
                    v149 = 0.0f;
                    v148 = v150->f0x1c_f32 + v150->f0x14_f32;
                } else {
                    v151 = *(ptr_u *)(v146 + 280);
                    v149 = v151->f0x1c_f32 + v151->f0x14_f32;
                    if (*(uint8_t *)(v147->f0x100_64 + 342) != 1) {
                        v148 = 0.0f;
                    } else {
                        v152 = (struct s_1400c5510_63 *)v147->f0x118_64;
                        v148 = v152->f0x1c_f32 + v152->f0x14_f32;
                    }
                }
                if (v149 > v148) break;
            continue_b97:
                if (v148 > v149) break;
                v60 = v145;
            }
            v153 = v46 + 8;
            while ((uint64_t)v153 < (uint64_t)a2) {
                v154 = *(ptr_u *)v153;
                v155 = *(ptr_u *)v60;
                if (*(uint8_t *)(*(uint64_u *)(v154 + 256) + 342) != 1) {
                    if (*(uint8_t *)(v155->f0x100_64 + 342) != 1) {
                        v156 = 0.0f;
                        v157 = 0.0f;
                        goto continue_b107;
                    }
                    v158 = (struct s_1400c5510_63 *)v155->f0x118_64;
                    v157 = 0.0f;
                    v156 = v158->f0x1c_f32 + v158->f0x14_f32;
                } else {
                    v159 = *(ptr_u *)(v154 + 280);
                    v157 = v159->f0x1c_f32 + v159->f0x14_f32;
                    if (*(uint8_t *)(v155->f0x100_64 + 342) != 1) {
                        v156 = 0.0f;
                    } else {
                        v160 = (struct s_1400c5510_63 *)v155->f0x118_64;
                        v156 = v160->f0x1c_f32 + v160->f0x14_f32;
                    }
                }
                if (v157 > v156) break;
            continue_b107:
                if (v156 > v157) break;
                v153 = v153 + 8;
            }
            v161 = v153;
            v162 = v60;
            for (;;) {
                if ((uint64_t)v153 < (uint64_t)a2) {
                    v163 = *(ptr_u *)v60;
                    v164 = *(ptr_u *)v153;
                    if (*(uint8_t *)(v163->f0x100_64 + 342) != 1) {
                        if (*(uint8_t *)(*(uint64_u *)(v164 + 256) + 342) != 1) goto L_b118;
                        v165 = *(ptr_u *)(v164 + 280);
                        v166 = 0.0f;
                        v167 = v165->f0x1c_f32 + v165->f0x14_f32;
                    } else {
                        v168 = (struct s_1400c5510_63 *)v163->f0x118_64;
                        v166 = v168->f0x1c_f32 + v168->f0x14_f32;
                        if (*(uint8_t *)(*(uint64_u *)(v164 + 256) + 342) != 1) {
                            v167 = 0.0f;
                        } else {
                            v169 = *(ptr_u *)(v164 + 280);
                            v167 = v169->f0x1c_f32 + v169->f0x14_f32;
                        }
                    }
                    if (!(v166 > v167)) {
                        if (v167 > v166) goto L_b122;
                    L_b118:
                        if (v153 != v161) {
                            v170 = *(uint64_u *)v161;
                            *(ptr_u *)v161 = v164;
                            *(uint64_u *)v153 = v170;
                        }
                        v161 = v161 + 8;
                    }
                    v153 = v153 + 8;
                    continue;
                }
            L_b122:
                if ((uint64_t)v162 <= (uint64_t)a1) {
                    v171 = v162;
                } else {
                    do {
                        v172 = *(ptr_u *)v60;
                        v171 = v162 - 8;
                        v173 = *(ptr_u *)v171;
                        if (*(uint8_t *)(*(uint64_u *)(v173 + 256) + 342) != 1) {
                            if (*(uint8_t *)(v172->f0x100_64 + 342) != 1) goto L_b132;
                            v174 = (struct s_1400c5510_63 *)v172->f0x118_64;
                            v175 = 0.0f;
                            v176 = v174->f0x1c_f32 + v174->f0x14_f32;
                        } else {
                            v177 = *(ptr_u *)(v173 + 280);
                            v175 = v177->f0x1c_f32 + v177->f0x14_f32;
                            if (*(uint8_t *)(v172->f0x100_64 + 342) != 1) {
                                v176 = 0.0f;
                            } else {
                                v178 = (struct s_1400c5510_63 *)v172->f0x118_64;
                                v176 = v178->f0x1c_f32 + v178->f0x14_f32;
                            }
                        }
                        if (v175 > v176) goto continue_b134;
                        if (v176 > v175) {
                            v171 = v162;
                            goto L_b138;
                        }
                    L_b132:
                        v179 = v60 - 8;
                        if (v162 == v60) {
                            v60 = v179;
                        } else {
                            v180 = *(uint64_u *)v179;
                            *(uint64_u *)v171 = v180;
                            *(ptr_u *)v179 = v173;
                            v60 = v179;
                        }
                    continue_b134:
                        v162 = v171;
                    } while ((uint64_t)v162 > (uint64_t)a1);
                }
            L_b138:
                if (v153 == a2 && v171 == a1) break;
                if (v171 == a1) {
                    v181 = *(uint64_u *)v60;
                    if (v161 != v153) {
                        *(uint64_u *)v60 = *(uint64_u *)v161;
                        *(uint64_u *)v161 = v181;
                        v181 = *(uint64_u *)v60;
                    }
                    *(uint64_u *)v60 = *(uint64_u *)v153;
                    *(uint64_u *)v153 = v181;
                    v153 = v153 + 8;
                    v60 = v60 + 8;
                    v161 = v161 + 8;
                    v162 = v171;
                } else {
                    v162 = v171 - 8;
                    if (v153 == a2) {
                        v182 = v60 - 8;
                        v183 = *(uint64_u *)v182;
                        if (v171 != v60) {
                            v184 = *(uint64_u *)v162;
                            *(uint64_u *)v162 = v183;
                            *(uint64_u *)v182 = v184;
                            v183 = v184;
                        }
                        v161 = v161 - 8;
                        *(uint64_u *)v182 = *(uint64_u *)v161;
                        *(uint64_u *)v161 = v183;
                        v60 = v182;
                    } else {
                        v185 = *(uint64_u *)v153;
                        *(uint64_u *)v153 = *(uint64_u *)v162;
                        *(uint64_u *)v162 = v185;
                        v153 = v153 + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (!((int64_t)((uint64_t)v60 - (uint64_t)a1) >= (int64_t)((uint64_t)v3 - (uint64_t)v161))) {
                sub_1400c5510(a1, v60, a3);
                v3 = a2;
                a1 = v161;
            } else {
                sub_1400c5510(v161, a2, a3);
                v3 = v60;
                a2 = v60;
                v161 = a1;
            }
            v1 = (uint64_t)v3 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v161;
        v2 = __clobbered_rcx;
    }
    if (a1 == a2) {
        return;
    }
    v186 = a1 + 8;
    if (v186 == a2) {
        return;
    }
    v187 = a1;
    do {
        v188 = *(ptr_u *)(v187 + 8);
        v189 = v188 + 256;
        v190 = *(uint8_t *)(*(uint64_u *)v189 + 342);
        v191 = v190;
        if (v190 != 1) {
            v192 = 0.0f;
        } else {
            v193 = *(ptr_u *)(v188 + 280);
            v192 = v193->f0x1c_f32 + v193->f0x14_f32;
        }
        v194 = *(ptr_u *)a1;
        if (*(uint8_t *)(*(uint64_u *)(v194 + 256) + 342) != 1) {
            v195 = 0.0f;
        } else {
            v196 = *(ptr_u *)(v194 + 280);
            v195 = v196->f0x1c_f32 + v196->f0x14_f32;
        }
        if (!(!(v192 > v195))) {
            sub_140301860(a1, v186, v187 + 16);
            v197 = a1;
            v2 = __clobbered_rcx;
        } else {
            v197 = v186;
            for (;;) {
                if (v191 != 1) {
                    v198 = 0.0f;
                } else {
                    v199 = *(ptr_u *)(v188 + 280);
                    v198 = v199->f0x1c_f32 + v199->f0x14_f32;
                }
                v200 = v197 - 8;
                v2 = *(uint64_u *)v200;
                if (*(uint8_t *)(*(uint64_u *)(v2 + 256) + 342) != 1) {
                    v201 = 0.0f;
                } else {
                    v202 = *(ptr_u *)(v2 + 280);
                    v201 = v202->f0x1c_f32 + v202->f0x14_f32;
                }
                if (!(v198 > v201)) break;
                *(uint64_u *)v197 = v2;
                v203 = *(ptr_u *)v189;
                v191 = v203->f0x156_8;
                v197 = v200;
            }
        }
        *(ptr_u *)v197 = v188;
        v204 = v186 + 8;
        v187 = v186;
        v186 = v204;
    } while (v186 != a2);
    return;
}
