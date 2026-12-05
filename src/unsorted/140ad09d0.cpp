#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ad09d0.h"
#include "unsorted/140003340.h"
#include "unsorted/140003730.h"
#include "unsorted/140006c10.h"
#include "unsorted/140008a30.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140014c20.h"
#include "unsorted/14001b8c0.h"
#include "unsorted/14003aff0.h"
#include "unsorted/140040480.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400686d0.h"
#include "unsorted/14006dc20.h"
#include "unsorted/140096e60.h"
#include "unsorted/1400b0140.h"
#include "unsorted/140107ca0.h"
#include "unsorted/1401083f0.h"
#include "unsorted/14010feb0.h"
#include "unsorted/140320090.h"
#include "unsorted/140324f20.h"
#include "unsorted/14032cf30.h"
#include "unsorted/14032f930.h"
#include "unsorted/140340810.h"
#include "unsorted/140345430.h"
#include "unsorted/140a89e00.h"
#include "unsorted/140b69420.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ec4dc0.h"
#include "unsorted/144f4b750.h"
#include "unsorted/144f97130.h"
#include "unsorted/144faf600.h"
#include "unsorted/14501f480.h"
#include "unsorted/1451a3230.h"
#include "unsorted/1451a3260.h"
#include "unsorted/1452a40a0.h"
#include "unsorted/145647140.h"
#include "unsorted/1456ecd10.h"

void sub_140ad09d0(void *a1, struct s_140ad0dd0_0 *a2, struct s_140ad16b0_2 *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v2, v3, v4, v5;
    struct s_140ad09d0_32 *v6;
    uint8_t local_a8[8];
    uint8_t local_a0[37];
    uint8_t local_78[56];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    *(ptr_u *)&local_78[48] = a1;
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_78[32] = 0;
    v1 = sub_140ad0dd0(a2, ((struct s_140008a30_3 *)(local_78)));
    v2 = (uint32_t)v1;
    __chkstk();
    v3 = (uint64_t)local_a8 - ((v2 + 15) & 0xfffffffffffffff0);
    v4 = v3 - 16;
    *(ptr_u *)v4 = a3;
    sub_140ad0c10(((struct s_140ad1120_0 *)(a2)), ((struct s_1400095e0_35 *)(v3)), (uint32_t)v1, ((struct s_140ad0c10_3 *)(local_78)), __unset(stack_28));
    *(uint64_u *)local_a0 = v3;
    *(uint64_u *)&local_a0[8] = v2;
    *(uint128_u *)&local_a0[16] = 0;
    *(uint64_u *)&local_a0[29] = 0;
    *(uint64_u *)v4 = 0;
    *(uint8_t *)(v3 - 24) = 0;
    *(uint8_t *)(v3 - 40) = 0;
    *(uint8_t *)(v3 - 32) = 39;
    *(uint32_u *)(v3 - 48) = 264;
    v5 = ((uint64_t)(sub_140ad0ad0((uint32_t)v1 >> 2, 4, 0, ((struct s_14006dc20_1 *)(local_a0)), __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48))));
    v6 = ((struct s_14032f930_33 *)(*(ptr_u *)&local_78[48]));
    v6->f0x1e0_64 = v5;
    sub_140ad0cf0(((struct s_140ad0cf0_0 *)(v6)), ((struct s_140ad16b0_0 *)(a2)), a3);
    return;
}

void *sub_140ad0ad0(uint32_t a1, uint16_t a2, uint8_t a3, struct s_14006dc20_1 *a4, uint32_t a5, uint8_t a6, uint8_t a7, uint8_t a8, uint64_t a9)
{
    struct s_144faf600_0 *v1;
    uint8_t v2, v3;
    uint32_t v4, v7, v8;
    struct s_140ad0ad0_32 *v5;
    struct s_140ad0ad0_33 *v6;
    uint64_t v9;
    uint8_t local_54[12];
    uint64_t local_48;

    v1 = (struct s_144faf600_0 *)a9;
    v2 = a7;
    v3 = a6;
    v4 = a5;
    if (v1 != NULL) {
        sub_144faf600(v1);
    }
    sub_1452a40a0(&local_48, v4);
    v5 = (struct s_140ad0ad0_32 *)local_48;
    sub_140320090(v5, a1, a2, a3, v4, v3, v2, a8);
    if ((uint8_t)sub_144ec54f0(v5, a4) == 0) {
        sub_144d9c130(((uint64_t)(v5)));
        v5 = NULL;
    } else {
        if (((uint8_t)v4 & 8) == 0) {
            return (void *)v5;
        }
        *(uint64_u *)local_54 = 0xffffffff00000000;
        *(uint32_u *)&local_54[8] = 0;
        v6 = (struct s_140ad0ad0_33 *)v5->f0x28_64;
        v6->f0x8_64 = (uint64_t)v5;
        v6->f0x10_8 = 20;
        v6->f0x12_32 = 0xffffffff;
        v6->f0x16_16 = 0xffff;
        v7 = (uint32_t)v5->f0xc_16 & 0xfff;
        v8 = v5->f0x8_32 * v7;
        if (__builtin_expect(!!(v8 == 0), 0)) {
            *(uint32_u *)local_54 = 0xffffffff;
            v9 = 0xffffffff;
        } else {
            v9 = 0;
        }
        if ((uint32_t)(v9 - 1) * v7 > v8) {
            *(uint32_u *)&local_54[4] = v8 / v7 - (uint32_t)v9;
        }
        sub_144ec5bb0(((struct class_1461ecda0 *)(v5->f0x28_64)), v5, ((struct s_140005a50_0 *)(local_54)));
    }
    return (void *)v5;
}

void sub_140ad0c10(struct s_140ad13a0_0 *a1, struct s_140ad0c10_1 *a2, uint32_t a3, struct s_140ad0c10_3 *a4, uint64_t a5)
{
    struct s_140ad14e0_3 *v1;

    v1 = (struct s_140ad14e0_3 *)a5;
    a2->f0x20_64 = a4->f0x20_64;
    *(v256_u *)a2 = *(v256_u *)a4;
    if (a3 >= 41) {
        memset(((char *)((void *)a2)) + 40, 0, a3 - 40);
    }
    sub_140ad14e0(((struct s_140340810_0 *)(a1)), a2, (uint16_t)a4->f0x8_32, v1);
    sub_140ad13a0(a1, a2, (uint16_t)a4->f0xc_32, v1);
    sub_140ad25d0(((struct s_140ad1170_0 *)(a1)), a2, (uint16_t)a4->f0x10_32, v1);
    sub_140ad35f0(((struct s_140ad11c0_0 *)(a1)), a2, (uint16_t)a4->f0x14_32, v1);
    sub_140ad2190(((struct s_1402cbb80_37 *)(a1)), a2, (uint16_t)a4->f0x18_32, v1);
    sub_140ad2b20(((struct s_14032e030_46 *)(a1)), a2, (uint16_t)a4->f0x1c_32, v1);
    sub_140ad1d90(((struct s_140ad12b0_0 *)(a1)), a2, a4->f0x20_32, v1);
    sub_140ad19a0(((struct s_140068730_33 *)(a1)), a2, (uint16_t)a4->f0x24_32, v1); return;
}

void sub_140ad0cf0(struct s_140ad0cf0_0 *a1, struct s_140ad16b0_0 *a2, struct s_140ad16b0_2 *a3)
{
    float v1;
    struct class_1461e0360 *v2;
    uint8_t local_70[37];
    uint8_t local_48[48];

    *(v256_u *)&local_48[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_48 = v256(0, 0, 0, 0);
    sub_140ad16b0(a2, ((struct s_140ad16b0_1 *)(local_48)), a3);
    v1 = *(float_u *)&local_48[12];
    *(ptr_u *)local_70 = local_48;
    *(uint64_u *)&local_70[8] = 48;
    *(uint128_u *)&local_70[16] = 0;
    *(uint64_u *)&local_70[29] = 0;
    if (__builtin_expect(!!(v1 > 0.0f), 0)) {
        if (*(float_u *)&local_48[44] > 0.0f) {
            if (a1->f0x1d8_64 == 0) {
                v2 = (struct class_1461e0360 *)sub_144f97130(64);
                ((struct class_1461e0340 *)((struct class_1461e0340 *)v2))->ctor_2();
                v2->f0x38_64 = 0;
                v2->vt = ((struct class_1461e0360_vtbl *)((void *)&g_1461e0360));
                a1->f0x1d8_64 = (uint64_t)v2;
                sub_140b69420(((struct class_1461e0350 *)(v2)), 3, 16, 0, ((uint64_t)(local_70)), 4, 0);
            }
        }
    }
    return;
}

int32_t sub_140ad0dd0(struct s_140ad0dd0_0 *a1, struct s_140ad0dd0_1 *a2)
{
    uint64_t v1, v5, v6, v7, v8, v9, v10, v11, v12;
    struct s_140ad0dd0_32 *v2;
    struct s_140ad0dd0_33 *v3;
    float v4;
    uint32_t local_24;

    local_24 = 40;
    v1 = sub_140ad1000(((struct s_140340810_0 *)(a1)));
    if (__builtin_expect(!!(a1->f0x80_32 != 0 && a1->f0x75_8 == 1), 0)) {
        v2 = (struct s_140ad0dd0_32 *)a1->f0x60_64;
        if (v2 != NULL) {
            v3 = (struct s_140ad0dd0_33 *)v2->f0x40_64;
            if (v3 != NULL) {
                v4 = a1->f0x6c_f32;
                a2->f0x0_f32 = v4 * v3->f0x78_f32;
                a2->f0x4_f32 = v4 * v3->f0x88_f32;
            }
        }
    }
    v5 = sub_140ad10d0(((struct s_140340810_0 *)(a1)));
    sub_140ad0fc0(&local_24, (uint32_t)v5, ((struct s_140014c20_0 *)(a2)));
    v6 = sub_140ad1120(((struct s_140ad1120_0 *)(a1)));
    sub_140ad0f40(&local_24, (uint32_t)v6, ((struct s_140006c10_32 *)(a2)));
    v7 = sub_140ad1170(((struct s_140ad1170_0 *)(a1)));
    sub_140ad0f00(&local_24, (uint32_t)v7, ((struct s_140003340_34 *)(a2)));
    v8 = sub_140ad11c0(((struct s_140ad11c0_0 *)(a1)));
    sub_140ad0f60(&local_24, (uint32_t)v8, ((struct s_140050480_35 *)(a2)));
    v9 = sub_140ad1210(((struct s_1402cbb80_37 *)(a1)));
    sub_140ad0fe0(&local_24, (uint32_t)v9, ((struct s_140003730_35 *)(a2)));
    v10 = sub_140ad1260(((struct s_14032e030_46 *)(a1)));
    sub_140ad0f80(&local_24, (uint32_t)v10, ((struct s_140057c80_38 *)(a2)));
    v11 = sub_140ad12b0(((struct s_140ad12b0_0 *)(a1)));
    sub_140ad0f20(&local_24, (uint32_t)v11, (uint16_t)v1, ((struct s_14003aff0_32 *)(a2)));
    v12 = sub_140ad1300(((struct s_140068730_33 *)(a1)));
    sub_140ad0fa0(&local_24, (uint32_t)v12, ((struct s_140040480_32 *)(a2)));
    return local_24;
}

void sub_140ad0f00(void *a1, uint32_t a2, struct s_140ad0f00_2 *a3)
{
    a3->f0x10_32 = *(uint16_u *)a1 + (uint64_t)(a2 << 28) + 0x5c0000;
    *(uint32_u *)a1 = *(uint32_u *)a1 + a2 * 92;
    return;
}

void sub_140ad0f20(void *a1, uint64_t a2, uint16_t a3, struct s_140ad0f20_3 *a4)
{
    a4->f0x20_32 = (*(uint32_u *)a1 << 16) | a3;
    *(uint32_u *)a1 = *(uint32_u *)a1 + ((uint32_t)(a2 * 3) << 4);
    return;
}

void sub_140ad0f40(void *a1, uint32_t a2, struct s_140ad0f40_2 *a3)
{
    a3->f0xc_32 = *(uint16_u *)a1 + (uint64_t)(a2 << 28) + 0x200000;
    *(uint32_u *)a1 = *(uint32_u *)a1 + (a2 << 5);
    return;
}

void sub_140ad0f60(void *a1, uint32_t a2, struct s_140ad0f60_2 *a3)
{
    a3->f0x14_32 = *(uint16_u *)a1 + (uint64_t)(a2 << 28) + 0x400000;
    *(uint32_u *)a1 = *(uint32_u *)a1 + (a2 << 6);
    return;
}

void sub_140ad0f80(void *a1, uint32_t a2, struct s_140ad0f80_2 *a3)
{
    a3->f0x1c_32 = *(uint16_u *)a1 + (uint64_t)(a2 << 28) + 0xe00000;
    *(uint32_u *)a1 = *(uint32_u *)a1 + a2 * 224;
    return;
}

void sub_140ad0fa0(void *a1, uint32_t a2, struct s_140ad0fa0_2 *a3)
{
    a3->f0x24_32 = *(uint16_u *)a1 + (uint64_t)(a2 << 28) + 0x400000;
    *(uint32_u *)a1 = *(uint32_u *)a1 + (a2 << 6);
    return;
}

void sub_140ad0fc0(void *a1, uint64_t a2, struct s_140ad0fc0_2 *a3)
{
    a3->f0x8_32 = *(uint16_u *)a1 + (uint64_t)((uint32_t)a2 << 28) + 0x300000;
    *(uint32_u *)a1 = *(uint32_u *)a1 + ((uint32_t)(a2 * 3) << 4);
    return;
}

void sub_140ad0fe0(void *a1, uint64_t a2, struct s_140ad0fe0_2 *a3)
{
    a3->f0x18_32 = *(uint16_u *)a1 + (uint64_t)((uint32_t)a2 << 28) + 0x300000;
    *(uint32_u *)a1 = *(uint32_u *)a1 + ((uint32_t)(a2 * 3) << 4);
    return;
}

int32_t sub_140ad1000(struct s_140ad10d0_0 *a1)
{
    bool v1;
    uint64_t v2;
    uint32_t v3, v4, v5, v6, v7, v8, v9;

    v1 = (uint32_t)sub_140ad1350(((struct s_140096f50_198 *)(a1))) != 0;
    v2 = (uint32_t)sub_140ad12b0(((struct s_140ad12b0_0 *)(a1))) == 0 ? (uint32_t)v1 : (uint32_t)((uint64_t)v1 + 128);
    v3 = v2 + ((uint64_t)((uint32_t)sub_140ad10d0(a1) != 0) << 1);
    v4 = ((uint32_t)((uint32_t)sub_140ad1120(((struct s_140ad1120_0 *)(a1))) != 0) << 4) | v3;
    v5 = ((uint32_t)((uint32_t)sub_140ad1170(((struct s_140ad1170_0 *)(a1))) != 0) << 5) | v4;
    v6 = (uint32_t)((uint32_t)sub_140ad1210(((struct s_1402cbb80_37 *)(a1))) != 0) << 3;
    v7 = ((uint32_t)((uint32_t)sub_140ad1260(((struct s_14032e030_46 *)(a1))) != 0) << 6) | v6;
    v8 = ((uint32_t)((uint32_t)sub_140ad11c0(((struct s_140ad11c0_0 *)(a1))) != 0) << 2) | v7;
    v9 = ((uint32_t)((uint32_t)sub_140ad1300(((struct s_140068730_33 *)(a1))) != 0) << 8) | v8 | v5;
    return v9;
}

int32_t sub_140ad10d0(struct s_140ad10d0_0 *a1)
{
    int32_t v1;
    uint64_t v2;
    uint32_t v3;
    void *v4;
    uint8_t v5;
    struct s_140ad10d0_32 *v6;

    v1 = a1->f0x210_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0;
    }
    v2 = 0;
    v3 = 0;
    for (;;) {
        v4 = ((char *)((void *)a1)) + v2;
        if (*(uint8_t *)(((char *)(v4)) + 261) != 1) {
            v5 = 0;
        } else {
            v6 = ((struct s_14000b810_32 *)(*(ptr_u *)(((char *)(v4)) + 240)));
            if (v6 == NULL) {
                v5 = 0;
            } else {
                v5 = v6->f0x40_64 != 0;
            }
        }
        v2 = v2 + 128;
        v3 = v3 + v5;
        if ((uint64_t)((int64_t)v1 << 7) == v2) break;
    }
    return v3;
}

int32_t sub_140ad1120(struct s_140ad1120_0 *a1)
{
    int32_t v1;
    uint64_t v2;
    uint32_t v3;
    void *v4;
    struct s_140ad1120_32 *v5;
    uint8_t v6;

    v1 = a1->f0x7c0_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = 0;
        for (;;) {
            v4 = ((char *)((void *)a1)) + v2;
            if (*(uint8_t *)(((char *)(v4)) + 1717) == 1) {
                v5 = ((struct s_14000b810_32 *)(*(ptr_u *)(((char *)(v4)) + 1696)));
                if (v5 != NULL) {
                    v6 = v5->f0x40_64 != 0;
                    goto continue_b5;
                }
            }
            v6 = 0;
        continue_b5:
            v2 = v2 + 128;
            v3 = v3 + v6;
            if ((uint64_t)((int64_t)v1 << 7) == v2) {
                return v3;
            }
        }
    }
    return 0;
}

int32_t sub_140ad1170(struct s_140ad1170_0 *a1)
{
    int32_t v1;
    uint64_t v2;
    uint32_t v3;
    void *v4;
    struct s_140ad1170_32 *v5;
    uint8_t v6;

    v1 = a1->f0x9d0_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = 0;
        for (;;) {
            v4 = ((char *)((void *)a1)) + v2;
            if (*(uint8_t *)(((char *)(v4)) + 2117) == 1) {
                v5 = ((struct s_14000b810_32 *)(*(ptr_u *)(((char *)(v4)) + 2096)));
                if (v5 != NULL) {
                    v6 = v5->f0x40_64 != 0;
                    goto continue_b5;
                }
            }
            v6 = 0;
        continue_b5:
            v2 = v2 + 128;
            v3 = v3 + v6;
            if ((uint64_t)((int64_t)v1 << 7) == v2) {
                return v3;
            }
        }
    }
    return 0;
}

int32_t sub_140ad11c0(struct s_140ad11c0_0 *a1)
{
    int32_t v1;
    uint64_t v2;
    uint32_t v3;
    void *v4;
    uint8_t v5;
    struct s_140ad11c0_32 *v6;

    v1 = a1->f0x420_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0;
    }
    v2 = 0;
    v3 = 0;
    for (;;) {
        v4 = ((char *)((void *)a1)) + v2;
        if (*(uint8_t *)(((char *)(v4)) + 661) != 1) {
            v5 = 0;
        } else {
            v6 = ((struct s_14000b810_32 *)(*(ptr_u *)(((char *)(v4)) + 640)));
            if (v6 == NULL) {
                v5 = 0;
            } else {
                v5 = v6->f0x40_64 != 0;
            }
        }
        v2 = v2 + 128;
        v3 = v3 + v5;
        if ((uint64_t)((int64_t)v1 << 7) == v2) break;
    }
    return v3;
}

int32_t sub_140ad1210(struct s_140ad1210_0 *a1)
{
    int32_t v1;
    uint64_t v2;
    uint32_t v3;
    void *v4;
    uint8_t v5;
    struct s_140ad1210_32 *v6;

    v1 = a1->f0x630_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0;
    }
    v2 = 0;
    v3 = 0;
    for (;;) {
        v4 = ((char *)((void *)a1)) + v2;
        if (*(uint8_t *)(((char *)(v4)) + 1189) != 1) {
            v5 = 0;
        } else {
            v6 = ((struct s_14000b810_32 *)(*(ptr_u *)(((char *)(v4)) + 1168)));
            if (v6 == NULL) {
                v5 = 0;
            } else {
                v5 = v6->f0x40_64 != 0;
            }
        }
        v2 = v2 + 128;
        v3 = v3 + v5;
        if ((uint64_t)((int64_t)v1 << 7) == v2) break;
    }
    return v3;
}

int32_t sub_140ad1260(struct s_140ad1260_0 *a1)
{
    int32_t v1;
    uint64_t v2;
    uint32_t v3;
    void *v4;
    struct s_140ad1260_32 *v5;
    uint8_t v6;

    v1 = a1->f0xbe0_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = 0;
        for (;;) {
            v4 = ((char *)((void *)a1)) + v2;
            if (*(uint8_t *)(((char *)(v4)) + 2645) == 1) {
                v5 = ((struct s_14000b810_32 *)(*(ptr_u *)(((char *)(v4)) + 2624)));
                if (v5 != NULL) {
                    v6 = v5->f0x40_64 != 0;
                    goto continue_b5;
                }
            }
            v6 = 0;
        continue_b5:
            v2 = v2 + 128;
            v3 = v3 + v6;
            if ((uint64_t)((int64_t)v1 << 7) == v2) {
                return v3;
            }
        }
    }
    return 0;
}

int32_t sub_140ad12b0(struct s_140ad12b0_0 *a1)
{
    int32_t v1;
    uint64_t v2;
    uint32_t v3;
    void *v4;
    uint8_t v5;
    struct s_140ad12b0_32 *v6;

    v1 = a1->f0xc70_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0;
    }
    v2 = 0;
    v3 = 0;
    for (;;) {
        v4 = ((char *)((void *)a1)) + v2;
        if (*(uint8_t *)(((char *)(v4)) + 3173) != 1) {
            v5 = 0;
        } else {
            v6 = ((struct s_14000b810_32 *)(*(ptr_u *)(((char *)(v4)) + 3152)));
            if (v6 == NULL) {
                v5 = 0;
            } else {
                v5 = v6->f0x40_64 != 0;
            }
        }
        v2 = v2 + 128;
        v3 = v3 + v5;
        if ((uint64_t)((int64_t)v1 << 7) == v2) break;
    }
    return v3;
}

int32_t sub_140ad1300(struct s_140ad1300_0 *a1)
{
    int32_t v1;
    uint64_t v2;
    uint32_t v3;
    void *v4;
    uint8_t v5;
    struct s_140ad1300_32 *v6;

    v1 = a1->f0xe80_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0;
    }
    v2 = 0;
    v3 = 0;
    for (;;) {
        v4 = ((char *)((void *)a1)) + v2;
        if (*(uint8_t *)(((char *)(v4)) + 3317) != 1) {
            v5 = 0;
        } else {
            v6 = ((struct s_14000b810_32 *)(*(ptr_u *)(((char *)(v4)) + 3296)));
            if (v6 == NULL) {
                v5 = 0;
            } else {
                v5 = v6->f0x40_64 != 0;
            }
        }
        v2 = v2 + 128;
        v3 = v3 + v5;
        if ((uint64_t)((int64_t)v1 << 7) == v2) break;
    }
    return v3;
}

int32_t sub_140ad1350(struct s_140ad1350_0 *a1)
{
    int32_t v1;
    uint64_t v2;
    uint32_t v3;
    void *v4;
    uint8_t v5;
    struct s_140ad1350_32 *v6;

    v1 = a1->f0x80_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0;
    }
    v2 = 0;
    v3 = 0;
    for (;;) {
        v4 = ((char *)((void *)a1)) + v2;
        if (*(uint8_t *)(((char *)(v4)) + 117) != 1) {
            v5 = 0;
        } else {
            v6 = ((struct s_14000b810_32 *)(*(ptr_u *)(((char *)(v4)) + 96)));
            if (v6 == NULL) {
                v5 = 0;
            } else {
                v5 = v6->f0x40_64 != 0;
            }
        }
        v2 = v2 + 128;
        v3 = v3 + v5;
        if ((uint64_t)((int64_t)v1 << 7) == v2) break;
    }
    return v3;
}

void sub_140ad13a0(struct s_140ad13a0_0 *a1, void *a2, uint16_t a3, struct s_140ad2ad0_1 *a4)
{
    int32_t v1;
    struct s_140ad13a0_32 *v2;
    uint32_t v3;
    uint64_t v4, v7;
    struct s_140ad13a0_33 *v5, *v8;
    struct s_140ad13a0_34 *v6, *v13;
    float v9, v10, v12;
    bool v11, v14;

    v1 = a1->f0x7c0_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_140ad13a0_32 *)(((char *)((void *)a1)) + 1600));
    v3 = 0;
    v4 = (int64_t)v1 << 7;
    do {
        if (v2->f0x75_8 != 1) goto continue_b15;
        v5 = (struct s_140ad13a0_33 *)v2->f0x60_64;
        if (v5 == NULL) goto continue_b15;
        v6 = (struct s_140ad13a0_34 *)v5->f0x40_64;
        if (v6 == NULL) goto continue_b15;
        v7 = (uint64_t)a2 + a3 + ((uint64_t)v3 << 5);
        *(uint32_u *)v7 = (uint32_t)sub_140ad2ad0(v2, a4);
        *(uint64_u *)(v7 + 4) = v6->f0x80_64;
        *(uint32_u *)(v7 + 12) = v6->f0x88_32;
        v8 = (struct s_140ad13a0_33 *)v2->f0x60_64;
        if (__builtin_expect(!!(v8 == NULL), 0)) {
            *(uint32_u *)(v7 + 16) = 0x3f800000;
            v9 = v2->f0x6c_f32;
        } else {
            v10 = v2->f0x6c_f32;
            v11 = v8->f0x5f_8 != 0;
            if (v11) {
                v12 = v10;
            } else {
                v12 = 1.0f;
            }
            *(float_u *)(v7 + 16) = v12 * v8->f0x50_f32;
            v13 = (struct s_140ad13a0_34 *)v8->f0x40_64;
            v14 = v13 == NULL;
            if (v14) {
                v9 = v10;
            } else {
                v9 = 1.0f;
            }
            if (!v14 && !v11) {
                if (v13->f0xac_8 != 0) {
                    v9 = 1.0f;
                } else {
                    v9 = v10;
                }
            }
        }
        *(float_u *)(v7 + 20) = v9;
        v3 = v3 + 1;
    continue_b15:
        v2 = ((struct s_140ad13a0_32 *)(((char *)((void *)v2)) + 128));
        v4 = v4 - 128;
    } while (v4 != 0);
    return;
}

void sub_140ad14e0(struct s_140ad14e0_0 *a1, void *a2, uint16_t a3, struct s_140ad14e0_3 *a4)
{
    int32_t v1;
    struct s_140ad14e0_32 *v2;
    uint64_t v3, v5, v6, v17, v21;
    struct s_140ad14e0_33 *v4, *v7;
    float v8, v10;
    bool v9;
    struct s_140ad14e0_38 *v11;
    struct s_140ad14e0_41 *v12;
    struct s_140ad14e0_42 *v13;
    uint128_t v14;
    struct s_140ad14e0_39 *v15;
    struct s_140ad14e0_40 *v16;
    struct s_140ad14e0_34 *v18;
    struct s_140ad14e0_35 *v19;
    struct s_140ad14e0_36 *v20;
    uint64_t local_60;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0x210_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    local_54 = 0;
    v2 = ((struct s_140ad13a0_32 *)(((char *)((void *)a1)) + 144));
    v3 = (int64_t)v1 << 7;
    for (;;) {
        if (v2->f0x75_8 == 1) {
            v4 = (struct s_140ad14e0_33 *)v2->f0x60_64;
            if (v4 != NULL) {
                v5 = v4->f0x40_64;
                local_50 = v5;
                if (v5 != 0) {
                    v6 = (uint64_t)a2 + a3 + (uint64_t)local_54 * 48;
                    local_60 = v6;
                    *(uint32_u *)v6 = (uint32_t)sub_140ad2ad0(v2, a4);
                    *(uint32_u *)(v6 + 4) = (uint32_t)sub_144f4c680(((struct s_140ad13a0_33 *)(local_50 + 16)), a4->f0x4_32, ((void *)(a4->f0x8_64)));
                    v7 = (struct s_140ad14e0_33 *)v2->f0x60_64;
                    if (__builtin_expect(!!(v7 != NULL), 0)) {
                        v8 = v2->f0x6c_f32;
                        v9 = v7->f0x5f_8 != 0;
                        if (v9) {
                            v10 = v8;
                        } else {
                            v10 = 1.0f;
                        }
                        *(float_u *)(local_60 + 8) = v10 * v7->f0x50_f32;
                        v11 = (struct s_140ad14e0_38 *)v7->f0x40_64;
                        if (__builtin_expect(!!(v11 == NULL), 0)) {
                            v12 = (struct s_140ad14e0_41 *)local_60;
                            v13 = (struct s_140ad14e0_42 *)local_50;
                            v12->f0xc_f32 = v8;
                            v12->f0x1c_32 = v13->f0x7c_32;
                            v14 = *(uint128_t *)(((char *)((void *)v7)) + 32);
                        } else {
                            if (v9 || v11->f0xac_8 != 0) {
                                v8 = 1.0f;
                            }
                            v15 = (struct s_140ad14e0_39 *)local_60;
                            v16 = (struct s_140ad14e0_40 *)local_50;
                            v15->f0xc_f32 = v8;
                            v15->f0x1c_32 = v16->f0x7c_32;
                            v14 = v_fadd32x4(*(uint128_t *)(((char *)((void *)v11)) + 64), *(uint128_u *)(((char *)((void *)v7)) + 32));
                        }
                        v17 = v_fadd32x4(v14, *(uint128_u *)(((char *)((void *)v2)) + 64));
                    } else {
                        v18 = (struct s_140ad14e0_34 *)local_60;
                        v19 = (struct s_140ad14e0_35 *)local_50;
                        v18->f0x8_32 = 0x3f800000;
                        v18->f0xc_32 = v2->f0x6c_32;
                        v18->f0x1c_32 = v19->f0x7c_32;
                        v17 = *(uint128_t *)(((char *)((void *)v2)) + 64);
                    }
                    v20 = (struct s_140ad14e0_36 *)local_60;
                    v20->f0x20_64 = v17;
                    sub_1456ecd10(v2, &local_48);
                    v21 = local_48;
                    local_54 = local_54 + 1;
                    v20->f0x28_64 = v21;
                }
            }
        }
        if (v3 == 128) break;
        v2 = ((struct s_140ad13a0_32 *)(((char *)((void *)v2)) + 128));
        v3 = v3 - 128;
    }
    return;
}

void sub_140ad16b0(struct s_140ad16b0_0 *a1, struct s_140ad16b0_1 *a2, struct s_140ad16b0_2 *a3)
{
    int32_t v1;
    struct s_140ad16b0_32 *v2;
    uint64_t v3;
    struct s_140ad16b0_33 *v4, *v8, *v18;
    struct s_140ad16b0_34 *v5, *v10, *v20;
    uint32_t v6;
    float v7, v9, v11, v19, v21, v22, v23;
    uint128_t v12, v13, v14, v15, v16, v17;
    uint64_t local_e8;

    *(v256_u *)&a2->f0x10_64 = v256(0, 0, 0, 0);
    *(v256_u *)a2 = v256(0, 0, 0, 0);
    v1 = a1->f0xf10_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = ((struct s_140ad13a0_32 *)(((char *)((void *)a1)) + 3728));
    v3 = (int64_t)v1 << 7;
    for (;;) {
        if (v2->f0x75_8 == 1) {
            v4 = (struct s_140ad16b0_33 *)v2->f0x60_64;
            if (v4 != NULL) {
                v5 = (struct s_140ad16b0_34 *)v4->f0x40_64;
                if (v5 != NULL) {
                    if (v4->f0x5f_8 != 0 || v5->f0xac_8 != 0) {
                        v6 = 0x3f800000;
                    } else {
                        v6 = v2->f0x6c_32;
                    }
                    a2->f0xc_32 = v6;
                    a2->f0x20_64 = v_fadd32x4(v_fadd32x4(*(uint128_t *)(((char *)((void *)v4)) + 32), *(uint128_u *)(((char *)((void *)v2)) + 64)), *(uint128_u *)(((char *)((void *)v5)) + 64));
                    sub_1456ecd10(v2, &local_e8);
                    a2->f0x10_64 = local_e8;
                    v7 = v2->f0x50_f32;
                    v8 = (struct s_140ad16b0_33 *)v2->f0x60_64;
                    if (v8 != NULL) {
                        v9 = v8->f0x30_f32;
                        v10 = (struct s_140ad16b0_34 *)v8->f0x40_64;
                        if (v10 != NULL) {
                            v9 = v9 + v10->f0x50_f32;
                        }
                        v7 = v9 + v7;
                    }
                    v11 = v7 * 0.017453292f;
                    v12 = (uint128_t)as_u32(v11 + 1.5707964f);
                    v13 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0), v_shuffle32x4(v12, v12, 0, 0, 0, 0), 0, 4, 1, 5);
                    v14 = v_fround_rne32x4(v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v13));
                    v15 = v_fmuladd32x4(v14, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v13);
                    v16 = v_fmul32x4(v15, v15);
                    v17 = v_fmuladd32x4(v16, v_fmuladd32x4(v16, v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    a2->f0x18_64 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v14) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v17, v15), v_fmuladd32x4(v_fneg32x4(v15), v17, u128(0x8000000080000000, 0x8000000080000000)));
                    v18 = (struct s_140ad16b0_33 *)v2->f0x60_64;
                    if (v18 == NULL) {
                        a2->f0x28_32 = 0x3f800000;
                        v19 = 1.0f;
                    } else {
                        v20 = (struct s_140ad16b0_34 *)v18->f0x40_64;
                        if (v20 == NULL) {
                            v21 = 1.0f;
                        } else {
                            if (v20->f0xac_8 != 0) {
                                v22 = v2->f0x6c_f32;
                            } else {
                                v22 = 1.0f;
                            }
                            v21 = v22 * v20->f0x78_f32;
                        }
                        a2->f0x28_f32 = v21;
                        if (v18->f0x5f_8 != 0) {
                            v23 = v2->f0x6c_f32;
                        } else {
                            v23 = 1.0f;
                        }
                        v19 = v23 * v18->f0x50_f32;
                    }
                    a2->f0x2c_f32 = v19;
                    a2->f0x8_32 = (uint32_t)sub_144f4c680(((struct s_140ad13a0_33 *)(v5)), a3->f0x4_32, ((void *)(a3->f0x8_64)));
                    a2->f0x0_32 = (uint32_t)sub_140ad2ad0(v2, a3);
                }
            }
        }
        if (v3 == 128) break;
        v2 = ((struct s_140ad13a0_32 *)(((char *)((void *)v2)) + 128));
        v3 = v3 - 128;
    }
    return;
}

void sub_140ad19a0(struct s_140ad19a0_0 *a1, void *a2, uint16_t a3, struct s_140ad19a0_3 *a4)
{
    int32_t v1;
    struct s_140ad19a0_32 *v2;
    uint32_t v3;
    uint64_t v4, v7, v11;
    struct s_140ad19a0_33 *v5, *v10, *v18, *v28;
    struct s_140ad19a0_34 *v6, *v13, *v20, *v30;
    float v8, v17, v19, v21, v29, v31, v32, v33;
    uint128_t v9, v12, v14, v15, v16, v22, v23, v24, v25, v26, v27;

    v1 = a1->f0xe80_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = ((struct s_140ad13a0_32 *)(((char *)((void *)a1)) + 3200));
    v3 = 0;
    v4 = (int64_t)v1 << 7;
    for (;;) {
        if (v2->f0x75_8 == 1) {
            v5 = (struct s_140ad19a0_33 *)v2->f0x60_64;
            if (v5 != NULL) {
                v6 = (struct s_140ad19a0_34 *)v5->f0x40_64;
                if (v6 != NULL) {
                    v7 = (uint64_t)a2 + a3 + ((uint64_t)v3 << 6);
                    *(uint32_u *)(v7 + 56) = v6->f0xaa_8 + ((uint64_t)v6->f0xab_8 << 1) + ((uint64_t)v2->f0x77_8 << 2);
                    if (v5->f0x5f_8 != 0 || v6->f0xac_8 != 0) {
                        v8 = 1.0f;
                    } else {
                        v8 = v2->f0x6c_f32;
                    }
                    *(uint32_u *)(v7 + 16) = (f32_to_i32_trunc(f32_fma(v8, 255.0f, 0.5f)) << 24) | (v6->f0x8c_32 & 0xffffff);
                    *(uint64_u *)(v7 + 48) = v_fadd32x4(v_fadd32x4(*(uint128_t *)(((char *)((void *)v5)) + 32), *(uint128_u *)(((char *)((void *)v2)) + 64)), *(uint128_u *)(((char *)((void *)v6)) + 64));
                    v9 = *(uint128_t *)(((char *)((void *)v2)) + 48);
                    v10 = (struct s_140ad19a0_33 *)v2->f0x60_64;
                    if (v10 == NULL) {
                        v11 = v9;
                    } else {
                        v12 = *(uint128_t *)(((char *)((void *)v10)) + 16);
                        v13 = (struct s_140ad19a0_34 *)v10->f0x40_64;
                        if (v13 != NULL) {
                            v14 = v_select32x4(v_shl32x4(v_zext8to32x4(v10->f0x34_32), 31), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v15 = v_select32x4(v_shl32x4(v_zext8to32x4(v13->f0x54_32), 31), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v12 = v_fmul32x4(v_fmul32x4(v_fmul32x4(v12, *(uint128_u *)(((char *)((void *)v13)) + 48)), v_shuffle32x4(v14, v14, 0, 1, 4, 4)), v_shuffle32x4(v15, v15, 0, 1, 4, 4));
                        }
                        v16 = v_select32x4(v_shl32x4(v_zext8to32x4(v2->f0x54_32), 31), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v11 = v_fmul32x4(v12, v_fmul32x4(v9, v_shuffle32x4(v16, v16, 0, 1, 4, 4)));
                    }
                    *(uint64_u *)(v7 + 32) = v11;
                    v17 = v2->f0x50_f32;
                    v18 = (struct s_140ad19a0_33 *)v2->f0x60_64;
                    if (v18 != NULL) {
                        v19 = v18->f0x30_f32;
                        v20 = (struct s_140ad19a0_34 *)v18->f0x40_64;
                        if (v20 != NULL) {
                            v19 = v19 + v20->f0x50_f32;
                        }
                        v17 = v19 + v17;
                    }
                    v21 = v17 * 0.017453292f;
                    v22 = (uint128_t)as_u32(v21 + 1.5707964f);
                    v23 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v21), (uint128_t)as_u32(v21), 0, 0, 0, 0), v_shuffle32x4(v22, v22, 0, 0, 0, 0), 0, 4, 1, 5);
                    v24 = v_fround_rne32x4(v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v23));
                    v25 = v_fmuladd32x4(v24, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v23);
                    v26 = v_fmul32x4(v25, v25);
                    v27 = v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    *(uint64_u *)(v7 + 40) = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v24) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v27, v25), v_fmuladd32x4(v_fneg32x4(v25), v27, u128(0x8000000080000000, 0x8000000080000000)));
                    v28 = (struct s_140ad19a0_33 *)v2->f0x60_64;
                    if (v28 == NULL) {
                        *(uint32_u *)(v7 + 20) = 0x3f800000;
                        v29 = 1.0f;
                    } else {
                        v30 = (struct s_140ad19a0_34 *)v28->f0x40_64;
                        if (v30 == NULL) {
                            v31 = 1.0f;
                        } else {
                            if (__builtin_expect(!!(v30->f0xac_8 != 0), 0)) {
                                v32 = v2->f0x6c_f32;
                            } else {
                                v32 = 1.0f;
                            }
                            v31 = v32 * v30->f0x78_f32;
                        }
                        *(float_u *)(v7 + 20) = v31;
                        if (v28->f0x5f_8 != 0) {
                            v33 = v2->f0x6c_f32;
                        } else {
                            v33 = 1.0f;
                        }
                        v29 = v33 * v28->f0x50_f32;
                    }
                    *(float_u *)(v7 + 24) = v29;
                    *(uint32_u *)v7 = (uint32_t)sub_140ad2ad0(v2, a4);
                    *(uint32_u *)(v7 + 4) = (uint32_t)sub_144f4c680(((struct s_140ad13a0_33 *)(v6)), a4->f0x4_32, ((void *)(a4->f0x8_64)));
                    *(uint32_u *)(v7 + 8) = (uint32_t)sub_144f4c680(((struct s_140ad13a0_33 *)(((char *)((void *)v6)) + 16)), a4->f0x4_32, ((void *)(a4->f0x8_64)));
                    *(uint32_u *)(v7 + 28) = v6->f0x7c_32;
                    *(uint32_u *)(v7 + 12) = (uint32_t)sub_144f4c680(((struct s_140ad13a0_33 *)(((char *)((void *)v6)) + 32)), a4->f0x4_32, ((void *)(a4->f0x8_64)));
                    v3 = v3 + 1;
                }
            }
        }
        if (v4 == 128) break;
        v2 = ((struct s_140ad13a0_32 *)(((char *)((void *)v2)) + 128));
        v4 = v4 - 128;
    }
    return;
}

void sub_140ad1d90(struct s_140ad1d90_0 *a1, void *a2, uint32_t a3, struct s_140ad1d90_3 *a4)
{
    int32_t v1;
    struct s_140ad1d90_32 *v2;
    uint64_t v3, v10;
    struct s_140ad1d90_33 *v4, *v9, *v17, *v27;
    struct s_140ad1d90_34 *v5, *v12, *v19, *v29;
    uint32_t v6;
    void *v7;
    uint128_t v8, v11, v13, v14, v15, v21, v22, v23, v24, v25, v26;
    float v16, v18, v20, v28, v30, v31, v32;

    v1 = a1->f0xc70_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = ((struct s_140ad13a0_32 *)(((char *)((void *)a1)) + 3056));
    v3 = (int64_t)v1 << 7;
    for (;;) {
        if (v2->f0x75_8 == 1) {
            v4 = (struct s_140ad1d90_33 *)v2->f0x60_64;
            if (v4 != NULL) {
                v5 = (struct s_140ad1d90_34 *)v4->f0x40_64;
                if (v5 != NULL) {
                    if (v4->f0x5f_8 != 0 || v5->f0xac_8 != 0) {
                        v6 = 0x3f800000;
                    } else {
                        v6 = v2->f0x6c_32;
                    }
                    v7 = ((char *)(a2)) + (a3 >> 16);
                    *(uint32_u *)(((char *)(v7)) + 12) = v6;
                    *(uint64_u *)(((char *)(v7)) + 32) = v_fadd32x4(v_fadd32x4(*(uint128_t *)(((char *)((void *)v4)) + 32), *(uint128_u *)(((char *)((void *)v2)) + 64)), *(uint128_u *)(((char *)((void *)v5)) + 64));
                    v8 = *(uint128_t *)(((char *)((void *)v2)) + 48);
                    v9 = (struct s_140ad1d90_33 *)v2->f0x60_64;
                    if (v9 == NULL) {
                        v10 = v8;
                    } else {
                        v11 = *(uint128_t *)(((char *)((void *)v9)) + 16);
                        v12 = (struct s_140ad1d90_34 *)v9->f0x40_64;
                        if (v12 != NULL) {
                            v13 = v_select32x4(v_shl32x4(v_zext8to32x4(v12->f0x54_32), 31), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v14 = v_select32x4(v_shl32x4(v_zext8to32x4(v9->f0x34_32), 31), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v11 = v_fmul32x4(v_fmul32x4(v_fmul32x4(v11, *(uint128_u *)(((char *)((void *)v12)) + 48)), v_shuffle32x4(v14, v14, 0, 1, 4, 4)), v_shuffle32x4(v13, v13, 0, 1, 4, 4));
                        }
                        v15 = v_select32x4(v_shl32x4(v_zext8to32x4(v2->f0x54_32), 31), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v10 = v_fmul32x4(v11, v_fmul32x4(v8, v_shuffle32x4(v15, v15, 0, 1, 4, 4)));
                    }
                    *(uint64_u *)(((char *)(v7)) + 16) = v10;
                    v16 = v2->f0x50_f32;
                    v17 = (struct s_140ad1d90_33 *)v2->f0x60_64;
                    if (v17 != NULL) {
                        v18 = v17->f0x30_f32;
                        v19 = (struct s_140ad1d90_34 *)v17->f0x40_64;
                        if (v19 != NULL) {
                            v18 = v18 + v19->f0x50_f32;
                        }
                        v16 = v18 + v16;
                    }
                    v20 = v16 * 0.017453292f;
                    v21 = (uint128_t)as_u32(v20 + 1.5707964f);
                    v22 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v20), (uint128_t)as_u32(v20), 0, 0, 0, 0), v_shuffle32x4(v21, v21, 0, 0, 0, 0), 0, 4, 1, 5);
                    v23 = v_fround_rne32x4(v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v22));
                    v24 = v_fmuladd32x4(v23, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v22);
                    v25 = v_fmul32x4(v24, v24);
                    v26 = v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    *(uint64_u *)(((char *)(v7)) + 24) = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v23) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v26, v24), v_fmuladd32x4(v_fneg32x4(v24), v26, u128(0x8000000080000000, 0x8000000080000000)));
                    v27 = (struct s_140ad1d90_33 *)v2->f0x60_64;
                    if (v27 == NULL) {
                        *(uint32_u *)(((char *)(v7)) + 40) = 0x3f800000;
                        v28 = 1.0f;
                    } else {
                        v29 = (struct s_140ad1d90_34 *)v27->f0x40_64;
                        if (v29 == NULL) {
                            v30 = 1.0f;
                        } else {
                            if (v29->f0xac_8 != 0) {
                                v31 = v2->f0x6c_f32;
                            } else {
                                v31 = 1.0f;
                            }
                            v30 = v31 * v29->f0x78_f32;
                        }
                        *(float_u *)(((char *)(v7)) + 40) = v30;
                        if (v27->f0x5f_8 != 0) {
                            v32 = v2->f0x6c_f32;
                        } else {
                            v32 = 1.0f;
                        }
                        v28 = v32 * v27->f0x50_f32;
                    }
                    *(float_u *)(((char *)(v7)) + 44) = v28;
                    *(uint32_u *)v7 = (uint32_t)sub_140ad2ad0(v2, a4);
                    *(uint32_u *)(((char *)(v7)) + 4) = (uint32_t)sub_144f4c680(((struct s_140ad13a0_33 *)(v5)), a4->f0x4_32, ((void *)(a4->f0x8_64)));
                    *(uint32_u *)(((char *)(v7)) + 8) = (uint32_t)sub_144f4c680(((struct s_140ad13a0_33 *)(((char *)((void *)v5)) + 32)), a4->f0x4_32, ((void *)(a4->f0x8_64)));
                }
            }
        }
        if (v3 == 128) break;
        v2 = ((struct s_140ad13a0_32 *)(((char *)((void *)v2)) + 128));
        v3 = v3 - 128;
    }
    return;
}

void sub_140ad2190(struct s_140ad2190_0 *a1, void *a2, uint16_t a3, struct s_140ad2190_3 *a4)
{
    uint32_t v1, v12, v16, v17, v18, v19;
    struct s_140ad2190_32 *v2;
    uint32_t v3, v11;
    uint64_t v4, v7, v8, v21, v26;
    struct s_140ad2190_33 *v5, *v9, *v25, *v33, *v43;
    struct s_140ad2190_34 *v6, *v13, *v15, *v23, *v28, *v35, *v46;
    bool v10;
    float v14, v32, v34, v36, v44, v45, v47;
    uint128_t v20, v22, v24, v27, v29, v30, v31, v37, v38, v39, v40, v41, v42;

    v1 = a1->f0x630_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = ((struct s_140ad13a0_32 *)(((char *)((void *)a1)) + 1072));
    v3 = 0;
    v4 = (int64_t)v1 << 7;
    for (;;) {
        if (v2->f0x75_8 == 1) {
            v5 = (struct s_140ad2190_33 *)v2->f0x60_64;
            if (v5 != NULL) {
                v6 = (struct s_140ad2190_34 *)v5->f0x40_64;
                if (v6 != NULL) {
                    v7 = sub_140ad2ad0(v2, a4);
                    v8 = (uint64_t)a2 + a3 + (uint64_t)v3 * 48;
                    *(uint32_u *)(v8 + 4) = v7;
                    *(uint32_u *)(v8 + 40) = (uint32_t)sub_144f4c680(((struct s_140ad13a0_33 *)(v6)), a4->f0x4_32, ((void *)(a4->f0x8_64)));
                    v9 = (struct s_140ad2190_33 *)v2->f0x60_64;
                    v10 = v9 == NULL;
                    if (v10) {
                        v11 = 0xffffffff;
                        v12 = 255;
                    } else {
                        v13 = (struct s_140ad2190_34 *)v9->f0x40_64;
                        if (v13 == NULL) {
                            v11 = 0xffffffff;
                            v12 = 255;
                        } else {
                            v11 = v13->f0x8c_32;
                            v12 = 255;
                        }
                    }
                    if (v2->f0x76_8 == 1) {
                        v11 = v2->f0x70_32;
                    }
                    *(uint32_u *)v8 = (f32_to_i32_trunc(f32_fma(v6->f0x94_f32, 255.0f, 0.5f)) << 24) | (v11 & 0xffffff);
                    if (v10) {
                        v14 = v2->f0x6c_f32;
                    } else {
                        v15 = (struct s_140ad2190_34 *)v9->f0x40_64;
                        if (v15 == NULL) {
                            v14 = v2->f0x6c_f32;
                        } else if (v9->f0x5f_8 != 0 || v15->f0xac_8 != 0) {
                            v14 = 1.0f;
                        } else {
                            v14 = v2->f0x6c_f32;
                        }
                    }
                    v16 = f32_to_i32_trunc(f32_fma(255.0f, v14, 0.5f));
                    v17 = v16 >= v12 ? v12 : v16;
                    v18 = f32_to_i32_trunc(f32_fma(v6->f0x90_f32, 255.0f, 0.5f));
                    v19 = v18 >= v12 ? v12 : v18;
                    *(uint32_u *)(v8 + 12) = ((~(v17 >> 31) & v17) << 8) | (~(v19 >> 31) & v19);
                    v20 = *(uint128_t *)(((char *)((void *)v2)) + 64);
                    if (v10) {
                        v21 = v20;
                    } else {
                        v22 = *(uint128_t *)(((char *)((void *)v9)) + 32);
                        v23 = (struct s_140ad2190_34 *)v9->f0x40_64;
                        if (v23 != NULL) {
                            v22 = v_fadd32x4(v22, *(uint128_u *)(((char *)((void *)v23)) + 64));
                        }
                        v21 = v_fadd32x4(v22, v20);
                    }
                    *(uint64_u *)(v8 + 16) = v21;
                    v24 = *(uint128_t *)(((char *)((void *)v2)) + 48);
                    v25 = (struct s_140ad2190_33 *)v2->f0x60_64;
                    if (v25 == NULL) {
                        v26 = v24;
                    } else {
                        v27 = *(uint128_t *)(((char *)((void *)v25)) + 16);
                        v28 = (struct s_140ad2190_34 *)v25->f0x40_64;
                        if (v28 != NULL) {
                            v29 = v_select32x4(v_shl32x4(v_zext8to32x4(v25->f0x34_32), 31), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v30 = v_select32x4(v_shl32x4(v_zext8to32x4(v28->f0x54_32), 31), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v27 = v_fmul32x4(v_fmul32x4(v_fmul32x4(v27, *(uint128_u *)(((char *)((void *)v28)) + 48)), v_shuffle32x4(v29, v29, 0, 1, 4, 4)), v_shuffle32x4(v30, v30, 0, 1, 4, 4));
                        }
                        v31 = v_select32x4(v_shl32x4(v_zext8to32x4(v2->f0x54_32), 31), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v26 = v_fmul32x4(v27, v_fmul32x4(v24, v_shuffle32x4(v31, v31, 0, 1, 4, 4)));
                    }
                    *(uint64_u *)(v8 + 24) = v26;
                    v32 = v2->f0x50_f32;
                    v33 = (struct s_140ad2190_33 *)v2->f0x60_64;
                    if (v33 != NULL) {
                        v34 = v33->f0x30_f32;
                        v35 = (struct s_140ad2190_34 *)v33->f0x40_64;
                        if (v35 != NULL) {
                            v34 = v34 + v35->f0x50_f32;
                        }
                        v32 = v34 + v32;
                    }
                    v36 = v32 * 0.017453292f;
                    v37 = (uint128_t)as_u32(1.5707964f + v36);
                    v38 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v36), (uint128_t)as_u32(v36), 0, 0, 0, 0), v_shuffle32x4(v37, v37, 0, 0, 0, 0), 0, 4, 1, 5);
                    v39 = v_fround_rne32x4(v_fmul32x4(v38, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
                    v40 = v_fmuladd32x4(v39, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v38);
                    v41 = v_fmul32x4(v40, v40);
                    v42 = v_fmuladd32x4(v41, v_fmuladd32x4(v41, v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    *(uint64_u *)(v8 + 32) = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v39) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v42, v40), v_fmuladd32x4(v_fneg32x4(v40), v42, u128(0x8000000080000000, 0x8000000080000000)));
                    v43 = (struct s_140ad2190_33 *)v2->f0x60_64;
                    if (v43 == NULL) {
                        *(uint32_u *)(v8 + 8) = 0x3f800000;
                        v44 = 1.0f;
                    } else {
                        if (v43->f0x5f_8 != 0) {
                            v45 = v2->f0x6c_f32;
                        } else {
                            v45 = 1.0f;
                        }
                        *(float_u *)(v8 + 8) = v45 * v43->f0x50_f32;
                        v46 = (struct s_140ad2190_34 *)v43->f0x40_64;
                        if (v46 == NULL) {
                            v44 = 1.0f;
                        } else {
                            if (v46->f0xac_8 != 0) {
                                v47 = v2->f0x6c_f32;
                            } else {
                                v47 = 1.0f;
                            }
                            v44 = v47 * v46->f0x78_f32;
                        }
                    }
                    *(float_u *)(v8 + 44) = v44;
                    v3 = v3 + 1;
                }
            }
        }
        if (v4 == 128) break;
        v2 = ((struct s_140ad13a0_32 *)(((char *)((void *)v2)) + 128));
        v4 = v4 - 128;
    }
    return;
}

void sub_140ad25d0(struct s_140ad25d0_0 *a1, void *a2, uint16_t a3, struct s_140ad25d0_3 *a4)
{
    int32_t v1;
    struct s_140ad25d0_32 *v2;
    uint32_t v3, v21;
    uint64_t v4, v7, v10, v11, v18, v24;
    struct s_140ad25d0_33 *v5, *v8, *v17, *v23, *v31;
    struct s_140ad25d0_34 *v6, *v12, *v19, *v26, *v33;
    float v9, v13, v14, v15, v30, v32, v34, v41;
    uint8_t v16;
    uint128_t v20, v22, v25, v27, v28, v29, v35, v36, v37, v38, v39, v40, v42;
    uint32_t local_104;
    uint64_t local_100;
    uint128_t local_f8;

    v1 = a1->f0x9d0_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_140ad13a0_32 *)(((char *)((void *)a1)) + 2000));
    v3 = 0;
    v4 = (int64_t)v1 << 7;
    do {
        if (v2->f0x75_8 != 1) goto continue_b31;
        v5 = (struct s_140ad25d0_33 *)v2->f0x60_64;
        if (v5 == NULL) goto continue_b31;
        v6 = (struct s_140ad25d0_34 *)v5->f0x40_64;
        if (__builtin_expect(!!(v6 != NULL), 0)) {
            local_104 = v3;
            v7 = (uint64_t)a2 + a3 + (uint64_t)v3 * 92;
            *(uint32_u *)(v7 + 72) = (uint32_t)sub_140ad2ad0(v2, a4);
            *(uint32_u *)(v7 + 76) = (uint32_t)sub_144f4c680(((struct s_140ad13a0_33 *)(v6)), a4->f0x4_32, ((void *)(a4->f0x8_64)));
            *(uint32_u *)(v7 + 80) = (uint32_t)sub_144f4c680(((struct s_140ad13a0_33 *)(((char *)((void *)v6)) + 16)), a4->f0x4_32, ((void *)(a4->f0x8_64)));
            *(uint32_u *)(v7 + 84) = (uint32_t)sub_144f4c680(((struct s_140ad13a0_33 *)(((char *)((void *)v6)) + 32)), a4->f0x4_32, ((void *)(a4->f0x8_64)));
            *(uint32_u *)(v7 + 88) = v6->f0xaa_8;
            *(uint64_u *)v7 = v6->f0x80_64;
            *(uint32_u *)(v7 + 8) = v6->f0x88_32;
            v8 = (struct s_140ad25d0_33 *)v2->f0x60_64;
            if (__builtin_expect(!!(v8 == NULL), 0)) {
                *(uint32_u *)(v7 + 12) = 0x3f800000;
                v9 = 1.0f;
                v10 = (uint64_t)&local_f8;
                v11 = (uint64_t)&local_100;
            } else {
                v12 = (struct s_140ad25d0_34 *)v8->f0x40_64;
                if (v12 == NULL) {
                    v13 = 1.0f;
                } else {
                    if (v12->f0xac_8 != 0) {
                        v14 = v2->f0x6c_f32;
                    } else {
                        v14 = 1.0f;
                    }
                    v13 = v14 * v12->f0x78_f32;
                }
                *(float_u *)(v7 + 12) = v13;
                if (v8->f0x5f_8 != 0) {
                    v15 = v2->f0x6c_f32;
                } else {
                    v15 = 1.0f;
                }
                v9 = v15 * v8->f0x50_f32;
                v10 = (uint64_t)&local_f8;
                v11 = (uint64_t)&local_100;
            }
            *(float_u *)(v7 + 16) = v9;
            v16 = v5->f0x5e_8;
            local_f8 = v5->f0x54_64;
            sub_140ad2aa0(((void *)(v10)), v16, ((void *)(v11)));
            *(uint64_u *)(v7 + 28) = local_100;
            v17 = (struct s_140ad25d0_33 *)v2->f0x60_64;
            if (v17 == NULL) {
                *(uint32_u *)(v7 + 20) = v2->f0x6c_32;
                *(uint32_u *)(v7 + 24) = v6->f0x7c_32;
                v18 = *(uint128_t *)(((char *)((void *)v2)) + 64);
            } else {
                v19 = (struct s_140ad25d0_34 *)v17->f0x40_64;
                if (v19 == NULL) {
                    *(uint32_u *)(v7 + 20) = v2->f0x6c_32;
                    *(uint32_u *)(v7 + 24) = v6->f0x7c_32;
                    v20 = *(uint128_t *)(((char *)((void *)v17)) + 32);
                } else {
                    if (v17->f0x5f_8 != 0 || v19->f0xac_8 != 0) {
                        v21 = 0x3f800000;
                    } else {
                        v21 = v2->f0x6c_32;
                    }
                    *(uint32_u *)(v7 + 20) = v21;
                    *(uint32_u *)(v7 + 24) = v6->f0x7c_32;
                    v20 = v_fadd32x4(*(uint128_t *)(((char *)((void *)v19)) + 64), *(uint128_u *)(((char *)((void *)v17)) + 32));
                }
                v18 = v_fadd32x4(v20, *(uint128_u *)(((char *)((void *)v2)) + 64));
            }
            *(uint64_u *)(v7 + 36) = v18;
            v22 = *(uint128_t *)(((char *)((void *)v2)) + 48);
            v23 = (struct s_140ad25d0_33 *)v2->f0x60_64;
            if (__builtin_expect(!!(v23 == NULL), 0)) {
                v24 = v22;
            } else {
                v25 = *(uint128_t *)(((char *)((void *)v23)) + 16);
                v26 = (struct s_140ad25d0_34 *)v23->f0x40_64;
                if (__builtin_expect(!!(v26 != NULL), 0)) {
                    v27 = v_select32x4(v_shl32x4(v_zext8to32x4(v23->f0x34_32), 31), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v28 = v_select32x4(v_shl32x4(v_zext8to32x4(v26->f0x54_32), 31), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v25 = v_fmul32x4(v_fmul32x4(v_fmul32x4(v25, *(uint128_u *)(((char *)((void *)v26)) + 48)), v_shuffle32x4(v27, v27, 0, 1, 4, 4)), v_shuffle32x4(v28, v28, 0, 1, 4, 4));
                }
                v29 = v_select32x4(v_shl32x4(v_zext8to32x4(v2->f0x54_32), 31), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v24 = v_fmul32x4(v25, v_fmul32x4(v22, v_shuffle32x4(v29, v29, 0, 1, 4, 4)));
            }
            *(uint64_u *)(v7 + 44) = v24;
            v30 = v2->f0x50_f32;
            v31 = (struct s_140ad25d0_33 *)v2->f0x60_64;
            if (v31 != NULL) {
                v32 = v31->f0x30_f32;
                v33 = (struct s_140ad25d0_34 *)v31->f0x40_64;
                if (v33 != NULL) {
                    v32 = v32 + v33->f0x50_f32;
                }
                v30 = v32 + v30;
            }
            v34 = v30 * 0.017453292f;
            v3 = local_104 + 1;
            v35 = (uint128_t)as_u32(1.5707964f + v34);
            v36 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v34), (uint128_t)as_u32(v34), 0, 0, 0, 0), v_shuffle32x4(v35, v35, 0, 0, 0, 0), 0, 4, 1, 5);
            v37 = v_fround_rne32x4(v_fmul32x4(v36, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
            v38 = v_fmuladd32x4(v37, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v36);
            v39 = v_fmul32x4(v38, v38);
            v40 = v_fmuladd32x4(v39, v_fmuladd32x4(v39, v_fmuladd32x4(v39, v_fmuladd32x4(v39, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            *(uint64_u *)(v7 + 52) = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v37) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v40, v38), v_fmuladd32x4(v_fneg32x4(v38), v40, u128(0x8000000080000000, 0x8000000080000000)));
            *(uint32_u *)(v7 + 60) = v6->f0x98_32;
            v41 = v6->f0x9c_f32;
            v42 = (uint128_t)as_u32(1.0f / (v6->f0xa0_f32 - v41));
            *(uint64_u *)(v7 + 64) = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v41) ^ u128(0x8000000080000000, 0x8000000080000000), u128(0x3f8000003f800000, 0x3f8000003f800000), 0, 5, 6, 7), v_shuffle32x4(v42, v42, 0, 0, 0, 0));
        }
    continue_b31:
        v2 = ((struct s_140ad13a0_32 *)(((char *)((void *)v2)) + 128));
        v4 = v4 - 128;
    } while (v4 != 0);
    return;
}

uint128_t sub_140ad2aa0(void *a1, uint8_t a2, void *a3)
{
    uint128_t v1, v2;

    v1 = a2;
    v2 = v_select32x4(v_shl32x4(v_shuffle8x16(v1, v1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), *(uint128_u *)a1, 0xbf80000000000000);
    *(uint64_u *)a3 = v2;
    return v2;
}

uint64_t sub_140ad2ad0(struct s_140ad2ad0_0 *a1, struct s_140ad2ad0_1 *a2)
{
    uint64_t v1;
    struct s_144f4c6b0_0 *v2;

    v1 = sub_144f4c680(((struct s_140ad13a0_33 *)(((char *)((void *)a1)) + 24)), a2->f0x4_32, ((void *)(a2->f0x8_64)));
    if (__builtin_expect(!!((uint32_t)v1 == 0), 1)) {
        v2 = (struct s_144f4c6b0_0 *)a1->f0x60_64;
        if (v2 != NULL) {
            return sub_144f4c680(v2, a2->f0x4_32, ((void *)(a2->f0x8_64)));
        }
        v1 = 0;
    }
    return v1;
}

void sub_140ad2b20(struct s_140ad2b20_0 *a1, void *a2, uint16_t a3, struct s_140ad2b20_3 *a4)
{
    int32_t v1, v11, v12, v13, v14;
    struct s_140ad2b20_32 *v2, *v6, *v20, *v31, *v38, *v49, *v50, *v51;
    uint32_t v3, v15;
    uint64_t v4, v10, v16, v19, v29;
    struct s_140ad2b20_33 *v5, *v18, *v28, *v36, *v46, *v48;
    float v7, v8, v9, v22, v23, v24, v35, v37, v39;
    void *v17;
    bool v21;
    uint128_t v25, v26, v27, v30, v32, v33, v34, v40, v41, v42, v43, v44, v45;
    uint8_t v47;
    uint32_t local_11c;
    uint8_t local_118[20];
    uint128_t local_f8;

    v1 = a1->f0xbe0_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_140ad13a0_32 *)(((char *)((void *)a1)) + 2528));
    v3 = 0;
    v4 = (int64_t)v1 << 7;
    do {
        if (v2->f0x75_8 != 1) goto continue_b33;
        v5 = (struct s_140ad2b20_33 *)v2->f0x60_64;
        if (v5 == NULL) goto continue_b33;
        v6 = (struct s_140ad2b20_32 *)v5->f0x40_64;
        if (v6 == NULL) goto continue_b33;
        if (v5->f0x5f_8 != 0 || v6->f0xac_8 != 0) {
            v7 = 1.0f;
        } else {
            v7 = v2->f0x6c_f32;
        }
        v8 = f32_fma(v7 * 255.0f, v6->f0x94_f32, 0.5f);
        v9 = v6->f0x90_f32;
        local_11c = v3;
        v10 = (uint64_t)v3 * 224 + ((uint64_t)a2 + a3);
        v11 = f32_to_i32_trunc(v8);
        v12 = f32_to_i32_trunc(f32_fma(v9, 255.0f, 0.5f));
        v13 = v11 > 254 ? 255 : v11;
        v14 = v12 > 254 ? 255 : v12;
        v15 = ((~(v13 >> 31) & v13) << 8) | (~(v14 >> 31) & v14);
        *(uint32_u *)v10 = (uint32_t)sub_140ad2ad0(v2, a4);
        *(uint32_u *)(v10 + 4) = (uint32_t)sub_144f4c680(((struct s_140ad13a0_33 *)(v6)), a4->f0x4_32, ((void *)(a4->f0x8_64)));
        *(uint32_u *)(v10 + 8) = (uint32_t)sub_144f4c680(((struct s_140ad13a0_33 *)(((char *)((void *)v6)) + 16)), a4->f0x4_32, ((void *)(a4->f0x8_64)));
        *(uint32_u *)(v10 + 12) = (uint32_t)sub_144f4c680(((struct s_140ad13a0_33 *)(((char *)((void *)v6)) + 32)), a4->f0x4_32, ((void *)(a4->f0x8_64)));
        v16 = v6->f0xaa_8 + ((uint64_t)v6->f0xab_8 << 2);
        v17 = (void *)(v10 + 76);
        *(uint32_u *)v17 = v16;
        v18 = (struct s_140ad2b20_33 *)v2->f0x60_64;
        if (v18 == NULL) {
            *(uint64_u *)(v10 + 16) = 0x3f8000003f800000;
            *(uint32_u *)(v10 + 24) = v15;
            *(uint32_u *)(v10 + 28) = v6->f0x7c_32;
            v19 = *(uint128_t *)(((char *)((void *)v2)) + 64);
        } else {
            v20 = (struct s_140ad2b20_32 *)v18->f0x40_64;
            v21 = v20 == NULL;
            if (v21) {
                v22 = 1.0f;
            } else {
                if (v20->f0xac_8 != 0) {
                    v23 = v2->f0x6c_f32;
                } else {
                    v23 = 1.0f;
                }
                v22 = v23 * v20->f0x78_f32;
            }
            *(float_u *)(v10 + 16) = v22;
            if (v18->f0x5f_8 != 0) {
                v24 = v2->f0x6c_f32;
            } else {
                v24 = 1.0f;
            }
            *(float_u *)(v10 + 20) = v24 * v18->f0x50_f32;
            *(uint32_u *)(v10 + 24) = v15;
            *(uint32_u *)(v10 + 28) = v6->f0x7c_32;
            v25 = *(uint128_t *)(((char *)((void *)v2)) + 64);
            v26 = *(uint128_t *)(((char *)((void *)v18)) + 32);
            if (!v21) {
                v26 = v_fadd32x4(v26, *(uint128_u *)(((char *)((void *)v20)) + 64));
            }
            v19 = v_fadd32x4(v26, v25);
        }
        *(uint64_u *)(v10 + 32) = v19;
        v27 = *(uint128_t *)(((char *)((void *)v2)) + 48);
        v28 = (struct s_140ad2b20_33 *)v2->f0x60_64;
        if (v28 == NULL) {
            v29 = v27;
        } else {
            v30 = *(uint128_t *)(((char *)((void *)v28)) + 16);
            v31 = (struct s_140ad2b20_32 *)v28->f0x40_64;
            if (v31 != NULL) {
                v32 = v_select32x4(v_shl32x4(v_zext8to32x4(v28->f0x34_32), 31), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v33 = v_select32x4(v_shl32x4(v_zext8to32x4(v31->f0x54_32), 31), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v30 = v_fmul32x4(v_fmul32x4(v_fmul32x4(v30, *(uint128_u *)(((char *)((void *)v31)) + 48)), v_shuffle32x4(v32, v32, 0, 1, 4, 4)), v_shuffle32x4(v33, v33, 0, 1, 4, 4));
            }
            v34 = v_select32x4(v_shl32x4(v_zext8to32x4(v2->f0x54_32), 31), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v29 = v_fmul32x4(v30, v_fmul32x4(v27, v_shuffle32x4(v34, v34, 0, 1, 4, 4)));
        }
        *(uint64_u *)(v10 + 40) = v29;
        v35 = v2->f0x50_f32;
        v36 = (struct s_140ad2b20_33 *)v2->f0x60_64;
        if (v36 != NULL) {
            v37 = v36->f0x30_f32;
            v38 = (struct s_140ad2b20_32 *)v36->f0x40_64;
            if (v38 != NULL) {
                v37 = v37 + v38->f0x50_f32;
            }
            v35 = v37 + v35;
        }
        v39 = v35 * 0.017453292f;
        v40 = (uint128_t)as_u32(v39 + 1.5707964f);
        v41 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v39), (uint128_t)as_u32(v39), 0, 0, 0, 0), v_shuffle32x4(v40, v40, 0, 0, 0, 0), 0, 4, 1, 5);
        v42 = v_fround_rne32x4(v_fmul32x4(v41, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
        v43 = v_fmuladd32x4(v42, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v41);
        v44 = v_fmul32x4(v43, v43);
        v45 = v_fmuladd32x4(v44, v_fmuladd32x4(v44, v_fmuladd32x4(v44, v_fmuladd32x4(v44, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        *(uint64_u *)(v10 + 48) = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v42) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v45, v43), v_fmuladd32x4(v_fneg32x4(v43), v45, u128(0x8000000080000000, 0x8000000080000000)));
        v46 = (struct s_140ad2b20_33 *)v2->f0x60_64;
        v47 = v46->f0x5e_8;
        local_f8 = v46->f0x54_64;
        sub_140ad2aa0(&local_f8, v47, local_118);
        *(uint64_u *)(v10 + 56) = *(uint64_u *)local_118;
        *(uint32_u *)(v10 + 64) = v6->f0xa4_32;
        *(uint32_u *)v17 = v16 + ((uint64_t)v6->f0xa9_8 << 1);
        sub_1451a3230(((struct s_1402e3040_0 *)(local_118)));
        sub_1451a3260(((struct s_1402e3040_0 *)(local_118)));
        v48 = (struct s_140ad2b20_33 *)v2->f0x60_64;
        if (v48 == NULL) {
            v49 = NULL;
        } else {
            v50 = (struct s_140ad2b20_32 *)v48->f0x40_64;
            v49 = v50 == NULL ? v50 : ((struct s_140ad13a0_32 *)(((char *)((void *)v50)) + 96));
        }
        v51 = v2->f0x76_8 != 0 ? v2 : v49;
        if (v51 != NULL) {
            *(uint32_u *)&local_118[16] = v51->f0x10_32;
            *(uint128_t *)local_118 = *(uint128_u *)v51;
        }
        sub_140ad3020(((struct s_140ad3090_0 *)(v10 + 80)), ((struct s_14010ff10_33 *)(local_118)), 0);
        v3 = local_11c + 1;
    continue_b33:
        v2 = ((struct s_140ad13a0_32 *)(((char *)((void *)v2)) + 128));
        v4 = v4 - 128;
    } while (v4 != 0);
    return;
}

void sub_140ad3020(struct s_140ad3090_0 *a1, struct s_140ad3020_1 *a2, uint8_t a3)
{
    sub_140ad3090(a1, a2->f0x0_32, a2->f0xc_32, a2->f0x10_32, a3);
    sub_140ad3090(((struct s_140ad3090_0 *)(((char *)((void *)a1)) + 48)), a2->f0x4_32, a2->f0xc_32, a2->f0x10_32, a3);
    sub_140ad3090(((struct s_140ad3090_0 *)(((char *)((void *)a1)) + 96)), a2->f0x8_32, a2->f0xc_32, a2->f0x10_32, a3);
    return;
}

float sub_140ad3090(struct s_140ad3090_0 *a1, uint32_t a2, uint128_t a3, float a4, uint8_t a5)
{
    uint8_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24;
    float v25;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = a5;
    v2 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(a2)), u128(0x3b8080813b808081, 0x3b8080813b808081));
    v3 = v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), a3, 0, 1, 4, 3);
    v4 = v_shuffle64x2(v2, v2, 1, 2);
    v5 = v_shuffle32x4(v2, v2, 1, 1, 3, 3);
    v6 = v_shuffle32x4(v2, v2, 0, 1, 6, 4);
    local_e8 = v6;
    local_108 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v2, insert128(v5, as_u32(as_f32((uint32_t)v5) * a4), 0, 32), 0, 4, 2, 3), insert128(v4, as_u32(f32_fma(a4, as_f32((uint32_t)v4) - 1.0f, 1.0f)), 0, 32), 0, 1, 4, 3), v2, 0, 1, 2, 4);
    local_f8 = v_fmul32x4(v6, v_shuffle32x4(v3, v3, 0, 1, 6, 4));
    sub_140ad3510(((struct s_14001b8c0_0 *)(&local_e8)));
    sub_140ad3510(((struct s_14001b8c0_0 *)(&local_f8)));
    sub_140ad3510(((struct s_14001b8c0_0 *)(&local_108)));
    v7 = local_e8;
    v8 = local_f8;
    v9 = local_108;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v10 = (v7 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
        v11 = (v8 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
        v12 = (v9 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
        v13 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(v7, 0), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v10), v_sitof32x4(v_add32x4(v_lshr32x4(v7, 23) & u128(0xff000000ff, 0xff000000ff), u128(0xffffff81ffffff81, 0xffffff81ffffff81)))), u128(0x400ccccd400ccccd, 0x400ccccd400ccccd))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
        v14 = v_ftosi_rne32x4(v_fadd32x4(v13, u128(0xbf000000bf000000, 0xbf000000bf000000)));
        v15 = v_fsub32x4(v13, v_sitof32x4(v14));
        v16 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(0, v8), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(u128(0x400ccccd400ccccd, 0x400ccccd400ccccd), v_fmuladd32x4(v_fmuladd32x4(v11, v_fmuladd32x4(v11, v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v11), v_sitof32x4(v_add32x4(v_lshr32x4(v8, 23) & u128(0xff000000ff, 0xff000000ff), u128(0xffffff81ffffff81, 0xffffff81ffffff81)))))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
        v17 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(0, v9), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(u128(0x400ccccd400ccccd, 0x400ccccd400ccccd), v_fmuladd32x4(v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v12, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x4(v_add32x4(v_lshr32x4(v9, 23) & u128(0xff000000ff, 0xff000000ff), u128(0xffffff81ffffff81, 0xffffff81ffffff81)))))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
        v18 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v16));
        v19 = v_fsub32x4(v16, v_sitof32x4(v18));
        v20 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v17));
        v21 = v_fmul32x4(v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v18, 23), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v22 = v_fsub32x4(v17, v_sitof32x4(v20));
        v23 = v_fmul32x4(v_fmuladd32x4(v15, v_fmuladd32x4(v15, v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v14, 23), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v24 = v_fmul32x4(v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v20, 23), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v7 = v_shuffle32x4(v23, v23, 0, 1, 6, 4);
        v8 = v_shuffle32x4(v21, v21, 0, 1, 6, 4);
        v9 = v_shuffle32x4(v24, v24, 0, 1, 6, 4);
    }
    a1->f0x0_64 = v7;
    a1->f0x8_32 = (uint32_t)(v7 >> 64);
    v25 = (float)(int32_t)(a2 >> 24) * 0.003921569f;
    a1->f0xc_f32 = v25;
    a1->f0x10_64 = v8;
    a1->f0x18_32 = (uint32_t)(v8 >> 64);
    a1->f0x20_64 = v9;
    a1->f0x28_32 = (uint32_t)(v9 >> 64);
    return v25;
}

float sub_140ad3510(struct s_140ad3510_0 *a1)
{
    float v1, v3, v4, v5, v7, v8, v9, v11;
    int32_t v2, v10;
    uint32_t v6;

    v1 = a1->f0x4_f32;
    if (__builtin_expect(!!(v1 == 0.0f), 0)) {
        v2 = a1->f0x8_32;
        a1->f0x4_32 = v2;
        a1->f0x0_32 = v2;
        return as_f32(v2);
    }
    v3 = a1->f0x0_f32;
    v4 = a1->f0x8_f32;
    v5 = (v3 - f32_round_trunc(v3)) * 6.0f;
    v6 = f32_to_i32_trunc(v5);
    v7 = v5 - f32_round_trunc(v5);
    v8 = v4 * (1.0f - v1);
    v9 = f32_fma(v1, v7 - 1.0f, 1.0f) * v4;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        v10 = v6 - 1;
        if (v10 > 4) {
            return v4;
        }
        v11 = f32_fma(-v7, v1, 1.0f) * v4;
        switch ((uint64_t)v10) {
        case 0:
            a1->f0x0_f32 = v11;
            a1->f0x4_f32 = v4;
            a1->f0x8_f32 = v8;
            return v4;
        case 1:
            a1->f0x0_f32 = v8;
            a1->f0x4_f32 = v4;
            a1->f0x8_f32 = v9;
            return v4;
        case 2:
            a1->f0x0_f32 = v8;
            a1->f0x4_f32 = v11;
            return v4;
        case 3:
            a1->f0x0_f32 = v9;
            a1->f0x4_f32 = v8;
            return v4;
        case 4:
            a1->f0x0_f32 = v4;
            a1->f0x4_f32 = v8;
            a1->f0x8_f32 = v11;
            break;
        default:
            __unreachable();
        }
        return v4;
    }
    a1->f0x0_f32 = v4;
    a1->f0x4_f32 = v9;
    a1->f0x8_f32 = v8;
    return v4;
}

void sub_140ad35f0(struct s_140ad35f0_0 *a1, void *a2, uint16_t a3, struct s_140ad35f0_3 *a4)
{
    int32_t v1, v11, v13, v14, v15;
    struct s_140ad35f0_32 *v2;
    uint32_t v3, v16;
    uint64_t v4, v7, v10, v18, v28;
    struct s_140ad35f0_33 *v5, *v17, *v27, *v35;
    struct s_140ad35f0_34 *v6, *v19, *v30, *v37;
    float v8, v9, v12, v21, v22, v23, v34, v36, v38;
    bool v20;
    uint128_t v24, v25, v26, v29, v31, v32, v33, v39, v40, v41, v42, v43, v44;

    v1 = a1->f0x420_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = ((struct s_140ad13a0_32 *)(((char *)((void *)a1)) + 544));
    v3 = 0;
    v4 = (int64_t)v1 << 7;
    for (;;) {
        if (v2->f0x75_8 == 1) {
            v5 = (struct s_140ad35f0_33 *)v2->f0x60_64;
            if (v5 != NULL) {
                v6 = (struct s_140ad35f0_34 *)v5->f0x40_64;
                if (__builtin_expect(!!(v6 != NULL), 0)) {
                    v7 = v2->f0x76_8 != 0 ? (uint64_t)v2 + 112 : (uint64_t)v6 + 140;
                    v8 = f32_fma(v6->f0x94_f32, 255.0f, 0.5f);
                    if (v5->f0x5f_8 != 0 || v6->f0xac_8 != 0) {
                        v9 = 1.0f;
                    } else {
                        v9 = v2->f0x6c_f32;
                    }
                    v10 = ((uint64_t)v3 << 6) + ((uint64_t)a2 + a3);
                    v11 = f32_to_i32_trunc(f32_fma(255.0f, v9, 0.5f));
                    v12 = f32_fma(v6->f0x90_f32, 255.0f, 0.5f);
                    *(uint32_u *)(v10 + 12) = (f32_to_i32_trunc(v8) << 24) | (*(uint32_u *)v7 & 0xffffff);
                    v13 = v11 > 254 ? 255 : v11;
                    v14 = f32_to_i32_trunc(v12);
                    *(uint32_u *)(v10 + 56) = v6->f0xaa_8;
                    v15 = v14 > 254 ? 255 : v14;
                    v16 = ((~(v13 >> 31) & v13) << 8) | (~(v15 >> 31) & v15);
                    *(uint32_u *)v10 = (uint32_t)sub_140ad2ad0(v2, a4);
                    *(uint32_u *)(v10 + 4) = (uint32_t)sub_144f4c680(((struct s_140ad13a0_33 *)(v6)), a4->f0x4_32, ((void *)(a4->f0x8_64)));
                    *(uint32_u *)(v10 + 8) = (uint32_t)sub_144f4c680(((struct s_140ad13a0_33 *)(((char *)((void *)v6)) + 16)), a4->f0x4_32, ((void *)(a4->f0x8_64)));
                    v17 = (struct s_140ad35f0_33 *)v2->f0x60_64;
                    if (v17 == NULL) {
                        *(uint64_u *)(v10 + 16) = 0x3f8000003f800000;
                        *(uint32_u *)(v10 + 24) = v16;
                        *(uint32_u *)(v10 + 28) = v6->f0x7c_32;
                        v18 = *(uint128_t *)(((char *)((void *)v2)) + 64);
                    } else {
                        v19 = (struct s_140ad35f0_34 *)v17->f0x40_64;
                        v20 = v19 == NULL;
                        if (__builtin_expect(!!(v20), 1)) {
                            v21 = 1.0f;
                        } else {
                            if (v19->f0xac_8 != 0) {
                                v22 = v2->f0x6c_f32;
                            } else {
                                v22 = 1.0f;
                            }
                            v21 = v22 * v19->f0x78_f32;
                        }
                        *(float_u *)(v10 + 16) = v21;
                        if (v17->f0x5f_8 != 0) {
                            v23 = v2->f0x6c_f32;
                        } else {
                            v23 = 1.0f;
                        }
                        *(float_u *)(v10 + 20) = v23 * v17->f0x50_f32;
                        *(uint32_u *)(v10 + 24) = v16;
                        *(uint32_u *)(v10 + 28) = v6->f0x7c_32;
                        v24 = *(uint128_t *)(((char *)((void *)v2)) + 64);
                        v25 = *(uint128_t *)(((char *)((void *)v17)) + 32);
                        if (!v20) {
                            v25 = v_fadd32x4(v25, *(uint128_u *)(((char *)((void *)v19)) + 64));
                        }
                        v18 = v_fadd32x4(v25, v24);
                    }
                    *(uint64_u *)(v10 + 32) = v18;
                    v26 = *(uint128_t *)(((char *)((void *)v2)) + 48);
                    v27 = (struct s_140ad35f0_33 *)v2->f0x60_64;
                    if (v27 == NULL) {
                        v28 = v26;
                    } else {
                        v29 = *(uint128_t *)(((char *)((void *)v27)) + 16);
                        v30 = (struct s_140ad35f0_34 *)v27->f0x40_64;
                        if (v30 != NULL) {
                            v31 = v_select32x4(v_shl32x4(v_zext8to32x4(v27->f0x34_32), 31), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v32 = v_select32x4(v_shl32x4(v_zext8to32x4(v30->f0x54_32), 31), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v29 = v_fmul32x4(v_fmul32x4(v_fmul32x4(v29, *(uint128_u *)(((char *)((void *)v30)) + 48)), v_shuffle32x4(v31, v31, 0, 1, 4, 4)), v_shuffle32x4(v32, v32, 0, 1, 4, 4));
                        }
                        v33 = v_select32x4(v_shl32x4(v_zext8to32x4(v2->f0x54_32), 31), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v28 = v_fmul32x4(v29, v_fmul32x4(v26, v_shuffle32x4(v33, v33, 0, 1, 4, 4)));
                    }
                    *(uint64_u *)(v10 + 40) = v28;
                    v34 = v2->f0x50_f32;
                    v35 = (struct s_140ad35f0_33 *)v2->f0x60_64;
                    if (v35 != NULL) {
                        v36 = v35->f0x30_f32;
                        v37 = (struct s_140ad35f0_34 *)v35->f0x40_64;
                        if (v37 != NULL) {
                            v36 = v36 + v37->f0x50_f32;
                        }
                        v34 = v36 + v34;
                    }
                    v38 = v34 * 0.017453292f;
                    v39 = (uint128_t)as_u32(v38 + 1.5707964f);
                    v40 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v38), (uint128_t)as_u32(v38), 0, 0, 0, 0), v_shuffle32x4(v39, v39, 0, 0, 0, 0), 0, 4, 1, 5);
                    v41 = v_fround_rne32x4(v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v40));
                    v42 = v_fmuladd32x4(v41, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v40);
                    v43 = v_fmul32x4(v42, v42);
                    v44 = v_fmuladd32x4(v43, v_fmuladd32x4(v43, v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    *(uint64_u *)(v10 + 48) = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v41) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v44, v42), v_fmuladd32x4(v_fneg32x4(v42), v44, u128(0x8000000080000000, 0x8000000080000000)));
                    v3 = v3 + 1;
                }
            }
        }
        if (v4 == 128) break;
        v2 = ((struct s_140ad13a0_32 *)(((char *)((void *)v2)) + 128));
        v4 = v4 - 128;
    }
    return;
}
