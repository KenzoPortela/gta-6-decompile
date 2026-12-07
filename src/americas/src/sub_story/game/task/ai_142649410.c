#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142649410.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/network/network_14041fe20.h"
#include "americas/src/sub_story/game/renderer/renderer_14119c8f0.h"

void sub_142649410(struct s_142649410_0 *a1, struct s_142649410_1 *a2, void *a3, fn_t a4)
{
    void *v1, *v8, *v14, *v17, *v22, *v24, *v25, *v29, *v32, *v35, *v36, *v37, *v38, *v41, *v43, *v45,
        *v50, *v65, *v74, *v75, *v77, *v80;
    uint64_t v2, v5, v7, v10, v12, v13, v16, v19, v21, v23, v27, v28, v31, v34, v40, v42, v47, v49, v52,
        v54, v60, v64, v68, v70, v72, v78;
    struct s_142649410_1 *v3, *v6, *v11, *v55, *v58, *v61, *v62, *v63, *v71;
    uint32_t v4, v9, v15, v18, v20, v26, v30, v33, v39, v44, v46, v48, v51, v53, v59, v66, v67, v69, v73,
        v76, v79;
    struct s_142649410_32 *v56, *v57;

    v1 = a3 - 12;
    v2 = (uint64_t)v1 - (uint64_t)a2;
    v3 = (void *)a2 + ((((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 2) * -6148914691236517205) >> 1) * 12;
    if ((int64_t)v2 < 481) {
        if ((uint8_t)a4(v3)   != 0) {
            v4 = v3->f0x8_32;
            v5 = v3->f0x0_64;
            v3->f0x8_32 = a2->f0x8_32;
            a2->f0x0_64 = v5;
            v3->f0x0_64 = a2->f0x0_64;
            a2->f0x8_32 = v4;
        }
        if (__builtin_expect(!!((uint8_t)a4(v1, v3)   == 0), 0)) {
            v6 = v3;
            goto L_b26;
        }
        v7 = *(uint64_u *)v1;
        v8 = a3 - 4;
        v9 = *(uint32_u *)v8;
        *(uint32_u *)v8 = v3->f0x8_32;
        *(uint64_u *)v1 = v3->f0x0_64;
        v3->f0x0_64 = v7;
        v3->f0x8_32 = v9;
        v10 = a4(v3, a2);
        v11 = a2;
    } else {
        v12 = ((v2 >> 2) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
        v13 = v12 * 12;
        v11 = (void *)a2 + v13;
        v14 = (void *)a2 + v12 * 24;
        if ((uint8_t)a4(v11)   != 0) {
            v16 = v11->f0x0_64;
            v15 = v11->f0x8_32;
            v11->f0x8_32 = a2->f0x8_32;
            v11->f0x0_64 = a2->f0x0_64;
            a2->f0x0_64 = v16;
            a2->f0x8_32 = v15;
        }
        if ((uint8_t)a4(v14, v11)   != 0) {
            v17 = v14 + 8;
            v19 = *(uint64_u *)v14;
            v18 = *(uint32_u *)v17;
            *(uint32_u *)v17 = v11->f0x8_32;
            *(uint64_u *)v14 = v11->f0x0_64;
            v11->f0x0_64 = v19;
            v11->f0x8_32 = v18;
            if ((uint8_t)a4(v11, a2)   != 0) {
                v21 = v11->f0x0_64;
                v20 = v11->f0x8_32;
                v11->f0x8_32 = a2->f0x8_32;
                v11->f0x0_64 = a2->f0x0_64;
                a2->f0x0_64 = v21;
                a2->f0x8_32 = v20;
            }
        }
        v22 = (void *)v3 + v13;
        v23 = ((-v12 << 1) - v12) << 2;
        v24 = (void *)v3 + v23;
        if ((uint8_t)a4(v3, v24)   != 0) {
            v25 = v24 + 8;
            v27 = v3->f0x0_64;
            v26 = v3->f0x8_32;
            v3->f0x8_32 = *(uint32_u *)v25;
            v3->f0x0_64 = *(uint64_u *)v24;
            *(uint64_u *)v24 = v27;
            *(uint32_u *)v25 = v26;
        }
        v28 = v12 << 1;
        if ((uint8_t)a4(v22, v3)   != 0) {
            v29 = v22 + 8;
            v31 = *(uint64_u *)v22;
            v30 = *(uint32_u *)v29;
            *(uint32_u *)v29 = v3->f0x8_32;
            *(uint64_u *)v22 = v3->f0x0_64;
            v3->f0x0_64 = v31;
            v3->f0x8_32 = v30;
            if ((uint8_t)a4(v3, v24)   != 0) {
                v32 = v24 + 8;
                v34 = v3->f0x0_64;
                v33 = v3->f0x8_32;
                v3->f0x8_32 = *(uint32_u *)v32;
                v3->f0x0_64 = *(uint64_u *)v24;
                *(uint64_u *)v24 = v34;
                *(uint32_u *)v32 = v33;
            }
        }
        v35 = v1 + v23;
        v36 = v1 + (((-v28 << 1) - v28) << 2);
        if ((uint8_t)a4(v35, v36)   != 0) {
            v37 = v36 + 8;
            v38 = v35 + 8;
            v40 = *(uint64_u *)v35;
            v39 = *(uint32_u *)v38;
            *(uint32_u *)v38 = *(uint32_u *)v37;
            *(uint64_u *)v35 = *(uint64_u *)v36;
            *(uint64_u *)v36 = v40;
            *(uint32_u *)v37 = v39;
        }
        if ((uint8_t)a4(v1, v35)   != 0) {
            v41 = v35 + 8;
            v42 = *(uint64_u *)v1;
            v43 = a3 - 4;
            v44 = *(uint32_u *)v43;
            *(uint32_u *)v43 = *(uint32_u *)v41;
            *(uint64_u *)v1 = *(uint64_u *)v35;
            *(uint64_u *)v35 = v42;
            *(uint32_u *)v41 = v44;
            if ((uint8_t)a4(v35, v36)   != 0) {
                v45 = v36 + 8;
                v47 = *(uint64_u *)v35;
                v46 = *(uint32_u *)v41;
                *(uint32_u *)v41 = *(uint32_u *)v45;
                *(uint64_u *)v35 = *(uint64_u *)v36;
                *(uint64_u *)v36 = v47;
                *(uint32_u *)v45 = v46;
            }
        }
        if ((uint8_t)a4(v3, v11)   != 0) {
            v49 = v3->f0x0_64;
            v48 = v3->f0x8_32;
            v3->f0x8_32 = v11->f0x8_32;
            v3->f0x0_64 = v11->f0x0_64;
            v11->f0x0_64 = v49;
            v11->f0x8_32 = v48;
        }
        if ((uint8_t)a4(v35, v3)   == 0) {
            v6 = v3;
            goto L_b26;
        }
        v50 = v35 + 8;
        v51 = *(uint32_u *)v50;
        v52 = *(uint64_u *)v35;
        *(uint32_u *)v50 = v3->f0x8_32;
        *(uint64_u *)v35 = v3->f0x0_64;
        v3->f0x0_64 = v52;
        v3->f0x8_32 = v51;
        v10 = a4(v3, v11);
    }
    if ((uint8_t)v10 == 0) {
        v6 = v3;
    } else {
        v54 = v3->f0x0_64;
        v53 = v3->f0x8_32;
        v3->f0x8_32 = v11->f0x8_32;
        v3->f0x0_64 = v11->f0x0_64;
        v11->f0x0_64 = v54;
        v11->f0x8_32 = v53;
        v6 = v3;
    }
L_b26:
    while ((uint64_t)v6 > (uint64_t)a2) {
        v55 = (void *)v6 - 12;
        if ((uint8_t)a4(v55, v6)   != 0) break;
        if ((uint8_t)a4(v6, v55)   != 0) break;
        v6 = v55;
    }
    v56 = (void *)v3 + 12;
    while ((uint64_t)v56 < (uint64_t)a3) {
        if ((uint8_t)a4(v56, v6)   != 0) break;
        if ((uint8_t)a4(v6, v56)   != 0) break;
        v56 = (void *)v56 + 12;
    }
    v57 = v56;
    v58 = v6;
    for (;;) {
        if ((uint64_t)v56 < (uint64_t)a3) {
            if ((uint8_t)a4(v6, v56)   == 0) {
                if ((uint8_t)a4(v56, v6)   != 0) goto L_b41;
                if (v56 != v57) {
                    v59 = v57->f0x8_32;
                    v57->f0x8_32 = v56->f0x8_32;
                    v60 = v57->f0x0_64;
                    v57->f0x0_64 = v56->f0x0_64;
                    v56->f0x0_64 = v60;
                    v56->f0x8_32 = v59;
                }
                v57 = (void *)v57 + 12;
            }
            v56 = (void *)v56 + 12;
            continue;
        }
    L_b41:
        if (__builtin_expect(!!((uint64_t)v58 <= (uint64_t)a2), 1)) {
            v61 = v58;
        } else {
            v61 = (void *)v58 - 12;
            for (;;) {
                if ((uint8_t)a4(v61, v6)   != 0) goto continue_b48;
                v62 = (void *)v61 + 12;
                if ((uint8_t)a4(v6, v61)   != 0) {
                    v61 = v62;
                    break;
                }
                v63 = (void *)v6 - 12;
                if (v62 != v6) {
                    v64 = v63->f0x0_64;
                    v65 = (void *)v6 - 4;
                    v66 = *(uint32_u *)v65;
                    *(uint32_u *)v65 = v61->f0x8_32;
                    v63->f0x0_64 = v61->f0x0_64;
                    v61->f0x0_64 = v64;
                    v61->f0x8_32 = v66;
                }
                v6 = v63;
            continue_b48:
                if ((uint64_t)v61 <= (uint64_t)a2) break;
                v61 = (void *)v61 - 12;
            }
        }
        if (__builtin_expect(!!(v56 == a3 && v61 == a2), 0)) {
            a1->f0x0_64 = (uint64_t)v6;
            a1->f0x8_64 = (uint64_t)v57;
            return;
        }
        if (__builtin_expect(!!(v61 == a2), 1)) {
            if (__builtin_expect(!!(v57 != v56), 0)) {
                v67 = v6->f0x8_32;
                v68 = v6->f0x0_64;
                v6->f0x8_32 = v57->f0x8_32;
                v57->f0x0_64 = v68;
                v6->f0x0_64 = v57->f0x0_64;
                v57->f0x8_32 = v67;
            }
            v69 = v6->f0x8_32;
            v6->f0x8_32 = v56->f0x8_32;
            v70 = v6->f0x0_64;
            v56->f0x0_64 = v70;
            v6->f0x0_64 = v56->f0x0_64;
            v56->f0x8_32 = v69;
            v56 = (void *)v56 + 12;
            v6 = (void *)v6 + 12;
            v57 = (void *)v57 + 12;
            v58 = a2;
        } else {
            v58 = (void *)v61 - 12;
            if (v56 == a3) {
                v71 = (void *)v6 - 12;
                if (v61 == v6) {
                    v72 = v71->f0x0_64;
                    v73 = *(uint32_u *)((void *)v6 - 4);
                } else {
                    v74 = (void *)v6 - 4;
                    v72 = v58->f0x0_64;
                    v75 = (void *)v61 - 4;
                    v76 = *(uint32_u *)v75;
                    *(uint32_u *)v75 = *(uint32_u *)v74;
                    v58->f0x0_64 = v71->f0x0_64;
                    v71->f0x0_64 = v72;
                    *(uint32_u *)v74 = v76;
                    v73 = v76;
                }
                v77 = (void *)v57 - 4;
                *(uint32_u *)((void *)v6 - 4) = *(uint32_u *)v77;
                v57 = (void *)v57 - 12;
                v57->f0x0_64 = v72;
                v71->f0x0_64 = v57->f0x0_64;
                *(uint32_u *)v77 = v73;
                v6 = v71;
            } else {
                v78 = v56->f0x0_64;
                v56->f0x0_64 = v58->f0x0_64;
                v79 = v56->f0x8_32;
                v80 = (void *)v61 - 4;
                v56->f0x8_32 = *(uint32_u *)v80;
                v58->f0x0_64 = v78;
                v56 = (void *)v56 + 12;
                *(uint32_u *)v80 = v79;
            }
        }
    }
}
