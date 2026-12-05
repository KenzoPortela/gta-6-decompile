#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1409a4960.h"
#include "unsorted/140001000.h"
#include "unsorted/140031d50.h"
#include "unsorted/14003aff0.h"
#include "unsorted/14013b5a0.h"
#include "unsorted/140253860.h"
#include "unsorted/14030b630.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e7de50.h"
#include "unsorted/145086440.h"
#include "unsorted/1450864d0.h"

uint64_t sub_1409a4960(struct s_1409a4960_0 *a1, struct s_1409a4960_1 *a2, struct s_1409a4960_2 *a3)
{
    bool v1;
    uint8_t v2, v11, v12;
    struct s_14030b6b0_0 *v3;
    struct s_1409a4960_33 *v4, *v6;
    uint64_t v5, v7;
    struct s_1409a4960_32 *v8;
    uint32_t v9;
    struct s_144dd3550_0 *v10;
    uint8_t local_48[16];
    uint32_t local_34;

    a1->f0x4_32 = 1;
    *(uint64_u *)&a1->f0x8_32 = 0x42c800003f800000;
    *(uint64_u *)((void *)a1 + 16) = 0x3f80000000000000;
    v1 = a3 == NULL;
    if (v1) {
        v2 = 0;
    } else if (a3->f0x30_8 != 4) {
        v2 = 0;
    } else if (sub_144e7de50(a3, 0xffffffff) == 0) {
        *(uint128_t *)local_48 = 0;
        v3 = (struct s_14030b6b0_0 *)sub_144ddb100(0);
        v4 = (struct s_1409a4960_33 *)a3->f0x20_64;
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v5 = v4->f0x60_64;
        }
        if ((uint8_t)sub_14030b680(v3, v5, local_48, 0xffffffff) == 0) {
            v2 = 0;
        } else if ((uint8_t)sub_144dd33e0(*(uint64_u *)local_48, *(uint64_u *)&local_48[8], 2, 0) == 0) {
            v2 = 0;
        } else {
            v6 = (struct s_1409a4960_33 *)a3->f0x20_64;
            if (v6 == NULL) {
                v2 = 0;
            } else {
                v7 = v6->f0x60_64;
                if (v7 == 0) {
                    v2 = 0;
                } else {
                    v2 = sub_140258b20(sub_144ddb100(0), v7, 2) != 0;
                }
            }
        }
    } else {
        v2 = 0;
    }
    if (a2 == NULL) {
        v8 = NULL;
    } else {
        v9 = a2->f0x20_32;
        v10 = (struct s_144dd3550_0 *)sub_144ddb100(0);
        sub_144dd3330(v9, local_48);
        v8 = (struct s_1409a4960_32 *)sub_144dd3550(v10, *(uint32_u *)local_48, 57);
    }
    if (((v8 != NULL) | v1) == 0) {
        v11 = a3->f0x30_8 != 2;
        if ((~v2 & v11) != 0) {
            v8 = (struct s_1409a4960_32 *)(((uint64_t)v8 & 0xffffffffffffff00) | v11);
            a1->f0x0_32 = 41;
            return (uint64_t)v8;
        }
        sub_1450864d0(&g_149d17610, &local_34);
        v8 = (struct s_1409a4960_32 *)sub_145086440(local_34, local_48, 57);
    }
    if (v8 == NULL) {
        a1->f0x0_32 = 41;
        return (uint64_t)v8;
    }
    a1->f0x0_32 = v8->f0x4_8;
    a1->f0x4_32 = v8->f0xc_8;
    a1->f0x8_32 = v8->f0x8_32;
    a1->f0xc_32 = v8->f0x10_32;
    a1->f0x14_32 = v8->f0x18_32;
    v12 = v8->f0x14_8;
    if (v12 == 1) {
        a1->f0x10_32 = 0x41c80000;
        return v12;
    }
    if (v12 == 0) {
        a1->f0x10_32 = 0;
        return v12;
    }
    if (v12 != 2) {
        return v12;
    }
    a1->f0x10_32 = 0x422f0000;
    return v12;
}
