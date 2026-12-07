#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1421205e0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"

void sub_1421205e0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v5, v8, v21, v30, v41, v51, v53, v56, v57, v58, v59, v67, v69, v72, v82, v85, v88,
        v97, v101, v108, v131, v140, v141, v142, v144, v145, v146;
    void *v2, *v11, *v16, *v26, *v32, *v35, *v37, *v45, *v50, *v60, *v73, *v74, *v79, *v83, *v89, *v94,
        *v109, *v116, *v123, *v124, *v132, *v139, *v143, *v147, *v148, *v154, *v155, *v158;
    int64_t v3, v6, v9, v10, v15, v20, v22, v23, v24, v25, v31, v36;
    struct s_1421205e0_58 *v7;
    struct s_1421205e0_59 *v12;
    struct s_1421205e0_60 *v13;
    uint128_t v14, v18, v29, v34, v40, v44, v48, v55, v63, v66, v71, v77, v81, v87, v92, v96, v100, v104,
        v107, v112, v115, v119, v122, v127, v130, v135, v138, v151, v153, v157;
    struct s_1421205e0_61 *v17;
    struct s_1421205e0_46 *v19, *v42, *v46, *v90, *v93, *v110, *v114, *v134, *v137;
    struct s_1421205e0_62 *v27;
    struct s_1421205e0_63 *v28;
    struct s_1421205e0_64 *v33;
    struct s_1421205e0_55 *v38;
    struct s_1421205e0_32 *v39, *v47, *v52, *v65, *v117, *v121, *v126, *v128, *v149, *v150;
    struct s_1421205e0_56 *v43;
    float v49;
    struct s_1421205e0_35 *v54;
    struct s_1421205e0_36 *v61;
    struct s_1421205e0_37 *v62;
    struct s_1421205e0_38 *v64;
    struct s_1421205e0_39 *v68;
    struct s_1421205e0_40 *v70;
    struct s_1421205e0_41 *v75, *v78;
    struct s_1421205e0_42 *v76;
    struct s_1421205e0_43 *v80;
    struct s_1421205e0_44 *v84;
    struct s_1421205e0_45 *v86;
    struct s_1421205e0_47 *v91;
    struct s_1421205e0_48 *v95;
    struct s_1421205e0_49 *v98;
    struct s_1421205e0_50 *v99;
    struct s_1421205e0_51 *v102;
    struct s_1421205e0_52 *v103;
    struct s_1421205e0_53 *v105;
    struct s_1421205e0_54 *v106;
    struct s_1421205e0_57 *v111, *v113, *v118, *v120, *v125, *v129, *v133, *v136;
    struct s_1421205e0_33 *v152;
    struct s_1421205e0_34 *v156;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 256) {
        v2 = a2;
        for (;;) {
            v3 = v1 >> 4;
            local_68 = v3;
            if ((int64_t)a3 < 1) {
                v4 = v1 >> 3;
                v5 = v4 - 1;
                local_70 = v4;
                local_60 = v5;
                v6 = v5 >> 1;
                for (;;) {
                    v7 = *(ptr_u *)(a1 + (v3 << 3) - 8);
                    v8 = v3 - 1;
                    if (v3 > v6) {
                        v9 = v8;
                    } else {
                        v10 = v8;
                        do {
                            v11 = a1 + (v10 << 4);
                            v12 = *(ptr_u *)(v11 + 8);
                            v13 = *(ptr_u *)(v11 + 16);
                            v14 = sub_1450c6c60(v13->f0x64_32, v13->f0x68_64);
                            if (as_f32((uint32_t)sub_1450c6c60(v12->f0x64_32, v12->f0x68_64)) > as_f32((uint32_t)v14)) {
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
                    if (v9 >= v3) {
                        for (;;) {
                            v15 = (v9 - 1) >> 1;
                            v16 = a1 + (v15 << 3);
                            v17 = *(ptr_u *)v16;
                            v18 = sub_1450c6c60(v17->f0x64_32, v17->f0x68_64);
                            if (!(as_f32((uint32_t)sub_1450c6c60(v7->f0x64_32, v7->f0x68_64)) > as_f32((uint32_t)v18))) break;
                            *(uint64_u *)(a1 + (v9 << 3)) = *(uint64_u *)v16;
                            if (v15 < v3) {
                                v9 = v15;
                                goto continue_b92;
                            }
                            v9 = v15;
                        }
                    }
                continue_b92:
                    *(ptr_u *)(a1 + (v9 << 3)) = v7;
                    if (v3 > 1) {
                        v3 = v8;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                do {
                    a2 = a2 - 8;
                    v19 = *(ptr_u *)a2;
                    *(uint64_u *)a2 = *(uint64_u *)a1;
                    v20 = (uint64_t)a2 - (uint64_t)a1;
                    v21 = v20 >> 3;
                    v22 = v21 - 1;
                    local_68 = v22;
                    v23 = v22 >> 1;
                    if (v23 < 1) {
                        v24 = 0;
                    } else {
                        v25 = 0;
                        do {
                            v26 = a1 + (v25 << 4);
                            v27 = *(ptr_u *)(v26 + 8);
                            v28 = *(ptr_u *)(v26 + 16);
                            v29 = sub_1450c6c60(v28->f0x64_32, v28->f0x68_64);
                            if (as_f32((uint32_t)sub_1450c6c60(v27->f0x64_32, v27->f0x68_64)) > as_f32((uint32_t)v29)) {
                                v24 = (v25 << 1) + 1;
                            } else {
                                v24 = (v25 << 1) + 2;
                            }
                            *(uint64_u *)(a1 + (v25 << 3)) = *(uint64_u *)(a1 + (v24 << 3));
                            v25 = v24;
                        } while (v25 < v23);
                    }
                    if (((uint8_t)v20 & 8) == 0 && v24 == v23) {
                        *(uint64_u *)(a1 + (v23 << 3)) = *(uint64_u *)(a1 + (v21 << 3) - 8);
                        v24 = v22;
                    }
                    if (v24 < 1) goto continue_b110;
                    for (;;) {
                        v30 = v24 - 1;
                        v31 = v30 >> 1;
                        v32 = a1 + (v31 << 3);
                        v33 = *(ptr_u *)v32;
                        v34 = sub_1450c6c60(v33->f0x64_32, v33->f0x68_64);
                        if (!(as_f32((uint32_t)sub_1450c6c60(v19->f0x64_32, v19->f0x68_64)) > as_f32((uint32_t)v34))) break;
                        *(uint64_u *)(a1 + (v24 << 3)) = *(uint64_u *)v32;
                        if (v30 <= 1) {
                            v24 = 0;
                            break;
                        }
                        v24 = v31;
                    }
                continue_b110:
                    *(ptr_u *)(a1 + (v24 << 3)) = v19;
                } while (v20 > 8);
                return;
            }
            v35 = a2 - 8;
            v36 = (int64_t)((uint64_t)v35 - (uint64_t)a1) >> 3;
            v37 = a1 + (v3 << 3);
            if (v36 < 41) {
                v38 = *(ptr_u *)v37;
                v39 = *(ptr_u *)a1;
                v40 = sub_1450c6c60(v38->f0x64_32, v38->f0x68_64);
                if (as_f32((uint32_t)sub_1450c6c60(v39->f0x64_32, v39->f0x68_64)) > as_f32((uint32_t)v40)) {
                    v41 = *(uint64_u *)v37;
                    *(uint64_u *)v37 = *(uint64_u *)a1;
                    *(uint64_u *)a1 = v41;
                }
                v42 = *(ptr_u *)v35;
                v43 = *(ptr_u *)v37;
                v44 = sub_1450c6c60(v42->f0x64_32, v42->f0x68_64);
                if (!(as_f32((uint32_t)sub_1450c6c60(v43->f0x64_32, v43->f0x68_64)) > as_f32((uint32_t)v44))) {
                    v45 = v37;
                    goto L_b36;
                }
                v46 = *(ptr_u *)v35;
                *(uint64_u *)v35 = *(uint64_u *)v37;
                *(ptr_u *)v37 = v46;
                v47 = *(ptr_u *)a1;
                v48 = sub_1450c6c60(v46->f0x64_32, v46->f0x68_64);
                v49 = as_f32((uint32_t)sub_1450c6c60(v47->f0x64_32, v47->f0x68_64));
                local_78 = (uint64_t)a1;
                if (!(v49 > as_f32((uint32_t)v48))) {
                    v45 = v37;
                    goto L_b36;
                }
                v50 = a1;
            } else {
                v51 = v36 + 1;
                v52 = *(ptr_u *)a1;
                v53 = v51 & 0xfffffffffffffff8;
                v50 = a1 + v53;
                v54 = *(ptr_u *)v50;
                local_78 = (uint64_t)v50;
                v55 = sub_1450c6c60(v54->f0x64_32, v54->f0x68_64);
                if (as_f32((uint32_t)sub_1450c6c60(v52->f0x64_32, v52->f0x68_64)) > as_f32((uint32_t)v55)) {
                    v56 = *(uint64_u *)v50;
                    *(uint64_u *)v50 = *(uint64_u *)a1;
                    *(uint64_u *)a1 = v56;
                }
                v57 = v51 >> 3;
                v58 = v57 << 1;
                v59 = v57 << 4;
                v60 = a1 + v59;
                v61 = *(ptr_u *)v60;
                v62 = *(ptr_u *)v50;
                v63 = sub_1450c6c60(v61->f0x64_32, v61->f0x68_64);
                if (as_f32((uint32_t)sub_1450c6c60(v62->f0x64_32, v62->f0x68_64)) > as_f32((uint32_t)v63)) {
                    v64 = *(ptr_u *)v60;
                    *(uint64_u *)v60 = *(uint64_u *)v50;
                    *(ptr_u *)v50 = v64;
                    v65 = *(ptr_u *)a1;
                    v66 = sub_1450c6c60(v64->f0x64_32, v64->f0x68_64);
                    if (as_f32((uint32_t)sub_1450c6c60(v65->f0x64_32, v65->f0x68_64)) > as_f32((uint32_t)v66)) {
                        v67 = *(uint64_u *)v50;
                        *(uint64_u *)v50 = *(uint64_u *)a1;
                        *(uint64_u *)a1 = v67;
                    }
                }
                v68 = *(ptr_u *)v37;
                v69 = -v57;
                v70 = *(ptr_u *)(v37 - v53);
                v71 = sub_1450c6c60(v68->f0x64_32, v68->f0x68_64);
                if (as_f32((uint32_t)sub_1450c6c60(v70->f0x64_32, v70->f0x68_64)) > as_f32((uint32_t)v71)) {
                    v72 = *(uint64_u *)v37;
                    v73 = v37 + (v69 << 3);
                    *(uint64_u *)v37 = *(uint64_u *)v73;
                    *(uint64_u *)v73 = v72;
                }
                v74 = v37 + v53;
                v75 = *(ptr_u *)v74;
                v76 = *(ptr_u *)v37;
                v77 = sub_1450c6c60(v75->f0x64_32, v75->f0x68_64);
                if (as_f32((uint32_t)sub_1450c6c60(v76->f0x64_32, v76->f0x68_64)) > as_f32((uint32_t)v77)) {
                    v78 = *(ptr_u *)v74;
                    *(uint64_u *)v74 = *(uint64_u *)v37;
                    *(ptr_u *)v37 = v78;
                    v79 = v37 + (v69 << 3);
                    v80 = *(ptr_u *)v79;
                    v81 = sub_1450c6c60(v78->f0x64_32, v78->f0x68_64);
                    if (as_f32((uint32_t)sub_1450c6c60(v80->f0x64_32, v80->f0x68_64)) > as_f32((uint32_t)v81)) {
                        v82 = *(uint64_u *)v37;
                        *(uint64_u *)v37 = *(uint64_u *)v79;
                        *(uint64_u *)v79 = v82;
                    }
                }
                v83 = v35 + (v69 << 3);
                v84 = *(ptr_u *)v83;
                v85 = -v58;
                v86 = *(ptr_u *)(v35 - v59);
                v87 = sub_1450c6c60(v84->f0x64_32, v84->f0x68_64);
                if (as_f32((uint32_t)sub_1450c6c60(v86->f0x64_32, v86->f0x68_64)) > as_f32((uint32_t)v87)) {
                    v88 = *(uint64_u *)v83;
                    v89 = v35 + (v85 << 3);
                    *(uint64_u *)v83 = *(uint64_u *)v89;
                    *(uint64_u *)v89 = v88;
                }
                v90 = *(ptr_u *)v35;
                v91 = *(ptr_u *)v83;
                v92 = sub_1450c6c60(v90->f0x64_32, v90->f0x68_64);
                if (as_f32((uint32_t)sub_1450c6c60(v91->f0x64_32, v91->f0x68_64)) > as_f32((uint32_t)v92)) {
                    v93 = *(ptr_u *)v35;
                    *(uint64_u *)v35 = *(uint64_u *)v83;
                    *(ptr_u *)v83 = v93;
                    v94 = v35 + (v85 << 3);
                    v95 = *(ptr_u *)v94;
                    v96 = sub_1450c6c60(v93->f0x64_32, v93->f0x68_64);
                    if (as_f32((uint32_t)sub_1450c6c60(v95->f0x64_32, v95->f0x68_64)) > as_f32((uint32_t)v96)) {
                        v97 = *(uint64_u *)v83;
                        *(uint64_u *)v83 = *(uint64_u *)v94;
                        *(uint64_u *)v94 = v97;
                    }
                }
                v98 = *(ptr_u *)v37;
                v99 = *(ptr_u *)v50;
                v100 = sub_1450c6c60(v98->f0x64_32, v98->f0x68_64);
                if (as_f32((uint32_t)sub_1450c6c60(v99->f0x64_32, v99->f0x68_64)) > as_f32((uint32_t)v100)) {
                    v101 = *(uint64_u *)v37;
                    *(uint64_u *)v37 = *(uint64_u *)v50;
                    *(uint64_u *)v50 = v101;
                }
                v102 = *(ptr_u *)v83;
                v103 = *(ptr_u *)v37;
                v104 = sub_1450c6c60(v102->f0x64_32, v102->f0x68_64);
                if (!(as_f32((uint32_t)sub_1450c6c60(v103->f0x64_32, v103->f0x68_64)) > as_f32((uint32_t)v104))) {
                    v45 = v37;
                    goto L_b36;
                }
                v105 = *(ptr_u *)v83;
                *(uint64_u *)v83 = *(uint64_u *)v37;
                *(ptr_u *)v37 = v105;
                v106 = *(ptr_u *)v50;
                v107 = sub_1450c6c60(v105->f0x64_32, v105->f0x68_64);
                if (!(as_f32((uint32_t)sub_1450c6c60(v106->f0x64_32, v106->f0x68_64)) > as_f32((uint32_t)v107))) {
                    v45 = v37;
                    goto L_b36;
                }
            }
            v108 = *(uint64_u *)v37;
            *(uint64_u *)v37 = *(uint64_u *)v50;
            *(uint64_u *)v50 = v108;
            v45 = v37;
        L_b36:
            while ((uint64_t)v45 > (uint64_t)a1) {
                v109 = v45 - 8;
                v110 = *(ptr_u *)v109;
                v111 = *(ptr_u *)v45;
                v112 = sub_1450c6c60(v110->f0x64_32, v110->f0x68_64);
                if (as_f32((uint32_t)sub_1450c6c60(v111->f0x64_32, v111->f0x68_64)) > as_f32((uint32_t)v112)) break;
                v113 = *(ptr_u *)v45;
                v114 = *(ptr_u *)v109;
                v115 = sub_1450c6c60(v113->f0x64_32, v113->f0x68_64);
                if (as_f32((uint32_t)sub_1450c6c60(v114->f0x64_32, v114->f0x68_64)) > as_f32((uint32_t)v115)) break;
                v45 = v109;
            }
            v116 = v37 + 8;
            while ((uint64_t)v116 < (uint64_t)a2) {
                v117 = *(ptr_u *)v116;
                v118 = *(ptr_u *)v45;
                v119 = sub_1450c6c60(v117->f0x64_32, v117->f0x68_64);
                if (as_f32((uint32_t)sub_1450c6c60(v118->f0x64_32, v118->f0x68_64)) > as_f32((uint32_t)v119)) break;
                v120 = *(ptr_u *)v45;
                v121 = *(ptr_u *)v116;
                v122 = sub_1450c6c60(v120->f0x64_32, v120->f0x68_64);
                if (as_f32((uint32_t)sub_1450c6c60(v121->f0x64_32, v121->f0x68_64)) > as_f32((uint32_t)v122)) break;
                v116 = v116 + 8;
            }
            v123 = v116;
            v124 = v45;
            for (;;) {
                if ((uint64_t)v116 < (uint64_t)a2) {
                    v125 = *(ptr_u *)v45;
                    v126 = *(ptr_u *)v116;
                    v127 = sub_1450c6c60(v125->f0x64_32, v125->f0x68_64);
                    if (!(as_f32((uint32_t)sub_1450c6c60(v126->f0x64_32, v126->f0x68_64)) > as_f32((uint32_t)v127))) {
                        v128 = *(ptr_u *)v116;
                        v129 = *(ptr_u *)v45;
                        v130 = sub_1450c6c60(v128->f0x64_32, v128->f0x68_64);
                        if (as_f32((uint32_t)sub_1450c6c60(v129->f0x64_32, v129->f0x68_64)) > as_f32((uint32_t)v130)) goto L_b51;
                        if (v116 != v123) {
                            v131 = *(uint64_u *)v123;
                            *(uint64_u *)v123 = *(uint64_u *)v116;
                            *(uint64_u *)v116 = v131;
                        }
                        v123 = v123 + 8;
                    }
                    v116 = v116 + 8;
                    continue;
                }
            L_b51:
                if ((uint64_t)v124 <= (uint64_t)a1) {
                    v132 = v124;
                } else {
                    do {
                        v133 = *(ptr_u *)v45;
                        v132 = v124 - 8;
                        v134 = *(ptr_u *)v132;
                        v135 = sub_1450c6c60(v134->f0x64_32, v134->f0x68_64);
                        if (!(as_f32((uint32_t)sub_1450c6c60(v133->f0x64_32, v133->f0x68_64)) > as_f32((uint32_t)v135))) {
                            v136 = *(ptr_u *)v45;
                            v137 = *(ptr_u *)v132;
                            v138 = sub_1450c6c60(v136->f0x64_32, v136->f0x68_64);
                            if (as_f32((uint32_t)sub_1450c6c60(v137->f0x64_32, v137->f0x68_64)) > as_f32((uint32_t)v138)) {
                                v132 = v124;
                                goto L_b60;
                            }
                            v139 = v45 - 8;
                            if (v124 == v45) {
                                v45 = v139;
                            } else {
                                v140 = *(uint64_u *)v139;
                                *(uint64_u *)v139 = *(uint64_u *)v132;
                                *(uint64_u *)v132 = v140;
                                v45 = v139;
                            }
                        }
                        v124 = v132;
                    } while ((uint64_t)v124 > (uint64_t)a1);
                }
            L_b60:
                if (v116 == a2 && v132 == a1) break;
                if (v132 == a1) {
                    if (v123 != v116) {
                        v141 = *(uint64_u *)v45;
                        *(uint64_u *)v45 = *(uint64_u *)v123;
                        *(uint64_u *)v123 = v141;
                    }
                    v142 = *(uint64_u *)v45;
                    *(uint64_u *)v45 = *(uint64_u *)v116;
                    *(uint64_u *)v116 = v142;
                    v116 = v116 + 8;
                    v45 = v45 + 8;
                    v123 = v123 + 8;
                    v124 = v132;
                } else {
                    v124 = v132 - 8;
                    if (v116 == a2) {
                        v143 = v45 - 8;
                        v144 = *(uint64_u *)v143;
                        if (v132 != v45) {
                            v145 = *(uint64_u *)v124;
                            *(uint64_u *)v124 = v144;
                            *(uint64_u *)v143 = v145;
                            v144 = v145;
                        }
                        v123 = v123 - 8;
                        *(uint64_u *)v143 = *(uint64_u *)v123;
                        *(uint64_u *)v123 = v144;
                        v45 = v143;
                    } else {
                        v146 = *(uint64_u *)v116;
                        *(uint64_u *)v116 = *(uint64_u *)v124;
                        *(uint64_u *)v124 = v146;
                        v116 = v116 + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            local_70 = a3;
            if ((int64_t)((uint64_t)v45 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v123)) {
                sub_1421205e0(v123, a2, a3);
                local_60 = (uint64_t)v45;
                a2 = v45;
                v123 = a1;
                v2 = v45;
            } else {
                sub_1421205e0(a1, v45, a3);
                local_60 = (uint64_t)a2;
                a1 = v123;
                v2 = a2;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
            if ((int64_t)v1 < 257) {
                a1 = v123;
                break;
            }
        }
    }
    if (a1 == a2) {
        return;
    }
    v147 = a1 + 8;
    if (v147 == a2) {
        return;
    }
    v148 = a1;
    for (;;) {
        v149 = *(ptr_u *)a1;
        v150 = *(ptr_u *)(v148 + 8);
        v151 = sub_1450c6c60(v150->f0x64_32, v150->f0x68_64);
        if (!(as_f32((uint32_t)sub_1450c6c60(v149->f0x64_32, v149->f0x68_64)) > as_f32((uint32_t)v151))) {
            v152 = *(ptr_u *)(v147 - 8);
            v153 = sub_1450c6c60(v150->f0x64_32, v150->f0x68_64);
            if (!(as_f32((uint32_t)sub_1450c6c60(v152->f0x64_32, v152->f0x68_64)) > as_f32((uint32_t)v153))) {
                v154 = v147;
                goto continue_b6;
            }
            v155 = v147;
            for (;;) {
                v154 = v155 - 8;
                v156 = *(ptr_u *)(v155 - 16);
                *(uint64_u *)v155 = *(uint64_u *)v154;
                v157 = sub_1450c6c60(v150->f0x64_32, v150->f0x68_64);
                if (!(as_f32((uint32_t)sub_1450c6c60(v156->f0x64_32, v156->f0x68_64)) > as_f32((uint32_t)v157))) break;
                v155 = v154;
            }
        } else {
            sub_140301860(a1, v147, v148 + 16);
            v154 = a1;
        }
    continue_b6:
        v158 = v147 + 8;
        *(ptr_u *)v154 = v150;
        if (v158 == a2) {
            return;
        }
        v148 = v147;
        v147 = v158;
    }
}
