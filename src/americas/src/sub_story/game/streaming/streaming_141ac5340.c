#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141ac5340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_14582a400.h"

uint64_t sub_141ac5340(struct s_141ac5340_0 *a1, int32_t a2, struct s_141ac5340_2 *a3)
{
    struct s_141ac5340_2 *v1;
    uint64_t v2, v6, v8, v10, v13, v18, v24, v29;
    struct s_141ac5340_32 *v3, *v4, *v5, *v7, *v9, *v11, *v12, *v14, *v16, *v17, *v19, *v20, *v21, *v22,
        *v23, *v25, *v26, *v27, *v28;
    void *v15;
    bool v30;

    v1 = (struct s_141ac5340_2 *)(uint64_t)a2;
    v2 = *(uint64_u *)((void *)a1 + ((uint64_t)v1 << 3) + 32);
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v3 = (struct s_141ac5340_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(v3 != NULL), 1)) {
        v4 = v3;
        v5 = NULL;
        do {
            if (__builtin_expect(!!(v4->f0x18_64 >= v2), 0)) {
                v5 = v4;
                v4 = (struct s_141ac5340_32 *)v4->f0x8_64;
            } else {
                v4 = (struct s_141ac5340_32 *)(v4->f0x0_64 & 0xfffffffffffffffe);
            }
        } while (v4 != NULL);
        if (v5 != NULL && v5->f0x18_64 <= v2) goto L_b41;
        v5 = (struct s_141ac5340_32 *)sub_144f97130(64);
        if (__builtin_expect(!!(v5 == NULL), 0)) {
            v1 = (struct s_141ac5340_2 *)v5;
            v5 = NULL;
        } else {
            *(v256_u *)&v5->f0x20_64 = v256(0, 0, 0, 0);
            *(v256_u *)v5 = v256(0, 0, 0, 0);
            v1 = (struct s_141ac5340_2 *)v5;
        }
        do {
            v6 = v3->f0x18_64;
            if (__builtin_expect(!!(v6 > v2), 0)) {
                v7 = (struct s_141ac5340_32 *)v3->f0x8_64;
                if (v7 != NULL) {
                    v3 = v7;
                    goto continue_b14;
                }
                v3->f0x8_64 = (uint64_t)v5;
            } else {
                if (v6 >= v2) {
                    return (uint64_t)v1;
                }
                v8 = v3->f0x0_64;
                v9 = (struct s_141ac5340_32 *)(v8 & 0xfffffffffffffffe);
                if (v9 != NULL) {
                    v3 = v9;
                    goto continue_b14;
                }
                v3->f0x0_64 = v8 | (uint64_t)v5;
            }
            v5->f0x10_64 = (uint64_t)v3;
            v10 = v5->f0x0_64 | 1;
            goto L_b20;
        continue_b14:
            v1 = (struct s_141ac5340_2 *)v3;
        } while (v1 != NULL);
        return (uint64_t)v3;
    }
    v5 = (struct s_141ac5340_32 *)sub_144f97130(64);
    if (v5 == NULL) {
        a1->f0x8_64 = 0;
        return (uint64_t)v5;
    }
    *(v256_u *)&v5->f0x20_64 = v256(0, 0, 0, 0);
    *(v256_u *)v5 = v256(0, 0, 0, 0);
    a1->f0x8_64 = (uint64_t)v5;
    v10 = 1;
L_b20:
    v5->f0x0_64 = v10;
    v11 = (struct s_141ac5340_32 *)a1->f0x8_64;
    if (v11 != v5) {
        v12 = (struct s_141ac5340_32 *)v5->f0x10_64;
        v13 = v12->f0x0_64;
        if (((uint8_t)v13 & 1) != 0) {
            v14 = v5;
            v15 = (void *)v5 + 16;
            for (;;) {
                v16 = (struct s_141ac5340_32 *)v12->f0x10_64;
                v17 = (struct s_141ac5340_32 *)v16->f0x8_64;
                if (v12 == v17) {
                    v17 = (struct s_141ac5340_32 *)(v16->f0x0_64 & 0xfffffffffffffffe);
                    if (__builtin_expect(!!(v17 == NULL || (v17->f0x0_8 & 1) == 0), 0)) {
                        v18 = v13 & 0xfffffffffffffffe;
                        if (__builtin_expect(!!((uint64_t)v14 != v18), 0)) {
                            v19 = v12;
                            v12 = v14;
                        } else {
                            sub_14582a400((void *)a1 + 8, v12);
                            v19 = (struct s_141ac5340_32 *)v12->f0x10_64;
                            v18 = v19->f0x0_64 & 0xfffffffffffffffe;
                            v14 = v12;
                        }
                        v19->f0x0_64 = v18;
                        v20 = *(ptr_u *)(v12->f0x10_64 + 16);
                        v20->f0x0_64 = v20->f0x0_64 | 1;
                        sub_141ac5640((void *)a1 + 8, *(uint64_u *)(v12->f0x10_64 + 16));
                        goto L_b27;
                    }
                } else if (v17 == NULL || (v17->f0x0_8 & 1) == 0) {
                    if (__builtin_expect(!!((uint64_t)v14 == v12->f0x8_64), 0)) {
                        sub_141ac5640((void *)a1 + 8, v12);
                        v21 = (struct s_141ac5340_32 *)v12->f0x10_64;
                        v13 = v21->f0x0_64;
                        v14 = v12;
                        v12 = v21;
                    }
                    v12->f0x0_64 = v13 & 0xfffffffffffffffe;
                    v22 = *(ptr_u *)(v14->f0x10_64 + 16);
                    v22->f0x0_64 = v22->f0x0_64 | 1;
                    v23 = *(ptr_u *)(v14->f0x10_64 + 16);
                    v24 = v23->f0x0_64;
                    v25 = (struct s_141ac5340_32 *)(v24 & 0xfffffffffffffffe);
                    v23->f0x0_64 = ((uint32_t)v24 & 1) | v25->f0x8_64;
                    v26 = (struct s_141ac5340_32 *)v25->f0x8_64;
                    if (__builtin_expect(!!(v26 != NULL), 0)) {
                        v26->f0x10_64 = (uint64_t)v23;
                    }
                    v27 = (struct s_141ac5340_32 *)v23->f0x10_64;
                    v25->f0x10_64 = (uint64_t)v27;
                    if (a1->f0x8_64 == (uint64_t)v23) {
                        a1->f0x8_64 = (uint64_t)v25;
                    } else if (v27->f0x8_64 != (uint64_t)v23) {
                        v27->f0x0_64 = ((uint32_t)v27->f0x0_64 & 1) | (uint64_t)v25;
                    } else {
                        v27->f0x8_64 = (uint64_t)v25;
                    }
                    v25->f0x8_64 = (uint64_t)v23;
                    v23->f0x10_64 = (uint64_t)v25;
                    goto L_b27;
                }
                v12->f0x0_64 = v13 & 0xfffffffffffffffe;
                v17->f0x0_8 = v17->f0x0_8 & 0xfe;
                v28 = *(ptr_u *)(*(uint64_u *)v15 + 16);
                v28->f0x0_64 = v28->f0x0_64 | 1;
                v14 = *(ptr_u *)(*(uint64_u *)v15 + 16);
            L_b27:
                v11 = (struct s_141ac5340_32 *)a1->f0x8_64;
                if (v14 == v11) break;
                v12 = (struct s_141ac5340_32 *)v14->f0x10_64;
                v13 = v12->f0x0_64;
                if (((uint8_t)v13 & 1) == 0) break;
                v15 = (void *)v14 + 16;
            }
        }
    }
    v11->f0x0_8 = v11->f0x0_8 & 0xfe;
    v5->f0x18_64 = v2;
    a1->f0x10_64 = a1->f0x10_64 + 1;
L_b41:
    v29 = atomic_cas64((uint64_t)&a3->f0x20_64, 0, (uint64_t)&v5->f0x20_64);
    v30 = v29 == 0;
    if (-v29 != 0) {
        return v30 ? 0 : v29;
    }
    v1 = (struct s_141ac5340_2 *)v5->f0x28_64;
    if (!(v1 != NULL)) {
        v5->f0x28_64 = (uint64_t)a3;
    } else {
        v1->f0x10_64 = (uint64_t)a3;
        v1 = (struct s_141ac5340_2 *)v5->f0x28_64;
        a3->f0x18_64 = (uint64_t)v1;
        v5->f0x28_64 = (uint64_t)a3;
        if (v5->f0x20_64 != 0) {
            v5->f0x30_64 = v5->f0x30_64 + 1;
            return (uint64_t)v1;
        }
    }
    v5->f0x30_64 = v5->f0x30_64 + 1;
    v5->f0x20_64 = (uint64_t)a3;
    return (uint64_t)v1;
}

void sub_141ac5640(void *a1, struct s_141ac5640_1 *a2)
{
    struct s_141ac5640_32 *v1, *v3;
    uint64_t v2, v4;

    v1 = (struct s_141ac5640_32 *)a2->f0x8_64;
    a2->f0x8_64 = v1->f0x0_64 & 0xfffffffffffffffe;
    v2 = v1->f0x0_64 & 0xfffffffffffffffe;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        *(ptr_u *)(v2 + 16) = a2;
    }
    v3 = (struct s_141ac5640_32 *)a2->f0x10_64;
    v1->f0x10_64 = (uint64_t)v3;
    if (__builtin_expect(!!(*(uint64_u *)a1 == (uint64_t)a2), 0)) {
        *(ptr_u *)a1 = v1;
    } else {
        v4 = v3->f0x0_64;
        if (__builtin_expect(!!((v4 & 0xfffffffffffffffe) != (uint64_t)a2), 0)) {
            v3->f0x8_64 = (uint64_t)v1;
        } else {
            v3->f0x0_64 = ((uint32_t)v4 & 1) | (uint64_t)v1;
        }
    }
    v1->f0x0_64 = ((uint32_t)v1->f0x0_64 & 1) | (uint64_t)a2;
    a2->f0x10_64 = (uint64_t)v1;
    return;
}
