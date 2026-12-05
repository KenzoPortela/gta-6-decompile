#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1409f6e70.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/140031a00.h"
#include "unsorted/140032520.h"
#include "unsorted/1406e9390.h"
#include "unsorted/14200df60.h"
#include "unsorted/143295ba0.h"
#include "unsorted/143296140.h"
#include "unsorted/144e3abc0.h"
#include "unsorted/144e6abc0.h"
#include "unsorted/144ffcd80.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_1409f6e70(struct s_143296780_0 *a1, struct s_1409f6e80_1 *a2, struct s_143296780_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    return sub_1409f6e80(a1, a2, a3, a4, a5, a6);
}

uint64_t sub_1409f6e80(struct s_143296780_0 *a1, struct s_1409f6e80_1 *a2, struct s_143296780_2 *a3, uint64_t a4, uint8_t a5, uint32_t a6)
{
    uint32_t v1;
    uint8_t v2, v6;
    uint64_t v3, v8, v11;
    bool v4;
    struct s_143296780_3 *v5;
    void *v7;
    struct s_144e6b090_0 *v9;
    struct s_144ffcd80_0 *v10;
    struct s_1409f6e80_35 *v12;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a6;
    v2 = a5;
    v3 = sub_143295e80(v2);
    if ((uint8_t)v3 != 0) {
        return v3;
    }
    v4 = v1 == 43;
    v5 = *(ptr_u *)(v4 ? (uint64_t)&g_148560438 : (uint64_t)&g_148560430);
    if (v4) {
        v6 = 0;
    } else if ((uint8_t)sub_143296760() == 0) {
        v6 = 0;
    } else {
        v6 = 1;
        if ((uint8_t)sub_144e3abc0() == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v7 = (void *)*(uint64_t __seg_gs *)0x58;
            local_58 = (uint64_t)v7;
            v8 = *(uint64_u *)v7 + 4776;
            v9 = *(ptr_u *)v8;
            local_48 = v8;
            v10 = (struct s_144ffcd80_0 *)sub_144e6b090(v9);
            v11 = a2->f0x8_64;
            local_50 = (uint64_t)v10;
            sub_14200df60(v11, v10);
            v12 = (struct s_1409f6e80_35 *)a2->f0x8_64;
            if (*(uint8_t *)(*(uint64_u *)(v7 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                local_58 = (uint64_t)v12;
                sub_1455db994();
            }
            sub_144ffcd80(v10, *(uint64_u *)v8 + 0x12338, v12->f0x8_64, a4, v2);
        }
    }
    v3 = sub_143296780(a1, a2->f0x0_64, a3, v5, a4, ((uint32_t)(v1 != 43) << 6) + 64, v2, v6);
    return v3;
}
