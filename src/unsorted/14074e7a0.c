#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14074e7a0.h"
#include "unsorted/140435d90.h"
#include "unsorted/140494cd0.h"
#include "unsorted/1405dcc20.h"
#include "unsorted/14290e670.h"
#include "unsorted/144db8ed0.h"
#include "unsorted/144e3ee00.h"

int32_t sub_14074e7a0(void *a1)
{
    struct s_14074e7a0_32 *v1;
    uint64_t v2, v3, v4, v6, v7;
    uint32_t v5;

    v1 = *(ptr_u *)a1;
    if (__builtin_expect(!!(v1->f0x11c_32 == 0), 0)) {
        return 0;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = v1->f0x120_64 + v2;
        v5 = *(uint32_u *)(v4 + 108);
        if (__builtin_expect(!!(v5 == 14), 1)) {
            v6 = sub_1405dd380(v1, (uint32_t)v3);
            v1 = *(ptr_u *)a1;
            if ((uint8_t)v6 != 0) {
                return sub_14074e860((uint64_t)*(uint32_u *)(v4 + 104) * 88 + v1->f0x100_64);
            }
        } else {
            if (v5 != 3) goto continue_b4;
            v7 = sub_1405dd380(v1, (uint32_t)v3);
            v1 = *(ptr_u *)a1;
            if ((uint8_t)v7 != 0) {
                return sub_14290e670(*(uint32_u *)(v1->f0x50_64 + ((uint64_t)*(uint32_u *)(v4 + 104) << 7)));
            }
        }
    continue_b4:
        v3 = v3 + 1;
        v2 = v2 + 128;
    } while (v3 < v1->f0x11c_32);
    return 0;
}

int8_t sub_14074e860(struct s_14074e8f0_0 *a1)
{
    uint8_t local_68[80];

    *(uint64_u *)&local_68[8] = 0;
    *(uint64_u *)&local_68[24] = 0;
    *(uint64_u *)&local_68[40] = 0;
    *(uint64_u *)&local_68[56] = 0;
    *(uint64_u *)&local_68[72] = 0;
    sub_140435d90(local_68);
    sub_14074e8f0(a1, local_68);
    return sub_14074e8b0(local_68);
}

int8_t sub_14074e8b0(struct s_14074ead0_0 *a1)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3;

    v1 = *(uint32_u *)sub_14074e8e0(a1);
    if (__builtin_expect(!!((v1 & 0x1fffffff) == 0), 0)) {
        v2 = 0;
    } else {
        v3 = sub_144e3ee00(v1);
        v2 = (uint8_t)v3 ^ 1;
    }
    return v2;
}

uint64_t sub_14074e8e0(struct s_14074ead0_0 *a1)
{
    return sub_14074e970(a1);
}

void sub_14074e8f0(struct s_14074e8f0_0 *a1, struct s_14074e8f0_1 *a2)
{
    a2->f0x0_8 = a1->f0x0_8;
    a2->f0x8_64 = a1->f0x8_64;
    a2->f0x10_32 = a1->f0x10_32;
    a2->f0x14_32 = a1->f0x14_32;
    a2->f0x18_64 = a1->f0x18_64;
    a2->f0x20_32 = a1->f0x20_32;
    a2->f0x24_32 = a1->f0x24_32;
    a2->f0x28_64 = a1->f0x28_64;
    a2->f0x30_32 = a1->f0x30_32;
    a2->f0x34_32 = a1->f0x34_32;
    a2->f0x38_64 = a1->f0x38_64;
    a2->f0x40_32 = a1->f0x40_32;
    a2->f0x44_32 = a1->f0x44_32;
    a2->f0x48_64 = a1->f0x48_64;
    a2->f0x50_32 = a1->f0x50_32;
    a2->f0x54_32 = a1->f0x54_32;
    return;
}

void *sub_14074e970(struct s_14074ead0_0 *a1)
{
    uint64_t v1, v2, v3, v6, v7, v9, v11, v13, v15;
    uint32_t v4, v5, v10, v12, v14;
    void *v8;

    v1 = sub_14074ead0(a1);
    v2 = ((v1 >> 33) ^ v1) * 0xff51afd7ed558ccd;
    v3 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
    v4 = *(uint32_u *)&g_1495886b8;
    if (v4 == 0) {
        __trap("bp");
    }
    v5 = v4 - 1;
    v6 = *(uint64_u *)&g_1495886c0;
    v7 = v5 & ((uint32_t)(v3 >> 33) ^ (uint32_t)v3);
    v8 = (void *)(v6 + (v7 << 4));
    v9 = *(uint64_u *)v8;
    if (__builtin_expect(!!(v9 != v1), 0)) {
        for (;;) {
            if (v9 == 0) {
                if (*(uint32_u *)&g_1495886bc == v4 * 75 / 100) {
                    __trap("bp");
                }
                *(uint64_u *)v8 = v1;
                *(uint32_u *)&g_1495886bc = *(uint32_u *)&g_1495886bc + 1;
                v6 = *(uint64_u *)&g_1495886c0;
                v10 = *(uint32_u *)&g_1495886b8;
                v11 = (uint64_t)v8 - v6;
                v12 = v11 >> 4;
                if (v10 != (uint32_t)(v11 >> 4)) {
                    do {
                        if (*(uint64_u *)(v6 + ((uint64_t)v12 << 4)) != 0) {
                            v13 = v12;
                            *(uint32_u *)(v6 + (v13 << 4) + 8) = 0x80000000;
                            return (void *)(v6 + (v13 << 4) + 8);
                        }
                        v14 = v12 + 1;
                        v12 = v14;
                    } while (v10 != v12);
                    v12 = v10;
                }
                v13 = v12;
                *(uint32_u *)(v6 + (v13 << 4) + 8) = 0x80000000;
                return (void *)(v6 + (v13 << 4) + 8);
            }
            v7 = (uint32_t)(((uint64_t)v8 - v6 + 16) >> 4) & v5;
            v8 = (void *)(v6 + (v7 << 4));
            v9 = *(uint64_u *)v8;
            if (v9 == v1) break;
        }
    }
    for (;;) {
        if (v4 == (uint32_t)v7) {
            v15 = v4;
            break;
        }
        v15 = (uint32_t)v7;
        if (*(uint64_u *)(v6 + (v15 << 4)) != 0) break;
        v7 = (uint32_t)v7 + 1;
    }
    return (void *)(v6 + ((uint64_t)(uint32_t)v15 << 4) + 8);
}

uint64_t sub_14074ead0(struct s_14074ead0_0 *a1)
{
    uint8_t local_28[40];

    *(uint64_u *)local_28 = a1->f0x8_64;
    *(uint64_u *)&local_28[8] = a1->f0x18_64;
    *(uint64_u *)&local_28[16] = a1->f0x28_64;
    *(uint64_u *)&local_28[24] = a1->f0x38_64;
    *(uint64_u *)&local_28[32] = a1->f0x48_64;
    return sub_144db9200(local_28, 40);
}
