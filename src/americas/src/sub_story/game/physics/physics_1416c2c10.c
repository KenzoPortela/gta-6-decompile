#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416c2c10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

void sub_1416c2c10(struct s_1416c2c10_0 *a1)
{
    uint64_t v1, v2, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v17, v18;
    void *v3, *v4, *v15, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31,
        *v32, *v33, *v34;
    uint32_t v16;
    uint64_t local_30;

    sub_1416c3170(a1);
    v1 = a1->f0x120_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 24);
    }
    v2 = a1->f0x128_64;
    if (v2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 16);
    }
    v3 = (void *)a1->f0x130_64;
    if (v3 != NULL) {
        sub_140c1b950(v3 + 8);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 24);
    }
    sub_140c1b950((void *)a1 + 192);
    v4 = (void *)a1->f0xb0_64;
    if (v4 != NULL) {
        VCALL(v4, 4)(v4, 1);
    }
    v5 = a1->f0x80_64;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 32);
    }
    v6 = a1->f0x78_64;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 32);
    }
    v7 = a1->f0x70_64;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 104);
    }
    v8 = a1->f0x68_64;
    if (v8 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 104);
    }
    v9 = a1->f0x60_64;
    if (__builtin_expect(!!(v9 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 104);
    }
    v10 = a1->f0x58_64;
    if (v10 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 104);
    }
    a1->f0x44_32 = 0;
    v11 = a1->f0x48_64;
    sub_144fc9930(&local_30, 0);
    if (__builtin_expect(!!(v11 != 0), 0)) {
        sub_144d9c130(v11);
    }
    sub_144fd9d80(local_30);
    a1->f0x48_64 = 0;
    a1->f0x40_32 = 0;
    sub_144fc9930(&local_30, 0);
    sub_144fd9d80(local_30);
    a1->f0x48_64 = 0;
    a1->f0x34_32 = 0;
    v12 = a1->f0x38_64;
    sub_144fc9930(&local_30, 0);
    if (__builtin_expect(!!(v12 != 0), 0)) {
        sub_144d9c130(v12);
    }
    sub_144fd9d80(local_30);
    a1->f0x38_64 = 0;
    a1->f0x30_32 = 0;
    sub_144fc9930(&local_30, 0);
    sub_144fd9d80(local_30);
    a1->f0x38_64 = 0;
    a1->f0x24_32 = 0;
    v13 = a1->f0x28_64;
    sub_144fc9930(&local_30, 0);
    if (__builtin_expect(!!(v13 != 0), 0)) {
        sub_144d9c130(v13);
    }
    sub_144fd9d80(local_30);
    a1->f0x28_64 = 0;
    a1->f0x20_32 = 0;
    sub_144fc9930(&local_30, 0);
    sub_144fd9d80(local_30);
    a1->f0x28_64 = 0;
    a1->f0x14_32 = 0;
    v14 = a1->f0x18_64;
    sub_144fc9930(&local_30, 0);
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    sub_144fd9d80(local_30);
    a1->f0x18_64 = 0;
    a1->f0x10_32 = 0;
    sub_144fc9930(&local_30, 0);
    sub_144fd9d80(local_30);
    a1->f0x18_64 = 0;
    v15 = (void *)a1->f0x8_64;
    v16 = a1->f0x0_32;
    if (v16 != 0) {
        v17 = (uint64_t)v16 * 528;
        v18 = 0;
        do {
            v19 = v15 + v18;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_1416c30c0(v19 + 24);
            }
            v20 = v19 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                sub_1416c30c0(v19 + 56);
            }
            v21 = v19 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
                sub_1416c30c0(v19 + 88);
            }
            v22 = v19 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
                sub_1416c30c0(v19 + 120);
            }
            v23 = v19 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
                sub_1416c30c0(v19 + 152);
            }
            v24 = v19 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
                sub_1416c30c0(v19 + 184);
            }
            v25 = v19 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
                sub_1416c30c0(v19 + 216);
            }
            v26 = v19 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
                sub_1416c30c0(v19 + 248);
            }
            v27 = v19 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
                sub_1416c30c0(v19 + 280);
            }
            v28 = v19 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
                sub_1416c30c0(v19 + 312);
            }
            v29 = v19 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
                sub_1416c30c0(v19 + 344);
            }
            v30 = v19 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
                sub_1416c30c0(v19 + 376);
            }
            v31 = v19 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
                sub_1416c30c0(v19 + 408);
            }
            v32 = v19 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
                sub_1416c30c0(v19 + 440);
            }
            v33 = v19 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
                sub_1416c30c0(v19 + 472);
            }
            v34 = v19 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
                sub_1416c30c0(v19 + 504);
            }
            v18 = v18 + 528;
        } while (v17 != v18);
        v15 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    sub_144fc9930(&local_30, 0);
    if (v15 != NULL) {
        sub_144d9c130(v15);
    }
    sub_144fd9d80(local_30);
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    sub_144fc9930(&local_30, 0);
    sub_144fd9d80(local_30);
    a1->f0x8_64 = 0;
    return;
}

void sub_1416c30c0(struct s_1416c30c0_0 *a1)
{
    void *v1, *v5;
    uint32_t v2;
    uint64_t v3, v4;
    uint64_t local_28;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v1 + v4 + 8);
            if (__builtin_expect(!!(v5 != NULL), 0)) {
                VCALL(v5, 4)(v5, 1);
            }
            v4 = v4 + 24;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    sub_144fc9930(&local_28, 0);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_28);
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    sub_144fc9930(&local_28, 0);
    sub_144fd9d80(local_28);
    a1->f0x8_64 = 0;
    return;
}

void sub_1416c3170(struct s_1416c3170_0 *a1)
{
    uint32_t v1, v3, v4, v5, v11, v16;
    void *v2, *v10, *v12, *v15;
    uint64_t v6, v7, v8, v9, v13, v14;

    v1 = a1->f0x0_32;
    v3 = v1 << 4;
    v2 = (void *)a1->f0x8_64;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 528 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 528;
    v7 = (uint64_t)(v4 >> 4) * 528 + ((v4 & 0xf) << 5);
    if (v7 == v6) {
        return;
    }
    v8 = v6 + 16;
    v9 = v7 + 16;
    do {
        v10 = v2 + v9;
        v11 = *(uint32_u *)(v10 + 12);
        if (v11 != 0) {
            v12 = *(ptr_u *)(v10 + 16);
            v13 = ((uint64_t)v11 << 3) + ((uint64_t)v11 << 4);
            v14 = 0;
            do {
                v15 = *(ptr_u *)(v12 + v14);
                if (__builtin_expect(!!(v15 != NULL), 0)) {
                    VCALL(v15, 11)(v15, a1->f0x50_64);
                }
                v14 = v14 + 24;
            } while (v13 != v14);
        }
        if (v4 == v3) {
            v16 = v3;
            goto continue_b15;
        }
        v16 = v4 + 1;
        for (;;) {
            if (v16 >= v3) {
                if (v16 == v3) {
                    v16 = v3;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v16 >> 4) * 528 + (v16 & 0xf)))) break;
            v16 = v16 + 1;
        }
    continue_b15:
        v9 = (uint64_t)(v16 >> 4) * 528 + ((v16 & 0xf) << 5) + 16;
        v4 = v16;
    } while (v9 != v8);
    return;
}
