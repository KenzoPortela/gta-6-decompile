#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140c05c30.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/peds/peds_142fd6bf0.h"

void sub_140c05c30(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v8, v17, v23;
    void *v2, *v3, *v4, *v12, *v22, *v26, *v27, *v29, *v31;
    int64_t v6, v7, v10, v11, v13, v16, v18, v19, v20, v21, v24;
    float v9, v14, v15, v25, v28, v30;
    uint8_t local_58[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 128), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_142fd8450(local_58, a1, a2);
                v3 = *(ptr_u *)local_58;
                v4 = *(ptr_u *)&local_58[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4)) {
                    sub_140c05c30(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                } else {
                    sub_140c05c30(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 <= 128) goto L_b1;
            } while (a3 != 0);
        }
        v5 = (v1 >> 2) - 1;
        v7 = v1 >> 3;
        v6 = v5 >> 1;
        for (;;) {
            v8 = v7 - 1;
            v9 = *(float_u *)(a1 + (v7 << 2) - 4);
            if (v7 > v6) {
                v10 = v8;
            } else {
                v11 = v8;
                do {
                    v12 = a1 + (v11 << 3);
                    if (*(float_u *)(v12 + 4) > *(float_u *)(v12 + 8)) {
                        v10 = (v11 << 1) + 1;
                    } else {
                        v10 = (v11 << 1) + 2;
                    }
                    *(uint32_u *)(a1 + (v11 << 2)) = *(uint32_u *)(a1 + (v10 << 2));
                    v11 = v10;
                } while (v11 < v6);
            }
            if (((uint8_t)v1 & 4) == 0 && v10 == v6) {
                *(uint32_u *)(a1 + (v6 << 2)) = *(uint32_u *)(a1 + (v1 & 0xfffffffffffffffc) - 4);
                v10 = v5;
            }
            if (__builtin_expect(!!(v10 >= v7), 0)) {
                for (;;) {
                    v13 = (v10 - 1) >> 1;
                    v14 = *(float_u *)(a1 + (v13 << 2));
                    if (!(v9 > v14)) break;
                    *(float_u *)(a1 + (v10 << 2)) = v14;
                    if (v13 < v7) {
                        v10 = v13;
                        goto continue_b31;
                    }
                    v10 = v13;
                }
            }
        continue_b31:
            *(float_u *)(a1 + (v10 << 2)) = v9;
            if (v7 > 1) {
                v7 = v8;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 5) {
            return;
        }
        do {
            a2 = a2 - 4;
            *(uint32_u *)a2 = *(uint32_u *)a1;
            v15 = *(float_u *)a2;
            v16 = (uint64_t)a2 - (uint64_t)a1;
            v17 = v16 >> 2;
            v18 = v17 - 1;
            v19 = v18 >> 1;
            if (__builtin_expect(!!(v19 < 1), 0)) {
                v20 = 0;
            } else {
                v21 = 0;
                do {
                    v22 = a1 + (v21 << 3);
                    if (*(float_u *)(v22 + 4) > *(float_u *)(v22 + 8)) {
                        v20 = (v21 << 1) + 1;
                    } else {
                        v20 = (v21 << 1) + 2;
                    }
                    *(uint32_u *)(a1 + (v21 << 2)) = *(uint32_u *)(a1 + (v20 << 2));
                    v21 = v20;
                } while (v21 < v19);
            }
            if (((uint8_t)v16 & 4) == 0 && v20 == v19) {
                *(uint32_u *)(a1 + (v19 << 2)) = *(uint32_u *)(a1 + (v17 << 2) - 4);
                v20 = v18;
            }
            if (v20 < 1) goto continue_b50;
            for (;;) {
                v23 = v20 - 1;
                v24 = v23 >> 1;
                v25 = *(float_u *)(a1 + (v24 << 2));
                if (!(v15 > v25)) break;
                *(float_u *)(a1 + (v20 << 2)) = v25;
                if (v23 <= 1) {
                    v20 = 0;
                    break;
                }
                v20 = v24;
            }
        continue_b50:
            *(float_u *)(a1 + (v20 << 2)) = v15;
        } while (v16 > 4);
        return;
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v26 = a1 + 4;
    if (v26 == a2) {
        return;
    }
    v27 = a1;
    for (;;) {
        v28 = *(float_u *)(v27 + 4);
        if (__builtin_expect(!!(*(float_u *)a1 > v28), 1)) {
            sub_140301860(a1, v26, v27 + 8);
            v29 = a1;
        } else {
            v30 = *(float_u *)(v26 - 4);
            if (!(v30 > v28)) {
                v29 = v26;
                goto continue_b6;
            }
            v29 = v26;
            for (;;) {
                *(float_u *)v29 = v30;
                v30 = *(float_u *)(v29 - 8);
                v29 = v29 - 4;
                if (!(v30 > v28)) break;
            }
        }
    continue_b6:
        *(float_u *)v29 = v28;
        v31 = v26 + 4;
        if (v31 == a2) {
            return;
        }
        v27 = v26;
        v26 = v31;
    }
}
