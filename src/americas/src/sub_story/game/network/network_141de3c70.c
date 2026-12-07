#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141de3c70.h"
#include "americas/src/sub_story/game/stats/stats_143d99050.h"
#include "americas/src/sub_story/game/audio/audio_145744e50.h"

void sub_141de3c70(struct s_141de3c70_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v5, v7, v8, v10, v15, v16, v20, v29, v31, v35, v38, v42;
    struct s_141de3c70_0 *v4, *v36, *v37, *v40, *v41;
    int64_t v6, v9, v13, v14, v17, v24, v25, v26, v27, v28, v30, v32;
    void *v11, *v18, *v19, *v21, *v22, *v33, *v34;
    uint8_t v12, v23, v39;
    uint64_t local_58;
    uint8_t local_50[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 512) {
        local_58 = (uint64_t)a2;
        if ((int64_t)a3 >= 1) {
            v2 = local_58;
            do {
                sub_143d99050(local_50, a1, local_58);
                v3 = *(uint64_u *)local_50;
                v4 = *(ptr_u *)&local_50[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if (__builtin_expect(!!((int64_t)(v3 - (uint64_t)a1) >= (int64_t)(v2 - (uint64_t)v4)), 0)) {
                    sub_141de3c70(v4, local_58, a3);
                    local_58 = v3;
                    v2 = v3;
                } else {
                    sub_141de3c70(a1, v3, a3);
                    v2 = local_58;
                    a1 = v4;
                }
                v1 = v2 - (uint64_t)a1;
                if ((int64_t)v1 <= 512) {
                    a2 = (void *)local_58;
                    goto L_b1;
                }
            } while (a3 != 0);
        }
        v5 = (v1 >> 4) - 1;
        v7 = (v5 << 4) + (uint64_t)a1;
        v6 = v5 >> 1;
        v9 = v1 >> 5;
        v8 = (v6 << 4) + (uint64_t)a1;
        for (;;) {
            v10 = v9 - 1;
            v11 = (void *)a1 + (v10 << 4);
            v12 = *(uint8_t *)v11;
            *(uint64_u *)&local_50[7] = *(uint64_u *)(v11 + 8);
            *(uint64_u *)local_50 = *(uint64_u *)(v11 + 1);
            if (v9 > v6) {
                v13 = v10;
            } else {
                v14 = v10;
                do {
                    v15 = v14 << 1;
                    v16 = v15 + 2;
                    v13 = v15 + 1;
                    if (*(int8_t *)((void *)a1 + (v16 << 4)) >= *(int8_t *)((void *)a1 + (v13 << 4))) {
                        v13 = v16;
                    }
                    *(uint128_u *)((void *)a1 + (v14 << 4)) = *(uint128_u *)((void *)a1 + (v13 << 4));
                    v14 = v13;
                } while (v14 < v6);
            }
            if (((uint8_t)v1 & 0x10) == 0 && v13 == v6) {
                *(uint128_u *)v8 = *(uint128_u *)v7;
                v13 = v5;
            }
            if (__builtin_expect(!!(v13 >= v9), 0)) {
                for (;;) {
                    v17 = (v13 - 1) >> 1;
                    v18 = (void *)a1 + (v17 << 4);
                    if (*(int8_t *)v18 >= v12) break;
                    *(uint128_u *)((void *)a1 + (v13 << 4)) = *(uint128_u *)v18;
                    if (v17 < v9) {
                        v13 = v17;
                        goto continue_b29;
                    }
                    v13 = v17;
                }
            }
        continue_b29:
            v19 = (void *)a1 + (v13 << 4);
            *(uint8_t *)v19 = v12;
            v20 = *(uint64_u *)&local_50[7];
            *(uint64_u *)(v19 + 1) = *(uint64_u *)local_50;
            *(uint64_u *)(v19 + 8) = v20;
            if (v9 > 1) {
                v9 = v10;
            } else {
                break;
            }
        }
        v21 = (void *)local_58;
        if ((int64_t)((uint64_t)v21 - (uint64_t)a1) < 17) {
            return;
        }
        do {
            v22 = v21 - 16;
            v23 = *(uint8_t *)v22;
            *(uint64_u *)&local_50[7] = *(uint64_u *)(v21 - 8);
            *(uint64_u *)local_50 = *(uint64_u *)(v21 - 15);
            *(uint128_u *)v22 = *(uint128_u *)a1;
            v24 = (uint64_t)v22 - (uint64_t)a1;
            v25 = (v24 >> 4) - 1;
            v26 = v25 >> 1;
            if (v26 < 1) {
                v27 = 0;
            } else {
                v28 = 0;
                do {
                    v29 = v28 << 1;
                    v30 = v29 + 2;
                    v27 = v29 + 1;
                    if (*(int8_t *)((void *)a1 + (v30 << 4)) >= *(int8_t *)((void *)a1 + (v27 << 4))) {
                        v27 = v30;
                    }
                    *(uint128_u *)((void *)a1 + (v28 << 4)) = *(uint128_u *)((void *)a1 + (v27 << 4));
                    v28 = v27;
                } while (v28 < v26);
            }
            if (((uint8_t)v24 & 0x10) == 0 && v27 == v26) {
                *(uint128_u *)((void *)a1 + (v26 << 4)) = *(uint128_u *)((void *)a1 + (v25 << 4));
                v27 = v25;
            }
            if (v27 < 1) goto continue_b47;
            for (;;) {
                v31 = v27 - 1;
                v32 = v31 >> 1;
                v33 = (void *)a1 + (v32 << 4);
                if (*(int8_t *)v33 >= v23) break;
                *(uint128_u *)((void *)a1 + (v27 << 4)) = *(uint128_u *)v33;
                if (__builtin_expect(!!(v31 <= 1), 1)) {
                    v27 = 0;
                    break;
                }
                v27 = v32;
            }
        continue_b47:
            v34 = (void *)a1 + (v27 << 4);
            *(uint8_t *)v34 = v23;
            v35 = *(uint64_u *)&local_50[7];
            *(uint64_u *)(v34 + 1) = *(uint64_u *)local_50;
            *(uint64_u *)(v34 + 8) = v35;
            v21 = v22;
        } while (v24 > 16);
        return;
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x10_8 == a2) {
        return;
    }
    v36 = a1;
    v37 = (void *)a1 + 16;
    for (;;) {
        v38 = v37->f0x1_64;
        v39 = v36->f0x10_8;
        *(uint64_u *)&local_50[7] = v37->f0x8_64;
        *(uint64_u *)local_50 = v38;
        if (v39 < (int8_t)a1->f0x0_8) {
            sub_145744e50(a1, v37, (void *)v36 + 32);
            v40 = a1;
        } else if (v39 >= *(int8_t *)((void *)v37 - 16)) {
            v40 = v37;
        } else {
            v41 = v37;
            for (;;) {
                v40 = (void *)v41 - 16;
                *(uint128_u *)v41 = *(uint128_u *)v40;
                if (v39 < *(int8_t *)((void *)v41 - 32)) {
                    v41 = v40;
                } else {
                    break;
                }
            }
        }
        v42 = *(uint64_u *)&local_50[7];
        v40->f0x0_8 = v39;
        v40->f0x1_64 = *(uint64_u *)local_50;
        v40->f0x8_64 = v42;
        if ((void *)&v37->f0x10_8 != a2) {
            v36 = v37;
            v37 = (void *)v37 + 16;
        } else {
            break;
        }
    }
    return;
}
