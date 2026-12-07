#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dec3f0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/network/network_1410ff8c0.h"

void sub_143dec3f0(struct s_143dec3f0_0 *a1, void *a2, void *a3)
{
    void *v1, *v2, *v7, *v10, *v18, *v24, *v26, *v30, *v33, *v37, *v40, *v43, *v44, *v49, *v51, *v54;
    int64_t v3;
    struct s_1410ffbd0_0 *v4, *v5, *v6, *v8, *v12, *v14, *v19, *v20, *v31, *v32, *v39, *v41, *v46, *v48;
    uint64_t v9, v11, v13, v15, v16, v17, v22, v28, v47, v52, v53, v55, v56, v57;
    struct s_1410ffbd0_0 *v21;
    struct s_1410ffbd0_1 *v23;
    struct s_1410ffbd0_0 *v25;
    struct s_1410ffbd0_1 *v27;
    struct s_1410ffbd0_1 *v29;
    struct s_1410ffbd0_1 *v34;
    struct s_1410ffbd0_0 *v35;
    struct s_1410ffbd0_1 *v36;
    struct s_1410ffbd0_0 *v38, *v50;
    struct s_1410ffbd0_0 *v42, *v45;

    v1 = a3 - 8;
    v2 = a2 + ((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 4 << 3);
    v3 = (int64_t)((uint64_t)v1 - (uint64_t)a2) >> 3;
    if (__builtin_expect(!!(v3 < 41), 0)) {
        v4 = *(ptr_u *)a2;
        v5 = *(ptr_u *)v2;
        if ((uint8_t)sub_1410ffbd0(v5, v4) != 0) {
            *(ptr_u *)v2 = v4;
            *(ptr_u *)a2 = v5;
            v5 = *(ptr_u *)v2;
        }
        v6 = *(ptr_u *)v1;
        if ((uint8_t)sub_1410ffbd0(v6, v5) == 0) {
            v7 = v2;
            goto L_b26;
        }
        *(ptr_u *)v1 = v5;
        *(ptr_u *)v2 = v6;
        v8 = *(ptr_u *)a2;
        v9 = sub_1410ffbd0(v6, v8);
        v10 = a2;
    } else {
        v11 = v3 + 1;
        v12 = *(ptr_u *)a2;
        v13 = v11 & 0xfffffffffffffff8;
        v10 = a2 + v13;
        v14 = *(ptr_u *)v10;
        v15 = v11 >> 3;
        v16 = v15 << 1;
        if ((uint8_t)sub_1410ffbd0(v14, v12) != 0) {
            *(ptr_u *)v10 = v12;
            *(ptr_u *)a2 = v14;
            v14 = *(ptr_u *)v10;
        }
        v17 = v15 << 4;
        v18 = a2 + v17;
        v19 = *(ptr_u *)v18;
        if ((uint8_t)sub_1410ffbd0(v19, v14) != 0) {
            *(ptr_u *)v18 = v14;
            *(ptr_u *)v10 = v19;
            v20 = *(ptr_u *)a2;
            if ((uint8_t)sub_1410ffbd0(v19, v20) != 0) {
                *(ptr_u *)v10 = v20;
                *(ptr_u *)a2 = v19;
            }
        }
        v21 = *(ptr_u *)v2;
        v22 = -v15;
        v23 = *(ptr_u *)(v2 - v13);
        if ((uint8_t)sub_1410ffbd0(v21, v23) != 0) {
            *(ptr_u *)v2 = v23;
            *(ptr_u *)(v2 + (v22 << 3)) = v21;
            v21 = *(ptr_u *)v2;
        }
        v24 = v2 + v13;
        v25 = *(ptr_u *)v24;
        if (__builtin_expect(!!((uint8_t)sub_1410ffbd0(v25, v21) != 0), 1)) {
            *(ptr_u *)v24 = v21;
            *(ptr_u *)v2 = v25;
            v26 = v2 + (v22 << 3);
            v27 = *(ptr_u *)v26;
            if ((uint8_t)sub_1410ffbd0(v25, v27) != 0) {
                *(ptr_u *)v2 = v27;
                *(ptr_u *)v26 = v25;
            }
        }
        v28 = -v16;
        v29 = *(ptr_u *)(v1 - v17);
        v30 = v1 + (v22 << 3);
        v31 = *(ptr_u *)v30;
        if ((uint8_t)sub_1410ffbd0(v31, v29) != 0) {
            *(ptr_u *)v30 = v29;
            *(ptr_u *)(v1 + (v28 << 3)) = v31;
            v31 = *(ptr_u *)v30;
        }
        v32 = *(ptr_u *)v1;
        if ((uint8_t)sub_1410ffbd0(v32, v31) != 0) {
            *(ptr_u *)v1 = v31;
            *(ptr_u *)v30 = v32;
            v33 = v1 + (v28 << 3);
            v34 = *(ptr_u *)v33;
            if ((uint8_t)sub_1410ffbd0(v32, v34) != 0) {
                *(ptr_u *)v30 = v34;
                *(ptr_u *)v33 = v32;
            }
        }
        v35 = *(ptr_u *)v2;
        v36 = *(ptr_u *)v10;
        if ((uint8_t)sub_1410ffbd0(v35, v36) != 0) {
            *(ptr_u *)v2 = v36;
            *(ptr_u *)v10 = v35;
            v35 = *(ptr_u *)v2;
        }
        v6 = *(ptr_u *)v30;
        if ((uint8_t)sub_1410ffbd0(v6, v35) == 0) {
            v7 = v2;
            goto L_b26;
        }
        *(ptr_u *)v30 = v35;
        *(ptr_u *)v2 = v6;
        v8 = *(ptr_u *)v10;
        v9 = sub_1410ffbd0(v6, v8);
    }
    if ((uint8_t)v9 == 0) {
        v7 = v2;
    } else {
        *(ptr_u *)v2 = v8;
        *(ptr_u *)v10 = v6;
        v7 = v2;
    }
L_b26:
    while ((uint64_t)v7 > (uint64_t)a2) {
        v37 = v7 - 8;
        v38 = *(ptr_u *)v37;
        v39 = *(ptr_u *)v7;
        if ((uint8_t)sub_1410ffbd0(v38, v39) != 0) break;
        if ((uint8_t)sub_1410ffbd0(v39, v38) != 0) break;
        v7 = v37;
    }
    v40 = v2 + 8;
    while ((uint64_t)v40 < (uint64_t)a3) {
        v41 = *(ptr_u *)v7;
        v42 = *(ptr_u *)v40;
        if ((uint8_t)sub_1410ffbd0(v42, v41) != 0) break;
        if ((uint8_t)sub_1410ffbd0(v41, v42) != 0) break;
        v40 = v40 + 8;
    }
    v43 = v40;
    v44 = v7;
    for (;;) {
        if ((uint64_t)v40 < (uint64_t)a3) {
            v45 = *(ptr_u *)v40;
            v46 = *(ptr_u *)v7;
            if ((uint8_t)sub_1410ffbd0(v46, v45) == 0) {
                if ((uint8_t)sub_1410ffbd0(v45, v46) != 0) goto L_b41;
                if (v40 != v43) {
                    v47 = *(uint64_u *)v43;
                    *(ptr_u *)v43 = v45;
                    *(uint64_u *)v40 = v47;
                }
                v43 = v43 + 8;
            }
            v40 = v40 + 8;
            continue;
        }
    L_b41:
        if ((uint64_t)v44 > (uint64_t)a2) {
            for (;;) {
                v48 = *(ptr_u *)v7;
                v49 = v44 - 8;
                v50 = *(ptr_u *)v49;
                if ((uint8_t)sub_1410ffbd0(v50, v48) == 0) {
                    if ((uint8_t)sub_1410ffbd0(v48, v50) != 0) break;
                    v51 = v7 - 8;
                    if (v44 == v7) {
                        v7 = v51;
                    } else {
                        v52 = *(uint64_u *)v51;
                        *(ptr_u *)v51 = v50;
                        *(uint64_u *)v49 = v52;
                        v7 = v51;
                    }
                }
                if ((uint64_t)v49 <= (uint64_t)a2) goto L_b51;
                v44 = v49;
            }
        }
        v49 = v44;
    L_b51:
        if (v40 == a3 && v49 == a2) {
            a1->f0x0_64 = (uint64_t)v7;
            a1->f0x8_64 = (uint64_t)v43;
            return;
        }
        if (v49 == a2) {
            v53 = *(uint64_u *)v7;
            if (v43 != v40) {
                *(uint64_u *)v7 = *(uint64_u *)v43;
                *(uint64_u *)v43 = v53;
                v53 = *(uint64_u *)v7;
            }
            *(uint64_u *)v7 = *(uint64_u *)v40;
            *(uint64_u *)v40 = v53;
            v40 = v40 + 8;
            v7 = v7 + 8;
            v43 = v43 + 8;
            v44 = a2;
        } else {
            v44 = v49 - 8;
            if (v40 == a3) {
                v54 = v7 - 8;
                v55 = *(uint64_u *)v54;
                if (v49 != v7) {
                    v56 = *(uint64_u *)v44;
                    *(uint64_u *)v44 = v55;
                    *(uint64_u *)v54 = v56;
                    v55 = v56;
                }
                v43 = v43 - 8;
                *(uint64_u *)v54 = *(uint64_u *)v43;
                *(uint64_u *)v43 = v55;
                v7 = v54;
            } else {
                v57 = *(uint64_u *)v40;
                *(uint64_u *)v40 = *(uint64_u *)v44;
                *(uint64_u *)v44 = v57;
                v40 = v40 + 8;
            }
        }
    }
}
