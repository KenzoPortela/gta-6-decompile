#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1408e02c0.h"

void *sub_1408e02c0(void)
{
    uint64_t local_10;

    local_10 = 0;
    sub_1408e0310(&local_10);
    sub_1408e0390(&local_10);
    sub_1408e0410(&local_10);
    sub_1408e0490(&local_10);
    sub_1408e0510(&local_10);
    return (void *)local_10;
}

void sub_1408e0310(void *a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;
    struct s_1408e0310_32 *v4, *v5;
    int32_t v6, v7;
    int64_t v8, v9, v10, v11, v12, v13;

    v1 = *(uint16_u *)&g_14ab5ce90;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = *(ptr_u *)&g_14ab5ce88;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(v2 + (v3 << 3));
            if (v4->f0x1c_32 == 1 && v4->f0x20_32 != 0) {
                v5 = *(ptr_u *)a1;
                if (v5 == NULL) {
                    *(ptr_u *)a1 = v4;
                    return;
                }
                v6 = v4->f0x28_32;
                v7 = v5->f0x28_32;
                if (v6 > v7) {
                    *(ptr_u *)a1 = v4;
                    return;
                }
                v8 = v4->f0x8_64;
                v9 = v4->f0x10_64;
                v10 = v8 > v9 ? v8 : v9;
                v11 = v5->f0x8_64;
                v12 = v5->f0x10_64;
                v13 = v11 > v12 ? v11 : v12;
                if (v6 != v7) {
                    return;
                }
                if (v10 < v13) {
                    *(ptr_u *)a1 = v4;
                    return;
                }
                return;
            }
            v3 = v3 + 1;
            if (v1 == v3) break;
        }
    }
    if (__builtin_expect(!!(*(uint64_u *)a1 != 0), 0)) {
        return;
    }
    v4 = NULL;
    *(ptr_u *)a1 = v4;
    return;
}

void sub_1408e0390(void *a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;
    struct s_1408e0390_32 *v4, *v5;
    int32_t v6, v7;
    int64_t v8, v9, v10, v11, v12, v13;

    v1 = *(uint16_u *)&g_14ab5cea0;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = *(ptr_u *)&g_14ab5ce98;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(v2 + (v3 << 3));
            if (v4->f0x1c_32 == 1 && v4->f0x20_32 != 0) {
                v5 = *(ptr_u *)a1;
                if (v5 == NULL) {
                    *(ptr_u *)a1 = v4;
                    return;
                }
                v6 = v4->f0x28_32;
                v7 = v5->f0x28_32;
                if (v6 > v7) {
                    *(ptr_u *)a1 = v4;
                    return;
                }
                v8 = v4->f0x8_64;
                v9 = v4->f0x10_64;
                v10 = v8 > v9 ? v8 : v9;
                v11 = v5->f0x8_64;
                v12 = v5->f0x10_64;
                v13 = v11 > v12 ? v11 : v12;
                if (v6 != v7) {
                    return;
                }
                if (v10 < v13) {
                    *(ptr_u *)a1 = v4;
                    return;
                }
                return;
            }
            v3 = v3 + 1;
            if (v1 == v3) break;
        }
    }
    if (__builtin_expect(!!(*(uint64_u *)a1 != 0), 0)) {
        return;
    }
    v4 = NULL;
    *(ptr_u *)a1 = v4;
    return;
}

void sub_1408e0410(void *a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;
    struct s_1408e0410_32 *v4, *v5;
    int32_t v6, v7;
    int64_t v8, v9, v10, v11, v12, v13;

    v1 = *(uint16_u *)&g_14ab5ceb0;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = *(ptr_u *)&g_14ab5cea8;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(v2 + (v3 << 3));
            if (v4->f0x1c_32 == 1 && v4->f0x20_32 != 0) {
                v5 = *(ptr_u *)a1;
                if (v5 == NULL) {
                    *(ptr_u *)a1 = v4;
                    return;
                }
                v6 = v4->f0x28_32;
                v7 = v5->f0x28_32;
                if (v6 > v7) {
                    *(ptr_u *)a1 = v4;
                    return;
                }
                v8 = v4->f0x8_64;
                v9 = v4->f0x10_64;
                v10 = v8 > v9 ? v8 : v9;
                v11 = v5->f0x8_64;
                v12 = v5->f0x10_64;
                v13 = v11 > v12 ? v11 : v12;
                if (v6 != v7) {
                    return;
                }
                if (v10 < v13) {
                    *(ptr_u *)a1 = v4;
                    return;
                }
                return;
            }
            v3 = v3 + 1;
            if (v1 == v3) break;
        }
    }
    if (__builtin_expect(!!(*(uint64_u *)a1 != 0), 0)) {
        return;
    }
    v4 = NULL;
    *(ptr_u *)a1 = v4;
    return;
}

void sub_1408e0490(void *a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;
    struct s_1408e0490_32 *v4, *v5;
    int32_t v6, v7;
    int64_t v8, v9, v10, v11, v12, v13;

    v1 = *(uint16_u *)&g_14ab5cec0;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = *(ptr_u *)&g_14ab5ceb8;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(v2 + (v3 << 3));
            if (v4->f0x1c_32 == 1 && v4->f0x20_32 != 0) {
                v5 = *(ptr_u *)a1;
                if (v5 == NULL) {
                    *(ptr_u *)a1 = v4;
                    return;
                }
                v6 = v4->f0x28_32;
                v7 = v5->f0x28_32;
                if (v6 > v7) {
                    *(ptr_u *)a1 = v4;
                    return;
                }
                v8 = v4->f0x8_64;
                v9 = v4->f0x10_64;
                v10 = v8 > v9 ? v8 : v9;
                v11 = v5->f0x8_64;
                v12 = v5->f0x10_64;
                v13 = v11 > v12 ? v11 : v12;
                if (__builtin_expect(!!(v6 != v7 || v10 >= v13), 0)) {
                    return;
                }
                *(ptr_u *)a1 = v4;
                return;
            }
            v3 = v3 + 1;
            if (v1 == v3) break;
        }
    }
    if (*(uint64_u *)a1 != 0) {
        return;
    }
    v4 = NULL;
    *(ptr_u *)a1 = v4;
    return;
}

void sub_1408e0510(void *a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;
    struct s_1408e0510_32 *v4, *v5;
    int32_t v6, v7;
    int64_t v8, v9, v10, v11, v12, v13;

    v1 = *(uint16_u *)&g_14ab5ced0;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = *(ptr_u *)&g_14ab5cec8;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(v2 + (v3 << 3));
            if (v4->f0x1c_32 == 1 && v4->f0x20_32 != 0) {
                v5 = *(ptr_u *)a1;
                if (v5 == NULL) {
                    *(ptr_u *)a1 = v4;
                    return;
                }
                v6 = v4->f0x28_32;
                v7 = v5->f0x28_32;
                if (v6 > v7) {
                    *(ptr_u *)a1 = v4;
                    return;
                }
                v8 = v4->f0x8_64;
                v9 = v4->f0x10_64;
                v10 = v8 > v9 ? v8 : v9;
                v11 = v5->f0x8_64;
                v12 = v5->f0x10_64;
                v13 = v11 > v12 ? v11 : v12;
                if (v6 != v7) {
                    return;
                }
                if (v10 < v13) {
                    *(ptr_u *)a1 = v4;
                    return;
                }
                return;
            }
            v3 = v3 + 1;
            if (v1 == v3) break;
        }
    }
    if (__builtin_expect(!!(*(uint64_u *)a1 != 0), 0)) {
        return;
    }
    v4 = NULL;
    *(ptr_u *)a1 = v4;
    return;
}
