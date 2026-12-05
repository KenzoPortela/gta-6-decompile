#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14067b160.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140094770.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14019a000.h"
#include "unsorted/140ba3960.h"
#include "unsorted/14535f100.h"

uint64_t sub_14067b160(struct s_14067b160_0 *a1, struct s_14067b160_1 *a2, struct s_14067b160_2 *a3)
{
    int32_t v1, v5, v17, v19, v26, v27;
    uint64_t v2, v3, v6, v7, v8, v9, v10, v11, v14, v15, v16, v18, v20, v22, v23, v24, v28, v29, v30;
    struct s_14067b160_32 *v4, *v12;
    uint16_t v13;
    void *v21, *v25;

    if ((uint8_t)sub_14067b400(a1, a2) == 0) {
        sub_14535f100(a1, a2);
    }
    a2->f0x38_16 = a2->f0x38_16 + 1;
    v1 = a1->f0x58_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = __clobbered_r8;
        v3 = v1;
        v4 = NULL;
    } else {
        v5 = v1 - 1;
        v6 = (((uint64_t)a2 >> 33) ^ (uint64_t)a2) * 0xff51afd7ed558ccd;
        v7 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
        v8 = (v7 >> 33) ^ v7;
        v2 = a1->f0x60_64;
        v4 = (struct s_14067b160_32 *)(v2 + ((uint64_t)(v5 & (uint32_t)v8) << 7));
        v9 = *(uint64_u *)v4;
        if (v9 == 0) {
            v3 = v5;
            v4 = NULL;
        } else {
            for (;;) {
                v10 = ((v9 >> 33) ^ v9) * 0xff51afd7ed558ccd;
                v11 = ((v10 >> 33) ^ v10) * 0xc4ceb9fe1a85ec53;
                if (((v11 >> 33) ^ v11) == v8) {
                    v3 = v5;
                    break;
                }
                v4 = (struct s_14067b160_32 *)(v2 + ((uint64_t)((uint32_t)(((uint64_t)v4 - v2 + 128) >> 7) & v5) << 7));
                v9 = *(uint64_u *)v4;
                if (v9 == 0) {
                    v3 = v5;
                    v4 = NULL;
                    break;
                }
            }
        }
    }
    v12 = v4 == NULL ? v4 : (void *)v4 + 8;
    v13 = a2->f0x38_16;
    a2->f0x38_16 = v13 - 1;
    if (__builtin_expect(!!(v13 == 1), 0)) {
        VCALL(a2, 0)(a2, 1, v2, v3);
    }
    VCALL(a3, 1)(a3);
    v14 = (((uint64_t)a3 >> 33) ^ (uint64_t)a3) * 0xff51afd7ed558ccd;
    v15 = ((v14 >> 33) ^ v14) * 0xc4ceb9fe1a85ec53;
    v16 = (v15 >> 33) ^ v15;
    for (;;) {
    continue_b10:
        v17 = v12->f0x0_32;
        if (v17 != 0) {
            v18 = v12->f0x8_64;
            v19 = v17 - 1;
            v20 = v19 & (uint32_t)v16;
            v21 = (void *)(v18 + (v20 << 3));
            v22 = *(uint64_u *)v21;
            v23 = ((v22 >> 33) ^ v22) * 0xff51afd7ed558ccd;
            v24 = ((v23 >> 33) ^ v23) * 0xc4ceb9fe1a85ec53;
            v25 = (void *)((v24 >> 33) ^ v24);
            if ((uint64_t)v25 != v16) {
                do {
                    if (v22 != 0) goto continue_14067b33d;
                    v26 = v12->f0x4_32;
                    if (__builtin_expect(!!(v26 == v17 * 75 / 100), 0)) {
                        sub_140ba3dc0(v12, v17 << 1);
                        goto continue_b10;
                    }
                    *(ptr_u *)v21 = a3;
                    v12->f0x4_32 = v26 + 1;
                    v27 = ((uint64_t)v21 - v18) >> 3;
                    for (;;) {
                        if (v17 == v27 || *(uint64_u *)(v18 + ((uint64_t)v27 << 3)) != 0) break;
                        v27 = v27 + 1;
                    }
                    sub_14067b3f0(a3);
                    return ((uint64_t (*)(FD_ANYARGS))sub_14067b3e0)(a3, a1);
                continue_14067b33d:
                    v20 = (uint32_t)(((uint64_t)v21 - v18 + 8) >> 3) & v19;
                    v21 = (void *)(v18 + (v20 << 3));
                    v22 = *(uint64_u *)v21;
                    v28 = ((v22 >> 33) ^ v22) * 0xff51afd7ed558ccd;
                    v29 = ((v28 >> 33) ^ v28) * 0xc4ceb9fe1a85ec53;
                } while (((v29 >> 33) ^ v29) != v16);
                v25 = v21;
            }
            if (__builtin_expect(!!(v17 == (uint32_t)v20), 1)) {
                v30 = v17;
            } else {
                for (;;) {
                    v30 = (uint32_t)v20;
                    if (*(uint64_u *)(v18 + (v30 << 3)) != 0) break;
                    v30 = (uint32_t)(v20 + 1);
                    if (v19 == (uint32_t)v20) {
                        v20 = v30;
                        break;
                    }
                    v20 = v30;
                }
            }
            VCALL(a3, 2)(a3, v30, v25, v20);
            return ((uint64_t (*)(FD_ANYARGS))sub_14067b3e0)(a3, a1);
        }
        sub_140ba3dc0(v12, v17 << 1);
    }
}

void sub_14067b3e0(struct s_14067b3e0_0 *a1, void *a2)
{
    a1->f0x18_64 = (uint64_t)a2;
    return;
}

void sub_14067b3f0(struct s_14067b3f0_0 *a1)
{
    a1->f0x28_32 = a1->f0x28_32 + 1;
    return;
}

uint64_t sub_14067b400(struct s_14067b400_0 *a1, struct s_14067b400_1 *a2)
{
    bool v1;
    uint64_t v2, v3, v5, v6, v7, v10, v11, v12, v13, v16;
    uint32_t v4, v8, v14;
    void *v9;
    uint16_t v15;

    v1 = a2 == NULL;
    if (__builtin_expect(!!(v1), 0)) {
        v2 = a1->f0x58_32;
        v3 = a1->f0x60_64;
    } else {
        a2->f0x38_16 = a2->f0x38_16 + 1;
        v4 = a1->f0x58_32;
        if (v4 == 0) {
            v2 = 0;
            v3 = a1->f0x60_64;
        } else {
            v3 = a1->f0x60_64;
            v5 = (((uint64_t)a2 >> 33) ^ (uint64_t)a2) * 0xff51afd7ed558ccd;
            v6 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
            v7 = (v6 >> 33) ^ v6;
            v8 = v4 - 1;
            v9 = (void *)(v3 + ((uint64_t)(v8 & (uint32_t)v7) << 7));
            v10 = *(uint64_u *)v9;
            if (v10 == 0) {
                v2 = v4;
                v3 = a1->f0x60_64;
            } else {
                for (;;) {
                    v11 = (uint64_t)v9 - v3;
                    v12 = ((v10 >> 33) ^ v10) * 0xff51afd7ed558ccd;
                    v13 = ((v12 >> 33) ^ v12) * 0xc4ceb9fe1a85ec53;
                    if (((v13 >> 33) ^ v13) == v7) break;
                    v9 = (void *)(v3 + ((uint64_t)((uint32_t)((v11 + 128) >> 7) & v8) << 7));
                    v10 = *(uint64_u *)v9;
                    if (v10 == 0) {
                        v2 = v4;
                        v3 = a1->f0x60_64;
                        goto L_b11;
                    }
                }
                v14 = v11 >> 7;
                for (;;) {
                    if (v4 == v14) {
                        v2 = v4;
                        break;
                    }
                    v2 = v14;
                    if (*(uint64_u *)(v3 + (v2 << 7)) != 0) break;
                    v14 = v14 + 1;
                }
            }
        }
    }
L_b11:
    if (!v1) {
        v15 = a2->f0x38_16;
        a2->f0x38_16 = v15 - 1;
        if (__builtin_expect(!!(v15 == 1), 0)) {
            VCALL(a2, 0)(a2, 1);
        }
    }
    v16 = ((uint64_t)a1->f0x58_32 << 7) + a1->f0x60_64;
    return (v16 & 0xffffffffffffff00) | (uint8_t)(v3 + ((uint64_t)(uint32_t)v2 << 7) != v16);
}
