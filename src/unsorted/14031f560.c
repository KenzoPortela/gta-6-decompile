#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14031f560.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/14002dec0.h"
#include "unsorted/1401167b0.h"
#include "unsorted/140bbaec0.h"
#include "unsorted/142307a10.h"
#include "unsorted/144de8380.h"
#include "unsorted/144de8620.h"
#include "unsorted/1450f2820.h"
#include "unsorted/1451d9800.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145eaa020.h"

int8_t sub_14031f560(void)
{
    struct s_14031f560_33 *v1;
    uint64_t v2, v3, v4, v9, v13, v14;
    void *v5;
    struct s_144de8380_0 *v6;
    uint8_t v7, v10;
    bool v8, v11;
    uint32_t v12;

    v1 = *(ptr_u *)&g_149e24e10;
    v2 = v1->f0x8_64;
    if (sub_144de8620() != v2) {
        VCALL(v1, 7)(v1);
        v3 = sub_144de8620();
        v4 = v1->f0x8_64;
        v1->f0x8_64 = v4 == -1 ? v3 : v4;
    }
    v1->f0x10_32 = v1->f0x10_32 + 1;
    v5 = *(ptr_u *)&g_149e24da8;
    VCALL(v5, 1)(v5);
    v6 = *(ptr_u *)&g_1474f8af8;
    sub_144de8380(v6);
    v7 = *(uint8_t *)&g_1498c1938;
    v8 = v7 == 0;
    *(uint8_t *)&g_1498c1938 = v8 ? 1 : v7;
    if (((uint8_t)(v8 ? 0 : (uint64_t)v7) & 1) == 0 && *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    ((void (*)(FD_ANYARGS))sub_14031f670)(v1,   &v9);
    v10 = *(uint8_t *)&g_1498c1938;
    v11 = v10 == 1;
    *(uint8_t *)&g_1498c1938 = v11 ? 0 : v10;
    if (((uint8_t)(v11 ? (v9 & 0xffffffffffffff00) | 1 : (v9 & 0xffffffffffffff00) | v10) & 1) != 0 && *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1450f2820(v6);
    v12 = v1->f0x10_32;
    v1->f0x10_32 = v12 - 1;
    if (v12 == 1) {
        v13 = sub_144de8620();
        v14 = v1->f0x8_64;
        v1->f0x8_64 = v13 == v14 ? 0xffffffffffffffff : v14;
        VCALL(v1, 8)(v1);
    }
    VCALL(v5, 2)(v5);
    return 1;
}

void sub_14031f670(struct s_14031f670_0 *a1)
{
    uint8_t local_30[32];
    uint64_t local_10;

    *(ptr_u *)local_30 = &local_10;
    *(ptr_u *)&local_30[8] = (void *)sub_142308500;
    *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
    local_10 = (uint64_t)a1;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    if (a1->f0x80_64 != 0) {
        sub_142308510((void *)a1 + 80, local_30);
    }
    sub_1451d9800(a1, local_30, sub_145eaa020);
    return;
}
