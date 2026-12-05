#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1409c7070.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140004380.h"
#include "unsorted/140007210.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002fb50.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14003f420.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140051b90.h"
#include "unsorted/140054d50.h"
#include "unsorted/140070440.h"
#include "unsorted/1400b25e0.h"
#include "unsorted/1400bf270.h"
#include "unsorted/1400c6b50.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/140117cd0.h"
#include "unsorted/140151a80.h"
#include "unsorted/140178180.h"
#include "unsorted/140264ac0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1404246d0.h"
#include "unsorted/140438fa0.h"
#include "unsorted/14049c1f0.h"
#include "unsorted/1404dec70.h"
#include "unsorted/14074f3f0.h"
#include "unsorted/1407dd600.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/1409c31d0.h"
#include "unsorted/1409c7a00.h"
#include "unsorted/1409c7a60.h"
#include "unsorted/140a87450.h"
#include "unsorted/140af8330.h"
#include "unsorted/140b78e60.h"
#include "unsorted/140c7fc30.h"
#include "unsorted/140e1ff90.h"
#include "unsorted/1411b29b0.h"
#include "unsorted/143c8e740.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144dd1230.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e37130.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144e7c540.h"
#include "unsorted/144ef63d0.h"
#include "unsorted/144ef6450.h"
#include "unsorted/144f136d0.h"
#include "unsorted/144f1b6c0.h"
#include "unsorted/14501c6b0.h"
#include "unsorted/145071840.h"
#include "unsorted/1451db530.h"
#include "unsorted/14543ff80.h"

void sub_1409c7070(struct s_1409c7070_0 *a1)
{
    uint64_t v1, v6, v8, v15;
    void *v2, *v13;
    uint32_t v3, v5, v12, v14;
    struct s_1409c7070_32 *v4;
    struct s_1409c7070_33 *v7;
    struct s_1409c75d0_0 *v9;
    struct s_1409c7830_0 *v10;
    struct s_1409c7070_34 *v11;
    uint32_t local_128;
    uint8_t local_e8[132];
    uint8_t local_50[40];

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = (void *)(v1 + 156);
    v3 = *(uint32_u *)v2;
    v4 = (struct s_1409c7070_32 *)sub_144e371c0(v3);
    if (v4 == NULL) {
        v5 = v3;
    } else {
        sub_1409c72a0(v4->f0x8_64, v4->f0x10_32);
        v5 = *(uint32_u *)v2;
    }
    v6 = sub_14074f4f0(v5);
    if (v6 != 0) {
        sub_1409c72b0(v6);
        v5 = *(uint32_u *)v2;
    }
    v7 = (struct s_1409c7070_33 *)sub_144e23bb0(v5);
    if (v7 != NULL) {
        if ((uint8_t)sub_1401781c0((__clobbered_rcx & 0xffffffffffff0000) | 4) != 0) {
            if ((v7->f0x10_8 & 1) != 0) {
                v8 = sub_140a875d0(v7);
                sub_140a87690(v7, local_e8);
                v9 = (struct s_1409c75d0_0 *)sub_144d9f7c0(*(uint32_u *)((v7->f0x8_64 & 0xfffffffffffffff0) + 156));
                sub_1409c75d0(v9, 4, *(uint16_u *)local_e8);
                if (__builtin_expect(!!((((int32_t)v8 < 0) | ((uint8_t)sub_1401781c0((__clobbered_rcx & 0xffffffffffff0000) | 8) ^ 1)) == 0), 0)) {
                    sub_1409c75d0(v9, 8, *(uint16_u *)local_e8);
                }
            }
        }
    }
    v10 = (struct s_1409c7830_0 *)sub_144dd7540(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v10 != NULL) {
        sub_1409c7830(v10);
    }
    if (__builtin_expect(!!(sub_1451db530(*(uint32_u *)v2) != 0), 0)) {
        sub_1409c78a0(a1, 0);
    }
    v11 = (struct s_1409c7070_34 *)sub_144e59150(*(uint32_u *)v2);
    if (v11 == NULL) {
        sub_1409c7490(a1, a1->f0x14_32);
        return;
    }
    sub_144ef63d0(local_50, v11);
    v12 = *(uint32_u *)(sub_144ef6450(v11->f0x15c_16) + 204);
    v13 = (void *)sub_140c80120(*(uint64_u *)(v1 + 32), *(uint16_u *)(v1 + 248), v12, local_50);
    if (__builtin_expect(!!(v13 == NULL), 1)) {
        sub_1409c7490(a1, a1->f0x14_32);
        return;
    }
    if (*(uint32_u *)v13 != 0) {
        sub_145071840(&local_128);
        sub_140afa170(local_e8, v13, 0, &local_128, 0);
        v14 = *(uint32_u *)&g_14abbef40;
        *(uint32_u *)&local_e8[104] = v14;
        *(uint32_u *)&local_e8[108] = v14;
        *(uint32_u *)&local_e8[100] = 0xffffffff;
        local_128 = 0xffffffff;
        sub_140afa120(*(uint32_u *)v2, &local_128, local_e8);
        if (*(uint16_u *)&local_e8[130] != 0) {
            v15 = *(uint64_u *)&local_e8[120];
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
        }
    }
    sub_1409c7490(a1, a1->f0x14_32);
    return;
}

void sub_1409c72a0(uint64_t a1, uint32_t a2)
{
    sub_1409c73c0(a1, (uint8_t)((a2 & 2) >> 1)); return;
}

void sub_1409c72b0(uint64_t a1)
{
    sub_140424c20(a1);
    sub_1409c72e0(a1);
    sub_1409c7440(a1);
    sub_1409c7330(a1); return;
}

int32_t sub_1409c72e0(void *a1)
{
    struct s_140054d50_0 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 96);
    v2 = sub_140070800(v1, a1);
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        return v2;
    }
    return sub_140424c70(v1, a1);
}

void sub_1409c7330(void *a1)
{
    struct s_140054d50_0 *v1;

    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 64);
    if (__builtin_expect(!!((uint8_t)sub_1409c7380(v1, a1) != 0), 0)) {
        return;
    }
    sub_140424c70(v1, a1); return;
}

int8_t sub_1409c7380(struct s_1409c7380_0 *a1, uint64_t a2)
{
    struct s_1409c7380_32 *v1;
    uint32_t v2;

    if (__builtin_expect(!!(a1->f0x197_8 != 1), 0)) {
        return 1;
    }
    v1 = *(ptr_u *)&g_1499aae40;
    v2 = (a2 - v1->f0x0_64) / v1->f0x8_32;
    return (*(uint32_u *)(a1->f0xa0_64 + ((uint64_t)((v2 >> 5) & 0x7ff) << 2)) >> (v2 & 0x1f)) & 1;
}

void sub_1409c73c0(uint64_t a1, uint8_t a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = (a1 & 0xfffffffffffffff0) + 156;
    v2 = *(uint32_u *)v1;
    if ((uint8_t)sub_14501cbf0(v2) != 0) {
        if (__builtin_expect(!!((uint8_t)sub_1409c7420(v2, 0x2002c) == 0), 1)) {
            sub_1409c7520(sub_144d9f7c0(*(uint32_u *)v1), a2); return;
        }
    }
    return;
}

int8_t sub_1409c7420(uint32_t a1, uint32_t a2)
{
    return sub_14543ff80(*(uint64_u *)&g_1499aad30, a1, a2);
}

void sub_1409c7440(void *a1)
{
    struct s_140054d50_0 *v1;

    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 56);
    if (__builtin_expect(!!((uint8_t)sub_140070800(v1, a1) != 0), 0)) {
        return;
    }
    sub_140424c70(v1, a1); return;
}

int32_t sub_1409c7490(struct s_1409c7490_0 *a1, uint32_t a2)
{
    int32_t v1;
    void *v2;
    int64_t v3;

    v1 = a1->f0x58_32;
    v2 = (void *)a1 + 8144;
    if (v1 > 2) {
        v3 = v1;
    } else {
        v3 = sub_1409c7500(v2, *(uint32_u *)(g_146540b58 + ((uint64_t)v1 << 2)));
    }
    a1->f0x58_32 = a2;
    if (__builtin_expect(!!(a2 > 2), 0)) {
        return v3;
    }
    return sub_1409c74f0(v2, *(uint32_u *)(g_146540b58 + ((uint64_t)a2 << 2)));
}

int32_t sub_1409c74f0(void *a1, int32_t a2)
{
    uint64_t v1;

    v1 = (uint64_t)a1 + ((int64_t)a2 << 1) + 9706;
    *(uint8_t *)v1 = *(uint8_t *)v1 + 1;
    return a2;
}

int32_t sub_1409c7500(void *a1, int32_t a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = (uint64_t)a1 + ((int64_t)a2 << 1) + 9706;
    v2 = *(uint8_t *)v1;
    if (v2 != 0) {
        *(uint8_t *)v1 = v2 - 1;
    }
    return a2;
}

uint64_t sub_1409c7520(struct s_1409c7520_0 *a1, uint8_t a2)
{
    uint64_t v1, v5;
    struct s_1409c7520_32 *v2;
    uint8_t v3, v4;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = (struct s_1409c7520_32 *)sub_144e59150(*(uint32_u *)(v1 + 156));
    v3 = v2->f0x2b_8;
    v4 = (v3 & 2) >> 1;
    if ((v4 & (v3 ^ 1)) != 0) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | v4;
    }
    if (a2 == 0) {
        return sub_1409c7640((void *)a1 + 7536);
    }
    v5 = sub_140051b90(*(uint64_u *)(v1 + 32));
    if ((uint8_t)v5 == 0) {
        return sub_1409c75a0((void *)a1 + 7536, 0);
    }
    return v5;
}

int8_t sub_1409c75a0(struct s_1409c75a0_0 *a1, uint8_t a2)
{
    uint64_t v1;

    v1 = sub_1409c76b0(a1, &g_1461f5df8, a2);
    if ((uint8_t)v1 != 0) {
        a1->f0x3d_8 = a1->f0x3d_8 & 0xef;
    }
    return v1;
}

void sub_1409c75d0(struct s_1409c75d0_0 *a1, uint16_t a2, uint16_t a3)
{
    struct s_1409c75d0_32 *v1;
    struct s_1409c75d0_33 *v2;

    if (a2 != 4) {
        return;
    }
    v1 = *(ptr_u *)&g_14ab83d78;
    v2 = (struct s_1409c75d0_33 *)sub_144f1ba00(v1->f0xc_32, v1->f0x10_64, a3);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if ((v2->f0x37_8 & 8) != 0) {
            if ((uint8_t)sub_144f14c70(a1->f0x14_32, 1) != 0) {
                sub_1409c4a90(a1, 0, 0);
            }
        }
    }
    sub_1409c7720(a1);
    a1->f0x165c_32 = 0;
    a1->f0x1708_8 = a1->f0x1708_8 | 0x20;
    return;
}

uint64_t sub_1409c7640(struct s_1409c7640_0 *a1)
{
    struct s_1409c7640_32 *v1;
    uint32_t v2, v3;
    uint32_t local_1c;

    v1 = (struct s_1409c7640_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x9c_32;
    v1 = *(ptr_u *)(sub_144d9f7c0(v2) + 3792);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v3 = *(uint32_u *)((void *)v1 + 64);
    local_1c = v3;
    v1 = (struct s_1409c7640_32 *)sub_144da28f0(v2);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v1 == 0), 0)) {
        if (v3 == 0) {
            return (uint64_t)v1;
        }
    } else {
        local_1c = 0x2312ac07;
    }
    v1 = (struct s_1409c7640_32 *)sub_1409c76b0(a1, &local_1c, 0);
    if ((uint8_t)(uint64_t)v1 != 0) {
        a1->f0x3d_8 = a1->f0x3d_8 & 0xef;
    }
    return (uint64_t)v1;
}

int8_t sub_1409c76b0(struct s_1409c76b0_0 *a1, void *a2, uint8_t a3)
{
    uint8_t v1, v2;
    uint64_t v3;

    v1 = a1->f0x3d_8;
    if (((v1 >> 4) & (a3 ^ 1)) != 0 || a1->f0x18_32 == *(uint32_u *)a2) {
        v2 = 0;
    } else {
        a1->f0x3d_8 = (a3 << 4) | (v1 & 0xe7) | 8;
        a1->f0x20_32 = *(uint32_u *)a2;
        v3 = sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
        sub_140afb4c0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1400), v3);
        v2 = 1;
    }
    return v2;
}

void sub_1409c7720(struct s_1409c7720_0 *a1)
{
    void *v1, *v2;
    struct s_1409c7720_32 *v3;
    uint32_t v4;
    uint8_t v5;
    struct s_1409c7720_33 *v6;
    uint64_t v7;
    struct s_1400b25e0_0 *v8;
    uint8_t local_48[9];
    uint8_t local_38[32];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = v1 + 156;
    v3 = (struct s_1409c7720_32 *)sub_144e63d10(*(uint32_u *)v2);
    if (v3 != NULL) {
        sub_1411b3c40(v3, 0);
        v3->f0x237_8 = v3->f0x237_8 & 0xef;
    }
    v4 = a1->f0x14_32;
    if ((uint8_t)sub_144f14c70(v4, 3) != 0) {
        v5 = 1;
    } else {
        v6 = (struct s_1409c7720_33 *)sub_144dd1230(*(uint32_u *)v2);
        if (v6 == NULL) {
            v5 = 0;
        } else {
            v5 = v6->f0x10_8 & 1;
        }
    }
    *(ptr_u *)local_48 = v1;
    *(uint8_t *)&local_48[8] = v5;
    *(ptr_u *)local_38 = local_48;
    *(ptr_u *)&local_38[8] = (void *)sub_143c8e740;
    *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    sub_1402e5b80(4, local_38);
    v7 = sub_144e6ea40(*(uint32_u *)v2);
    if (v7 != 0) {
        v8 = (struct s_1400b25e0_0 *)sub_144e6e9f0(v7);
        *(uint8_t *)local_38 = 0;
        sub_140264ac0(v8, 0x3d478425, local_38, 0x8000);
        sub_1400b25e0(v8, 0x192b7b84);
        sub_140b78e60(v1, 0, (__clobbered_r8 & 0xffffffffffff0000) | 0xffff);
        sub_14004f840(a1);
    }
    return;
}

void sub_1409c7830(struct s_1409c7830_0 *a1)
{
    if (__builtin_expect(!!((uint8_t)sub_1404dec70(a1->f0x8_64 & 0xfffffffffffffff0) != 0), 0)) {
        return;
    }
    sub_1409c7860(a1); return;
}

void sub_1409c7860(void *a1)
{
    struct s_1409c7860_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = *(ptr_u *)&g_1499ab230;
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a1 - v1->f0x0_64) / v2;
    sub_144e7c6d0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1499aad40 + 1088) + 264), v3, v2); return;
}

void sub_1409c78a0(struct s_1409c78a0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t local_30[16];

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (__builtin_expect(!!(((uint8_t)a2 & 0x10) != 0), 0)) {
        sub_14049c2b0((void *)a1 + 5920);
        if (!((a2 >> 28) & 1)) {
            *(uint64_u *)&local_30[8] = 2;
            *(uint64_u *)local_30 = 0x3f000000bf800000;
            sub_140e232d0(a1, 0x94d9d58d, 3, 0.0, 0, 0, local_30);
        }
    }
    sub_1409c7a00((void *)a1 + 5296, 0.0);
    *(uint32_u *)local_30 = 0;
    *(uint64_u *)&local_30[8] = 0x500000000;
    sub_1409c7a60(local_30, 0.0);
    a1->f0x1490_32 = *(uint32_u *)local_30;
    a1->f0x1494_32 = 0x3f000000;
    a1->f0x1498_64 = *(uint64_u *)&local_30[8];
    a1->f0x14a0_32 = 0;
    sub_1409c4a90(a1, 0, 0);
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x40_16 = 0;
    a1->f0x43_64 = 0;
    a1->f0x48_64 = 0;
    sub_1409c7490(a1, 0);
    if ((uint8_t)sub_1409c79d0(*(uint32_u *)(v1 + 156)) != 0) {
        a1->f0xec9_8 = a1->f0xec9_8 | 2;
    }
    return;
}

int8_t sub_1409c79d0(uint32_t a1)
{
    struct s_1409c79d0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1409c79d0_32 *)sub_14501d0a0(a1);
    if (__builtin_expect(!!(v1 == NULL || v1->f0x69_8 != 1), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x7c_32 == 2;
    }
    return v2;
}
