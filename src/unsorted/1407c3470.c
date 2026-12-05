#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407c3470.h"
#include "unsorted/140001000.h"
#include "unsorted/140067d10.h"
#include "unsorted/1407c3610.h"
#include "unsorted/141551060.h"
#include "unsorted/1452a2760.h"
#include "unsorted/1455db8cc.h"

void sub_1407c3470(struct s_1407c3470_0 *a1)
{
    sub_1407c3490(a1, 0);
    a1->f0x23d_8 = 0;
    return;
}

int8_t sub_1407c3490(struct s_1407c3490_0 *a1, uint8_t a2)
{
    void *v1;
    struct s_1407c3490_33 *v2, *v4;
    uint64_t v3;
    uint8_t v5, v6, v7;

    v1 = (void *)a1 + 536;
    v2 = (struct s_1407c3490_33 *)a1->f0x178_64;
    if (a2 == 0) {
        if (v2 != NULL) {
            v3 = sub_1407c3610(v2, v1);
            v4 = (struct s_1407c3490_33 *)a1->f0x178_64;
            v5 = a1->f0x241_8;
            if (v4 != NULL) {
                return sub_1452a29d0(v4, !(v5 == 0));
            }
            v6 = v5;
        } else {
            v6 = a1->f0x241_8;
        }
        return v6;
    }
    if (v2 == NULL) {
        v2 = (struct s_1407c3490_33 *)sub_141551060();
        if (v2 != NULL) {
            v2->f0x0_64 = 0xffffffffffffffff;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                v2->f0x8_32 = 0;
            }
            v2->f0xc_64 = 0x1ffff0001ffff;
            v2->f0x14_32 = 0x1ffff;
            v2->f0x18_8 = v2->f0x18_8 & 0xfc;
        }
        a1->f0x178_64 = (uint64_t)v2;
    }
    sub_1407c3610(v2, v1);
    v7 = a1->f0x241_8;
    v4 = (struct s_1407c3490_33 *)a1->f0x178_64;
    if (v4 != NULL) {
        return sub_1452a29d0(v4, !(v7 == 0));
    }
    v4 = (struct s_1407c3490_33 *)sub_141551060();
    if (v4 == NULL) {
        a1->f0x178_64 = (uint64_t)v4;
        return sub_1452a29d0(v4, !(v7 == 0));
    }
    v4->f0x0_64 = 0xffffffffffffffff;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v4->f0x8_32 = 0;
    }
    v4->f0xc_64 = 0x1ffff0001ffff;
    v4->f0x14_32 = 0x1ffff;
    v4->f0x18_8 = v4->f0x18_8 & 0xfc;
    a1->f0x178_64 = (uint64_t)v4;
    return sub_1452a29d0(v4, !(v7 == 0));
}
