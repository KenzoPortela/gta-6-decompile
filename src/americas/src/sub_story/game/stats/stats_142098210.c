#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142098210.h"
#include "americas/src/sub_story/game/stats/SendRetryCount.h"
#include "americas/src/sub_story/game/audio/audio_145744e50.h"

void sub_142098210(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v8, v17, v23;
    void *v2, *v3, *v4, *v12, *v22, *v26, *v27, *v29, *v31;
    int64_t v6, v7, v9, v10, v11, v13, v14, v15, v16, v18, v19, v20, v21, v24, v25, v28, v30;
    uint8_t local_48[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 256) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_143dc2fb0(local_48, a1, a2);
                v3 = *(ptr_u *)local_48;
                v4 = *(ptr_u *)&local_48[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4)) {
                    sub_142098210(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                } else {
                    sub_142098210(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 257) goto L_b1;
            } while (a3 != 0);
        }
        v5 = (v1 >> 3) - 1;
        v6 = v5 >> 1;
        v7 = v1 >> 4;
        for (;;) {
            v8 = v7 - 1;
            v9 = *(uint64_u *)(a1 + (v7 << 3) - 8);
            if (v7 > v6) {
                v10 = v8;
            } else {
                v11 = v8;
                do {
                    v12 = a1 + (v11 << 4);
                    if (*(int64_u *)(v12 + 16) < *(int64_u *)(v12 + 8)) {
                        v10 = (v11 << 1) + 1;
                    } else {
                        v10 = (v11 << 1) + 2;
                    }
                    *(uint64_u *)(a1 + (v11 << 3)) = *(uint64_u *)(a1 + (v10 << 3));
                    v11 = v10;
                } while (v11 < v6);
            }
            if (((uint8_t)v1 & 8) == 0 && v10 == v6) {
                *(uint64_u *)(a1 + (v6 << 3)) = *(uint64_u *)(a1 + (v1 & 0xfffffffffffffff8) - 8);
                v10 = v5;
            }
            if (v10 >= v7) {
                for (;;) {
                    v13 = (v10 - 1) >> 1;
                    v14 = *(uint64_u *)(a1 + (v13 << 3));
                    if (v14 >= v9) break;
                    *(uint64_u *)(a1 + (v10 << 3)) = v14;
                    if (v13 < v7) {
                        v10 = v13;
                        goto continue_b30;
                    }
                    v10 = v13;
                }
            }
        continue_b30:
            *(uint64_u *)(a1 + (v10 << 3)) = v9;
            if (v7 > 1) {
                v7 = v8;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
            return;
        }
        do {
            a2 = a2 - 8;
            v15 = *(uint64_u *)a2;
            *(uint64_u *)a2 = *(uint64_u *)a1;
            v16 = (uint64_t)a2 - (uint64_t)a1;
            v17 = v16 >> 3;
            v18 = v17 - 1;
            v19 = v18 >> 1;
            if (v19 < 1) {
                v20 = 0;
            } else {
                v21 = 0;
                do {
                    v22 = a1 + (v21 << 4);
                    if (*(int64_u *)(v22 + 16) < *(int64_u *)(v22 + 8)) {
                        v20 = (v21 << 1) + 1;
                    } else {
                        v20 = (v21 << 1) + 2;
                    }
                    *(uint64_u *)(a1 + (v21 << 3)) = *(uint64_u *)(a1 + (v20 << 3));
                    v21 = v20;
                } while (v21 < v19);
            }
            if (((uint8_t)v16 & 8) == 0 && v20 == v19) {
                *(uint64_u *)(a1 + (v19 << 3)) = *(uint64_u *)(a1 + (v17 << 3) - 8);
                v20 = v18;
            }
            if (v20 < 1) goto continue_b48;
            for (;;) {
                v23 = v20 - 1;
                v24 = v23 >> 1;
                v25 = *(uint64_u *)(a1 + (v24 << 3));
                if (v25 >= v15) break;
                *(uint64_u *)(a1 + (v20 << 3)) = v25;
                if (v23 <= 1) {
                    v20 = 0;
                    break;
                }
                v20 = v24;
            }
        continue_b48:
            *(uint64_u *)(a1 + (v20 << 3)) = v15;
        } while (v16 > 8);
        return;
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v26 = a1 + 8;
    if (v26 == a2) {
        return;
    }
    v27 = a1;
    for (;;) {
        v28 = *(uint64_u *)(v27 + 8);
        if (v28 < *(int64_u *)a1) {
            sub_145744e50(a1, v26, v27 + 16);
            v29 = a1;
        } else {
            v30 = *(uint64_u *)(v26 - 8);
            v29 = v26;
            while (v28 < v30) {
                *(uint64_u *)v29 = v30;
                v30 = *(uint64_u *)(v29 - 16);
                v29 = v29 - 8;
            }
        }
        *(uint64_u *)v29 = v28;
        v31 = v26 + 8;
        if (v31 == a2) {
            return;
        }
        v27 = v26;
        v26 = v31;
    }
}
