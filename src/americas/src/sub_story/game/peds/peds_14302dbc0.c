#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14302dbc0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"

void sub_14302dbc0(struct s_14302dbc0_0 *a1, void *a2, void *a3)
{
    void *v1, *v2, *v7, *v9, *v18, *v24, *v25, *v27, *v28, *v33, *v35, *v39, *v40, *v41, *v42, *v47, *v49,
        *v53;
    int64_t v3;
    int32_t v4, v5, v12, v15, v20, v22, v29, v31, v36, v37, v43, v44, v46, v48;
    uint64_t v6, v8, v10, v11, v13, v14, v16, v17, v19, v21, v23, v26, v30, v32, v34, v38, v45, v50, v51,
        v52, v54, v55, v56;

    v1 = a3 - 8;
    v2 = a2 + ((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 4 << 3);
    v3 = (int64_t)((uint64_t)v1 - (uint64_t)a2) >> 3;
    if (v3 < 41) {
        v4 = *(uint32_u *)v2;
        if (v4 >= *(int32_u *)a2) {
            v5 = v4;
        } else {
            v6 = *(uint64_u *)v2;
            *(uint64_u *)v2 = *(uint64_u *)a2;
            *(uint64_u *)a2 = v6;
            v5 = *(uint32_u *)v2;
        }
        if (*(int32_u *)v1 >= v5) {
            v7 = v2;
            goto L_b26;
        }
        v8 = *(uint64_u *)v1;
        *(uint64_u *)v1 = *(uint64_u *)v2;
        *(uint64_u *)v2 = v8;
        if (*(int32_u *)a2 <= (int32_t)v8) {
            v7 = v2;
            goto L_b26;
        }
        v9 = a2;
    } else {
        v10 = v3 + 1;
        v11 = v10 & 0xfffffffffffffff8;
        v9 = a2 + v11;
        v12 = *(uint32_u *)v9;
        v13 = v10 >> 3;
        v14 = v13 << 1;
        if (v12 >= *(int32_u *)a2) {
            v15 = v12;
        } else {
            v16 = *(uint64_u *)v9;
            *(uint64_u *)v9 = *(uint64_u *)a2;
            *(uint64_u *)a2 = v16;
            v15 = *(uint32_u *)v9;
        }
        v17 = v13 << 4;
        v18 = a2 + v17;
        if (*(int32_u *)v18 < v15) {
            v19 = *(uint64_u *)v18;
            *(uint64_u *)v18 = *(uint64_u *)v9;
            *(uint64_u *)v9 = v19;
            if (*(int32_u *)a2 > (int32_t)v19) {
                *(uint64_u *)v9 = *(uint64_u *)a2;
                *(uint64_u *)a2 = v19;
            }
        }
        v20 = *(uint32_u *)v2;
        v21 = -v13;
        if (v20 >= *(int32_u *)(v2 - v11)) {
            v22 = v20;
        } else {
            v23 = *(uint64_u *)v2;
            v24 = v2 + (v21 << 3);
            *(uint64_u *)v2 = *(uint64_u *)v24;
            *(uint64_u *)v24 = v23;
            v22 = *(uint32_u *)v2;
        }
        v25 = v2 + v11;
        if (*(int32_u *)v25 < v22) {
            v26 = *(uint64_u *)v25;
            *(uint64_u *)v25 = *(uint64_u *)v2;
            *(uint64_u *)v2 = v26;
            v27 = v2 + (v21 << 3);
            if (*(int32_u *)v27 > (int32_t)v26) {
                *(uint64_u *)v2 = *(uint64_u *)v27;
                *(uint64_u *)v27 = v26;
            }
        }
        v28 = v1 + (v21 << 3);
        v29 = *(uint32_u *)v28;
        v30 = -v14;
        if (v29 >= *(int32_u *)(v1 - v17)) {
            v31 = v29;
        } else {
            v32 = *(uint64_u *)v28;
            v33 = v1 + (v30 << 3);
            *(uint64_u *)v28 = *(uint64_u *)v33;
            *(uint64_u *)v33 = v32;
            v31 = *(uint32_u *)v28;
        }
        if (*(int32_u *)v1 < v31) {
            v34 = *(uint64_u *)v1;
            *(uint64_u *)v1 = *(uint64_u *)v28;
            *(uint64_u *)v28 = v34;
            v35 = v1 + (v30 << 3);
            if (*(int32_u *)v35 > (int32_t)v34) {
                *(uint64_u *)v28 = *(uint64_u *)v35;
                *(uint64_u *)v35 = v34;
            }
        }
        v36 = *(uint32_u *)v2;
        if (v36 >= *(int32_u *)v9) {
            v37 = v36;
        } else {
            v38 = *(uint64_u *)v2;
            *(uint64_u *)v2 = *(uint64_u *)v9;
            *(uint64_u *)v9 = v38;
            v37 = *(uint32_u *)v2;
        }
        if (*(int32_u *)v28 >= v37) {
            v7 = v2;
            goto L_b26;
        }
        v8 = *(uint64_u *)v28;
        *(uint64_u *)v28 = *(uint64_u *)v2;
        *(uint64_u *)v2 = v8;
        if (*(int32_u *)v9 <= (int32_t)v8) {
            v7 = v2;
            goto L_b26;
        }
    }
    *(uint64_u *)v2 = *(uint64_u *)v9;
    *(uint64_u *)v9 = v8;
    v7 = v2;
L_b26:
    while ((uint64_t)v7 > (uint64_t)a2) {
        v39 = v7 - 8;
        if (*(uint32_u *)v7 != *(uint32_u *)v39) break;
        v7 = v39;
    }
    v40 = v2 + 8;
    while ((uint64_t)v40 < (uint64_t)a3) {
        if (*(uint32_u *)v7 != *(uint32_u *)v40) break;
        v40 = v40 + 8;
    }
    v41 = v40;
    v42 = v7;
    for (;;) {
        if ((uint64_t)v40 < (uint64_t)a3) {
            v43 = *(uint32_u *)v7;
            v44 = *(uint32_u *)v40;
            if (v43 >= v44) {
                if (v43 > v44) goto L_14302dda7;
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
    L_14302dda7:
        if ((uint64_t)v42 > (uint64_t)a2) {
            for (;;) {
                v46 = *(uint32_u *)v7;
                v47 = v42 - 8;
                v48 = *(uint32_u *)v47;
                if (v48 >= v46) {
                    if (v48 > v46) break;
                    v49 = v7 - 8;
                    if (v42 == v7) {
                        v7 = v49;
                    } else {
                        v50 = *(uint64_u *)v49;
                        *(uint64_u *)v49 = *(uint64_u *)v47;
                        *(uint64_u *)v47 = v50;
                        v7 = v49;
                    }
                }
                if ((uint64_t)v47 <= (uint64_t)a2) goto L_b49;
                v42 = v47;
            }
        }
        v47 = v42;
    L_b49:
        if (v40 == a3 && v47 == a2) {
            a1->f0x0_64 = (uint64_t)v7;
            a1->f0x8_64 = (uint64_t)v41;
            return;
        }
        if (v47 == a2) {
            if (v41 != v40) {
                v51 = *(uint64_u *)v7;
                *(uint64_u *)v7 = *(uint64_u *)v41;
                *(uint64_u *)v41 = v51;
            }
            v52 = *(uint64_u *)v7;
            *(uint64_u *)v7 = *(uint64_u *)v40;
            *(uint64_u *)v40 = v52;
            v40 = v40 + 8;
            v7 = v7 + 8;
            v41 = v41 + 8;
            v42 = a2;
        } else {
            v42 = v47 - 8;
            if (v40 == a3) {
                v53 = v7 - 8;
                v54 = *(uint64_u *)v53;
                if (v47 != v7) {
                    v55 = *(uint64_u *)v42;
                    *(uint64_u *)v42 = v54;
                    *(uint64_u *)v53 = v55;
                    v54 = v55;
                }
                v41 = v41 - 8;
                *(uint64_u *)v53 = *(uint64_u *)v41;
                *(uint64_u *)v41 = v54;
                v7 = v53;
            } else {
                v56 = *(uint64_u *)v40;
                *(uint64_u *)v40 = *(uint64_u *)v42;
                *(uint64_u *)v42 = v56;
                v40 = v40 + 8;
            }
        }
    }
}
