#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432c8980.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"

void sub_1432c8980(struct s_1432c8980_0 *a1, void *a2, void *a3)
{
    void *v1, *v2, *v7, *v11, *v17, *v22, *v23, *v25, *v26, *v30, *v32, *v37, *v38, *v39, *v40, *v45,
        *v47, *v51;
    int64_t v3;
    float v4, v5, v12, v19, v27, v33, v34, v41, v42, v44, v46;
    uint64_t v6, v8, v9, v10, v13, v14, v15, v16, v18, v20, v21, v24, v28, v29, v31, v35, v36, v43, v48,
        v49, v50, v52, v53, v54;

    v1 = a3 - 8;
    v2 = a2 + ((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 4 << 3);
    v3 = (int64_t)((uint64_t)v1 - (uint64_t)a2) >> 3;
    if (!(v3 < 41)) {
        v9 = v3 + 1;
        v10 = v9 & 0xfffffffffffffff8;
        v11 = a2 + v10;
        v12 = *(float_u *)v11;
        v13 = v9 >> 3;
        v14 = v13 << 1;
        if (*(float_u *)a2 > v12) {
            v15 = *(uint64_u *)v11;
            *(uint64_u *)v11 = *(uint64_u *)a2;
            *(uint64_u *)a2 = v15;
            v12 = *(float_u *)v11;
        }
        v16 = v13 << 4;
        v17 = a2 + v16;
        if (v12 > *(float_u *)v17) {
            v18 = *(uint64_u *)v17;
            *(uint64_u *)v17 = *(uint64_u *)v11;
            *(uint64_u *)v11 = v18;
            if (*(float_u *)a2 > as_f32((uint32_t)v18)) {
                *(uint64_u *)v11 = *(uint64_u *)a2;
                *(uint64_u *)a2 = v18;
            }
        }
        v19 = *(float_u *)v2;
        v20 = -v13;
        if (*(float_u *)(v2 - v10) > v19) {
            v21 = *(uint64_u *)v2;
            v22 = v2 + (v20 << 3);
            *(uint64_u *)v2 = *(uint64_u *)v22;
            *(uint64_u *)v22 = v21;
            v19 = *(float_u *)v2;
        }
        v23 = v2 + v10;
        if (v19 > *(float_u *)v23) {
            v24 = *(uint64_u *)v23;
            *(uint64_u *)v23 = *(uint64_u *)v2;
            *(uint64_u *)v2 = v24;
            v25 = v2 + (v20 << 3);
        if (v12 > *(float_u *)v17) {
                *(uint64_u *)v2 = *(uint64_u *)v25;
                *(uint64_u *)v25 = v24;
            }
        }
        v26 = v1 + (v20 << 3);
        v27 = *(float_u *)v26;
        v28 = -v14;
        if (*(float_u *)(v1 - v16) > v27) {
            v30 = v1 + (v28 << 3);
            v29 = *(uint64_u *)v26;
            *(uint64_u *)v26 = *(uint64_u *)v30;
            *(uint64_u *)v30 = v29;
            v27 = *(float_u *)v26;
        }
        if (v27 > *(float_u *)v1) {
            *(uint64_u *)v1 = *(uint64_u *)v26;
            v31 = *(uint64_u *)v1;
            *(uint64_u *)v26 = v31;
            v32 = v1 + (v28 << 3);
            if (*(float_u *)v32 > as_f32((uint32_t)v31)) {
                *(uint64_u *)v26 = *(uint64_u *)v32;
                *(uint64_u *)v32 = v31;
            }
        }
        v33 = *(float_u *)v2;
        if (!(*(float_u *)v11 > v33)) {
            v34 = v33;
        } else {
            v35 = *(uint64_u *)v2;
            *(uint64_u *)v2 = *(uint64_u *)v11;
            *(uint64_u *)v11 = v35;
            v34 = *(float_u *)v2;
        }
        if (!(v34 > *(float_u *)v26)) {
            v7 = v2;
        } else {
            v36 = *(uint64_u *)v26;
            *(uint64_u *)v26 = *(uint64_u *)v2;
            *(uint64_u *)v2 = v36;
            if (!(*(float_u *)v11 > as_f32((uint32_t)v36))) {
                v7 = v2;
            } else {
                *(uint64_u *)v2 = *(uint64_u *)v11;
                *(uint64_u *)v11 = v36;
                v7 = v2;
            }
        }
    } else {
        v4 = *(float_u *)v2;
        if (__builtin_expect(!!(!(*(float_u *)v11 > v33)), 0)) {
            v5 = v4;
        } else {
            v6 = *(uint64_u *)v2;
            *(uint64_u *)v2 = *(uint64_u *)a2;
            *(uint64_u *)a2 = v6;
            v5 = *(float_u *)v2;
        }
        if (__builtin_expect(!!(!(v34 > *(float_u *)v26)), 0)) {
            v7 = v2;
        } else {
            v8 = *(uint64_u *)v1;
            *(uint64_u *)v1 = *(uint64_u *)v2;
            *(uint64_u *)v2 = v8;
            if (!(*(float_u *)a2 > as_f32((uint32_t)v8))) {
                v7 = v2;
            } else {
                *(uint64_u *)v2 = *(uint64_u *)a2;
                *(uint64_u *)a2 = v8;
                v7 = v2;
            }
        }
    }
    while ((uint64_t)v7 > (uint64_t)a2) {
        v37 = v7 - 8;
        if (f32_lessgreater(*(float_u *)v37, *(float_u *)v7)) break;
        v7 = v37;
    }
    v38 = v2 + 8;
    while ((uint64_t)v38 < (uint64_t)a3) {
        if (f32_lessgreater(*(float_u *)v38, *(float_u *)v7)) break;
        v38 = v38 + 8;
    }
    v39 = v38;
    v40 = v7;
    for (;;) {
        if ((uint64_t)v38 < (uint64_t)a3) {
            v41 = *(float_u *)v7;
            v42 = *(float_u *)v38;
            if (!(v42 > v41)) {
                if (v41 > v42) goto L_b39;
                if (v38 != v39) {
                    v43 = *(uint64_u *)v39;
                    *(uint64_u *)v39 = *(uint64_u *)v38;
                    *(uint64_u *)v38 = v43;
                }
                v39 = v39 + 8;
            }
            v38 = v38 + 8;
            continue;
        }
    L_b39:
        if ((uint64_t)v40 > (uint64_t)a2) {
            for (;;) {
                v44 = *(float_u *)v7;
                v45 = v40 - 8;
                v46 = *(float_u *)v45;
                if (!(v44 > v46)) {
                    if (v46 > v44) break;
                    v47 = v7 - 8;
                    if (v40 == v7) {
                        v7 = v47;
                    } else {
                        v48 = *(uint64_u *)v47;
                        *(uint64_u *)v47 = *(uint64_u *)v45;
                        *(uint64_u *)v45 = v48;
                        v7 = v47;
                    }
                }
                if ((uint64_t)v45 <= (uint64_t)a2) goto L_b49;
                v40 = v45;
            }
        }
        v45 = v40;
    L_b49:
        if (v38 == a3 && v45 == a2) {
            a1->f0x0_64 = (uint64_t)v7;
            a1->f0x8_64 = (uint64_t)v39;
            return;
        }
        if (v45 == a2) {
            if (v39 != v38) {
                v49 = *(uint64_u *)v7;
                *(uint64_u *)v7 = *(uint64_u *)v39;
                *(uint64_u *)v39 = v49;
            }
            v50 = *(uint64_u *)v7;
            *(uint64_u *)v7 = *(uint64_u *)v38;
            *(uint64_u *)v38 = v50;
            v38 = v38 + 8;
            v7 = v7 + 8;
            v39 = v39 + 8;
            v40 = a2;
        } else {
            v40 = v45 - 8;
            if (v38 == a3) {
                v51 = v7 - 8;
                v52 = *(uint64_u *)v51;
                if (v45 != v7) {
                    v53 = *(uint64_u *)v40;
                    *(uint64_u *)v40 = v52;
                    *(uint64_u *)v51 = v53;
                    v52 = v53;
                }
                v39 = v39 - 8;
                *(uint64_u *)v51 = *(uint64_u *)v39;
                *(uint64_u *)v39 = v52;
                v7 = v51;
            } else {
                v54 = *(uint64_u *)v38;
                *(uint64_u *)v38 = *(uint64_u *)v40;
                *(uint64_u *)v40 = v54;
                v38 = v38 + 8;
            }
        }
    }
}
