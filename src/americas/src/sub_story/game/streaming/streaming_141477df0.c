#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141477df0.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/audio/audio_140355ca0.h"
#include "americas/src/sub_story/game/weapons/weapons_143e0a770.h"

void sub_141477df0(void *a1, void *a2, uint64_t a3)
{
    int64_t v1, v5, v6, v12, v18, v23, v25, v32;
    void *v2, *v3, *v4, *v13, *v15, *v24, *v27, *v28, *v29, *v31, *v33, *v35;
    int64_t v7, v8, v10, v11, v14, v17, v19, v20, v21, v22, v26;
    struct s_1414780f0_1 *v9;
    struct s_1414780f0_1 *v16;
    struct s_1414780f0_0 *v30;
    struct s_1414780f0_1 *v34;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 256), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_143e1bdd0(local_50, a1, a2);
                v3 = *(ptr_u *)local_50;
                v4 = *(ptr_u *)&local_50[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if (!((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4))) {
                    sub_141477df0(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                } else {
                    sub_141477df0(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 257) goto L_b1;
            } while (a3 != 0);
        }
        v5 = v1 >> 3;
        v6 = v5 - 1;
        local_68 = v1 >> 4;
        local_58 = v5;
        local_60 = v6;
        v7 = v6 >> 1;
        do {
            v8 = local_68;
            v9 = *(ptr_u *)(a1 + (v8 << 3) - 8);
            v10 = v8 - 1;
            local_68 = v10;
            if (v8 <= v7) {
                v11 = local_68;
                do {
                    v12 = v11 << 1;
                    v13 = a1 + (v11 << 4);
                    if ((uint8_t)sub_1414780f0(*(uint64_u *)(v13 + 16), *(uint64_u *)(v13 + 8)) != 0) {
                        v10 = v12 + 1;
                    } else {
                        v10 = v12 + 2;
                    }
                    *(uint64_u *)(a1 + (v11 << 3)) = *(uint64_u *)(a1 + (v10 << 3));
                    v11 = v10;
                } while (v11 < v7);
            }
            if (((uint8_t)v1 & 8) == 0 && v10 == v7) {
                v10 = local_60;
                *(uint64_u *)(a1 + (v7 << 3)) = *(uint64_u *)(a1 + (local_58 << 3) - 8);
            }
            if (v10 >= v8) {
                for (;;) {
                    v14 = (v10 - 1) >> 1;
                    v15 = a1 + (v14 << 3);
                    if ((uint8_t)sub_1414780f0(*(uint64_u *)v15, v9) == 0) break;
                    *(uint64_u *)(a1 + (v10 << 3)) = *(uint64_u *)v15;
                    if (__builtin_expect(!!(v14 < v8), 0)) {
                        v10 = v14;
                        goto continue_b30;
                    }
                    v10 = v14;
                }
            }
        continue_b30:
            *(ptr_u *)(a1 + (v10 << 3)) = v9;
        } while (v8 > 1);
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
            return;
        }
        do {
            a2 = a2 - 8;
            v16 = *(ptr_u *)a2;
            *(uint64_u *)a2 = *(uint64_u *)a1;
            v17 = (uint64_t)a2 - (uint64_t)a1;
            v18 = v17 >> 3;
            v19 = v18 - 1;
            local_68 = v19;
            v20 = v19 >> 1;
            if (v20 < 1) {
                v21 = 0;
            } else {
                v22 = 0;
                do {
                    v23 = v22 << 1;
                    v24 = a1 + (v22 << 4);
                    if ((uint8_t)sub_1414780f0(*(uint64_u *)(v24 + 16), *(uint64_u *)(v24 + 8)) != 0) {
                        v21 = v23 + 1;
                    } else {
                        v21 = v23 + 2;
                    }
                    *(uint64_u *)(a1 + (v22 << 3)) = *(uint64_u *)(a1 + (v21 << 3));
                    v22 = v21;
                } while (v22 < v20);
            }
            if (((uint8_t)v17 & 8) == 0 && v21 == v20) {
                v21 = local_68;
                *(uint64_u *)(a1 + (v20 << 3)) = *(uint64_u *)(a1 + (v18 << 3) - 8);
            }
            if (v21 < 1) goto continue_b48;
            for (;;) {
                v25 = v21 - 1;
                v26 = v25 >> 1;
                v27 = a1 + (v26 << 3);
                if ((uint8_t)sub_1414780f0(*(uint64_u *)v27, v16) == 0) break;
                *(uint64_u *)(a1 + (v21 << 3)) = *(uint64_u *)v27;
                if (v25 <= 1) {
                    v21 = 0;
                    break;
                }
                v21 = v26;
            }
        continue_b48:
            *(ptr_u *)(a1 + (v21 << 3)) = v16;
        } while (v17 > 8);
        return;
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v28 = a1 + 8;
    if (v28 == a2) {
        return;
    }
    v29 = a1;
    for (;;) {
        v30 = *(ptr_u *)(v29 + 8);
        if ((uint8_t)sub_1414780f0(v30, *(uint64_u *)a1) != 0) {
            sub_140301860(a1, v28, v29 + 16);
            v31 = a1;
        } else {
            v32 = sub_1414780f0(v30, *(uint64_u *)(v28 - 8));
            v33 = v28;
            v31 = v28;
            while ((uint8_t)v32 != 0) {
                v31 = v33 - 8;
                v34 = *(ptr_u *)(v33 - 16);
                *(uint64_u *)v33 = *(uint64_u *)v31;
                v32 = sub_1414780f0(v30, v34);
                v33 = v31;
            }
        }
        *(ptr_u *)v31 = v30;
        v35 = v28 + 8;
        if (v35 == a2) {
            return;
        }
        v29 = v28;
        v28 = v35;
    }
}

int8_t sub_1414780f0(struct s_1414780f0_0 *a1, struct s_1414780f0_1 *a2)
{
    bool v1;

    if (a1->f0xa_8 != a2->f0xa_8) {
        v1 = a1->f0xa_8 < a2->f0xa_8;
    } else {
        v1 = a2->f0x8_16 < a1->f0x8_16;
    }
    return v1;
}
