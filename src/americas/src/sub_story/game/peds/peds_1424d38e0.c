#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424d38e0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_14063af30.h"

void sub_1424d38e0(struct s_1424d38e0_0 *a1, void *a2, void *a3)
{
    void *v1, *v3, *v17, *v24, *v34, *v37, *v42, *v48, *v60, *v63, *v68, *v75, *v76, *v85, *v92, *v95;
    int64_t v2, v4;
    struct s_1424d38e0_32 *v5, *v6, *v10, *v12, *v15, *v18, *v25, *v27, *v43, *v46;
    float v7, v8, v9, v11, v13, v21, v22, v26, v28, v32, v33, v36, v39, v44, v45, v47, v50, v53, v54,
        v55, v57, v59, v62, v65, v70, v72, v79, v80, v88, v89;
    uint64_t v14, v16, v19, v20, v23, v29, v40, v84, v93, v94, v96, v97, v98;
    struct s_1424d38e0_33 *v30;
    struct s_1424d38e0_34 *v31, *v35;
    struct s_1424d38e0_35 *v38;
    struct s_1424d38e0_36 *v41;
    struct s_1424d38e0_37 *v49;
    struct s_1424d38e0_38 *v51;
    struct s_1424d38e0_39 *v52;
    struct s_1424d38e0_40 *v56;
    struct s_1424d38e0_41 *v58;
    struct s_1424d38e0_42 *v61, *v64, *v87;
    bool v66, v67, v73, v74, v81;
    struct s_1424d38e0_43 *v69, *v78, *v86;
    struct s_1424d38e0_44 *v71, *v77;
    uint32_t v82, v83, v90, v91;

    v1 = a3 - 8;
    v2 = (int64_t)((uint64_t)a3 - (uint64_t)a2) >> 4;
    v3 = a2 + (v2 << 3);
    v4 = (int64_t)((uint64_t)v1 - (uint64_t)a2) >> 3;
    if (!(v4 < 41)) {
        v14 = v4 + 1;
        v15 = *(ptr_u *)a2;
        v16 = v14 & 0xfffffffffffffff8;
        v17 = a2 + v16;
        v18 = *(ptr_u *)v17;
        v19 = v14 >> 3;
        v20 = v19 << 1;
        v21 = v15->f0x84_f32;
        v22 = v18->f0x84_f32;
        if (v22 != v21) {
            if (!(v21 > v22)) goto L_b5;
        } else if (v18->f0x14_32 >= v15->f0x14_32) goto L_b5;
        *(ptr_u *)v17 = v15;
        *(ptr_u *)a2 = v18;
        v18 = *(ptr_u *)v17;
        v22 = v18->f0x84_f32;
    L_b5:
        v23 = v19 << 4;
        v24 = a2 + v23;
        v25 = *(ptr_u *)v24;
        v26 = v25->f0x84_f32;
        if (v26 != v22) {
            if (!(v22 > v26)) goto L_1424d3a29;
        } else if (v25->f0x14_32 >= v18->f0x14_32) goto L_1424d3a29;
        *(ptr_u *)v24 = v18;
        *(ptr_u *)v17 = v25;
        v27 = *(ptr_u *)a2;
        v28 = v27->f0x84_f32;
        if (v26 != v28) {
            if (!(v28 > v26)) goto L_1424d3a29;
        } else if (v25->f0x14_32 >= v27->f0x14_32) goto L_1424d3a29;
        *(ptr_u *)v17 = v27;
        *(ptr_u *)a2 = v25;
    L_1424d3a29:
        v29 = -v19;
        v30 = *(ptr_u *)(v3 - v16);
        v31 = *(ptr_u *)v3;
        v32 = v31->f0x84_f32;
        v33 = v30->f0x84_f32;
        if (v32 != v33) {
            if (!(v33 > v32)) goto L_b27;
        } else if (v31->f0x14_32 >= v30->f0x14_32) goto L_b27;
        *(ptr_u *)v3 = v30;
        *(ptr_u *)(v3 + (v29 << 3)) = v31;
        v31 = *(ptr_u *)v3;
        v32 = v31->f0x84_f32;
    L_b27:
        v34 = v3 + v16;
        v35 = *(ptr_u *)v34;
        v36 = v35->f0x84_f32;
        if (v36 != v32) {
            if (!(v32 > v36)) goto L_1424d3b22;
        } else if (v35->f0x14_32 >= v31->f0x14_32) goto L_1424d3b22;
        *(ptr_u *)v34 = v31;
        *(ptr_u *)v3 = v35;
        v37 = v3 + (v29 << 3);
        v38 = *(ptr_u *)v37;
        v39 = v38->f0x84_f32;
        if (v36 != v39) {
            if (!(v39 > v36)) goto L_1424d3b22;
        } else if (v35->f0x14_32 >= v38->f0x14_32) goto L_1424d3b22;
        *(ptr_u *)v3 = v38;
        *(ptr_u *)v37 = v35;
    L_1424d3b22:
        v40 = -v20;
        v41 = *(ptr_u *)(v1 - v23);
        v42 = v1 + (v29 << 3);
        v43 = *(ptr_u *)v42;
        v44 = v43->f0x84_f32;
        v45 = v41->f0x84_f32;
        if (v44 != v45) {
            if (!(v45 > v44)) goto L_b48;
        } else if (v43->f0x14_32 >= v41->f0x14_32) goto L_b48;
        *(ptr_u *)v42 = v41;
        *(ptr_u *)(v1 + (v40 << 3)) = v43;
        v43 = *(ptr_u *)v42;
        v44 = v43->f0x84_f32;
    L_b48:
        v46 = *(ptr_u *)v1;
        v47 = v46->f0x84_f32;
        if (v47 != v44) {
            if (!(v44 > v47)) goto L_1424d3bbd;
        } else if (v46->f0x14_32 >= v43->f0x14_32) goto L_1424d3bbd;
        *(ptr_u *)v1 = v43;
        *(ptr_u *)v42 = v46;
        v48 = v1 + (v40 << 3);
        v49 = *(ptr_u *)v48;
        v50 = v49->f0x84_f32;
        if (v47 != v50) {
            if (!(v50 > v47)) goto L_1424d3bbd;
        } else if (v46->f0x14_32 >= v49->f0x14_32) goto L_1424d3bbd;
        *(ptr_u *)v42 = v49;
        *(ptr_u *)v48 = v46;
    L_1424d3bbd:
        v51 = *(ptr_u *)v17;
        v52 = *(ptr_u *)v3;
        v53 = v52->f0x84_f32;
        v54 = v51->f0x84_f32;
        if (v53 != v54) {
            if (!(v54 > v53)) {
                v55 = v53;
                goto L_b62;
            }
        } else if (v52->f0x14_32 >= v51->f0x14_32) {
            v55 = v53;
            goto L_b62;
        }
        *(ptr_u *)v3 = v51;
        *(ptr_u *)v17 = v52;
        v52 = *(ptr_u *)v3;
        v55 = v52->f0x84_f32;
    L_b62:
        v56 = *(ptr_u *)v42;
        v57 = v56->f0x84_f32;
        if (v57 != v55) {
            if (!(v55 > v57)) goto L_b80;
        } else if (v56->f0x14_32 >= v52->f0x14_32) goto L_b80;
        *(ptr_u *)v42 = v52;
        *(ptr_u *)v3 = v56;
        v58 = *(ptr_u *)v17;
        v59 = v58->f0x84_f32;
        if (v57 != v59) {
            if (!(v59 > v57)) goto L_b80;
        } else if (v56->f0x14_32 >= v58->f0x14_32) goto L_b80;
        *(ptr_u *)v3 = v58;
        *(ptr_u *)v17 = v56;
    } else {
        v5 = *(ptr_u *)a2;
        v6 = *(ptr_u *)v3;
        v7 = v6->f0x84_f32;
        v8 = v5->f0x84_f32;
        if (v7 != v8) {
            if (!(v8 > v7)) {
                v9 = v7;
                goto L_b12;
            }
        } else if (v6->f0x14_32 >= v5->f0x14_32) {
            v9 = v7;
            goto L_b12;
        }
        *(ptr_u *)v3 = v5;
        *(ptr_u *)a2 = v6;
        v6 = *(ptr_u *)v3;
        v9 = v6->f0x84_f32;
    L_b12:
        v10 = *(ptr_u *)v1;
        v11 = v10->f0x84_f32;
        if (__builtin_expect(!!(v57 != v55), 0)) {
            if (!(v9 > v11)) goto L_b80;
        } else if (v10->f0x14_32 >= v6->f0x14_32) goto L_b80;
        *(ptr_u *)v1 = v6;
        *(ptr_u *)v3 = v10;
        v12 = *(ptr_u *)a2;
        v13 = v12->f0x84_f32;
        if (v11 != v13) {
            if (!(v13 > v11)) goto L_b80;
        } else if (v10->f0x14_32 >= v12->f0x14_32) goto L_b80;
        *(ptr_u *)v3 = v12;
        *(ptr_u *)a2 = v10;
    }
L_b80:
    if (v2 < 1) {
        v60 = v3;
    } else {
        v61 = *(ptr_u *)v3;
        v60 = v3;
        v62 = v61->f0x84_f32;
        for (;;) {
            v63 = v60 - 8;
            v64 = *(ptr_u *)v63;
            v65 = v64->f0x84_f32;
            v66 = !f32_lessgreater(v65, v62);
            v67 = f32_unordered(v65, v62);
            if (!f32_lessgreater(v65, v62) && !v67) {
                v66 = v61->f0x14_32 == v64->f0x14_32;
            }
            if (!v66) break;
            if ((uint64_t)v63 <= (uint64_t)a2) {
                v60 = v63;
                break;
            }
            v60 = v63;
            v62 = v65;
            v61 = v64;
        }
    }
    v68 = v3 + 8;
    if ((uint64_t)v68 < (uint64_t)a3) {
        v69 = *(ptr_u *)v60;
        v70 = v69->f0x84_f32;
        do {
            v71 = *(ptr_u *)v68;
            v72 = v71->f0x84_f32;
            v73 = !f32_lessgreater(v72, v70);
            v74 = f32_unordered(v72, v70);
            if (!f32_lessgreater(v72, v70) && !v74) {
                v73 = v69->f0x14_32 == v71->f0x14_32;
            }
            if (!v73) break;
            v68 = v68 + 8;
        } while ((uint64_t)v68 < (uint64_t)a3);
    }
    v75 = v68;
    v76 = v60;
    for (;;) {
        if ((uint64_t)v68 < (uint64_t)a3) {
            v77 = *(ptr_u *)v68;
            v78 = *(ptr_u *)v60;
            v79 = v78->f0x84_f32;
            v80 = v77->f0x84_f32;
            if (v79 != v80) {
                if (v80 > v79) {
                    v68 = v68 + 8;
                    continue;
                }
                v81 = !(v79 > v80);
            } else {
                v82 = v78->f0x14_32;
                v83 = v77->f0x14_32;
                if (v82 < v83) {
                    v68 = v68 + 8;
                    continue;
                }
                v81 = v82 <= v83;
            }
            if (v81) {
                if (v68 == v75) {
                    v75 = v75 + 8;
                    v68 = v68 + 8;
                    continue;
                }
                v84 = *(uint64_u *)v75;
                *(ptr_u *)v75 = v77;
                *(uint64_u *)v68 = v84;
                v75 = v75 + 8;
                v68 = v68 + 8;
                continue;
            }
        }
        if ((uint64_t)v76 <= (uint64_t)a2) {
            v85 = v76;
        } else {
            do {
                v86 = *(ptr_u *)v60;
                v85 = v76 - 8;
                v87 = *(ptr_u *)v85;
                v89 = v87->f0x84_f32;
                v88 = v86->f0x84_f32;
                if (v89 != v88) {
                    if (v88 > v89) goto continue_b116;
                    if (v89 > v88) {
                        v85 = v76;
                        goto L_b120;
                    }
                } else {
                    v90 = v87->f0x14_32;
                    v91 = v86->f0x14_32;
                    if (v90 < v91) goto continue_b116;
                    if (v90 > v91) {
                        v85 = v76;
                        goto L_b120;
                    }
                }
                v92 = v60 - 8;
                if (v76 == v60) {
                    v60 = v92;
                } else {
                    v93 = *(uint64_u *)v92;
                    *(ptr_u *)v92 = v87;
                    *(uint64_u *)v85 = v93;
                    v60 = v92;
                }
            continue_b116:
                v76 = v85;
            } while ((uint64_t)v76 > (uint64_t)a2);
        }
    L_b120:
        if (v68 == a3 && v85 == a2) {
            a1->f0x0_64 = (uint64_t)v60;
            a1->f0x8_64 = (uint64_t)v75;
            return;
        }
        if (v85 == a2) {
            v94 = *(uint64_u *)v60;
            if (v75 != v68) {
                *(uint64_u *)v60 = *(uint64_u *)v75;
                *(uint64_u *)v75 = v94;
                v94 = *(uint64_u *)v60;
            }
            *(uint64_u *)v60 = *(uint64_u *)v68;
            *(uint64_u *)v68 = v94;
            v68 = v68 + 8;
            v60 = v60 + 8;
            v75 = v75 + 8;
            v76 = v85;
        } else {
            v76 = v85 - 8;
            if (v68 == a3) {
                v95 = v60 - 8;
                v96 = *(uint64_u *)v95;
                if (v85 != v60) {
                    v97 = *(uint64_u *)v76;
                    *(uint64_u *)v76 = v96;
                    *(uint64_u *)v95 = v97;
                    v96 = v97;
                }
                v75 = v75 - 8;
                *(uint64_u *)v95 = *(uint64_u *)v75;
                *(uint64_u *)v75 = v96;
                v60 = v95;
            } else {
                v98 = *(uint64_u *)v68;
                *(uint64_u *)v68 = *(uint64_u *)v76;
                *(uint64_u *)v76 = v98;
                v68 = v68 + 8;
            }
        }
    }
}
