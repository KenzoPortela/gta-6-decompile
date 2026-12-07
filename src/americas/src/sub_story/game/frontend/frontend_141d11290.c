#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141d11290.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/camera/camera_141b8fa10.h"
#include "americas/src/sub_story/game/frontend/frontend_1458874c0.h"

void sub_141d11290(struct s_141d11290_0 *a1, struct s_141d11290_1 *a2, struct s_141d11290_2 *a3)
{
    struct s_141d11290_2 *r9;
    struct s_141d11290_2 *v1, *v2, *v3, *v4, *v5, *v6, *v8, *v10;
    uint8_t v7;
    uint64_t v9, v11;

    a2->f0x0_64 = 0;
    a2->f0x8_32 = 0xffffffff;
    a2->f0x18_64 = (uint64_t)a1;
    if (a3 == NULL) {
        a2->f0x10_64 = 0;
    } else {
        *(uint128_u *)a2 = *(uint128_u *)((void *)a3 + 32);
        v1 = (struct s_141d11290_2 *)(a3->f0x8_64 & 0xfffffffffffffffe);
        if (v1 != NULL) {
            for (;;) {
                r9 = (struct s_141d11290_2 *)v1->f0x10_64;
                if (r9 != NULL) {
                    v1 = r9;
                } else {
                    break;
                }
            }
        } else {
            r9 = a3;
            for (;;) {
                v1 = (struct s_141d11290_2 *)r9->f0x18_64;
                if (v1 == NULL) {
                    a2->f0x10_64 = 0;
                    goto L_b8;
                }
                if ((uint64_t)r9 != (v1->f0x8_64 & 0xfffffffffffffffe)) {
                    r9 = v1;
                    break;
                }
                r9 = v1;
            }
        }
        a2->f0x10_64 = (uint64_t)v1;
        *(uint128_u *)a2 = *(uint128_u *)((void *)v1 + 32);
    }
L_b8:
    v2 = (struct s_141d11290_2 *)a3->f0x10_64;
    if (v2 != NULL) {
        r9 = (struct s_141d11290_2 *)(a3->f0x8_64 & 0xfffffffffffffffe);
        if (__builtin_expect(!!(r9 == NULL), 1)) {
            v2 = a3;
        } else if ((a1->f0x8_8 & 1) != 0) {
            for (;;) {
                v3 = (struct s_141d11290_2 *)r9->f0x10_64;
                if (__builtin_expect(!!(v3 == NULL), 1)) {
                    v2 = r9;
                    r9 = v3;
                    break;
                }
                r9 = v3;
            }
        } else {
            r9 = (struct s_141d11290_2 *)(v2->f0x8_64 & 0xfffffffffffffffe);
            if (__builtin_expect(!!(r9 != NULL), 0)) {
                for (;;) {
                    v4 = (struct s_141d11290_2 *)(r9->f0x8_64 & 0xfffffffffffffffe);
                    if (v4 == NULL) {
                        v2 = r9;
                        r9 = v4;
                        break;
                    }
                    r9 = v4;
                }
            }
        }
    } else {
        v2 = a3;
    }
    v5 = (struct s_141d11290_2 *)v2->f0x10_64;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        v6 = (struct s_141d11290_2 *)v2->f0x18_64;
        v5->f0x18_64 = (uint64_t)v6;
        v7 = 0;
    } else {
        v5 = (struct s_141d11290_2 *)(v2->f0x8_64 & 0xfffffffffffffffe);
        if (v5 != NULL) {
            v6 = (struct s_141d11290_2 *)v2->f0x18_64;
            v5->f0x18_64 = (uint64_t)v6;
            v7 = 0;
        } else {
            v6 = (struct s_141d11290_2 *)v2->f0x18_64;
            v5 = NULL;
            v7 = 1;
        }
    }
    if (__builtin_expect(!!(v6 == NULL), 1)) {
        a1->f0x0_64 = (uint64_t)v5;
    } else if (v6->f0x10_64 != (uint64_t)v2) {
        v6->f0x8_64 = ((uint32_t)v6->f0x8_64 & 1) | (uint64_t)v5;
    } else {
        v6->f0x10_64 = (uint64_t)v5;
    }
    if (v2 != a3) {
        if (__builtin_expect(!!(a1->f0x0_64 == (uint64_t)a3), 1)) {
            a1->f0x0_64 = (uint64_t)v2;
        } else {
            v8 = (struct s_141d11290_2 *)a3->f0x18_64;
            if (v8->f0x10_64 != (uint64_t)a3) {
                v8->f0x8_64 = ((uint32_t)v8->f0x8_64 & 1) | (uint64_t)v2;
            } else {
                v8->f0x10_64 = (uint64_t)v2;
            }
        }
        v2->f0x18_64 = a3->f0x18_64;
        v2->f0x10_64 = a3->f0x10_64;
        v9 = a3->f0x8_64 & 0xfffffffffffffffe;
        v2->f0x8_64 = ((uint32_t)v2->f0x8_64 & 1) | v9;
        v2->f0x8_64 = ((uint32_t)a3->f0x8_64 & 1) | v9;
        v10 = (struct s_141d11290_2 *)a3->f0x10_64;
        if (v10 != NULL) {
            v10->f0x18_64 = (uint64_t)v2;
        }
        v11 = a3->f0x8_64 & 0xfffffffffffffffe;
        if (v11 != 0) {
            *(ptr_u *)(v11 + 24) = v2;
        }
    }
    if (v7 == 0 && (v2->f0x8_8 & 1) == 0) {
        sub_141d114a0(a1, v5);
    }
    a3->f0x18_64 = 0;
    *(uint128_u *)&a3->f0x8_8 = 0;
    a1->f0x8_64 = a1->f0x8_64 - 1;
    return;
}

void sub_141d114a0(void *a1, struct s_141d114a0_1 *a2)
{
    struct s_141d114a0_1 *v1, *v16;
    struct s_141d114a0_32 *v2;
    uint64_t v3, v4, v9, v10, v12, v14, v15, v18, v21, v23, v24;
    struct s_141d114a0_36 *v5;
    struct s_141d114a0_37 *v6, *v7;
    void *v8, *v11, *v22;
    struct s_141d114a0_33 *v13;
    struct s_141d114a0_34 *v17;
    struct s_141d114a0_35 *v19;
    uint8_t v20;

    if (*(uint64_u *)a1 == (uint64_t)a2) {
        a2->f0x8_8 = a2->f0x8_8 & 0xfe;
        return;
    }
    do {
        if ((a2->f0x8_8 & 1) != 0) {
            a2->f0x8_8 = a2->f0x8_8 & 0xfe;
            return;
        }
        v1 = (struct s_141d114a0_1 *)a2->f0x18_64;
        v2 = (struct s_141d114a0_32 *)v1->f0x10_64;
        if (__builtin_expect(!!((void *)a2 != v2), 0)) {
            if (v2 == NULL) {
                a2 = v1;
                continue;
            }
            v3 = v2->f0x8_64;
            if (((uint8_t)v3 & 1) != 0) {
                v2->f0x8_64 = v3 & 0xfffffffffffffffe;
                v4 = a2->f0x18_64 + 8;
                *(uint64_u *)v4 = *(uint64_u *)v4 | 1;
                sub_1458874c0(a1, a2->f0x18_64);
                v1 = (struct s_141d114a0_1 *)a2->f0x18_64;
                v2 = (struct s_141d114a0_32 *)v1->f0x10_64;
                if (v2 == NULL) {
                    a2 = v1;
                    continue;
                }
                v3 = v2->f0x8_64;
            }
            v5 = (struct s_141d114a0_36 *)(v3 & 0xfffffffffffffffe);
            if (v5 != NULL) {
                if ((v5->f0x8_8 & 1) != 0) {
                    v6 = (struct s_141d114a0_37 *)v2->f0x10_64;
                    if (v6 != NULL && (v6->f0x8_8 & 1) != 0) goto L_b33;
                    v5->f0x8_8 = v5->f0x8_8 & 0xfe;
                    v2->f0x8_8 = v2->f0x8_8 | 1;
                    sub_141b91360(a1, v2);
                    v1 = (struct s_141d114a0_1 *)a2->f0x18_64;
                    v2 = (struct s_141d114a0_32 *)v1->f0x10_64;
                    v5 = (struct s_141d114a0_36 *)(v2->f0x8_64 & 0xfffffffffffffffe);
                    goto L_b33;
                }
            }
            v7 = (struct s_141d114a0_37 *)v2->f0x10_64;
            if (v7 == NULL || (v7->f0x8_8 & 1) == 0) {
                v2->f0x8_64 = v3 | 1;
                v8 = (void *)a2 + 24;
                a2 = *(ptr_u *)v8;
                continue;
            }
        L_b33:
            v2->f0x8_64 = ((uint32_t)v1->f0x8_64 & 1) | (uint64_t)v5;
            v9 = a2->f0x18_64 + 8;
            v10 = v2->f0x10_64 + 8;
            *(uint64_u *)v9 = *(uint64_u *)v9 & 0xfffffffffffffffe;
            *(uint64_u *)v10 = *(uint64_u *)v10 & 0xfffffffffffffffe;
            sub_1458874c0(a1, a2->f0x18_64);
            v11 = a1;
        } else {
            v12 = v1->f0x8_64;
            v13 = (struct s_141d114a0_33 *)(v12 & 0xfffffffffffffffe);
            if (v13 == NULL) {
                a2 = v1;
                continue;
            }
            v14 = v13->f0x8_64;
            if (((uint8_t)v14 & 1) != 0) {
                v13->f0x8_64 = v14 & 0xfffffffffffffffe;
                v15 = a2->f0x18_64 + 8;
                *(uint64_u *)v15 = *(uint64_u *)v15 | 1;
                sub_141b91360(a1, a2->f0x18_64);
                v16 = (struct s_141d114a0_1 *)a2->f0x18_64;
                v12 = v16->f0x8_64;
                v13 = (struct s_141d114a0_33 *)(v12 & 0xfffffffffffffffe);
                if (v13 == NULL) {
                    a2 = v16;
                    continue;
                }
            }
            v17 = (struct s_141d114a0_34 *)v13->f0x10_64;
            if (v17 != NULL) {
                v18 = v17->f0x8_64;
                if (((uint8_t)v18 & 1) != 0) {
                    v19 = (struct s_141d114a0_35 *)(v13->f0x8_64 & 0xfffffffffffffffe);
                    if (v19 == NULL) goto L_b36;
                    v20 = v19->f0x8_64;
                    goto L_b25;
                }
            }
            v21 = v13->f0x8_64;
            v19 = (struct s_141d114a0_35 *)(v21 & 0xfffffffffffffffe);
            if (v19 != NULL) {
                v20 = v19->f0x8_64;
                if ((v20 & 1) != 0) goto L_b25;
            }
            v13->f0x8_64 = v21 | 1;
            v22 = (void *)a2 + 24;
            a2 = *(ptr_u *)v22;
            continue;
        L_b25:
            if ((v20 & 1) == 0) {
                v18 = v17->f0x8_64;
            L_b36:
                v17->f0x8_64 = v18 & 0xfffffffffffffffe;
                v13->f0x8_8 = v13->f0x8_8 | 1;
                sub_1458874c0(a1, v13);
                v12 = *(uint64_u *)(a2->f0x18_64 + 8);
                v13 = (struct s_141d114a0_33 *)(v12 & 0xfffffffffffffffe);
                v19 = (struct s_141d114a0_35 *)(v13->f0x8_64 & 0xfffffffffffffffe);
            }
            v13->f0x8_64 = ((uint32_t)v12 & 1) | (uint64_t)v19;
            v23 = a2->f0x18_64 + 8;
            *(uint64_u *)v23 = *(uint64_u *)v23 & 0xfffffffffffffffe;
            v24 = (v13->f0x8_64 & 0xfffffffffffffffe) + 8;
            *(uint64_u *)v24 = *(uint64_u *)v24 & 0xfffffffffffffffe;
            sub_141b91360(a1, a2->f0x18_64);
            v11 = a1;
        }
        a2 = *(ptr_u *)v11;
    } while ((uint64_t)a2 != *(uint64_u *)a1);
    a2->f0x8_8 = a2->f0x8_8 & 0xfe;
    return;
}
