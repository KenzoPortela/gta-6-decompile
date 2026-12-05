#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141154ad0.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/141154cf0.h"
#include "unsorted/141e07720.h"
#include "unsorted/1450e0d10.h"
#include "unsorted/1453d1d80.h"
#include "unsorted/145caf5c0.h"

void sub_141154ad0(struct s_141154ad0_0 *a1, struct s_141154ad0_1 *a2)
{
    void *v1, *v4, *v6;
    uint32_t v2, v3, v5, v8;
    uint16_t v7;
    uint32_t local_34;

    a1->f0x0_64 = 0;
    sub_1450e1440((void *)a1 + 8, 0);
    a1->f0x18_64 = 40;
    v1 = (void *)a1 + 352;
    *(uint128_u *)v1 = 0;
    sub_1453d1d80((void *)a1 + 368);
    if (a2->f0x28_64 == 0) {
        return;
    }
    a1->f0x10_64 = a2->f0x38_64;
    *(uint128_u *)a1 = *(uint128_u *)&a2->f0x28_64;
    if ((void *)&a2->f0x28_64 == a1) {
        a1->f0x178_16 = a2->f0x1a0_16;
        a1->f0x170_64 = a2->f0x198_64;
        a1->f0x17c_32 = a2->f0x1a4_32;
    } else {
        a1->f0x1c_32 = 0;
        v2 = a2->f0x44_32;
        if (v2 != 0) {
            if (a1->f0x18_32 < v2) {
                a1->f0x18_32 = v2;
            }
            memcpy((void *)a1 + 32, (void *)a2 + 72, (uint64_t)v2 << 3);
            a1->f0x1c_32 = v2;
        }
        a1->f0x164_32 = 0;
        v3 = a2->f0x18c_32;
        if (v3 != 0) {
            v4 = (void *)a2->f0x190_64;
            sub_141e07720(v1, v3);
            memcpy(a1->f0x168_64, v4, (uint64_t)v3 << 3);
            a1->f0x164_32 = v3;
        }
        a1->f0x178_16 = a2->f0x1a0_16;
        a1->f0x170_64 = a2->f0x198_64;
        a1->f0x17c_32 = a2->f0x1a4_32;
        a1->f0x184_32 = 0;
        v5 = a2->f0x1ac_32;
        if (v5 != 0) {
            v6 = (void *)a2->f0x1b0_64;
            sub_145caf5c0((void *)a1 + 384, v5);
            memcpy(a1->f0x188_64, v6, (uint64_t)v5 << 5);
            a1->f0x184_32 = v5;
        }
    }
    a1->f0x190_32 = a2->f0x1b8_32;
    if ((a2->f0x11cb_8 & 2) == 0) {
        v7 = 0;
    } else {
        v8 = a2->f0x338_32;
        v7 = *(uint16_u *)((v8 < a2->f0x330_16 ? (uint64_t)v8 * 20 + a2->f0x328_64 : 0) + 12);
    }
    a1->f0x174_16 = v7;
    sub_141154cf0(a2->f0x14_32, a2->f0x28_64, &local_34);
    a1->f0x170_32 = local_34;
    a1->f0x17c_32 = a2->f0x308_32;
    return;
}
