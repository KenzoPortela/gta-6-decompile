#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140beddc0.h"
#include "unsorted/1400065c0.h"
#include "unsorted/140007340.h"
#include "unsorted/140014c20.h"
#include "unsorted/14006e640.h"
#include "unsorted/14012ac20.h"
#include "unsorted/140787a40.h"
#include "unsorted/140787a70.h"
#include "unsorted/140c192b0.h"
#include "unsorted/1414f55e0.h"
#include "unsorted/141517f60.h"
#include "unsorted/144ec8b40.h"
#include "unsorted/144ec8b50.h"
#include "unsorted/145088850.h"
#include "unsorted/1453d54b0.h"

void sub_140beddc0(void *a1)
{
    int32_t v1;
    uint64_t v2;
    void *v3;
    uint32_t local_1c;

    local_1c = 9;
    if (__builtin_expect(!!((uint8_t)sub_140bede90(*(uint32_u *)a1, &local_1c) != 0), 0)) {
        v1 = local_1c;
        v2 = sub_140bee000((uint32_t)v1);
        v3 = a1 + 8;
        sub_140bede40(v3, (uint8_t)v2);
        sub_140bedf40(v3, (uint32_t)v1);
        sub_140bedf90(v3, a1 + (((int64_t)v1 << 7) + ((int64_t)v1 << 2)) + 92); return;
    }
    sub_140bede40(a1 + 8, 0); return;
}

void sub_140bede40(struct s_140bede40_0 *a1, uint8_t a2)
{
    struct s_141517f60_0 *v1;
    uint8_t local_1c[4];

    if (__builtin_expect(!!(a1->f0x18_8 != a2), 0)) {
        a1->f0x18_8 = a2;
        sub_144ec8b40();
        v1 = (struct s_141517f60_0 *)sub_140787a40();
        sub_1414f55e0(local_1c);
        sub_141517f60(v1, (void *)a1 + 24, local_1c, 0);
    }
    return;
}

int8_t sub_140bede90(uint32_t a1, void *a2)
{
    bool v1;
    uint32_t v2;

    v1 = a1 != 0;
    if (__builtin_expect(!!(!v1), 1)) {
        return v1;
    }
    if (__builtin_expect(!!(((uint8_t)a1 & 1) != 0), 0)) {
        v2 = 0;
    } else if (((uint8_t)a1 & 2) != 0) {
        v2 = 1;
    } else if (((uint8_t)a1 & 4) != 0) {
        v2 = 2;
    } else if (((uint8_t)a1 & 8) != 0) {
        v2 = 3;
    } else if (((uint8_t)a1 & 0x10) != 0) {
        v2 = 4;
    } else if (((uint8_t)a1 & 0x20) != 0) {
        v2 = 5;
    } else if (((uint8_t)a1 & 0x40) != 0) {
        v2 = 6;
    } else if ((int8_t)a1 < 0) {
        v2 = 7;
    } else if ((a1 >> 8) & 1) {
        v2 = 8;
    } else if ((a1 >> 9) & 1) {
        v2 = 9;
    } else if ((a1 >> 10) & 1) {
        v2 = 10;
    } else if ((a1 >> 11) & 1) {
        v2 = 11;
    } else {
        if (__builtin_expect(!!(!((a1 >> 12) & 1)), 1)) {
            return v1;
        }
        v2 = 12;
    }
    *(uint32_u *)a2 = v2;
    return v1;
}

void sub_140bedf40(struct s_140bedf40_0 *a1, uint32_t a2)
{
    struct s_141517f60_0 *v1;
    uint8_t local_1c[4];

    if (__builtin_expect(!!(a1->f0x8_32 != a2), 0)) {
        a1->f0x8_32 = a2;
        sub_144ec8b40();
        v1 = (struct s_141517f60_0 *)sub_140787a40();
        sub_1414f55e0(local_1c);
        sub_141517f60(v1, (void *)a1 + 8, local_1c, 0);
    }
    return;
}

void sub_140bedf90(struct s_140bedf90_0 *a1, void *a2)
{
    void *v1;
    struct s_141517f60_0 *v2;
    uint8_t local_1c[4];

    v1 = (void *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 == a2), 1)) {
        return;
    }
    if (__builtin_expect(!!(a2 != NULL && v1 != NULL), 1)) {
        if ((uint32_t)strcmp(v1, a2) == 0) {
            return;
        }
    }
    sub_140c1b970((void *)a1 + 16, a2);
    sub_144ec8b40();
    v2 = (struct s_141517f60_0 *)sub_140787a40();
    sub_1414f55e0(local_1c);
    sub_141517f60(v2, (void *)a1 + 16, local_1c, 0);
    return;
}

int32_t sub_140bee000(uint32_t a1)
{
    uint64_t r15;
    uint32_t v1;
    uint64_t v2, v4, v5, v6;
    struct s_140bee000_33 *v3;

    sub_144ec8b40();
    v1 = *(uint32_u *)(sub_1453d54b0() + 20);
    v2 = sub_1450903f0(v1);
    sub_144ec8b40();
    v3 = (struct s_140bee000_33 *)sub_144ec8b50();
    v4 = sub_14006e640(v3->f0x20_64, v3->f0x28_16, 0xbaab6434);
    v5 = sub_14006e640(v3->f0x20_64, v3->f0x28_16, 0x8d41e8ea);
    v6 = sub_14006e640(v3->f0x20_64, v3->f0x28_16, 0xa053bda2);
    if (__builtin_expect(!!((uint8_t)v4 != 0 || (uint8_t)v5 != 0 || (uint8_t)v6 != 0), 0)) {
        if (a1 == 7 || a1 == 9) {
            return 0;
        }
    }
    return (r15 & 0xffffffffffffff00) | ((a1 == 5) | ((uint8_t)v2 ^ 1));
}
