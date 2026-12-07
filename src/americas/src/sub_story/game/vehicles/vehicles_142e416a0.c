#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e416a0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"

void sub_142e416a0(struct s_142e416a0_0 *a1, void *a2, void *a3)
{
    void *v1, *v3, *v4, *v6, *v9, *v15, *v16, *v19, *v24, *v25, *v26, *v28, *v34, *v35, *v37, *v38, *v48,
        *v49, *v50, *v55, *v57, *v61;
    int64_t v2;
    uint32_t v5, v7, v17, v20, v27, v29, v36, v39, v43, v44, v51, v52, v54, v56;
    uint128_t v8, v10, v11, v21, v22, v23, v30, v32, v33, v40, v41, v42, v45, v46, v47, v53, v58, v59,
        v60, v62, v63, v64;
    uint64_t v12, v13, v14, v18, v31;

    v1 = a3 - 16;
    v2 = (int64_t)((uint64_t)v1 - (uint64_t)a2) >> 4;
    v3 = a2 + ((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 5 << 4);
    if (!(v2 < 41)) {
        v12 = (uint64_t)(v2 + 1) >> 3;
        v13 = v12 << 4;
        v14 = v12 << 5;
        v15 = a2 + v13;
        v16 = v15 + 8;
        v17 = *(uint32_u *)v16;
        v18 = v14 + (uint64_t)a2;
        v19 = a2 + 8;
        if (v17 >= *(uint32_u *)v19) {
            v20 = v17;
        } else {
            v21 = *(uint128_u *)v15;
            *(uint128_u *)v15 = *(uint128_u *)a2;
            *(uint128_u *)a2 = v21;
            v20 = *(uint32_u *)v16;
        }
        if (*(uint32_u *)(v18 + 8) < v20) {
            *(uint128_u *)v18 = *(uint128_u *)v15;
            v22 = *(uint128_u *)v18;
            *(uint128_u *)v15 = v22;
            if (*(uint32_u *)v16 < *(uint32_u *)v19) {
                v23 = *(uint128_u *)v15;
                *(uint128_u *)v15 = *(uint128_u *)a2;
                *(uint128_u *)a2 = v23;
            }
        }
        v24 = v3 + v13;
        v25 = v3 - v13;
        v26 = v3 + 8;
        v27 = *(uint32_u *)v26;
        v28 = v25 + 8;
        if (v27 >= *(uint32_u *)v28) {
            v29 = v27;
        } else {
            *(uint128_u *)v3 = *(uint128_u *)v25;
            v30 = *(uint128_u *)v3;
            *(uint128_u *)v25 = v30;
            v29 = *(uint32_u *)v26;
        }
        v31 = -v12;
        if (*(uint32_u *)(v24 + 8) < v29) {
            *(uint128_u *)v24 = *(uint128_u *)v3;
            v32 = *(uint128_u *)v24;
            *(uint128_u *)v3 = v32;
            if (*(uint32_u *)v26 < *(uint32_u *)v28) {
                v33 = *(uint128_u *)v3;
                *(uint128_u *)v3 = *(uint128_u *)v25;
                *(uint128_u *)v25 = v33;
            }
        }
        v34 = v1 + (v31 << 4);
        v35 = v34 + 8;
        v36 = *(uint32_u *)v35;
        v37 = v1 - v14;
        v38 = v37 + 8;
        if (v36 >= *(uint32_u *)v38) {
            v39 = v36;
        } else {
            *(uint128_u *)v34 = *(uint128_u *)v37;
            v40 = *(uint128_u *)v34;
            *(uint128_u *)v37 = v40;
            v39 = *(uint32_u *)v35;
        }
        if (*(uint32_u *)(a3 - 8) < v39) {
            *(uint128_u *)v1 = *(uint128_u *)v34;
            v41 = *(uint128_u *)v1;
            *(uint128_u *)v34 = v41;
        if (*(uint32_u *)(v24 + 8) < v29) {
                *(uint128_u *)v34 = *(uint128_u *)v37;
                v42 = *(uint128_u *)v34;
                *(uint128_u *)v37 = v42;
            }
        }
        v43 = *(uint32_u *)v26;
        if (v43 >= *(uint32_u *)v16) {
            v44 = v43;
        } else {
            *(uint128_u *)v3 = *(uint128_u *)v15;
            v45 = *(uint128_u *)v3;
            v44 = *(uint32_u *)v26;
            *(uint128_u *)v15 = v45;
        }
        if (*(uint32_u *)v35 >= v44) {
            v9 = v3;
        } else {
            *(uint128_u *)v34 = *(uint128_u *)v3;
            v46 = *(uint128_u *)v34;
            *(uint128_u *)v3 = v46;
            if (*(uint32_u *)v26 >= *(uint32_u *)v16) {
                v9 = v3;
            } else {
                v47 = *(uint128_u *)v3;
                *(uint128_u *)v3 = *(uint128_u *)v15;
                *(uint128_u *)v15 = v47;
                v9 = v3;
            }
        }
    } else {
        v4 = v3 + 8;
        v5 = *(uint32_u *)v4;
        v6 = a2 + 8;
        if (__builtin_expect(!!(v43 >= *(uint32_u *)v16), 0)) {
            v7 = v5;
        } else {
            v8 = *(uint128_u *)v3;
            *(uint128_u *)v3 = *(uint128_u *)a2;
            *(uint128_u *)a2 = v8;
            v7 = *(uint32_u *)v4;
        }
        if (__builtin_expect(!!(*(uint32_u *)v35 >= v44), 0)) {
            v9 = v3;
        } else {
            v10 = *(uint128_u *)v1;
            *(uint128_u *)v1 = *(uint128_u *)v3;
            *(uint128_u *)v3 = v10;
            if (*(uint32_u *)v4 >= *(uint32_u *)v6) {
                v9 = v3;
            } else {
                v11 = *(uint128_u *)v3;
                *(uint128_u *)v3 = *(uint128_u *)a2;
                *(uint128_u *)a2 = v11;
                v9 = v3;
            }
        }
    }
    while ((uint64_t)v9 > (uint64_t)a2) {
        if (*(uint32_u *)(v9 + 8) != *(uint32_u *)(v9 - 8)) break;
        v9 = v9 - 16;
    }
    v48 = v3 + 16;
    while ((uint64_t)v48 < (uint64_t)a3) {
        if (*(uint32_u *)(v9 + 8) != *(uint32_u *)(v48 + 8)) break;
        v48 = v48 + 16;
    }
    v49 = v48;
    v50 = v9;
    for (;;) {
        if ((uint64_t)v48 < (uint64_t)a3) {
            v51 = *(uint32_u *)(v9 + 8);
            v52 = *(uint32_u *)(v48 + 8);
            if (v51 >= v52) {
                if (v51 > v52) goto L_142e419d4;
                if (v48 != v49) {
                    *(uint128_u *)v49 = *(uint128_u *)v48;
                    v53 = *(uint128_u *)v49;
                    *(uint128_u *)v48 = v53;
                }
                v49 = v49 + 16;
            }
            v48 = v48 + 16;
            continue;
        }
    L_142e419d4:
        if ((uint64_t)v50 > (uint64_t)a2) {
            for (;;) {
                v54 = *(uint32_u *)(v9 + 8);
                v55 = v50 - 16;
                v56 = *(uint32_u *)(v50 - 8);
                if (v56 >= v54) {
                    if (v56 > v54) break;
                    v57 = v9 - 16;
                    if (v50 == v9) {
                        v9 = v57;
                    } else {
                        *(uint128_u *)v57 = *(uint128_u *)v55;
                        v58 = *(uint128_u *)v57;
                        *(uint128_u *)v55 = v58;
                        v9 = v57;
                    }
                }
                if ((uint64_t)v55 <= (uint64_t)a2) goto L_b49;
                v50 = v55;
            }
        }
        v55 = v50;
    L_b49:
        if (v48 == a3 && v55 == a2) {
            a1->f0x0_64 = (uint64_t)v9;
            a1->f0x8_64 = (uint64_t)v49;
            return;
        }
        if (v55 == a2) {
            if (v49 != v48) {
                v59 = *(uint128_u *)v9;
                *(uint128_u *)v9 = *(uint128_u *)v49;
                *(uint128_u *)v49 = v59;
            }
            v60 = *(uint128_u *)v9;
            *(uint128_u *)v48 = v60;
            *(uint128_u *)v9 = *(uint128_u *)v48;
            v48 = v48 + 16;
            v9 = v9 + 16;
            v49 = v49 + 16;
            v50 = a2;
        } else {
            v50 = v55 - 16;
            if (v48 == a3) {
                v61 = v9 - 16;
                if (v55 != v9) {
                    v62 = *(uint128_u *)v50;
                    *(uint128_u *)v61 = v62;
                    *(uint128_u *)v50 = *(uint128_u *)v61;
                }
                v63 = *(uint128_u *)v61;
                v49 = v49 - 16;
                *(uint128_u *)v61 = *(uint128_u *)v49;
                *(uint128_u *)v49 = v63;
                v9 = v61;
            } else {
                *(uint128_u *)v48 = *(uint128_u *)v50;
                v64 = *(uint128_u *)v48;
                *(uint128_u *)v50 = v64;
                v48 = v48 + 16;
            }
        }
    }
}
