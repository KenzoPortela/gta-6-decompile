#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f7af80.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140032520.h"
#include "unsorted/1401d94c0.h"
#include "unsorted/140cba630.h"
#include "unsorted/144dbce00.h"
#include "unsorted/1452dd400.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"
#include "unsorted/1457268b0.h"

void sub_140f7af80(void)
{
    sub_140f7af90(); return;
}

void sub_140f7af90(void)
{
    int32_t v1;
    struct s_140f7af90_33 *v2;
    uint64_t v3, v9, v16;
    uint128_t v4, v5, v6, v8, v10;
    uint32_t v7, v11;
    struct s_140f7af90_35 *v12;
    struct s_140f7af90_36 *v13;
    struct s_140f7af90_37 *v14, *v15, *v18;
    struct s_140f7af90_40 *v17;
    uint8_t local_18f8[6144];
    uint8_t local_f8[60];
    uint8_t local_b8[32];

    if (*(uint8_t *)&g_14766b580 != 1) {
        return;
    }
    __chkstk();
    memset(local_18f8, 0, 6144);
    v1 = *(uint32_u *)&g_14766c3a0;
    if (v1 >= 1) {
        v2 = (struct s_140f7af90_33 *)&g_14766b5a0;
        v3 = 0;
        do {
            sub_1457268b0(local_b8, v2);
            v4 = *(uint128_t *)local_b8;
            v5 = *(uint32_u *)&local_b8[4];
            v6 = *(uint32_u *)&local_b8[8];
            v7 = v2->f0x18_32;
            v8 = rcpps(v4);
            v9 = (uint64_t)local_18f8 + v3;
            *(uint64_u *)(v9 + 16) = v4;
            *(uint32_u *)(v9 + 24) = (uint32_t)(v4 >> 64);
            *(uint32_u *)(v9 + 32) = v7;
            v10 = *(uint32_u *)local_b8;
            v11 = v2->f0x14_32;
            *(uint128_t *)v9 = v_shuffle32x4(v_select32x4(v_fcmp_oeq32x4(v4, v4 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v4, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))), v8, v8)), v_fmax_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_shuffle32x4(v5, v5, 0, 0, 0, 0)), v_shuffle32x4(v6, v6, 0, 0, 0, 0)), 0, 1, 2, 4);
            *(uint64_u *)(v9 + 40) = v_fmul32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), (uint128_t)v2->f0xc_64);
            *(uint32_u *)(v9 + 36) = v11;
            v3 = v3 + 48;
            v2 = (void *)v2 + 28;
        } while ((uint64_t)(((int64_t)v1 << 4) + ((int64_t)v1 << 5)) != v3);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v12 = *(ptr_u *)&g_14766b540;
    v13 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    if (v12 != NULL) {
        if ((uint16_t)(v12->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v14 = (struct s_140f7af90_37 *)v13->f0x12a8_64;
            v14->f0x121a4_8 = 1;
            *(uint32_u *)local_b8 = 0xffffffff;
            *(uint16_u *)&local_b8[4] = 0xffff;
            sub_144dbce00(v14, 0, v12, local_b8, 281);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v15 = (struct s_140f7af90_37 *)v13->f0x12a8_64;
    v16 = *(uint64_u *)&g_14766b540;
    v15->f0x121a4_8 = 1;
    *(uint32_u *)local_b8 = 1;
    *(ptr_u *)&local_b8[8] = local_18f8;
    *(uint64_u *)&local_b8[16] = 6144;
    *(uint32_u *)local_f8 = 0;
    *(uint64_u *)&local_f8[8] = v16;
    *(uint64_u *)&local_f8[16] = 0;
    *(uint128_u *)&local_f8[32] = 0;
    *(uint128_u *)&local_f8[44] = 0;
    *(uint64_u *)&local_b8[24] = 0;
    *(uint64_u *)&local_f8[24] = 0xffffffffffffffff;
    sub_1452dd400(v15, local_f8, local_b8);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v17 = *(ptr_u *)&g_14766b540;
    if (v17 != NULL) {
        if ((uint16_t)((uint32_t)v17->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v18 = (struct s_140f7af90_37 *)v13->f0x12a8_64;
            v18->f0x121a4_8 = 1;
            *(uint32_u *)local_b8 = 0xffffffff;
            *(uint16_u *)&local_b8[4] = 0xffff;
            sub_144dbce00(v18, 0, v17, local_b8, 257);
        }
    }
    *(uint8_t *)&g_14766b580 = 0;
    return;
}
