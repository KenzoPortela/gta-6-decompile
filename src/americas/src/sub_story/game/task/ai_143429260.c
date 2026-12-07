#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143429260.h"
#include "americas/src/sub_story/game/streaming/streaming_142584190.h"

void sub_143429260(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v6, v8, v9, v11, v16, v17, v33, v38, v46, v55;
    void *v2, *v3, *v4, *v12, *v18, *v20, *v23, *v25, *v26, *v28, *v29, *v40, *v42, *v43, *v45, *v48,
        *v50, *v51, *v53, *v54, *v57, *v58;
    int64_t v7, v10, v14, v15, v22, v32, v34, v35, v36, v37, v39, v47;
    uint32_t v13, v30, v56;
    v256_t v19, v21, v24, v27, v31, v41, v44, v49, v52, v59, v60;
    uint8_t local_78[44];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 1583) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_1425893a0(local_78, a1, a2);
                v3 = *(ptr_u *)local_78;
                v4 = *(ptr_u *)&local_78[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4)) {
                    sub_143429260(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                } else {
                    sub_143429260(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 1584) goto L_b1;
            } while (a3 != 0);
        }
        v5 = (v1 >> 4) * 0xaaaaaaaaaaaaaaab;
        v6 = v5 - 1;
        v7 = v6 >> 1;
        v8 = v6 * 48 + (uint64_t)a1;
        v9 = ((v7 + (v6 & 0xfffffffffffffffe)) << 4) + (uint64_t)a1;
        v10 = v5 >> 1;
        for (;;) {
            v11 = v10 - 1;
            v12 = a1 + v11 * 48;
            v13 = *(uint32_u *)v12;
            *(v256_u *)&local_78[12] = *(v256_u *)(v12 + 16);
            *(v256_u *)local_78 = *(v256_u *)(v12 + 4);
            if (v10 > v7) {
                v14 = v11;
            } else {
                v15 = v11;
                do {
                    v16 = v15 << 1;
                    v17 = v16 + 2;
                    v14 = v16 + 1;
                    if (*(uint32_u *)(a1 + v17 * 48) >= *(uint32_u *)(a1 + v14 * 48)) {
                        v14 = v17;
                    }
                    v18 = a1 + v14 * 48;
                    v19 = *(v256_u *)v18;
                    v20 = a1 + v15 * 48;
                    *(v256_u *)(v20 + 16) = *(v256_u *)(v18 + 16);
                    *(v256_u *)v20 = v19;
                    v15 = v14;
                } while (v15 < v7);
            }
            if (((uint8_t)v5 & 1) == 0 && v14 == v7) {
                v21 = *(v256_u *)v8;
                *(v256_u *)(v9 + 16) = *(v256_u *)(v8 + 16);
                *(v256_u *)v9 = v21;
                v14 = v6;
            }
            if (v14 >= v10) {
                for (;;) {
                    v22 = (v14 - 1) >> 1;
                    v23 = a1 + v22 * 48;
                    if (*(uint32_u *)v23 >= v13) break;
                    v24 = *(v256_u *)v23;
                    v25 = a1 + v14 * 48;
                    *(v256_u *)(v25 + 16) = *(v256_u *)(v23 + 16);
                    *(v256_u *)v25 = v24;
                    if (v22 < v10) {
                        v14 = v22;
                        break;
                    }
                    v14 = v22;
                }
            }
            v26 = a1 + v14 * 48;
            *(uint32_u *)v26 = v13;
            v27 = *(v256_u *)&local_78[12];
            *(v256_u *)(v26 + 4) = *(v256_u *)local_78;
            *(v256_u *)(v26 + 16) = v27;
            if (v10 > 1) {
                v10 = v11;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 49) {
            return;
        }
        for (;;) {
            v28 = a2 - 32;
            v29 = a2 - 48;
            v30 = *(uint32_u *)v29;
            *(v256_u *)&local_78[12] = *(v256_u *)v28;
            *(v256_u *)local_78 = *(v256_u *)(a2 - 44);
            v31 = *(v256_u *)a1;
            *(v256_u *)v28 = *(v256_u *)(a1 + 16);
            *(v256_u *)v29 = v31;
            v32 = (uint64_t)v29 - (uint64_t)a1;
            v33 = (v32 >> 4) * -6148914691236517205;
            v34 = v33 - 1;
            v35 = v34 >> 1;
            if (v35 < 1) {
                v36 = 0;
            } else {
                v37 = 0;
                do {
                    v38 = v37 << 1;
                    v39 = v38 + 2;
                    v36 = v38 + 1;
                    if (*(uint32_u *)(a1 + v39 * 48) >= *(uint32_u *)(a1 + v36 * 48)) {
                        v36 = v39;
                    }
                    v40 = a1 + v36 * 48;
                    v41 = *(v256_u *)v40;
                    v42 = a1 + v37 * 48;
                    *(v256_u *)(v42 + 16) = *(v256_u *)(v40 + 16);
                    *(v256_u *)v42 = v41;
                    v37 = v36;
                } while (v37 < v35);
            }
            if (((uint8_t)v33 & 1) == 0 && v36 == v35) {
                v43 = a1 + v34 * 48;
                v44 = *(v256_u *)v43;
                v45 = a1 + v35 * 48;
                *(v256_u *)(v45 + 16) = *(v256_u *)(v43 + 16);
                *(v256_u *)v45 = v44;
                v36 = v34;
            }
            if (v36 < 1) goto continue_b45;
            for (;;) {
                v46 = v36 - 1;
                v47 = v46 >> 1;
                v48 = a1 + ((v47 + (v46 & 0xfffffffffffffffe)) << 4);
                if (*(uint32_u *)v48 >= v30) break;
                v49 = *(v256_u *)v48;
                v50 = a1 + v36 * 48;
                *(v256_u *)(v50 + 16) = *(v256_u *)(v48 + 16);
                *(v256_u *)v50 = v49;
                if (v46 <= 1) {
                    v36 = 0;
                    break;
                }
                v36 = v47;
            }
        continue_b45:
            v51 = a1 + v36 * 48;
            *(uint32_u *)v51 = v30;
            v52 = *(v256_u *)&local_78[12];
            *(v256_u *)(v51 + 4) = *(v256_u *)local_78;
            *(v256_u *)(v51 + 16) = v52;
            if (v32 <= 48) {
                return;
            }
            a2 = v29;
        }
    }
L_b1:
    v53 = a1 + 48;
    if (((v53 == a2) | (a1 == a2)) != 0) {
        return;
    }
    v54 = v53;
    v55 = 0;
    do {
        v56 = *(uint32_u *)v54;
        *(v256_u *)&local_78[12] = *(v256_u *)(v54 + 16);
        *(v256_u *)local_78 = *(v256_u *)(v54 + 4);
        if (v56 >= *(uint32_u *)a1) {
            if (v56 >= *(uint32_u *)(v54 - 48)) {
                v57 = v54;
            } else {
                v58 = v54;
                for (;;) {
                    v57 = v58 - 48;
                    v59 = *(v256_u *)v57;
                    *(v256_u *)(v58 + 16) = *(v256_u *)(v58 - 32);
                    *(v256_u *)v58 = v59;
                    if (v56 < *(uint32_u *)(v58 - 96)) {
                        v58 = v57;
                    } else {
                        break;
                    }
                }
            }
        } else {
            memmove(v53, a1, v55 * 48 + 48);
            v57 = a1;
        }
        *(uint32_u *)v57 = v56;
        v54 = v54 + 48;
        v60 = *(v256_u *)&local_78[12];
        *(v256_u *)(v57 + 4) = *(v256_u *)local_78;
        *(v256_u *)(v57 + 16) = v60;
        v55 = v55 + 1;
    } while (v54 != a2);
    return;
}
