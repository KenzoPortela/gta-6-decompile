#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143d99050.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"

void sub_143d99050(struct s_143d99050_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v10, v11, v12, v15, v25, v28;
    int64_t v2;
    void *v3, *v7, *v13, *v20, *v21, *v29, *v31, *v42, *v43, *v44, *v45, *v50, *v52, *v56;
    int8_t v4, v5, v14, v16, v22, v23, v30, v32, v35, v37, v38, v46, v47, v49, v51;
    uint128_t v6, v8, v9, v17, v18, v19, v24, v26, v27, v33, v34, v36, v39, v40, v41, v48, v53, v54, v55,
        v57, v58, v59;

    v1 = (uint64_t)a3 - 16;
    v2 = (int64_t)(v1 - (uint64_t)a2) >> 4;
    v3 = a2 + ((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 5 << 4);
    if (!(v2 < 41)) {
        v10 = (uint64_t)(v2 + 1) >> 3;
        v11 = v10 << 4;
        v12 = v10 << 5;
        v13 = a2 + v11;
        v14 = *(uint8_t *)v13;
        v15 = v12 + (uint64_t)a2;
        if (v14 >= *(int8_t *)a2) {
            v16 = v14;
        } else {
            v17 = *(uint128_u *)v13;
            *(uint128_u *)v13 = *(uint128_u *)a2;
            *(uint128_u *)a2 = v17;
            v16 = *(uint8_t *)v13;
        }
        if (*(int8_t *)v15 < v16) {
            *(uint128_u *)v15 = *(uint128_u *)v13;
            v18 = *(uint128_u *)v15;
            *(uint128_u *)v13 = v18;
            if (*(int8_t *)v13 < *(int8_t *)a2) {
                v19 = *(uint128_u *)v13;
                *(uint128_u *)v13 = *(uint128_u *)a2;
                *(uint128_u *)a2 = v19;
            }
        }
        v20 = v3 + v11;
        v21 = v3 - v11;
        v22 = *(uint8_t *)v3;
        if (v22 >= *(int8_t *)v21) {
            v23 = v22;
        } else {
            v24 = *(uint128_u *)v3;
            *(uint128_u *)v3 = *(uint128_u *)v21;
            *(uint128_u *)v21 = v24;
            v23 = *(uint8_t *)v3;
        }
        v25 = -v10;
        if (*(int8_t *)v20 < v23) {
            *(uint128_u *)v20 = *(uint128_u *)v3;
            v26 = *(uint128_u *)v20;
            *(uint128_u *)v3 = v26;
            if (*(int8_t *)v3 < *(int8_t *)v21) {
                v27 = *(uint128_u *)v3;
                *(uint128_u *)v3 = *(uint128_u *)v21;
                *(uint128_u *)v21 = v27;
            }
        }
        v28 = v25 << 4;
        v29 = (void *)(v1 + v28);
        v30 = *(uint8_t *)v29;
        v31 = (void *)(v1 - v12);
        if (v30 >= *(int8_t *)v31) {
            v32 = v30;
        } else {
            v33 = *(uint128_u *)v29;
            *(uint128_u *)v29 = *(uint128_u *)v31;
            *(uint128_u *)v31 = v33;
            v32 = *(uint8_t *)v29;
        }
        if (*(int8_t *)v1 < v32) {
            v34 = *(uint128_u *)v1;
            *(uint128_u *)v29 = v34;
            *(uint128_u *)v1 = *(uint128_u *)v29;
            v35 = *(uint8_t *)v29;
            v1 = (v1 & 0xffffffffffffff00) | (uint8_t)v35;
            if (v35 < *(int8_t *)v31) {
                v36 = *(uint128_u *)v29;
                *(uint128_u *)v29 = *(uint128_u *)v31;
                *(uint128_u *)v31 = v36;
            }
        }
        v37 = *(uint8_t *)v3;
        if (v37 >= *(int8_t *)v13) {
            v38 = v37;
        } else {
            v39 = *(uint128_u *)v3;
            *(uint128_u *)v3 = *(uint128_u *)v13;
            *(uint128_u *)v13 = v39;
            v38 = *(uint8_t *)v3;
        }
        if (*(int8_t *)v29 >= v38) {
            v7 = v3;
        } else {
            *(uint128_u *)v29 = *(uint128_u *)v3;
            v40 = *(uint128_u *)v29;
            *(uint128_u *)v3 = v40;
            if (*(int8_t *)v3 >= *(int8_t *)v13) {
                v7 = v3;
            } else {
                v41 = *(uint128_u *)v3;
                *(uint128_u *)v3 = *(uint128_u *)v13;
                *(uint128_u *)v13 = v41;
                v7 = v3;
            }
        }
    } else {
        v4 = *(uint8_t *)v3;
        if (__builtin_expect(!!(v37 >= *(int8_t *)v13), 0)) {
            v5 = v4;
        } else {
            v6 = *(uint128_u *)v3;
            *(uint128_u *)v3 = *(uint128_u *)a2;
            *(uint128_u *)a2 = v6;
            v5 = *(uint8_t *)v3;
        }
        if (__builtin_expect(!!(*(int8_t *)v29 >= v38), 0)) {
            v7 = v3;
        } else {
            v8 = *(uint128_u *)v1;
            *(uint128_u *)v1 = *(uint128_u *)v3;
            *(uint128_u *)v3 = v8;
            if (*(int8_t *)v3 >= *(int8_t *)a2) {
                v7 = v3;
            } else {
                v9 = *(uint128_u *)v3;
                *(uint128_u *)v3 = *(uint128_u *)a2;
                *(uint128_u *)a2 = v9;
                v7 = v3;
            }
        }
    }
    while ((uint64_t)v7 > (uint64_t)a2) {
        v42 = v7 - 16;
        if (*(uint8_t *)v7 != *(uint8_t *)v42) break;
        v7 = v42;
    }
    v43 = v3 + 16;
    while ((uint64_t)v43 < (uint64_t)a3) {
        if (*(uint8_t *)v7 != *(uint8_t *)v43) break;
        v43 = v43 + 16;
    }
    v44 = v43;
    v45 = v7;
    for (;;) {
        if ((uint64_t)v43 < (uint64_t)a3) {
            v46 = *(uint8_t *)v7;
            v47 = *(uint8_t *)v43;
            if (v46 >= v47) {
                if (v46 > v47) goto L_143d99368;
                if (v43 != v44) {
                    *(uint128_u *)v44 = *(uint128_u *)v43;
                    v48 = *(uint128_u *)v44;
                    *(uint128_u *)v43 = v48;
                }
                v44 = v44 + 16;
            }
            v43 = v43 + 16;
            continue;
        }
    L_143d99368:
        if ((uint64_t)v45 > (uint64_t)a2) {
            for (;;) {
                v49 = *(uint8_t *)v7;
                v50 = v45 - 16;
                v51 = *(uint8_t *)v50;
                if (v51 >= v49) {
                    if (v51 > v49) break;
                    v52 = v7 - 16;
                    if (v45 == v7) {
                        v7 = v52;
                    } else {
                        *(uint128_u *)v52 = *(uint128_u *)v50;
                        v53 = *(uint128_u *)v52;
                        *(uint128_u *)v50 = v53;
                        v7 = v52;
                    }
                }
                if ((uint64_t)v50 <= (uint64_t)a2) goto L_b49;
                v45 = v50;
            }
        }
        v50 = v45;
    L_b49:
        if (v43 == a3 && v50 == a2) {
            a1->f0x0_64 = (uint64_t)v7;
            a1->f0x8_64 = (uint64_t)v44;
            return;
        }
        if (v50 == a2) {
            if (v44 != v43) {
                v54 = *(uint128_u *)v7;
                *(uint128_u *)v7 = *(uint128_u *)v44;
                *(uint128_u *)v44 = v54;
            }
            v55 = *(uint128_u *)v7;
            *(uint128_u *)v7 = *(uint128_u *)v43;
            *(uint128_u *)v43 = v55;
            v43 = v43 + 16;
            v7 = v7 + 16;
            v44 = v44 + 16;
            v45 = a2;
        } else {
            v45 = v50 - 16;
            if (v43 == a3) {
                v56 = v7 - 16;
                if (v50 != v7) {
                    *(uint128_u *)v45 = *(uint128_u *)v56;
                    v57 = *(uint128_u *)v45;
                    *(uint128_u *)v56 = v57;
                }
                v58 = *(uint128_u *)v56;
                v44 = v44 - 16;
                *(uint128_u *)v56 = *(uint128_u *)v44;
                *(uint128_u *)v44 = v58;
                v7 = v56;
            } else {
                v59 = *(uint128_u *)v43;
                *(uint128_u *)v43 = *(uint128_u *)v45;
                *(uint128_u *)v45 = v59;
                v43 = v43 + 16;
            }
        }
    }
}
