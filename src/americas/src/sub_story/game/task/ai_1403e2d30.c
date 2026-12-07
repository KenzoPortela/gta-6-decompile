#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1403e2d30.h"
#include "americas/src/sub_story/game/peds/peds_1403e2be0.h"

int8_t sub_1403e2d30(struct s_1403e2d30_0 *a1, uint32_t a2, void *a3)
{
    struct s_1403e2d30_32 *v1;
    uint32_t v2;
    void *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;

    v1 = (struct s_1403e2d30_32 *)a1->f0x10_64;
    if (v1->f0x0_32 != a2) {
        if (v1->f0x4_32 == a2) {
            v2 = 1;
        } else if (v1->f0x8_32 == a2) {
            v2 = 2;
        } else if (v1->f0xc_32 == a2) {
            v2 = 3;
        } else if (v1->f0x10_32 == a2) {
            v2 = 4;
        } else if (v1->f0x14_32 == a2) {
            v2 = 5;
        } else if (v1->f0x18_32 == a2) {
            v2 = 6;
        } else if (v1->f0x1c_32 == a2) {
            v2 = 7;
        } else if (v1->f0x20_32 == a2) {
            v2 = 8;
        } else if (v1->f0x24_32 == a2) {
            v2 = 9;
        } else if (v1->f0x28_32 == a2) {
            v2 = 10;
        } else if (v1->f0x2c_32 == a2) {
            v2 = 11;
        } else if (v1->f0x30_32 == a2) {
            v2 = 12;
        } else if (v1->f0x34_32 == a2) {
            v2 = 13;
        } else if (v1->f0x38_32 == a2) {
            v2 = 14;
        } else if (v1->f0x3c_32 == a2) {
            v2 = 15;
        } else if (v1->f0x40_32 == a2) {
            v2 = 16;
        } else if (v1->f0x44_32 == a2) {
            v2 = 17;
        } else if (v1->f0x48_32 == a2) {
            v2 = 18;
        } else if (v1->f0x4c_32 == a2) {
            v2 = 19;
        } else if (v1->f0x50_32 == a2) {
            v2 = 20;
        } else if (v1->f0x54_32 == a2) {
            v2 = 21;
        } else if (v1->f0x58_32 == a2) {
            v2 = 22;
        } else if (v1->f0x5c_32 == a2) {
            v2 = 23;
        } else if (v1->f0x60_32 == a2) {
            v2 = 24;
        } else if (v1->f0x64_32 == a2) {
            v2 = 25;
        } else if (v1->f0x68_32 == a2) {
            v2 = 26;
        } else if (v1->f0x6c_32 == a2) {
            v2 = 27;
        } else if (v1->f0x70_32 == a2) {
            v2 = 28;
        } else if (v1->f0x74_32 == a2) {
            v2 = 29;
        } else if (v1->f0x78_32 == a2) {
            v2 = 30;
        } else if (v1->f0x7c_32 == a2) {
            v2 = 31;
        } else if (v1->f0x80_32 == a2) {
            v2 = 32;
        } else if (v1->f0x84_32 == a2) {
            v2 = 33;
        } else if (v1->f0x88_32 == a2) {
            v2 = 34;
        } else if (v1->f0x8c_32 == a2) {
            v2 = 35;
        } else if (v1->f0x90_32 == a2) {
            v2 = 36;
        } else if (v1->f0x94_32 == a2) {
            v2 = 37;
        } else if (v1->f0x98_32 == a2) {
            v2 = 38;
        } else if (v1->f0x9c_32 == a2) {
            v2 = 39;
        } else if (v1->f0xa0_32 == a2) {
            v2 = 40;
        } else {
            if (v1->f0xa4_32 != a2) {
                return 0;
            }
            v2 = 41;
        }
    } else {
        v2 = 0;
    }
    *(uint128_t *)a3 = *(uint128_t *)((void *)a1 + 144 + (v2 << 4));
    v3 = (void *)a1->f0x0_64;
    v4 = *(uint128_t *)(v3 + 80);
    v5 = *(uint128_t *)(v3 + 96);
    v6 = *(uint128_t *)(v3 + 112);
    v7 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v4, v_shuffle32x4(v5, v4, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)a3);
    v8 = (uint32_t)v7;
    v9 = v_fmuladd32x4(v5, v_shuffle32x4(v7, v7, 2, 2, 6, 6), v_fmuladd32x4(v4, v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)(v3 + 64), v6)));
    v10 = v_shuffle32x4(v9, v6, 0, 1, 2, 7);
    v11 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v12 = v_fround_rtz32x4(v_fmul32x4(v10, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v11, v11)));
    v13 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v12));
    v14 = v_shuffle32x4(v_shuffle32x4(v9, v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), v10), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v6), 0, 1, 2, 7);
    v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v14);
    return 1;
}
