#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140e16870.h"
#include "unsorted/140001000.h"
#include "unsorted/140008b80.h"
#include "unsorted/140019db0.h"
#include "unsorted/14004b990.h"
#include "unsorted/140065780.h"
#include "unsorted/140204cb0.h"
#include "unsorted/1403e2320.h"
#include "unsorted/140655590.h"
#include "unsorted/143282510.h"
#include "unsorted/144da15d0.h"
#include "unsorted/144f87be0.h"
#include "unsorted/1451cae60.h"
#include "unsorted/1455db8cc.h"

void class_1463de370::vf11()
{
    uint16_t v1;
    uint64_t v2, v4;
    uint32_t v3;
    uint8_t v5;

    if (*(uint8_t *)&g_148d59c28 != 0) {
        v1 = (((uint32_t)*(uint8_t *)(sub_143282510() + 80) & 1) << 11) | 0x567e;
    } else if ((*(uint8_t *)&g_148d59c29 & 1) != 0) {
        v1 = (((uint32_t)*(uint8_t *)(sub_143282510() + 80) & 1) << 11) | 0x567e;
    } else {
        v1 = 0x4416;
    }
    this->f0x10_16 = v1;
    ((struct class_1463dd810 *)((struct class_1463dd810 *)this))->vf11();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v3 = *(uint32_u *)v2;
    if (((uint8_t)v3 & 6) != 0) {
        v4 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v5 = *(uint32_u *)v2;
        } else {
            v5 = v3;
        }
        if ((v5 & 0x20) == 0) {
            v4 = 88;
        } else {
            v4 = 92;
        }
    }
    memcpy(((char *)((void *)this)) + 32, g_14a94bbb0 + (int64_t)*(int32_u *)(g_14a210cb8 + v4) * 1840, 1840);
    this->f0x752_8 = (uint8_t)sub_140e16980(this);
    return;
}

int32_t sub_140e16980(struct class_1463de370 *a1)
{
    uint64_t rdi;
    int32_t v1;
    struct s_1451cbac0_0 *v2;
    uint64_t v3, v4;
    uint128_t v5, v6;
    uint8_t local_f8[32];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(uint32_u *)&g_1488cd810;
    *(uint64_u *)local_f8 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_f8[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_f8[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_f8[24] = 0xff7fffffff7fffff;
    if (v1 >= 1) {
        v2 = (struct s_1451cbac0_0 *)&g_148871f40;
        v3 = 1;
        v4 = (rdi & 0xffffffffffffff00) | 1;
        for (;;) {
            local_88 = *(uint128_t *)v2;
            if ((uint8_t)sub_144da2150(((char *)((void *)a1)) + 32, ((struct s_140005a50_0 *)(&local_88))) != 0) {
                return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
            }
            local_98 = 0;
            sub_1451cbac0(v2, local_f8, &local_98);
            v5 = *(uint128_t *)local_f8;
            v6 = *(uint128_t *)&local_f8[16];
            local_b8 = v6;
            local_a8 = v5;
            if ((uint32_t)sub_144f87e50(((struct s_140005a50_0 *)(&local_a8)), ((struct s_140005a50_0 *)(&local_b8)), ((char *)((void *)a1)) + 1504) != 0) {
                local_d8 = v6;
                local_c8 = v5;
                if ((uint32_t)sub_144f87e50(((struct s_140005a50_0 *)(&local_c8)), ((struct s_140005a50_0 *)(&local_d8)), ((char *)((void *)a1)) + 1568) != 0) {
                    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
                }
            }
            v4 = (v4 & 0xffffffffffffff00) | (uint8_t)(v3 < (uint32_t)v1);
            if (v3 == (uint32_t)v1) {
                return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
            }
            v2 = ((struct s_140008b80_1 *)(((char *)((void *)v2)) + 976));
            v3 = v3 + 1;
        }
    }
    v4 = 0;
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}
