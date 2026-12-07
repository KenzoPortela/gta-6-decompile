#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d61260.h"
#include "americas/src/sub_story/game/camera/camera_140a4d440.h"
#include "americas/src/sub_story/game/peds/peds_142d60f80.h"

void sub_142d61260(struct s_142d61260_0 *a1, struct s_142d61260_1 *a2, void *a3, uint64_t a4)
{
    struct s_142d61810_1 *v1, *v5;
    int64_t v2;
    struct s_142d61260_1 *v3, *v4, *v9, *v10, *v13, *v19, *v20, *v44;
    uint64_t v6, v7, v8, v16, v25, v36, v41, v49, v62, v74;
    struct s_142d61260_32 *v11, *v12, *v67;
    v256_t v14, v21, v34, v39, v45, v58, v72;
    uint8_t v15, v17, v23, v27, v35, v37, v40, v42, v47, v51, v60, v64, v73, v75;
    uint32_t v18, v29, v38, v43, v53, v66, v76;
    void *v22, *v24, *v26, *v28, *v30, *v31, *v32, *v33, *v46, *v48, *v50, *v52, *v54, *v55, *v56, *v57,
        *v59, *v61, *v63, *v65, *v68, *v69, *v70, *v71, *v77, *v78, *v79, *v80;
    uint64_t local_78;

    v1 = a3 - 64;
    v2 = (int64_t)((uint64_t)v1 - (uint64_t)a2) >> 6;
    v3 = (void *)a2 + ((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 7 << 6);
    if (v2 < 41) {
        v4 = a2;
        v5 = v1;
    } else {
        v6 = (uint64_t)(v2 + 1) >> 3;
        v8 = v6 << 7;
        v7 = v6 << 6;
        v4 = (void *)a2 + v7;
        local_78 = v8;
        sub_142d61810(a2, v4, (void *)a2 + v8, a4);
        sub_142d61810((void *)v3 - v7, v3, (void *)v3 + v7, a4);
        v5 = (void *)v1 - v7;
        sub_142d61810((void *)v1 - v8, v5, v1, a4);
    }
    sub_142d61810(v4, v3, v5, a4);
    v9 = v3;
    while ((uint64_t)v9 > (uint64_t)a2) {
        v10 = (void *)v9 - 64;
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(v10, v9)   != 0) break;
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(v9, v10)   != 0) break;
        v9 = v10;
    }
    v11 = (void *)v3 + 64;
    while ((uint64_t)v11 < (uint64_t)a3) {
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(v11, v9)   != 0) break;
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(v9, v11)   != 0) break;
        v11 = (void *)v11 + 64;
    }
    v12 = v11;
    v13 = v9;
    for (;;) {
        if ((uint64_t)v11 < (uint64_t)a3) {
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(v9, v11)   == 0) {
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(v11, v9)   != 0) goto L_b19;
                if (v11 != v12) {
                    v14 = *(v256_u *)v12;
                    v15 = v12->f0x20_8;
                    v16 = v12->f0x28_64;
                    v12->f0x28_64 = 0;
                    v12->f0x20_8 = 1;
                    v17 = v12->f0x38_8;
                    v18 = v12->f0x30_32;
                    v12->f0x30_32 = 0;
                    *(v256_u *)v12 = *(v256_u *)v11;
                    v12->f0x20_8 = v11->f0x20_8;
                    v12->f0x28_64 = v11->f0x28_64;
                    v12->f0x30_32 = v11->f0x30_32;
                    v12->f0x38_8 = v11->f0x38_8;
                    *(v256_u *)v11 = v14;
                    v11->f0x20_8 = v15;
                    v11->f0x28_64 = v16;
                    v11->f0x30_32 = v18;
                    v11->f0x38_8 = v17;
                }
                v12 = (void *)v12 + 64;
            }
            v11 = (void *)v11 + 64;
            continue;
        }
    L_b19:
        if ((uint64_t)v13 <= (uint64_t)a2) {
            v19 = v13;
        } else {
            do {
                v19 = (void *)v13 - 64;
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(v19, v9)   == 0) {
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(v9, v19)   != 0) {
                        v19 = v13;
                        goto L_b29;
                    }
                    v20 = (void *)v9 - 64;
                    if (v13 == v9) {
                        v9 = v20;
                    } else {
                        v21 = *(v256_u *)v20;
                        v22 = (void *)v9 - 32;
                        v23 = *(uint8_t *)v22;
                        v24 = (void *)v9 - 24;
                        *(uint64_u *)v24 = 0;
                        v25 = *(uint64_u *)v24;
                        *(uint8_t *)v22 = 1;
                        v26 = (void *)v9 - 8;
                        v27 = *(uint8_t *)v26;
                        v28 = (void *)v9 - 16;
                        *(uint32_u *)v28 = 0;
                        v29 = *(uint32_u *)v28;
                        *(v256_u *)v20 = *(v256_u *)v19;
                        v30 = (void *)v13 - 32;
                        *(uint8_t *)v22 = *(uint8_t *)v30;
                        v31 = (void *)v13 - 24;
                        *(uint64_u *)v24 = *(uint64_u *)v31;
                        v32 = (void *)v13 - 16;
                        *(uint32_u *)v28 = *(uint32_u *)v32;
                        *(uint64_u *)v31 = 0;
                        *(uint32_u *)v32 = 0;
                        *(uint8_t *)v30 = 1;
                        v33 = (void *)v13 - 8;
                        *(uint8_t *)v26 = *(uint8_t *)v33;
                        *(v256_u *)v19 = v21;
                        *(uint8_t *)v30 = v23;
                        *(uint64_u *)v31 = v25;
                        *(uint32_u *)v32 = v29;
                        *(uint8_t *)v33 = v27;
                        v9 = v20;
                    }
                }
                v13 = v19;
            } while ((uint64_t)v13 > (uint64_t)a2);
        }
    L_b29:
        if (__builtin_expect(!!(v11 == a3 && v19 == a2), 1)) {
            a1->f0x0_64 = (uint64_t)v9;
            a1->f0x8_64 = (uint64_t)v12;
            return;
        }
        if (v19 == a2) {
            if (v12 != v11) {
                v34 = *(v256_u *)v9;
                v35 = v9->f0x20_8;
                v36 = v9->f0x28_64;
                v9->f0x28_64 = 0;
                v9->f0x20_8 = 1;
                v37 = v9->f0x38_8;
                v38 = v9->f0x30_32;
                v9->f0x30_32 = 0;
                *(v256_u *)v9 = *(v256_u *)v12;
                v9->f0x20_8 = v12->f0x20_8;
                v9->f0x28_64 = v12->f0x28_64;
                v9->f0x30_32 = v12->f0x30_32;
                v9->f0x38_8 = v12->f0x38_8;
                *(v256_u *)v12 = v34;
                v12->f0x20_8 = v35;
                v12->f0x28_64 = v36;
                v12->f0x30_32 = v38;
                v12->f0x38_8 = v37;
            }
            v39 = *(v256_u *)v9;
            v40 = v9->f0x20_8;
            v41 = v9->f0x28_64;
            v9->f0x28_64 = 0;
            v9->f0x20_8 = 1;
            v42 = v9->f0x38_8;
            v43 = v9->f0x30_32;
            v9->f0x30_32 = 0;
            *(v256_u *)v9 = *(v256_u *)v11;
            v9->f0x20_8 = v11->f0x20_8;
            v9->f0x28_64 = v11->f0x28_64;
            v9->f0x30_32 = v11->f0x30_32;
            v9->f0x38_8 = v11->f0x38_8;
            *(v256_u *)v11 = v39;
            v11->f0x20_8 = v40;
            v11->f0x28_64 = v41;
            v11->f0x30_32 = v43;
            v11->f0x38_8 = v42;
            v11 = (void *)v11 + 64;
            v9 = (void *)v9 + 64;
            v12 = (void *)v12 + 64;
            v13 = a2;
        } else {
            v13 = (void *)v19 - 64;
            if (v11 == a3) {
                v44 = (void *)v9 - 64;
                local_78 = (uint64_t)v13;
                if (v19 != v9) {
                    v45 = *(v256_u *)v13;
                    v46 = (void *)v19 - 32;
                    v47 = *(uint8_t *)v46;
                    v48 = (void *)v19 - 24;
                    v49 = *(uint64_u *)v48;
                    *(uint64_u *)v48 = 0;
                    *(uint8_t *)v46 = 1;
                    v50 = (void *)v19 - 8;
                    v51 = *(uint8_t *)v50;
                    v52 = (void *)v19 - 16;
                    v53 = *(uint32_u *)v52;
                    *(uint32_u *)v52 = 0;
                    *(v256_u *)v13 = *(v256_u *)v44;
                    v54 = (void *)v9 - 32;
                    *(uint8_t *)v46 = *(uint8_t *)v54;
                    v55 = (void *)v9 - 24;
                    *(uint64_u *)v48 = *(uint64_u *)v55;
                    v56 = (void *)v9 - 16;
                    *(uint32_u *)v52 = *(uint32_u *)v56;
                    *(uint64_u *)v55 = 0;
                    *(uint32_u *)v56 = 0;
                    *(uint8_t *)v54 = 1;
                    v57 = (void *)v9 - 8;
                    *(uint8_t *)v50 = *(uint8_t *)v57;
                    *(v256_u *)v44 = v45;
                    *(uint8_t *)v54 = v47;
                    *(uint64_u *)v55 = v49;
                    *(uint32_u *)v56 = v53;
                    *(uint8_t *)v57 = v51;
                }
                v58 = *(v256_u *)v44;
                v59 = (void *)v9 - 32;
                v60 = *(uint8_t *)v59;
                v61 = (void *)v9 - 24;
                v62 = *(uint64_u *)v61;
                *(uint64_u *)v61 = 0;
                *(uint8_t *)v59 = 1;
                v63 = (void *)v9 - 8;
                v64 = *(uint8_t *)v63;
                v65 = (void *)v9 - 16;
                v66 = *(uint32_u *)v65;
                *(uint32_u *)v65 = 0;
                v67 = (void *)v12 - 64;
                *(v256_u *)v44 = *(v256_u *)v67;
                v68 = (void *)v12 - 32;
                *(uint8_t *)v59 = *(uint8_t *)v68;
                v69 = (void *)v12 - 24;
                *(uint64_u *)v61 = *(uint64_u *)v69;
                v70 = (void *)v12 - 16;
                *(uint32_u *)v65 = *(uint32_u *)v70;
                *(uint64_u *)v69 = 0;
                *(uint32_u *)v70 = 0;
                *(uint8_t *)v68 = 1;
                v71 = (void *)v12 - 8;
                *(uint8_t *)v63 = *(uint8_t *)v71;
                *(v256_u *)v67 = v58;
                *(uint8_t *)v68 = v60;
                *(uint64_u *)v69 = v62;
                *(uint32_u *)v70 = v66;
                *(uint8_t *)v71 = v64;
                v9 = v44;
                v12 = v67;
            } else {
                v72 = *(v256_u *)v11;
                v73 = v11->f0x20_8;
                v74 = v11->f0x28_64;
                v11->f0x28_64 = 0;
                v11->f0x20_8 = 1;
                v75 = v11->f0x38_8;
                v76 = v11->f0x30_32;
                v11->f0x30_32 = 0;
                *(v256_u *)v11 = *(v256_u *)v13;
                v77 = (void *)v19 - 32;
                v11->f0x20_8 = *(uint8_t *)v77;
                v78 = (void *)v19 - 24;
                v11->f0x28_64 = *(uint64_u *)v78;
                v79 = (void *)v19 - 16;
                v11->f0x30_32 = *(uint32_u *)v79;
                *(uint64_u *)v78 = 0;
                *(uint32_u *)v79 = 0;
                *(uint8_t *)v77 = 1;
                v80 = (void *)v19 - 8;
                v11->f0x38_8 = *(uint8_t *)v80;
                *(v256_u *)v13 = v72;
                *(uint8_t *)v77 = v73;
                *(uint64_u *)v78 = v74;
                *(uint32_u *)v79 = v76;
                *(uint8_t *)v80 = v75;
                v11 = (void *)v11 + 64;
            }
        }
    }
}

void sub_142d61810(struct s_142d61810_0 *a1, struct s_142d61810_1 *a2, struct s_142d61810_2 *a3, fn_t a4)
{
    v256_t v1, v6, v12;
    uint8_t v2, v4, v7, v9, v11, v13, v15;
    uint64_t v3, v8, v14;
    uint32_t v5, v10, v16;
    uint8_t local_48[32];

    if ((uint8_t)a4(a2, a1)   != 0) {
        v1 = *(v256_u *)a2;
        *(v256_u *)local_48 = v1;
        v2 = a2->f0x20_8;
        v3 = a2->f0x28_64;
        a2->f0x28_64 = 0;
        a2->f0x20_8 = 1;
        v4 = a2->f0x38_8;
        v5 = a2->f0x30_32;
        a2->f0x30_32 = 0;
        *(v256_u *)a2 = *(v256_u *)a1;
        a2->f0x20_8 = a1->f0x20_8;
        a2->f0x28_64 = a1->f0x28_64;
        a2->f0x30_32 = a1->f0x30_32;
        a2->f0x38_8 = a1->f0x38_8;
        *(v256_u *)a1 = v1;
        a1->f0x20_8 = v2;
        a1->f0x28_64 = v3;
        a1->f0x30_32 = v5;
        a1->f0x38_8 = v4;
    }
    if ((uint8_t)a4(a3, a2)   != 0) {
        v6 = *(v256_u *)a3;
        *(v256_u *)local_48 = v6;
        v7 = a3->f0x20_8;
        v8 = a3->f0x28_64;
        a3->f0x28_64 = 0;
        a3->f0x20_8 = 1;
        v9 = a3->f0x38_8;
        v10 = a3->f0x30_32;
        a3->f0x30_32 = 0;
        *(v256_u *)a3 = *(v256_u *)a2;
        a3->f0x20_8 = a2->f0x20_8;
        a3->f0x28_64 = a2->f0x28_64;
        a3->f0x30_32 = a2->f0x30_32;
        v11 = a2->f0x38_8;
        a3->f0x38_8 = v11;
        *(v256_u *)a2 = v6;
        a2->f0x20_8 = v7;
        a2->f0x28_64 = v8;
        a2->f0x30_32 = v10;
        a2->f0x38_8 = v9;
        if ((uint8_t)a4(a2, a1, v10, v11)   != 0) {
            v12 = *(v256_u *)a2;
            v13 = a2->f0x20_8;
            v14 = a2->f0x28_64;
            a2->f0x28_64 = 0;
            a2->f0x20_8 = 1;
            v15 = a2->f0x38_8;
            v16 = a2->f0x30_32;
            a2->f0x30_32 = 0;
            *(v256_u *)a2 = *(v256_u *)a1;
            a2->f0x20_8 = a1->f0x20_8;
            a2->f0x28_64 = a1->f0x28_64;
            a2->f0x30_32 = a1->f0x30_32;
            a2->f0x38_8 = a1->f0x38_8;
            *(v256_u *)a1 = v12;
            a1->f0x20_8 = v13;
            a1->f0x28_64 = v14;
            a1->f0x30_32 = v16;
            a1->f0x38_8 = v15;
        }
    }
    return;
}
