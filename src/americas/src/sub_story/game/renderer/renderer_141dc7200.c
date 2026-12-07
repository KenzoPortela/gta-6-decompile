#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dc7200.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/audio/audio_145744e50.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc2cc0.h"

void sub_141dc7200(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v8, v18, v25;
    void *v2, *v3, *v4, *v12, *v23, *v28, *v29, *v32, *v34;
    int64_t v6, v7, v10, v11, v14, v17, v19, v20, v21, v22, v26;
    struct s_141dc7200_33 *v9;
    int32_t v13, v24, v31;
    struct s_141dc7200_36 *v15;
    struct s_141dc7200_37 *v16;
    struct s_141dc7200_40 *v27;
    struct s_141dc7200_32 *v30, *v33;
    uint8_t local_50[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_141dc74a0(local_50, a1, a2);
                v3 = *(ptr_u *)local_50;
                v4 = *(ptr_u *)&local_50[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if (__builtin_expect(!!((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4)), 0)) {
                    sub_141dc7200(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                } else {
                    sub_141dc7200(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 <= 256) goto L_b7;
            } while (a3 != 0);
        }
        v5 = (v1 >> 3) - 1;
        v7 = v1 >> 4;
        v6 = v5 >> 1;
        for (;;) {
            v8 = v7 - 1;
            v9 = *(ptr_u *)(a1 + (v7 << 3) - 8);
            if (v7 > v6) {
                v10 = v8;
            } else {
                v11 = v8;
                do {
                    v12 = a1 + (v11 << 4);
                    if (*(int32_u *)(*(uint64_u *)(v12 + 16) + 12) < *(int32_u *)(*(uint64_u *)(v12 + 8) + 12)) {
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
                v13 = v9->f0xc_32;
                for (;;) {
                    v14 = (v10 - 1) >> 1;
                    v15 = *(ptr_u *)(a1 + (v14 << 3));
                    if ((int32_t)v15->f0xc_32 >= v13) break;
                    *(ptr_u *)(a1 + (v10 << 3)) = v15;
                    if (v14 < v7) {
                        v10 = v14;
                        goto continue_b30;
                    }
                    v10 = v14;
                }
            }
        continue_b30:
            *(ptr_u *)(a1 + (v10 << 3)) = v9;
            if (v7 > 1) {
                v7 = v8;
            } else {
                break;
            }
        }
        if (__builtin_expect(!!((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9), 0)) {
            return;
        }
        do {
            a2 = a2 - 8;
            v16 = *(ptr_u *)a2;
            *(uint64_u *)a2 = *(uint64_u *)a1;
            v17 = (uint64_t)a2 - (uint64_t)a1;
            v18 = v17 >> 3;
            v19 = v18 - 1;
            v20 = v19 >> 1;
            if (__builtin_expect(!!(v20 < 1), 0)) {
                v21 = 0;
            } else {
                v22 = 0;
                do {
                    v23 = a1 + (v22 << 4);
                    if (*(int32_u *)(*(uint64_u *)(v23 + 16) + 12) < *(int32_u *)(*(uint64_u *)(v23 + 8) + 12)) {
                        v21 = (v22 << 1) + 1;
                    } else {
                        v21 = (v22 << 1) + 2;
                    }
                    *(uint64_u *)(a1 + (v22 << 3)) = *(uint64_u *)(a1 + (v21 << 3));
                    v22 = v21;
                } while (v22 < v20);
            }
            if (((uint8_t)v17 & 8) == 0 && v21 == v20) {
                *(uint64_u *)(a1 + (v20 << 3)) = *(uint64_u *)(a1 + (v18 << 3) - 8);
                v21 = v19;
            }
            if (v21 < 1) goto continue_b50;
            v24 = v16->f0xc_32;
            for (;;) {
                v25 = v21 - 1;
                v26 = v25 >> 1;
                v27 = *(ptr_u *)(a1 + (v26 << 3));
                if ((int32_t)v27->f0xc_32 >= v24) break;
                *(ptr_u *)(a1 + (v21 << 3)) = v27;
                if (v25 <= 1) {
                    v21 = 0;
                    break;
                }
                v21 = v26;
            }
        continue_b50:
            *(ptr_u *)(a1 + (v21 << 3)) = v16;
        } while (v17 > 8);
        return;
    }
L_b7:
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
        v31 = v30->f0xc_32;
        if (v31 < *(int32_u *)(*(uint64_u *)a1 + 12)) {
            sub_145744e50(a1, v28, v29 + 16);
            v32 = a1;
        } else {
            v33 = *(ptr_u *)(v28 - 8);
            v32 = v28;
            while (v31 < (int32_t)v33->f0xc_32) {
                *(ptr_u *)v32 = v33;
                v33 = *(ptr_u *)(v32 - 16);
                v32 = v32 - 8;
            }
        }
        v34 = v28 + 8;
        *(ptr_u *)v32 = v30;
        if (v34 == a2) {
            return;
        }
        v29 = v28;
        v28 = v34;
    }
}

void sub_141dc74a0(struct s_141dc74a0_0 *a1, void *a2, void *a3)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v11, *v15, *v18;
    struct s_141dc74a0_34 *v7;
    int32_t v8, v9, v13, v14;
    uint64_t v10, v16, v17, v19, v20, v21;
    struct s_141dc74a0_33 *v12;

    v1 = a2 + ((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 4 << 3);
    sub_145bc2cc0(a2, v1, a3 - 8);
    v2 = v1;
    while ((uint64_t)v2 > (uint64_t)a2) {
        v3 = v2 - 8;
        if (*(uint32_u *)(*(uint64_u *)v2 + 12) != *(uint32_u *)(*(uint64_u *)v3 + 12)) break;
        v2 = v3;
    }
    v4 = v1 + 8;
    while ((uint64_t)v4 < (uint64_t)a3) {
        if (*(uint32_u *)(*(uint64_u *)v2 + 12) != *(uint32_u *)(*(uint64_u *)v4 + 12)) break;
        v4 = v4 + 8;
    }
    v5 = v4;
    v6 = v2;
    for (;;) {
        if ((uint64_t)v4 < (uint64_t)a3) {
            v7 = *(ptr_u *)v4;
            v8 = *(uint32_u *)(*(uint64_u *)v2 + 12);
            v9 = v7->f0xc_32;
            if (__builtin_expect(!!(v8 >= v9), 0)) {
                if (v8 > v9) goto L_141dc753b;
                if (v4 != v5) {
                    v10 = *(uint64_u *)v5;
                    *(ptr_u *)v5 = v7;
                    *(uint64_u *)v4 = v10;
                }
                v5 = v5 + 8;
            }
            v4 = v4 + 8;
            continue;
        }
    L_141dc753b:
        if ((uint64_t)v6 > (uint64_t)a2) {
            for (;;) {
                v11 = v6 - 8;
                v12 = *(ptr_u *)v11;
                v13 = *(uint32_u *)(*(uint64_u *)v2 + 12);
                v14 = v12->f0xc_32;
                if (v14 >= v13) {
                    if (v14 > v13) break;
                    v15 = v2 - 8;
                    if (v6 == v2) {
                        v2 = v15;
                    } else {
                        *(ptr_u *)v15 = v12;
                        v16 = *(uint64_u *)v15;
                        *(uint64_u *)v11 = v16;
                        v2 = v15;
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
            v17 = *(uint64_u *)v2;
            if (v5 != v4) {
                *(uint64_u *)v2 = *(uint64_u *)v5;
                *(uint64_u *)v5 = v17;
                v17 = *(uint64_u *)v2;
            }
            *(uint64_u *)v2 = *(uint64_u *)v4;
            *(uint64_u *)v4 = v17;
            v4 = v4 + 8;
            v2 = v2 + 8;
            v5 = v5 + 8;
            v6 = a2;
        } else {
            v6 = v11 - 8;
            if (v4 == a3) {
                v18 = v2 - 8;
                v19 = *(uint64_u *)v18;
                if (v11 != v2) {
                    v20 = *(uint64_u *)v6;
                    *(uint64_u *)v6 = v19;
                    *(uint64_u *)v18 = v20;
                    v19 = v20;
                }
                v5 = v5 - 8;
                *(uint64_u *)v18 = *(uint64_u *)v5;
                *(uint64_u *)v5 = v19;
                v2 = v18;
            } else {
                v21 = *(uint64_u *)v4;
                *(uint64_u *)v4 = *(uint64_u *)v6;
                *(uint64_u *)v6 = v21;
                v4 = v4 + 8;
            }
        }
    }
}
