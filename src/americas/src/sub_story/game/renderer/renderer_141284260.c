#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141284260.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/network/network_140301860.h"

void sub_141284260(void *a1, void *a2, uint64_t a3)
{
    int64_t v1, v4, v7, v18, v26, v42, v43, v44, v50, v51, v59, v68, v98, v105, v106, v108, v109, v110;
    void *v2, *v10, *v23, *v30, *v31, *v39, *v45, *v52, *v62, *v65, *v69, *v76, *v87, *v90, *v93, *v94,
        *v99, *v104, *v107, *v111, *v112, *v117, *v122;
    int64_t v3, v5, v8, v9, v13, v17, v19, v20, v21, v22, v27, v32;
    struct s_141284260_43 *v6;
    struct s_141284260_44 *v11;
    uint128_t v12, v15, v25, v29, v36, v38, v41, v49, v54, v56, v61, v64, v67, v73, v75, v78, v82, v84,
        v86, v89, v92, v96, v102, v116, v119, v120, v121;
    struct s_141284260_46 *v14;
    struct s_141284260_32 *v16, *v33, *v35, *v37, *v40, *v46, *v47, *v53, *v55, *v70, *v74, *v95, *v101,
        *v113, *v114, *v118;
    struct s_141284260_47 *v24;
    struct s_141284260_49 *v28;
    struct s_141284c70_0 *v34, *v48, *v72, *v115;
    struct s_141284260_33 *v57, *v63;
    struct s_141284c70_0 *v58;
    struct s_141284260_34 *v60;
    struct s_141284260_35 *v66;
    struct s_141284260_36 *v71;
    struct s_141284260_37 *v77;
    struct s_141284260_38 *v79;
    struct s_141284c70_0 *v80;
    struct s_141284260_39 *v81;
    struct s_141284260_40 *v83;
    struct s_141284260_41 *v85;
    struct s_141284260_42 *v88, *v91, *v100;
    float v97, v103;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 256), 0)) {
        local_88 = (uint64_t)a1;
        v2 = a2;
        for (;;) {
            v3 = v1 >> 4;
            local_68 = v3;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = *(ptr_u *)(a1 + (v3 << 3) - 8);
                    v7 = v3 - 1;
                    if (v3 > v5) {
                        v8 = v7;
                    } else {
                        v9 = v7;
                        do {
                            v10 = a1 + (v9 << 4);
                            v11 = *(ptr_u *)(v10 + 8);
                            v12 = sub_141284c70(*(uint64_u *)(*(uint64_u *)(v10 + 16) + 0x2a010));
                            if (as_f32((uint32_t)v12) > as_f32((uint32_t)sub_141284c70(v11->f0x2a010_64))) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
                            }
                            *(uint64_u *)(a1 + (v9 << 3)) = *(uint64_u *)(a1 + (v8 << 3));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v8 == v5) {
                        *(uint64_u *)(a1 + (v5 << 3)) = *(uint64_u *)(a1 + (v1 & 0xfffffffffffffff8) - 8);
                        v8 = v4;
                    }
                    if (__builtin_expect(!!(v8 >= v3), 1)) {
                        for (;;) {
                            v13 = (v8 - 1) >> 1;
                            v14 = *(ptr_u *)(a1 + (v13 << 3));
                            v15 = sub_141284c70(v14->f0x2a010_64);
                            if (!(as_f32((uint32_t)v15) > as_f32((uint32_t)sub_141284c70(v6->f0x2a010_64)))) break;
                            *(ptr_u *)(a1 + (v8 << 3)) = v14;
                            if (v13 < v3) {
                                v8 = v13;
                                goto continue_b90;
                            }
                            v8 = v13;
                        }
                    }
                continue_b90:
                    *(ptr_u *)(a1 + (v8 << 3)) = v6;
                    if (v3 > 1) {
                        v3 = v7;
                    } else {
                        break;
                    }
                }
                if (__builtin_expect(!!((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9), 1)) {
                    return;
                }
                do {
                    a2 = a2 - 8;
                    v16 = *(ptr_u *)a2;
                    *(uint64_u *)a2 = *(uint64_u *)a1;
                    v17 = (uint64_t)a2 - (uint64_t)a1;
                    v18 = v17 >> 3;
                    v19 = v18 - 1;
                    v20 = v19 >> 1;
                    if (v20 < 1) {
                        v21 = 0;
                    } else {
                        v22 = 0;
                        do {
                            v23 = a1 + (v22 << 4);
                            v24 = *(ptr_u *)(v23 + 8);
                            v25 = sub_141284c70(*(uint64_u *)(*(uint64_u *)(v23 + 16) + 0x2a010));
                            if (as_f32((uint32_t)v25) > as_f32((uint32_t)sub_141284c70(v24->f0x2a010_64))) {
                                v21 = (v22 << 1) + 1;
                            } else {
                                v21 = (v22 << 1) + 2;
                            }
                            *(uint64_u *)(a1 + (v22 << 3)) = *(uint64_u *)(a1 + (v21 << 3));
                            v22 = v21;
                        } while (v22 < v20);
                    }
                    if (((uint8_t)v17 & 8) == 0 && v21 == v20) {
                        *(uint64_u *)(a1 + (v20 << 3)) = *(uint64_u *)(a1 + (v18 << 3) - 8);
                        v21 = v19;
                    }
                    if (v21 < 1) goto continue_b108;
                    for (;;) {
                        v26 = v21 - 1;
                        v27 = v26 >> 1;
                        v28 = *(ptr_u *)(a1 + (v27 << 3));
                        v29 = sub_141284c70(v28->f0x2a010_64);
                        if (!(as_f32((uint32_t)v29) > as_f32((uint32_t)sub_141284c70(v16->f0x2a010_64)))) break;
                        *(ptr_u *)(a1 + (v21 << 3)) = v28;
                        if (v26 <= 1) {
                            v21 = 0;
                            break;
                        }
                        v21 = v27;
                    }
                continue_b108:
                    *(ptr_u *)(a1 + (v21 << 3)) = v16;
                } while (v17 > 8);
                return;
            }
            v30 = a1 + (v3 << 3);
            v31 = a2 - 8;
            local_78 = (uint64_t)v31;
            v32 = (int64_t)((uint64_t)v31 - (uint64_t)a1) >> 3;
            if (v32 < 41) {
                v33 = *(ptr_u *)v30;
                v34 = (struct s_141284c70_0 *)v33->f0x2a010_64;
                v35 = *(ptr_u *)a1;
                v36 = sub_141284c70(v34);
                if (__builtin_expect(!!(as_f32((uint32_t)v36) > as_f32((uint32_t)sub_141284c70(v35->f0x2a010_64))), 0)) {
                    *(ptr_u *)v30 = v35;
                    *(ptr_u *)a1 = v33;
                    v33 = *(ptr_u *)v30;
                    v34 = (struct s_141284c70_0 *)v33->f0x2a010_64;
                }
                v37 = *(ptr_u *)v31;
                v38 = sub_141284c70(v37->f0x2a010_64);
                if (!(as_f32((uint32_t)v38) > as_f32((uint32_t)sub_141284c70(v34)))) {
                    v39 = v30;
                } else {
                    *(ptr_u *)v31 = v33;
                    *(ptr_u *)v30 = v37;
                    v40 = *(ptr_u *)a1;
                    v41 = sub_141284c70(v37->f0x2a010_64);
                    if (as_f32((uint32_t)v41) > as_f32((uint32_t)sub_141284c70(v40->f0x2a010_64))) {
                        *(ptr_u *)v30 = v40;
                        *(ptr_u *)a1 = v37;
                        v39 = v30;
                    } else {
                        v39 = v30;
                    }
                }
            } else {
                v42 = v32 + 1;
                v43 = v42 & 0xfffffffffffffff8;
                v44 = v42 >> 3;
                local_80 = v44;
                v45 = a1 + v43;
                v46 = *(ptr_u *)v45;
                v47 = *(ptr_u *)a1;
                v48 = (struct s_141284c70_0 *)v46->f0x2a010_64;
                v49 = sub_141284c70(v48);
                if (as_f32((uint32_t)v49) > as_f32((uint32_t)sub_141284c70(v47->f0x2a010_64))) {
                    *(ptr_u *)v45 = v47;
                    *(ptr_u *)a1 = v46;
                    v46 = *(ptr_u *)v45;
                    v48 = (struct s_141284c70_0 *)v46->f0x2a010_64;
                }
                v50 = v44 << 1;
                v51 = v44 << 4;
                v52 = a1 + v51;
                v53 = *(ptr_u *)v52;
                v54 = sub_141284c70(v53->f0x2a010_64);
                if (as_f32((uint32_t)v54) > as_f32((uint32_t)sub_141284c70(v48))) {
                    *(ptr_u *)v52 = v46;
                    *(ptr_u *)v45 = v53;
                    v55 = *(ptr_u *)a1;
                    v56 = sub_141284c70(v53->f0x2a010_64);
                    if (__builtin_expect(!!(as_f32((uint32_t)v56) > as_f32((uint32_t)sub_141284c70(v55->f0x2a010_64))), 0)) {
                        *(ptr_u *)v45 = v55;
                        *(ptr_u *)a1 = v53;
                    }
                }
                v57 = *(ptr_u *)v30;
                v58 = (struct s_141284c70_0 *)v57->f0x2a010_64;
                v59 = -v44;
                v60 = *(ptr_u *)(v30 - v43);
                v61 = sub_141284c70(v58);
                if (as_f32((uint32_t)v61) > as_f32((uint32_t)sub_141284c70(v60->f0x2a010_64))) {
                    *(ptr_u *)v30 = v60;
                    *(ptr_u *)(v30 + (v59 << 3)) = v57;
                    v57 = *(ptr_u *)v30;
                    v58 = (struct s_141284c70_0 *)v57->f0x2a010_64;
                }
                v62 = v30 + v43;
                v63 = *(ptr_u *)v62;
                v64 = sub_141284c70(v63->f0x2a010_64);
                if (as_f32((uint32_t)v64) > as_f32((uint32_t)sub_141284c70(v58))) {
                    *(ptr_u *)v62 = v57;
                    *(ptr_u *)v30 = v63;
                    v65 = v30 + (v59 << 3);
                    v66 = *(ptr_u *)v65;
                    v67 = sub_141284c70(v63->f0x2a010_64);
                    if (as_f32((uint32_t)v67) > as_f32((uint32_t)sub_141284c70(v66->f0x2a010_64))) {
                        *(ptr_u *)v30 = v66;
                        *(ptr_u *)v65 = v63;
                    }
                }
                v68 = -v50;
                v69 = v31 + (v59 << 3);
                v70 = *(ptr_u *)v69;
                v71 = *(ptr_u *)(v31 - v51);
                v72 = (struct s_141284c70_0 *)v70->f0x2a010_64;
                v73 = sub_141284c70(v72);
                if (as_f32((uint32_t)v73) > as_f32((uint32_t)sub_141284c70(v71->f0x2a010_64))) {
                    *(ptr_u *)v69 = v71;
                    *(ptr_u *)(v31 + (v68 << 3)) = v70;
                    v70 = *(ptr_u *)v69;
                    v72 = (struct s_141284c70_0 *)v70->f0x2a010_64;
                }
                v74 = *(ptr_u *)v31;
                v75 = sub_141284c70(v74->f0x2a010_64);
                if (as_f32((uint32_t)v75) > as_f32((uint32_t)sub_141284c70(v72))) {
                    *(ptr_u *)v31 = v70;
                    *(ptr_u *)v69 = v74;
                    v76 = v31 + (v68 << 3);
                    v77 = *(ptr_u *)v76;
                    v78 = sub_141284c70(v74->f0x2a010_64);
                    if (as_f32((uint32_t)v78) > as_f32((uint32_t)sub_141284c70(v77->f0x2a010_64))) {
                        *(ptr_u *)v69 = v77;
                        *(ptr_u *)v76 = v74;
                    }
                }
                v79 = *(ptr_u *)v30;
                v80 = (struct s_141284c70_0 *)v79->f0x2a010_64;
                v81 = *(ptr_u *)v45;
                v82 = sub_141284c70(v80);
                if (__builtin_expect(!!(as_f32((uint32_t)v82) > as_f32((uint32_t)sub_141284c70(v81->f0x2a010_64))), 0)) {
                    *(ptr_u *)v30 = v81;
                    *(ptr_u *)v45 = v79;
                    v79 = *(ptr_u *)v30;
                    v80 = (struct s_141284c70_0 *)v79->f0x2a010_64;
                }
                v83 = *(ptr_u *)v69;
                v84 = sub_141284c70(v83->f0x2a010_64);
                if (__builtin_expect(!!(!(as_f32((uint32_t)v84) > as_f32((uint32_t)sub_141284c70(v80)))), 0)) {
                    v39 = v30;
                } else {
                    *(ptr_u *)v69 = v79;
                    *(ptr_u *)v30 = v83;
                    v85 = *(ptr_u *)v45;
                    v86 = sub_141284c70(v83->f0x2a010_64);
                    if (__builtin_expect(!!(!(as_f32((uint32_t)v86) > as_f32((uint32_t)sub_141284c70(v85->f0x2a010_64)))), 1)) {
                        v39 = v30;
                    } else {
                        *(ptr_u *)v30 = v85;
                        *(ptr_u *)v45 = v83;
                        v39 = v30;
                    }
                }
            }
            while ((uint64_t)v39 > (uint64_t)a1) {
                v87 = v39 - 8;
                v88 = *(ptr_u *)v39;
                v89 = sub_141284c70(*(uint64_u *)(*(uint64_u *)v87 + 0x2a010));
                if (f32_lessgreater(as_f32((uint32_t)v89), as_f32((uint32_t)sub_141284c70(v88->f0x2a010_64)))) break;
                v39 = v87;
            }
            v90 = v30 + 8;
            while ((uint64_t)v90 < (uint64_t)a2) {
                v91 = *(ptr_u *)v39;
                v92 = sub_141284c70(*(uint64_u *)(*(uint64_u *)v90 + 0x2a010));
                if (f32_lessgreater(as_f32((uint32_t)v92), as_f32((uint32_t)sub_141284c70(v91->f0x2a010_64)))) break;
                v90 = v90 + 8;
            }
            v93 = v90;
            v94 = v39;
            for (;;) {
                if ((uint64_t)v90 < (uint64_t)a2) {
                    v95 = *(ptr_u *)v90;
                    v96 = sub_141284c70(*(uint64_u *)(*(uint64_u *)v39 + 0x2a010));
                    v97 = as_f32((uint32_t)sub_141284c70(v95->f0x2a010_64));
                    if (!(as_f32((uint32_t)v96) > v97)) {
                        if (v97 > as_f32((uint32_t)v96)) goto L_b45;
                        if (v90 != v93) {
                            v98 = *(uint64_u *)v93;
                            *(ptr_u *)v93 = v95;
                            *(uint64_u *)v90 = v98;
                        }
                        v93 = v93 + 8;
                    }
                    v90 = v90 + 8;
                    continue;
                }
            L_b45:
                if ((uint64_t)v94 <= (uint64_t)a1) {
                    v99 = v94;
                } else {
                    do {
                        v100 = *(ptr_u *)v39;
                        v99 = v94 - 8;
                        v101 = *(ptr_u *)v99;
                        v102 = sub_141284c70(v101->f0x2a010_64);
                        v103 = as_f32((uint32_t)sub_141284c70(v100->f0x2a010_64));
                        if (__builtin_expect(!!(!(as_f32((uint32_t)v102) > v103)), 0)) {
                            if (v103 > as_f32((uint32_t)v102)) {
                                v99 = v94;
                                goto L_b54;
                            }
                            v104 = v39 - 8;
                            if (v94 == v39) {
                                v39 = v104;
                            } else {
                                *(ptr_u *)v104 = v101;
                                v105 = *(uint64_u *)v104;
                                *(uint64_u *)v99 = v105;
                                v39 = v104;
                            }
                        }
                        v94 = v99;
                    } while ((uint64_t)v94 > (uint64_t)a1);
                }
            L_b54:
                if (v90 == a2 && v99 == a1) break;
                if (v99 == a1) {
                    v106 = *(uint64_u *)v39;
                    if (v93 != v90) {
                        *(uint64_u *)v39 = *(uint64_u *)v93;
                        *(uint64_u *)v93 = v106;
                        v106 = *(uint64_u *)v39;
                    }
                    *(uint64_u *)v39 = *(uint64_u *)v90;
                    *(uint64_u *)v90 = v106;
                    v90 = v90 + 8;
                    v39 = v39 + 8;
                    v93 = v93 + 8;
                    v94 = v99;
                } else {
                    v94 = v99 - 8;
                    if (v90 == a2) {
                        v107 = v39 - 8;
                        v108 = *(uint64_u *)v107;
                        if (v99 != v39) {
                            v109 = *(uint64_u *)v94;
                            *(uint64_u *)v94 = v108;
                            *(uint64_u *)v107 = v109;
                            v108 = v109;
                        }
                        v93 = v93 - 8;
                        *(uint64_u *)v107 = *(uint64_u *)v93;
                        *(uint64_u *)v93 = v108;
                        v39 = v107;
                    } else {
                        v110 = *(uint64_u *)v90;
                        *(uint64_u *)v90 = *(uint64_u *)v94;
                        *(uint64_u *)v94 = v110;
                        v90 = v90 + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            local_70 = a3;
            if (!((int64_t)((uint64_t)v39 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v93))) {
                sub_141284260(a1, v39, a3);
                local_88 = (uint64_t)v93;
                local_60 = (uint64_t)a2;
                a1 = v93;
                v2 = a2;
            } else {
                sub_141284260(v93, a2, a3);
                local_60 = (uint64_t)v39;
                a2 = v39;
                v93 = a1;
                v2 = v39;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
            if ((int64_t)v1 < 257) {
                a1 = v93;
                break;
            }
        }
    }
    if (a1 == a2) {
        return;
    }
    v111 = a1 + 8;
    if (v111 == a2) {
        return;
    }
    v112 = a1;
    for (;;) {
        v113 = *(ptr_u *)a1;
        v114 = *(ptr_u *)(v112 + 8);
        v115 = (struct s_141284c70_0 *)v114->f0x2a010_64;
        v116 = sub_141284c70(v115);
        if (as_f32((uint32_t)v116) > as_f32((uint32_t)sub_141284c70(v113->f0x2a010_64))) {
            sub_140301860(a1, v111, v112 + 16);
            v117 = a1;
        } else {
            v118 = *(ptr_u *)(v111 - 8);
            v119 = sub_141284c70(v115);
            if (!(as_f32((uint32_t)v119) > as_f32((uint32_t)sub_141284c70(v118->f0x2a010_64)))) {
                v117 = v111;
                goto continue_b6;
            }
            v117 = v111;
            for (;;) {
                *(ptr_u *)v117 = v118;
                v118 = *(ptr_u *)(v117 - 16);
                v120 = sub_141284c70(v114->f0x2a010_64);
                v121 = sub_141284c70(v118->f0x2a010_64);
                v117 = v117 - 8;
                if (!(as_f32((uint32_t)v120) > as_f32((uint32_t)v121))) break;
            }
        }
    continue_b6:
        v122 = v111 + 8;
        *(ptr_u *)v117 = v114;
        if (v122 == a2) {
            return;
        }
        v112 = v111;
        v111 = v122;
    }
}

float sub_141284c70(struct s_141284c70_0 *a1)
{
    if (a1 == NULL) {
        return 0.0f;
    }
    return as_f32(a1->f0x2c_32);
}
