#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141d28960.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_14503ae80.h"
#include "americas/src/sub_story/game/network/network_145abea90.h"

void sub_141d28960(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v8, v9, v14, v15, v17, v23, v25, v28, v30;
    void *v2, *v3, *v4, *v12, *v22, *v26, *v27, *v29, *v31;
    int64_t v6, v7, v10, v11, v13, v16, v18, v19, v20, v21, v24;
    uint8_t local_40[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 256), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_141d28bd0(local_40, a1, a2);
                v3 = *(ptr_u *)local_40;
                v4 = *(ptr_u *)&local_40[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if (__builtin_expect(!!((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4)), 0)) {
                    sub_141d28960(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                } else {
                    sub_141d28960(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 257) goto L_b1;
            } while (a3 != 0);
        }
        v5 = (v1 >> 3) - 1;
        v7 = v1 >> 4;
        v6 = v5 >> 1;
        for (;;) {
            v8 = v7 - 1;
            v9 = *(uint64_u *)(a1 + (v7 << 3) - 8);
            if (v7 > v6) {
                v10 = v8;
            } else {
                v11 = v8;
                do {
                    v12 = a1 + (v11 << 4);
                    if (*(uint64_u *)(v12 + 16) < *(uint64_u *)(v12 + 8)) {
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
            if (__builtin_expect(!!(v10 >= v7), 0)) {
                for (;;) {
                    v13 = (v10 - 1) >> 1;
                    v14 = *(uint64_u *)(a1 + (v13 << 3));
                    if (v14 >= v9) break;
                    *(uint64_u *)(a1 + (v10 << 3)) = v14;
                    if (v13 < v7) {
                        v10 = v13;
                        goto continue_b29;
                    }
                    v10 = v13;
                }
            }
        continue_b29:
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
            if (__builtin_expect(!!(v19 < 1), 0)) {
                v20 = 0;
            } else {
                v21 = 0;
                do {
                    v22 = a1 + (v21 << 4);
                    if (*(uint64_u *)(v22 + 16) < *(uint64_u *)(v22 + 8)) {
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
            if (v20 < 1) goto continue_b47;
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
        continue_b47:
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
        if (v28 < *(uint64_u *)a1) {
            sub_14503ae80(a1, v26, v27 + 16);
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

void sub_141d28bd0(struct s_141d28bd0_0 *a1, void *a2, void *a3)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v11, *v13, *v16;
    uint64_t v7, v8, v9, v10, v12, v14, v15, v17, v18, v19;

    v1 = a2 + ((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 4 << 3);
    sub_145abea90(a2, v1, a3 - 8);
    v2 = v1;
    while ((uint64_t)v2 > (uint64_t)a2) {
        v3 = v2 - 8;
        if (*(uint64_u *)v2 != *(uint64_u *)v3) break;
        v2 = v3;
    }
    v4 = v1 + 8;
    while ((uint64_t)v4 < (uint64_t)a3) {
        if (*(uint64_u *)v2 != *(uint64_u *)v4) break;
        v4 = v4 + 8;
    }
    v5 = v4;
    v6 = v2;
    for (;;) {
        if ((uint64_t)v4 < (uint64_t)a3) {
            v7 = *(uint64_u *)v2;
            v8 = *(uint64_u *)v4;
            if (__builtin_expect(!!(v7 >= v8), 0)) {
                if (v7 > v8) goto L_141d28c54;
                if (__builtin_expect(!!(v4 != v5), 0)) {
                    v9 = *(uint64_u *)v5;
                    *(uint64_u *)v5 = v8;
                    *(uint64_u *)v4 = v9;
                }
                v5 = v5 + 8;
            }
            v4 = v4 + 8;
            continue;
        }
    L_141d28c54:
        if ((uint64_t)v6 > (uint64_t)a2) {
            for (;;) {
                v10 = *(uint64_u *)v2;
                v11 = v6 - 8;
                v12 = *(uint64_u *)v11;
                if (v12 >= v10) {
                    if (v12 > v10) break;
                    v13 = v2 - 8;
                    if (v6 == v2) {
                        v2 = v13;
                    } else {
                        *(uint64_u *)v13 = v12;
                        v14 = *(uint64_u *)v13;
                        *(uint64_u *)v11 = v14;
                        v2 = v13;
                    }
                }
                if ((uint64_t)v11 <= (uint64_t)a2) goto L_b20;
                v6 = v11;
            }
        }
        v11 = v6;
    L_b20:
        if (v4 == a3 && v11 == a2) {
            a1->f0x0_64 = (uint64_t)v2;
            a1->f0x8_64 = (uint64_t)v5;
            return;
        }
        if (__builtin_expect(!!(v11 == a2), 0)) {
            v15 = *(uint64_u *)v2;
            if (v5 != v4) {
                *(uint64_u *)v2 = *(uint64_u *)v5;
                *(uint64_u *)v5 = v15;
                v15 = *(uint64_u *)v2;
            }
            *(uint64_u *)v2 = *(uint64_u *)v4;
            *(uint64_u *)v4 = v15;
            v4 = v4 + 8;
            v2 = v2 + 8;
            v5 = v5 + 8;
            v6 = a2;
        } else {
            v6 = v11 - 8;
            if (v4 == a3) {
                v16 = v2 - 8;
                v17 = *(uint64_u *)v16;
                if (v11 != v2) {
                    v18 = *(uint64_u *)v6;
                    *(uint64_u *)v6 = v17;
                    *(uint64_u *)v16 = v18;
                    v17 = v18;
                }
                v5 = v5 - 8;
                *(uint64_u *)v16 = *(uint64_u *)v5;
                *(uint64_u *)v5 = v17;
                v2 = v16;
            } else {
                v19 = *(uint64_u *)v4;
                *(uint64_u *)v4 = *(uint64_u *)v6;
                *(uint64_u *)v6 = v19;
                v4 = v4 + 8;
            }
        }
    }
}
