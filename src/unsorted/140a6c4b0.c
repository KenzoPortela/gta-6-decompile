#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a6c4b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006c10.h"
#include "unsorted/140014c20.h"
#include "unsorted/1400560b0.h"
#include "unsorted/14006e3c0.h"
#include "unsorted/140088aa0.h"
#include "unsorted/14014bac0.h"
#include "unsorted/1401a32b0.h"
#include "unsorted/140325270.h"
#include "unsorted/140327000.h"
#include "unsorted/1405618f0.h"
#include "unsorted/140c8c900.h"
#include "unsorted/144dd2dc0.h"
#include "unsorted/144dd2e20.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e59620.h"
#include "unsorted/1453e2880.h"

uint64_t sub_140a6c4b0(uint64_t a1, uint32_t a2, uint64_t a3)
{
    struct s_140a6c4b0_32 *v1;
    uint64_t v2, v3;
    uint32_t local_2c;

    v1 = (struct s_140a6c4b0_32 *)sub_144dd3550(sub_144ddb100(0), a2, 238);
    if (v1 != NULL) {
        if (v1->f0xb_8 != 0) {
            v2 = 0;
            do {
                sub_144dd3330(*(uint32_u *)((void *)v1 + (v2 << 3) + 12), &local_2c);
                sub_140a6c530(a1, local_2c, a3);
                v3 = v1->f0xb_8;
                v2 = v2 + 1;
            } while (v2 < v3);
            v1 = (struct s_140a6c4b0_32 *)v3;
        }
    }
    return (uint64_t)v1;
}

uint64_t sub_140a6c530(struct s_144dd2e20_1 *a1, uint32_t a2, struct s_140a6c530_2 *a3)
{
    int32_t v1, v2;
    uint8_t v3;
    uint64_t v4, v5;
    uint8_t local_38[16];

    v1 = a3->f0x4_32;
    v2 = a3->f0x0_32 + 1;
    a3->f0x0_32 = v2;
    v3 = v2 >= v1;
    if ((v3 & (v1 != -1)) != 0) {
        return ((uint64_t)(uint32_t)v2 & 0xffffffffffffff00) | v3;
    }
    v4 = a2;
    *(uint128_t *)local_38 = 0;
    v5 = sub_144dd3360(sub_144ddb100(0), a2, local_38);
    if ((uint8_t)v5 == 0) {
        return v5;
    }
    v5 = sub_144dd3460(*(uint64_u *)local_38, *(uint64_u *)&local_38[8]);
    if ((int32_t)v5 < 238) {
        if ((uint32_t)v5 != 209) {
            if ((uint32_t)v5 == 237) {
                v5 = sub_140a6c7d0(a1, v4, a3);
            }
        } else {
            v5 = sub_140a6c630(a1, a2, a3);
        }
    } else if ((int32_t)v5 > 246) {
        if ((uint32_t)v5 == 247) {
            v5 = sub_140a6c830(a1, a2, a3);
        } else if ((uint32_t)v5 == 260) {
            v5 = sub_140a6c8d0(a1, v4, a3);
        } else if ((uint32_t)v5 == 304) {
            v5 = sub_140a6c970(a1, v4, a3);
        }
    } else if ((uint32_t)v5 == 238) {
        v5 = sub_140a6c4b0(a1, v4, a3);
    }
    return v5;
}

struct s_140a6c630_16 *sub_140a6c630(struct s_144dd2e20_1 *a1, uint32_t a2, struct s_140a6c630_2 *a3)
{
    uint64_t r14;
    struct s_140a6c630_16 *v1;
    uint32_t v2, v3, v4, v5;
    uint32_t local_38;
    uint32_t local_34;

    v1 = (struct s_140a6c630_16 *)sub_144dd3550(sub_144ddb100(0), a2, 209);
    if (v1 == NULL) {
        return v1;
    }
    v2 = a3->f0x8_32;
    v3 = (r14 & 0xffffffffffffff00) | a3->f0xc_8;
    sub_144dd3330(v1->f0x18_32, &local_34);
    sub_140a6c6d0(local_34, a1, v3, v2);
    v4 = a3->f0x8_32;
    v5 = ((uint64_t)a3 & 0xffffffffffffff00) | a3->f0xc_8;
    sub_144dd3330(v1->f0x1c_32, &local_38);
    return sub_140a6c6d0(local_38, a1, v5, v4);
}

uint64_t sub_140a6c6d0(uint32_t a1, struct s_144dd2e20_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a3;
    local_48 = 0;
    v2 = sub_144dd3360(sub_144ddb100(0), a1, &local_48);
    if ((uint8_t)v2 != 0) {
        local_38 = local_48;
        v2 = sub_140a6c740(&local_38, a1, a2, v1, a4);
    }
    return v2;
}

struct s_1453e2880_1 *sub_140a6c740(void *a1, uint32_t a2, struct s_144dd2e20_1 *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2;
    struct s_1453e2880_1 *v3;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a5;
    v2 = a4;
    local_38 = *(uint128_u *)a1;
    v3 = (struct s_1453e2880_1 *)sub_144dd2e20(&local_38, a3, v2);
    if (v3 != NULL) {
        if (v1 != -1) {
            local_48 = *(uint128_u *)a1;
            if ((uint32_t)sub_140c8d030(&local_48, a3, v2) != v1) {
                return v3;
            }
        }
        return sub_1453e2880(a2, v3, v2);
    }
    return v3;
}

struct s_140a6c7d0_16 *sub_140a6c7d0(struct s_144dd2e20_1 *a1, uint32_t a2, struct s_140a6c530_2 *a3)
{
    struct s_140a6c7d0_16 *v1;
    uint32_t local_1c;

    v1 = (struct s_140a6c7d0_16 *)sub_144dd3550(sub_144ddb100(0), a2, 237);
    if (v1 == NULL) {
        return v1;
    }
    sub_144dd3330(v1->f0x8_32, &local_1c);
    return sub_140a6c530(a1, local_1c, a3);
}

uint64_t sub_140a6c830(struct s_144dd2e20_1 *a1, uint32_t a2, struct s_140a6c830_2 *a3)
{
    uint64_t rbp;
    struct s_140a6c830_32 *v1;
    uint32_t v2, v4;
    struct s_1453e2880_1 *v3;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = (struct s_140a6c830_32 *)sub_144dd3550(sub_144ddb100(0), a2, 247);
    if (v1 != NULL) {
        v2 = (rbp & 0xffffffffffffff00) | a3->f0xc_8;
        sub_144dd3330(v1->f0xc_32, &local_2c);
        v3 = (struct s_1453e2880_1 *)sub_144dd2dc0(local_2c, a1, v2);
        if (v3 != NULL) {
            v4 = ((uint64_t)a3 & 0xffffffffffffff00) | a3->f0xc_8;
            sub_144dd3330(v1->f0xc_32, &local_30);
            return sub_1453e2880(local_30, v3, v4);
        }
        v1 = (struct s_140a6c830_32 *)v3;
    }
    return (uint64_t)v1;
}

uint64_t sub_140a6c8d0(struct s_144dd2e20_1 *a1, uint32_t a2, struct s_140a6c8d0_2 *a3)
{
    uint64_t rbp;
    struct s_140a6c8d0_32 *v1;
    uint32_t v2;
    struct s_144dd2e20_1 *v3;
    uint32_t local_30;
    uint32_t local_2c;

    a3->f0x0_32 = a3->f0x0_32 + 1;
    v1 = (struct s_140a6c8d0_32 *)sub_144dd3550(sub_144ddb100(0), a2, 260);
    if (v1 != NULL) {
        v2 = (rbp & 0xffffffffffffff00) | a3->f0xc_8;
        sub_144dd3330(v1->f0xc_32, &local_2c);
        v3 = (struct s_144dd2e20_1 *)sub_144dd2dc0(local_2c, a1, v2);
        if (v3 != NULL) {
            sub_144dd3330(v1->f0x8_32, &local_30);
            return sub_140a6c530(v3, local_30, a3);
        }
        v1 = (struct s_140a6c8d0_32 *)v3;
    }
    return (uint64_t)v1;
}

uint64_t sub_140a6c970(uint64_t a1, uint32_t a2, uint64_t a3)
{
    struct s_140a6c970_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint8_t local_48[16];
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    v1 = (struct s_140a6c970_32 *)sub_144dd3550(sub_144ddb100(0), a2, 304);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    sub_144dd3330(v1->f0x8_32, &local_24);
    sub_140a6c530(a1, local_24, a3);
    *(uint128_t *)local_48 = 0;
    if ((uint8_t)sub_144e59620(v1->f0xc_32, local_48) != 0) {
        v2 = sub_144dd3460(*(uint64_u *)local_48, *(uint64_u *)&local_48[8]);
        if ((uint8_t)sub_140327000((uint32_t)v2) != 0) {
            sub_144dd3330(v1->f0xc_32, &local_28);
            sub_140a6c530(a1, local_28, a3);
        }
    }
    v3 = sub_144e59620(v1->f0x10_32, local_48);
    if ((uint8_t)v3 == 0) {
        v1 = (struct s_140a6c970_32 *)v3;
    } else {
        v4 = sub_144dd3460(*(uint64_u *)local_48, *(uint64_u *)&local_48[8]);
        v5 = sub_140327000((uint32_t)v4);
        if ((uint8_t)v5 == 0) {
            v1 = (struct s_140a6c970_32 *)v5;
        } else {
            sub_144dd3330(v1->f0x10_32, &local_2c);
            v1 = (struct s_140a6c970_32 *)sub_140a6c530(a1, local_2c, a3);
        }
    }
    return (uint64_t)v1;
}
