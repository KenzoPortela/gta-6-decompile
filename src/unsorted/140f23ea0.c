#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f23ea0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/140032520.h"
#include "unsorted/14011f640.h"
#include "unsorted/1401399d0.h"
#include "unsorted/14013a6f0.h"
#include "unsorted/140369a50.h"
#include "unsorted/140369a80.h"
#include "unsorted/140c21050.h"
#include "unsorted/141063fe0.h"
#include "unsorted/14122e200.h"
#include "unsorted/14200e130.h"
#include "unsorted/14329a0c0.h"
#include "unsorted/144dbce00.h"
#include "unsorted/144e72110.h"
#include "unsorted/144ebd630.h"
#include "unsorted/144ed7e80.h"
#include "unsorted/144fa7ab0.h"
#include "unsorted/144ff4760.h"
#include "unsorted/145003ee0.h"
#include "unsorted/145003f00.h"
#include "unsorted/145003f30.h"
#include "unsorted/1452151f0.h"
#include "unsorted/1452d22e0.h"
#include "unsorted/1453c8610.h"
#include "unsorted/1455db840.h"
#include "unsorted/1455db8cc.h"

int8_t sub_140f23ea0(struct s_140f23eb0_0 *a1)
{
    return sub_140f23eb0(a1);
}

int8_t sub_140f23eb0(struct s_140f23eb0_0 *a1)
{
    void *v1, *v4;
    uint64_t v2, v3, v5, v13;
    struct s_140f23eb0_35 *v6, *v10;
    uint8_t v7;
    uint16_t v8, v9;
    struct s_140f23eb0_43 *v11;
    struct s_140f23eb0_44 *v12;
    uint8_t local_34[6];
    uint8_t local_2e[6];

    sub_140369a80(a1, 45, 1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    sub_140369a50(*(uint64_u *)v2, 12);
    v3 = sub_144ebe510();
    sub_144ed7e80(4);
    ((void (*)(FD_ANYARGS))sub_145003f00)(4);
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1452d22e0(*(uint64_u *)v2, 58);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = (void *)*(uint64_t __seg_gs *)0x58;
    v5 = *(uint64_u *)(*(uint64_u *)v4 + 4608);
    sub_1455db840();
    sub_145215dc0();
    if (*(uint8_t *)(*(uint64_u *)(v4 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(ptr_u *)v2;
    v7 = *(uint8_t *)&g_149c3d7e4;
    if (v6->f0x1236c_8 != v7) {
        v6->f0x1236c_8 = v7;
        v6->f0x12520_64 = ((uint32_t)(v6->f0x123ec_8 != v7) << 19) | (v6->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = *(ptr_u *)v2;
    }
    v8 = *(uint16_u *)&g_148527c00;
    if (v6->f0x1236e_16 != v8) {
        v6->f0x1236e_16 = v8;
        v6->f0x12520_64 = ((uint32_t)(v6->f0x123ee_16 != v8) << 20) | (v6->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = *(ptr_u *)v2;
    }
    v9 = *(uint16_u *)&g_149c3d7e8;
    if (v6->f0x12378_16 != v9) {
        v6->f0x12378_16 = v9;
        v6->f0x12522_8 = v6->f0x12522_8 | 0x20;
    }
    if ((a1->f0x34c8_8 | a1->f0x34b8_8) != 0) {
        sub_140c21050();
        sub_14200e200();
        sub_141064200(0);
        sub_144ff48c0();
        sub_14200e2e0(a1);
        sub_14122e200(a1);
        sub_144ff4930();
        sub_14200e5f0();
        sub_14329a300(a1);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144fa7ab0(*(uint64_u *)v2);
    sub_14329a8b0(a1);
    sub_144ed7e80((uint32_t)v3);
    sub_144e72110(v5);
    sub_145005a60();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = *(ptr_u *)v2;
    v11 = (struct s_140f23eb0_43 *)sub_1453cb960();
    v12 = (struct s_140f23eb0_44 *)v11->f0x8_64;
    if ((v12->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v12->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
            sub_145003ee0(0, __noarg);
            return sub_145004160();
        }
        v10->f0x121a4_8 = 1;
        *(uint32_u *)local_2e = 0xffffffff;
        *(uint16_u *)&local_2e[4] = 0xffff;
        v13 = (uint64_t)local_2e;
    } else {
        if ((uint16_t)(v12->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
            sub_145003ee0(0, __noarg);
            return sub_145004160();
        }
        *(uint16_u *)&local_34[4] = v11->f0x16_16;
        *(uint32_u *)local_34 = v11->f0x12_32;
        v10->f0x121a4_8 = 1;
        v13 = (uint64_t)local_34;
    }
    sub_144dbce00(v10, 0, v12, v13, 259);
    sub_145003ee0(0, __noarg);
    return sub_145004160();
}
