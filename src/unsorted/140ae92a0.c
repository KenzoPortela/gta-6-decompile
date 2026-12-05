#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ae92a0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007210.h"
#include "unsorted/14000a040.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14005b720.h"
#include "unsorted/140178600.h"
#include "unsorted/140238170.h"
#include "unsorted/1405e1120.h"
#include "unsorted/14060e890.h"
#include "unsorted/140c9b5b0.h"
#include "unsorted/140fb0b80.h"
#include "unsorted/141bfbff0.h"
#include "unsorted/14211a730.h"
#include "unsorted/1447dfcb0.h"
#include "unsorted/1447f1460.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144daa2b0.h"
#include "unsorted/144e98af0.h"
#include "unsorted/1451ee8c0.h"
#include "unsorted/1454f1380.h"
#include "unsorted/1454f6c10.h"
#include "unsorted/14551d470.h"
#include "unsorted/1455a0070.h"

void sub_140ae92a0(struct s_140ae92a0_0 *a1)
{
    void *v1;
    uint8_t local_30[32];

    sub_140ae92f0(local_30, sub_144e98af0(a1->f0x8_64));
    v1 = (void *)a1 + 968;
    *(v256_u *)v1 = *(v256_u *)local_30;
    sub_140ae9350(v1, *(uint32_u *)&g_14abbef4c);
    return;
}

struct s_140ae92f0_0 *sub_140ae92f0(struct s_140ae92f0_0 *a1, void *a2)
{
    uint64_t v1;
    void *v2;

    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x18_32 = 0;
    *(uint128_u *)&a1->f0x8_64 = 0;
    if (a2 != NULL) {
        v1 = VCALL(a2, 54)(a2);
        a1->f0x8_64 = v1;
        if (v1 != 0) {
            v2 = (void *)a1->f0x0_64;
            a1->f0x10_64 = VCALL(v2, 59)(v2);
            a1->f0x18_32 = *(uint32_u *)(a1->f0x8_64 + 144);
        }
    }
    return a1;
}

__regs_t sub_140ae9350(struct s_140ae9350_0 *a1, uint128_t a2)
{
    uint64_t v1;
    uint128_t v2;
    struct s_140ae9350_32 *v3;

    v1 = ((int8_t (*)(FD_ANYARGS))sub_140ae93b0)(a1,   &v2);
    if ((uint8_t)v1 == 0) {
        return __regs(  v1,   v2);
    }
    sub_140ae9450(a1->f0x10_64, a1->f0x0_64, a2, *(uint32_u *)&g_149dd7208);
    v3 = (struct s_140ae9350_32 *)a1->f0x0_64;
    return __tailcall(sub_140ae93e0(v3->f0x1c_8, v3->f0x20_64, *(uint32_u *)&g_14a95de90));
}

int8_t sub_140ae93b0(struct s_140ae93b0_0 *a1)
{
    struct s_140ae93b0_32 *v1;

    if ((uint8_t)sub_140ae9400(a1) != 0) {
        v1 = (struct s_140ae93b0_32 *)a1->f0x0_64;
        if (v1->f0x156_8 == 1) {
            return v1->f0x20_64 != 0;
        }
    }
    return 0;
}

void sub_140ae93e0(uint8_t a1, struct s_140ae93e0_1 *a2, float a3)
{
    if (__builtin_expect(!!((a1 & 8) == 0 && a2 != NULL), 1)) {
        a2->f0x2d8_32 = as_u32(a3);
        a2->f0x2dc_32 = as_u32(a3);
    }
    return;
}

int8_t sub_140ae9400(struct s_140ae9400_0 *a1)
{
    uint64_t v1, v3, v5;
    void *v2, *v4;

    v1 = a1->f0x8_64;
    if (v1 != 0) {
        v2 = (void *)a1->f0x0_64;
        if (v1 == VCALL(v2, 54)(v2)) {
            v3 = a1->f0x10_64;
            if (v3 != 0) {
                v4 = (void *)a1->f0x0_64;
                v5 = VCALL(v4, 59)(v4);
                return v3 == v5;
            }
        }
    }
    return 0;
}

void sub_140ae9450(struct s_140ae9450_0 *a1, struct s_140ae9450_1 *a2, uint128_t a3, uint32_t a4)
{
    uint32_t v1, v11;
    void *v2;
    uint64_t v3, v4, v10, v12, v13;
    uint8_t v5;
    struct s_140ae9450_32 *v6;
    struct s_140ae9450_1 *v7;
    struct s_140004b40_0 *v8;
    bool v9;
    uint64_t local_48;
    uint64_t local_40;

    sub_144daa2b0(&local_48);
    sub_140c9b5b0(a1);
    a1->f0x10_f64 = (double)as_f32((uint32_t)a3) + a1->f0x10_f64;
    a1->f0x360_32 = 0;
    a1->f0x370_32 = a3;
    a1->f0x374_32 = 0xffffffff;
    *(uint128_u *)((void *)a1 + 888) = 0;
    v1 = a1->f0x34_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x38_64;
        v3 = 0;
        do {
            v4 = (uint64_t)v2 + v3 + 1;
            v5 = *(uint8_t *)v4;
            *(uint8_t *)v4 = (v5 & 0xef) | (((~v5 & 3) == 0) << 4);
            v3 = v3 + 4;
        } while ((uint64_t)v1 << 2 != v3);
    }
    sub_1455a0070(a1);
    v6 = (struct s_140ae9450_32 *)a2->f0x20_64;
    if ((v6->f0x26e_8 & 2) != 0) {
        if ((a2->f0x1c_8 & 8) == 0) {
            v7 = a2;
        } else {
            v7 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(a2->f0x38_64 + 168) + 128);
        }
        v8 = (struct s_140004b40_0 *)VCALL(v7, 133)(v7);
        v9 = v8 == NULL;
        if (!v9) {
            sub_140004b40(v8);
        }
        if ((v6->f0x560_8 & 2) != 0) {
            sub_1405e1120(v6);
            v6->f0x560_8 = v6->f0x560_8 & 0xfd;
        }
        sub_1451ee8c0(v6, __noarg, __noarg, __noarg);
        if (!v9) {
            sub_144d9dab0(v8);
        }
    }
    sub_14211a730(a1);
    sub_141bfbff0(a1, 0);
    a1->f0x570_8 = 0;
    a1->f0x588_64 = 0;
    if ((uint8_t)sub_14060e890(a1, a2) != 0) {
        sub_1454f1380(a1, (void *)a1 + 1352, a4);
    }
    v10 = sub_140fb0b80(a1, a2, 0xffffffff);
    v11 = a1->f0x368_32 + 1;
    a1->f0x368_32 = v11;
    if (__builtin_expect(!!(((v11 != a4) | (uint8_t)v10) == 0), 1)) {
        ((float (*)(FD_ANYARGS))sub_1447fba30)(a1, a2->f0x20_64, (void *)a1 + 1392,   &v12);
        if ((uint8_t)v12 == 0) {
            sub_14551d470(a1, a2);
            sub_1454f6c10(a1, a2->f0x20_64);
            goto L_140ae962a;
        }
    }
    sub_1447e7880(a1, a2, 0xffffffff);
    a1->f0x368_32 = a4;
L_140ae962a:
    sub_14060e890(a1, a2);
    QueryPerformanceCounter(&local_40);
    v13 = a1->f0x0_64 + 28;
    *(float_u *)v13 = f32_fma((float)(int64_t)(local_40 - local_48), *(float_u *)&g_149e4f5c4, *(float_u *)v13);
    return;
}
