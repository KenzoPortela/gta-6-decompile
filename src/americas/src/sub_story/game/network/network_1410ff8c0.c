#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1410ff8c0.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/network/network_143dec3f0.h"

void sub_1410ff8c0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v6, v9, v12, v18, v23, v25, v33;
    void *v2, *v3, *v4, *v13, *v24, *v28, *v29, *v31, *v34;
    int64_t v7, v8, v10, v11, v14, v17, v19, v20, v21, v22, v26;
    struct s_1410ffbd0_0 *v15;
    struct s_1410ffbd0_1 *v16;
    struct s_1410ffbd0_0 *v27;
    struct s_1410ffbd0_0 *v30, *v32;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 256), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_143dec3f0(local_50, a1, a2);
                v3 = *(ptr_u *)local_50;
                v4 = *(ptr_u *)&local_50[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if (!((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4))) {
                    sub_1410ff8c0(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                } else {
                    sub_1410ff8c0(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 257) goto L_b1;
            } while (a3 != 0);
        }
        v5 = v1 >> 3;
        local_68 = v1 >> 4;
        v6 = v5 - 1;
        local_58 = v5;
        local_60 = v6;
        v7 = v6 >> 1;
        do {
            v8 = local_68;
            v9 = *(uint64_u *)(a1 + (v8 << 3) - 8);
            v10 = v8 - 1;
            local_68 = v10;
            local_70 = v9;
            if (__builtin_expect(!!(v8 <= v7), 1)) {
                v11 = local_68;
                do {
                    v12 = v11 << 1;
                    v13 = a1 + (v11 << 4);
                    if ((uint8_t)sub_1410ffbd0(*(uint64_u *)(v13 + 16), *(uint64_u *)(v13 + 8)) != 0) {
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
                    v15 = *(ptr_u *)(a1 + (v14 << 3));
                    if ((uint8_t)sub_1410ffbd0(v15, local_70) == 0) break;
                    *(ptr_u *)(a1 + (v10 << 3)) = v15;
                    if (__builtin_expect(!!(v14 < v8), 0)) {
                        v10 = v14;
                        goto continue_b30;
                    }
                    v10 = v14;
                }
            }
        continue_b30:
            *(uint64_u *)(a1 + (v10 << 3)) = local_70;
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
            local_70 = v19;
            v20 = v19 >> 1;
            if (v20 < 1) {
                v21 = 0;
            } else {
                v22 = 0;
                do {
                    v23 = v22 << 1;
                    v24 = a1 + (v22 << 4);
                    if ((uint8_t)sub_1410ffbd0(*(uint64_u *)(v24 + 16), *(uint64_u *)(v24 + 8)) != 0) {
                        v21 = v23 + 1;
                    } else {
                        v21 = v23 + 2;
                    }
                    *(uint64_u *)(a1 + (v22 << 3)) = *(uint64_u *)(a1 + (v21 << 3));
                    v22 = v21;
                } while (v22 < v20);
            }
            if (((uint8_t)v17 & 8) == 0 && v21 == v20) {
                v21 = local_70;
                *(uint64_u *)(a1 + (v20 << 3)) = *(uint64_u *)(a1 + (v18 << 3) - 8);
            }
            if (v21 < 1) goto continue_b48;
            for (;;) {
                v25 = v21 - 1;
                v26 = v25 >> 1;
                v27 = *(ptr_u *)(a1 + (v26 << 3));
                if ((uint8_t)sub_1410ffbd0(v27, v16) == 0) break;
                *(ptr_u *)(a1 + (v21 << 3)) = v27;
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
    do {
        v30 = *(ptr_u *)(v29 + 8);
        if (__builtin_expect(!!((uint8_t)sub_1410ffbd0(v30, *(uint64_u *)a1) != 0), 0)) {
            sub_140301860(a1, v28, v29 + 16);
            v31 = a1;
        } else {
            v32 = *(ptr_u *)(v28 - 8);
            v33 = sub_1410ffbd0(v30, v32);
            v31 = v28;
            while ((uint8_t)v33 != 0) {
                *(ptr_u *)v31 = v32;
                v32 = *(ptr_u *)(v31 - 16);
                v33 = sub_1410ffbd0(v30, v32);
                v31 = v31 - 8;
            }
        }
        v34 = v28 + 8;
        *(ptr_u *)v31 = v30;
        v29 = v28;
        v28 = v34;
    } while (v28 != a2);
    return;
}

int8_t sub_1410ffbd0(struct s_1410ffbd0_0 *a1, struct s_1410ffbd0_1 *a2)
{
    int32_t v1, v2, v4, v5;
    bool v3, v6;

    v1 = a1->f0x348_32;
    v2 = a2->f0x348_32;
    v3 = v1 != 0;
    if (!(v3 ^ (v2 == 0))) {
        return v3;
    }
    if (__builtin_expect(!!(v3), 0)) {
        v4 = a2->f0x34c_32;
        v5 = a1->f0x34c_32;
        if (__builtin_expect(!!(v5 == v4), 0)) {
            v6 = v1 < v2;
        } else {
            v6 = v5 < v4;
        }
        return v6;
    }
    return (uint64_t)a1 < (uint64_t)a2;
}
