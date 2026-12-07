#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fa060.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/vfx/vfx_140523030.h"
#include "americas/src/sub_story/game/renderer/renderer_1413bd300.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fa7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fa830.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/physics/physics_145517230.h"

void sub_1413fa060(struct s_1413fa060_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v9;
    uint128_t v6, v7, v8, v10, v11;
    uint128_t local_48;
    uint128_t local_38;

    sub_1413fa460(a1, 0, a1->f0xc78_64);
    sub_1413fa460(a1, 1, a1->f0xc80_64);
    sub_1413fa460(a1, 2, a1->f0xc88_64);
    sub_1413fa460(a1, 3, a1->f0xc90_64);
    sub_1413fa460(a1, 4, a1->f0xc98_64);
    sub_1413fa460(a1, 5, a1->f0xca0_64);
    sub_1413fa460(a1, 6, a1->f0xca8_64);
    sub_1413fa460(a1, 7, a1->f0xcb0_64);
    sub_1413fa460(a1, 8, a1->f0xcb8_64);
    sub_1413fa460(a1, 9, a1->f0xcc0_64);
    sub_1413fa460(a1, 10, a1->f0xcc8_64);
    sub_1413fa460(a1, 11, a1->f0xcd0_64);
    sub_1413fa460(a1, 12, 0);
    sub_1413fa460(a1, 13, 0);
    sub_1413fa460(a1, 12, sub_1413fa7b0(a1, 12, 0xffffffff));
    sub_1413fa460(a1, 11, sub_1413fa7b0(a1, 11, 0xffffffff));
    sub_1413fa590(a1);
    if (a1->f0xcdc_32 != 0) {
        v1 = 32;
        v2 = 0;
        do {
            v3 = a1->f0xcf0_64 + v1;
            v4 = *(uint64_u *)(v3 - 8);
            v5 = *(uint64_u *)v3;
            sub_1413fa300(a1, *(uint64_u *)(v3 - 16));
            sub_1413fa300(a1, v4);
            sub_1413fa300(a1, v5);
            v2 = v2 + 1;
            v1 = v1 + 40;
        } while (v2 < a1->f0xcdc_32);
    }
    sub_1413bd300(a1);
    local_48 = *(uint128_t *)((void *)a1 + 128);
    sub_14022bfc0(&local_48, &local_38);
    v6 = local_38;
    a1->f0x8d0_32 = 0x3f800000;
    v7 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v8 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7, v7), v6));
    v9 = v_truncsats32to16x4(v_ftosi_rtz32x4(v8));
    v10 = v_shuffle32x4(v_shuffle32x4(v6, v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), v6), 4, 5, 2, 3), ((uint128_t)v9 << 64) | v9, 0, 1, 2, 4);
    v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_u *)((void *)a1 + 2260) = 0;
    a1->f0x8e4_32 = 0x3f800000;
    *(uint128_u *)((void *)a1 + 2280) = 0;
    a1->f0x8f8_64 = 0x3f800000;
    *(uint128_t *)((void *)a1 + 2304) = v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v10);
    a1->f0xd4b_8 = 0;
    a1->f0xd48_8 = 1;
    return;
}

void sub_1413fa300(struct s_1413fa300_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v6, v8, v9, v12, v14, v15, v16, v17, v18;
    uint64_t v3, v5, v19, v21, v22;
    void *v4, *v10, *v13, *v20;
    uint128_t v7, v11;
    uint64_t local_30;
    uint8_t local_28[17];

    local_30 = a2;
    v1 = a1->f0x8c0_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
        v4 = (void *)a1->f0x8c8_64;
        v5 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
        v6 = (v5 >> 33) ^ v5;
        v7 = (uint8_t)v6 & 0x7f;
        v8 = v6 >> 7;
        for (;;) {
            v9 = v8 & v2;
            v10 = v4 + (uint64_t)v9 * 528;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = v10 + 16;
                v14 = (uint16_t)v12;
                do {
                    v15 = ctz32(v14);
                    if (*(uint64_u *)(v13 + (v15 << 5)) == a2) {
                        if ((v15 | (v9 << 4)) == -1) goto break_b9;
                        return;
                    }
                    v16 = (v14 - 1) & v14;
                    v14 = v16;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
break_b9:
    sub_1413fa830((void *)a1 + 2240, local_28, &local_30);
    v17 = *(uint32_u *)&local_28[12];
    v18 = v17 & 0xf;
    v19 = v17 >> 4;
    if (*(uint8_t *)&local_28[16] == 0) {
        v20 = *(ptr_u *)local_28;
    } else {
        v20 = *(ptr_u *)local_28;
        v21 = (v18 << 5) + (v19 * 528 + (uint64_t)v20);
        *(uint64_u *)(v21 + 16) = a2;
        *(uint64_u *)(v21 + 32) = 0;
        *(uint16_u *)(v21 + 40) = 3855;
    }
    v22 = (v18 << 5) + (v19 * 528 + (uint64_t)v20);
    *(uint64_u *)(v22 + 24) = a2;
    *(uint64_u *)(v22 + 32) = 0;
    *(uint16_u *)(v22 + 40) = 3855;
    return;
}

void sub_1413fa460(struct s_1413fa300_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1, v2, v6, v8, v11, v13;
    void *v3, *v7, *v12;
    uint32_t v4, v5, v9, v10;
    uint64_t local_38;
    uint8_t local_30[17];

    v1 = *(uint32_u *)(g_1463dd6d0 + ((uint64_t)a2 << 2));
    local_38 = v1;
    sub_1413fa300(a1, v1);
    v2 = sub_144f66960(a3);
    v3 = (void *)a1 + 2240;
    if (v2 == 0) {
        sub_1413fa830(v3, local_30, &local_38);
        v4 = *(uint32_u *)&local_30[12];
        v5 = v4 & 0xf;
        v6 = v4 >> 4;
        if (*(uint8_t *)&local_30[16] == 0) {
            v7 = *(ptr_u *)local_30;
        } else {
            v7 = *(ptr_u *)local_30;
            v8 = (v5 << 5) + (v6 * 528 + (uint64_t)v7);
            *(uint64_u *)(v8 + 16) = v1;
            *(uint64_u *)(v8 + 32) = 0;
            *(uint16_u *)(v8 + 40) = 3855;
        }
        *(uint64_u *)(v7 + v6 * 528 + (v5 << 5) + 24) = 0;
    } else {
        sub_1413fa830(v3, local_30, &local_38);
        v9 = *(uint32_u *)&local_30[12];
        v10 = v9 & 0xf;
        v11 = v9 >> 4;
        if (*(uint8_t *)&local_30[16] == 0) {
            v12 = *(ptr_u *)local_30;
        } else {
            v12 = *(ptr_u *)local_30;
            v13 = (v10 << 5) + (v11 * 528 + (uint64_t)v12);
            *(uint64_u *)(v13 + 16) = v1;
            *(uint64_u *)(v13 + 32) = 0;
            *(uint16_u *)(v13 + 40) = 3855;
        }
        *(uint64_u *)(v12 + v11 * 528 + (v10 << 5) + 24) = a3;
    }
    return;
}

void sub_1413fa590(struct s_1413fa590_0 *a1)
{
    uint32_t v1, v2, v4, v5, v8, v10, v11, v12, v13, v19, v20, v21;
    void *v3, *v6, *v9, *v15;
    uint128_t v7;
    uint64_t v14, v16;
    uint8_t v17;
    bool v18;
    uint64_t local_38;
    uint8_t local_30[17];

    local_38 = 0x5c5ca588;
    v1 = a1->f0x8c0_32;
    if (v1 == 0) {
        return;
    }
    v2 = v1 - 1;
    v3 = (void *)a1->f0x8c8_64;
    v4 = 0x18de909;
    for (;;) {
        v5 = v4 & v2;
        v6 = v3 + (uint64_t)v5 * 528;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, u128(0xa0a0a0a0a0a0a0a, 0xa0a0a0a0a0a0a0a)));
        if (v8 != 0) {
            v9 = v6 + 16;
            v10 = (uint16_t)v8;
            do {
                v11 = ctz32(v10);
                if (*(uint64_u *)(v9 + (v11 << 5)) != 0x5c5ca588) goto continue_1413fa728;
                if ((v11 | (v5 << 4)) == -1) {
                    return;
                }
                sub_1413fa830((void *)a1 + 2240, local_30, &local_38);
                v12 = *(uint32_u *)&local_30[12];
                v13 = v12 & 0xf;
                v14 = v12 >> 4;
                if (*(uint8_t *)&local_30[16] == 0) {
                    v15 = *(ptr_u *)local_30;
                } else {
                    v15 = *(ptr_u *)local_30;
                    v16 = (v13 << 5) + (v14 * 528 + (uint64_t)v15);
                    *(uint64_u *)(v16 + 16) = 0x5c5ca588;
                    *(uint64_u *)(v16 + 32) = 0;
                    *(uint16_u *)(v16 + 40) = 3855;
                }
                v17 = sub_144f66960(*(uint64_u *)(v15 + v14 * 528 + (v13 << 5) + 24)) == 0;
                v18 = ((sub_144f66960(sub_1413fa7b0(a1, 0, 0)) != 0) | v17) == 0;
                a1->f0xa38_32 = v18 ? (uint32_t)0 : 15;
                if (v18) {
                    return;
                }
                v19 = 0xffffffff;
                for (;;) {
                    v20 = v19 + 1;
                    sub_1413fa750(a1, 0, v20);
                    sub_1413fa750(a1, 1, v20);
                    sub_1413fa750(a1, 2, v20);
                    sub_1413fa750(a1, 11, v20);
                    if (v20 >= a1->f0xa38_32) {
                        return;
                    }
                    v19 = v20;
                }
            continue_1413fa728:
                v21 = (v10 - 1) & v10;
                v10 = v21;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return;
}

void sub_1413fa750(struct s_1413fa300_0 *a1, uint32_t a2, uint32_t a3)
{
    int64_t v1;
    uint64_t v2, v3;

    v1 = a3;
    v2 = sub_145517230(a2);
    if (a3 <= 16) {
        if ((int32_t)v2 >= 0) {
            v3 = sub_1413fa7b0(a1, a2, v1);
            sub_1413fa300(a1, v3);
            *(uint64_u *)((void *)a1 + (v1 << 5) + ((uint64_t)(uint32_t)v2 << 3) + 2632) = v3;
        }
    }
    return;
}
