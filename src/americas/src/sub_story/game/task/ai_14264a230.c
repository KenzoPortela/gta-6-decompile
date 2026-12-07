#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14264a230.h"
#include "americas/src/sub_story/game/system/system_1408af030.h"
#include "americas/src/sub_story/game/text/text_141493640.h"

void sub_14264a230(struct s_14264a230_0 *a1, struct s_14264a230_1 *a2, void *a3)
{
    void *v1, *v19, *v23, *v25, *v27, *v28, *v31, *v34, *v40, *v41, *v56;
    struct s_14264a230_1 *v2, *v7, *v9, *v39, *v42, *v47, *v49, *v53;
    int64_t v3;
    float v4, v5, v14, v21, v29, v35, v36, v43, v44, v46, v48;
    uint64_t v6, v8, v12, v13, v15, v16, v17, v18, v20, v22, v24, v26, v30, v32, v33, v37, v38, v45, v50,
        v51, v52, v54, v57;
    uint32_t v10, v11, v55;

    v1 = a3 - 8;
    v2 = (void *)a2 + ((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 4 << 3);
    v3 = (int64_t)((uint64_t)v1 - (uint64_t)a2) >> 3;
    if (v3 < 41) {
        v4 = v2->f0x0_f32;
        if (!(v4 > a2->f0x0_f32)) {
            v5 = v4;
        } else {
            v6 = v2->f0x0_64;
            v2->f0x0_64 = a2->f0x0_64;
            a2->f0x0_64 = v6;
            v5 = v2->f0x0_f32;
        }
        if (!(*(float_u *)v1 > v5)) {
            v7 = v2;
            goto L_b27;
        }
        v8 = *(uint64_u *)v1;
        *(uint64_u *)v1 = v2->f0x0_64;
        v2->f0x0_64 = v8;
        if (!(as_f32((uint32_t)v8) > a2->f0x0_f32)) {
            v7 = v2;
            goto L_b27;
        }
        v9 = a2;
        v10 = v8;
        v11 = v8 >> 32;
    } else {
        v12 = v3 + 1;
        v13 = v12 & 0xfffffffffffffff8;
        v9 = (void *)a2 + v13;
        v14 = v9->f0x0_f32;
        v15 = v12 >> 3;
        v16 = v15 << 1;
        if (v14 > a2->f0x0_f32) {
            v17 = v9->f0x0_64;
            v9->f0x0_64 = a2->f0x0_64;
            a2->f0x0_64 = v17;
            v14 = v9->f0x0_f32;
        }
        v18 = v15 << 4;
        v19 = (void *)a2 + v18;
        if (*(float_u *)v19 > v14) {
            v20 = *(uint64_u *)v19;
            *(uint64_u *)v19 = v9->f0x0_64;
            v9->f0x0_64 = v20;
            if (as_f32((uint32_t)v20) > a2->f0x0_f32) {
                v9->f0x0_64 = a2->f0x0_64;
                a2->f0x0_64 = v20;
            }
        }
        v21 = v2->f0x0_f32;
        v22 = -v15;
        if (v21 > *(float_u *)((void *)v2 - v13)) {
            v23 = (void *)v2 + (v22 << 3);
            v24 = v2->f0x0_64;
            v2->f0x0_64 = *(uint64_u *)v23;
            *(uint64_u *)v23 = v24;
            v21 = v2->f0x0_f32;
        }
        v25 = (void *)v2 + v13;
        if (*(float_u *)v25 > v21) {
            v26 = *(uint64_u *)v25;
            *(uint64_u *)v25 = v2->f0x0_64;
            v2->f0x0_64 = v26;
            v27 = (void *)v2 + (v22 << 3);
            if (as_f32((uint32_t)v26) > *(float_u *)v27) {
                v2->f0x0_64 = *(uint64_u *)v27;
                *(uint64_u *)v27 = v26;
            }
        }
        v28 = v1 + (v22 << 3);
        v29 = *(float_u *)v28;
        v30 = -v16;
        if (v29 > *(float_u *)(v1 - v18)) {
            v31 = v1 + (v30 << 3);
            v32 = *(uint64_u *)v28;
            *(uint64_u *)v28 = *(uint64_u *)v31;
            *(uint64_u *)v31 = v32;
            v29 = *(float_u *)v28;
        }
        if (*(float_u *)v1 > v29) {
            v33 = *(uint64_u *)v1;
            *(uint64_u *)v1 = *(uint64_u *)v28;
            *(uint64_u *)v28 = v33;
            v34 = v1 + (v30 << 3);
            if (as_f32((uint32_t)v33) > *(float_u *)v34) {
                *(uint64_u *)v28 = *(uint64_u *)v34;
                *(uint64_u *)v34 = v33;
            }
        }
        v35 = v2->f0x0_f32;
        if (!(v35 > v9->f0x0_f32)) {
            v36 = v35;
        } else {
            v37 = v2->f0x0_64;
            v2->f0x0_64 = v9->f0x0_64;
            v9->f0x0_64 = v37;
            v36 = v2->f0x0_f32;
        }
        if (!(*(float_u *)v28 > v36)) {
            v7 = v2;
            goto L_b27;
        }
        v38 = *(uint64_u *)v28;
        *(uint64_u *)v28 = v2->f0x0_64;
        v2->f0x0_64 = v38;
        if (!(as_f32((uint32_t)v38) > v9->f0x0_f32)) {
            v7 = v2;
            goto L_b27;
        }
        v10 = v38;
        v11 = v38 >> 32;
    }
    v2->f0x0_64 = v9->f0x0_64;
    v9->f0x0_32 = v10;
    v9->f0x4_32 = v11;
    v7 = v2;
L_b27:
    while ((uint64_t)v7 > (uint64_t)a2) {
        v39 = (void *)v7 - 8;
        if (f32_lessgreater(v39->f0x0_f32, v7->f0x0_f32)) break;
        v7 = v39;
    }
    v40 = (void *)v2 + 8;
    while ((uint64_t)v40 < (uint64_t)a3) {
        if (f32_lessgreater(*(float_u *)v40, v7->f0x0_f32)) break;
        v40 = v40 + 8;
    }
    v41 = v40;
    v42 = v7;
    for (;;) {
        if ((uint64_t)v40 < (uint64_t)a3) {
            v43 = v7->f0x0_f32;
            v44 = *(float_u *)v40;
            if (!(v43 > v44)) {
                if (v44 > v43) goto L_b40;
                if (v40 != v41) {
                    v45 = *(uint64_u *)v41;
                    *(uint64_u *)v41 = *(uint64_u *)v40;
                    *(uint64_u *)v40 = v45;
                }
                v41 = v41 + 8;
            }
            v40 = v40 + 8;
            continue;
        }
    L_b40:
        if ((uint64_t)v42 > (uint64_t)a2) {
            for (;;) {
                v46 = v7->f0x0_f32;
                v47 = (void *)v42 - 8;
                v48 = v47->f0x0_f32;
                if (!(v48 > v46)) {
                    if (v46 > v48) break;
                    v49 = (void *)v7 - 8;
                    if (v42 == v7) {
                        v7 = v49;
                    } else {
                        v50 = v49->f0x0_64;
                        v49->f0x0_64 = v47->f0x0_64;
                        v47->f0x0_64 = v50;
                        v7 = v49;
                    }
                }
                if ((uint64_t)v47 <= (uint64_t)a2) goto L_b50;
                v42 = v47;
            }
        }
        v47 = v42;
    L_b50:
        if (v40 == a3 && v47 == a2) {
            a1->f0x0_64 = (uint64_t)v7;
            a1->f0x8_64 = (uint64_t)v41;
            return;
        }
        if (v47 == a2) {
            if (v41 != v40) {
                v51 = v7->f0x0_64;
                v7->f0x0_64 = *(uint64_u *)v41;
                *(uint64_u *)v41 = v51;
            }
            v52 = v7->f0x0_64;
            v7->f0x0_64 = *(uint64_u *)v40;
            *(uint64_u *)v40 = v52;
            v40 = v40 + 8;
            v7 = (void *)v7 + 8;
            v41 = v41 + 8;
            v42 = a2;
        } else {
            v42 = (void *)v47 - 8;
            if (v40 == a3) {
                v53 = (void *)v7 - 8;
                if (v47 == v7) {
                    v54 = v53->f0x0_32;
                    v55 = *(uint32_u *)((void *)v7 - 4);
                } else {
                    v54 = v42->f0x0_64;
                    v42->f0x0_64 = v53->f0x0_64;
                    v53->f0x0_64 = v54;
                    v55 = v54 >> 32;
                }
                v56 = v41 - 8;
                v53->f0x0_64 = *(uint64_u *)v56;
                *(uint32_u *)v56 = v54;
                *(uint32_u *)(v41 - 4) = v55;
                v7 = v53;
                v41 = v56;
            } else {
                v57 = *(uint64_u *)v40;
                *(uint64_u *)v40 = v42->f0x0_64;
                v42->f0x0_64 = v57;
                v40 = v40 + 8;
            }
        }
    }
}
