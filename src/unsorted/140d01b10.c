#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d01b10.h"
#include "unsorted/140001000.h"
#include "unsorted/140014c20.h"
#include "unsorted/140019db0.h"
#include "unsorted/1401db7a0.h"
#include "unsorted/140369a50.h"
#include "unsorted/140a05900.h"
#include "unsorted/14104eb80.h"
#include "unsorted/14114a640.h"
#include "unsorted/142618010.h"
#include "unsorted/143296140.h"
#include "unsorted/14337c990.h"
#include "unsorted/1437528d0.h"
#include "unsorted/144fc6c00.h"
#include "unsorted/145003da0.h"
#include "unsorted/145003ee0.h"
#include "unsorted/1452151f0.h"
#include "unsorted/1453f9fa0.h"
#include "unsorted/1455db8cc.h"

int8_t sub_140d01b10(struct s_140d01b20_0 *a1)
{
    return sub_140d01b20(a1);
}

int8_t sub_140d01b20(struct s_140d01b20_0 *a1)
{
    void *v1, *v8;
    uint64_t v2, v3, v5;
    uint32_t v4;
    uint8_t v6, v7;

    sub_1452151f0(a1, 81, 0);
    sub_144fc6c00();
    sub_14104eb80();
    sub_143296470();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    sub_140369a50(*(uint64_u *)v2, 48);
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v4 = *(uint32_u *)v3;
    if (((uint8_t)v4 & 6) != 0) {
        v5 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v6 = *(uint32_u *)v3;
        } else {
            v6 = v4;
        }
        if ((v6 & 0x20) == 0) {
            v5 = 88;
        } else {
            v5 = 92;
        }
    }
    v7 = *(uint8_t *)(g_14a94e171 + *(int32_u *)(g_14a210cb8 + v5));
    sub_142618720(v7);
    if (v7 == 1) {
        v8 = (void *)a1 + 0x4fb0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_145003ee0(v8 + (uint64_t)*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756) * 1840, __noarg);
    }
    sub_14337c990();
    if ((uint8_t)sub_140a05a60() != 0) {
        sub_14114a640(2, a1->f0x8_32);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1453fa0a0(*(uint64_u *)v2);
    sub_1437528d0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1453f9fa0(*(uint64_u *)v2);
    return sub_145003da0();
}
