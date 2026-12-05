#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140093250.h"
#include "unsorted/140001000.h"
#include "unsorted/140037a50.h"
#include "unsorted/140056cb0.h"
#include "unsorted/140399a10.h"
#include "unsorted/143258110.h"
#include "unsorted/144e7f410.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_140093250(uint8_t a1)
{
    struct s_140093250_34 *v1;
    uint8_t v2;
    uint64_t v3, v6, v9, v10, v11;
    struct s_140093250_36 *v4, *v12;
    void *v5, *v13;
    uint32_t v7;
    bool v8;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v2 = v1->f0x8a0_8;
    v3 = ((uint64_t)v1 & 0xffffffffffffff00) | v2;
    if ((v2 & 1) == 0) {
        return v3;
    }
    if ((v2 & 8) != 0) {
        if ((v2 & 0x10) != 0) {
            if (a1 != 0) {
                return v3;
            }
            sub_14325b170();
        }
    } else {
        if (a1 != 0) {
            return v3;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v4 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        v5 = (void *)v4->f0x12198_64;
        if ((uint8_t)sub_144e88f60(v4) != 0) {
            while ((*(uint32_u *)v5 & 0xe000000) != 0x2000000) {
                sub_140037a50(v5, 0, 1);
            }
            sub_140056cb0(v4, __noarg, __noarg);
        }
        v6 = *(uint32_u *)v5;
        for (;;) {
            v7 = *(uint32_u *)v5;
            v8 = (uint32_t)v6 == v7;
            *(uint32_u *)v5 = v8 ? (uint32_t)(v6 + 0x4000000) : v7;
            v9 = v8 ? (uint64_t)(uint32_t)v6 : (uint64_t)v7;
            if ((uint32_t)v6 != (uint32_t)v9) {
                v6 = v9;
            } else {
                break;
            }
        }
        v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2208;
        *(uint8_t *)v10 = *(uint8_t *)v10 | 8;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v3 = sub_144e88f60(*(uint64_u *)v11);
    if ((uint8_t)v3 == 0) {
        return v3;
    }
    sub_140399a10();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v12 = *(ptr_u *)v11;
    v13 = (void *)v12->f0x12198_64;
    while (!((*(uint32_u *)v13 >> 25) & 1)) {
        sub_140037a50(v13, 0, 1);
    }
    return sub_140056cb0(v12, __noarg, __noarg);
}
