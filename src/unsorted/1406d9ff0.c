#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406d9ff0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002ca80.h"
#include "unsorted/14002eb40.h"
#include "unsorted/144ee3000.h"
#include "unsorted/144f5b770.h"
#include "unsorted/144fcaee0.h"
#include "unsorted/1453808b0.h"
#include "unsorted/1454d6400.h"
#include "unsorted/145647140.h"

struct s_1406d9ff0_16 *sub_1406d9ff0(struct s_1406d9ff0_0 *a1, uint64_t a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint16_t v1, v13;
    uint64_t v2, v3, v4, v5, v7, v9, v16;
    uint128_t v6, v14, v18, v19, v20;
    uint32_t v8;
    struct s_1406d9ff0_16 *v10, *v12;
    struct s_1406d9ff0_32 *v11;
    void *v15;
    struct s_1406d9ff0_33 *v17;
    uint8_t local_158[12];
    uint8_t local_148[12];
    uint8_t local_138[12];
    uint8_t local_128[12];
    uint8_t local_118[12];
    uint8_t local_108[12];
    uint8_t local_f8[12];
    uint8_t local_e8[12];
    uint8_t local_d8[96];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = *(uint16_u *)(*(uint64_u *)(a1->f0x10_64 + 32) + 154);
    if (v1 == 0) {
        v2 = 0;
        v3 = 0;
        v4 = 0;
        v5 = (uint64_t)local_158;
    } else {
        __chkstk();
        v4 = (uint64_t)local_158 - ((uint32_t)(((uint64_t)v1 << 2) + 15) & 0xfffffff0);
        __chkstk();
        v3 = v4 - ((uint32_t)v1 << 4);
        __chkstk();
        v2 = v3 - ((uint32_t)v1 << 6);
        v5 = v2;
    }
    *(uint64_u *)local_158 = v2;
    *(uint64_u *)local_148 = v3;
    *(uint64_u *)local_138 = v4;
    *(uint32_u *)&local_158[8] = v1;
    *(uint32_u *)&local_148[8] = v1;
    *(uint32_u *)&local_138[8] = v1;
    sub_144fcaee0(a1, local_138, local_148, local_158);
    *(uint64_u *)local_128 = v2;
    *(uint64_u *)local_118 = v4;
    *(uint32_u *)&local_128[8] = v1;
    *(uint32_u *)&local_118[8] = v1;
    *(uint64_u *)&local_d8[32] = 0x3f800000;
    *(uint64_u *)&local_d8[40] = 0;
    *(uint64_u *)&local_d8[48] = 0x3f80000000000000;
    *(uint64_u *)&local_d8[56] = 0;
    *(uint64_u *)&local_d8[64] = 0;
    *(uint64_u *)&local_d8[72] = 0x3f800000;
    *(uint128_t *)&local_d8[80] = 0;
    sub_144f5b820(v1, local_118, local_128, local_d8);
    v6 = *(uint128_t *)&local_d8[80];
    v7 = a1->f0x10_64 + 32;
    local_78 = *(uint128_t *)(*(uint64_u *)v7 + 80);
    v8 = a1->f0xb8_32;
    v9 = a2 != 0 ? a2 : ((int16_t)v8 > -1 ? a2 : (uint64_t)&local_78);
    if (v9 == 0) {
        a1->f0xb8_32 = v8 & 0xffff7fff;
        *(uint128_t *)((void *)a1 + 96) = v6;
    } else {
        a1->f0xb8_32 = v8 | 0x8000;
        *(uint128_t *)((void *)a1 + 96) = v6;
        v6 = *(uint128_t *)v9;
    }
    *(uint128_t *)&local_d8[80] = v6;
    v10 = *(ptr_u *)v7;
    local_58 = v6;
    sub_144ee47b0(v10, &local_58);
    *(uint64_u *)local_108 = v2;
    *(uint64_u *)local_f8 = v3;
    *(uint64_u *)local_e8 = v4;
    *(uint32_u *)&local_108[8] = v1;
    *(uint32_u *)&local_f8[8] = v1;
    *(uint32_u *)&local_e8[8] = v1;
    *(ptr_u *)(v5 - 16) = local_d8;
    sub_144f5b8c0(v1, local_e8, local_f8, local_108, __unset(stack_28));
    sub_1454d6400(v1, v4, local_d8);
    sub_1453808b0(a1->f0x10_64, *(uint32_u *)local_d8);
    v11 = (struct s_1406d9ff0_32 *)a1->f0x10_64;
    local_68 = *(uint128_t *)&local_d8[16];
    VCALL(v11, 14)(v11, &local_68, 0xffff, local_108);
    v12 = *(ptr_u *)(a1->f0x10_64 + 32);
    v13 = v12->f0x9a_16;
    if (v13 == 0) {
        v14 = 0;
    } else {
        v15 = (void *)v12->f0x70_64;
        v16 = 0;
        v14 = 0;
        do {
            v17 = *(ptr_u *)(v15 + (v16 << 3));
            if (v17 != NULL) {
                v14 = insert128(v14, as_u32(as_f32((uint32_t)v14) + v17->f0x6c_f32), 0, 32);
            }
            v16 = v16 + 1;
        } while (v16 < v13);
    }
    v18 = *(uint32_u *)local_d8;
    v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
    v20 = rcpps(v19);
    *(uint128_t *)((void *)v12 + 96) = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v20, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))), v20, v20), *(uint128_u *)&local_d8[16]), v14, 0, 1, 2, 4);
    return v12;
}
