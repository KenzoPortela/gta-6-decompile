#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f57fb0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14014ca70.h"
#include "unsorted/140d86370.h"
#include "unsorted/140f585f0.h"
#include "unsorted/140fd5a10.h"
#include "unsorted/1411187a0.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e91b90.h"
#include "unsorted/144ea72a0.h"
#include "unsorted/14501ae20.h"
#include "unsorted/14513c360.h"
#include "unsorted/1455db8cc.h"

void sub_140f57fb0(uint64_t a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint128_t local_28;
    uint128_t local_18;

    if (__builtin_expect(!!(*(uint32_u *)&g_146d8274c != 0), 1)) {
        return;
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_149e71d10 != 0), 0)) {
        local_28 = *(uint128_t *)&g_149e71d20;
        sub_144de4a80(&local_18, &local_28, __noarg, a4);
        *(uint128_t *)&g_149e71d20 = local_18;
        sub_140f581b0();
    } else {
        if ((uint8_t)sub_140d86480(*(uint32_u *)&g_146d82748) == 0) {
            return;
        }
        local_28 = *(uint128_t *)&g_149e71d20;
        sub_144de4a80(&local_18, &local_28, __noarg, a4);
        *(uint128_t *)&g_149e71d20 = local_18;
        sub_140f58050();
    }
    *(uint32_u *)&g_146d8274c = 1;
    return;
}

void sub_140f58050(void)
{
    uint32_t v1;
    uint8_t local_68[96];

    sub_140f58140(local_68);
    *(uint128_t *)local_68 = *(uint128_t *)&g_149e71d20;
    *(uint64_u *)&local_68[16] = 0x2041c80000;
    *(ptr_u *)&local_68[80] = (void *)&g_149e71d34;
    *(uint64_u *)&local_68[32] = 0;
    *(ptr_u *)&local_68[24] = (void *)sub_140f585f0;
    sub_140f580d0(local_68);
    v1 = *(uint32_u *)&local_68[92];
    *(uint32_u *)&g_149e71db4 = v1 < 32 ? v1 : 32;
    return;
}

int32_t sub_140f580d0(struct s_140f58100_0 *a1)
{
    uint64_t v1;

    v1 = sub_140f58100(a1);
    if ((uint8_t)v1 != 0) {
        sub_140f58280(*(uint64_u *)&g_14a9e88c0, a1);
    }
    return v1;
}

int32_t sub_140f58100(struct s_140f58100_0 *a1)
{
    uint32_t v1;

    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), *(uint128_u *)a1)) & 7) == 0) {
        v1 = 0;
    } else if (!(a1->f0x10_f32 > 0.0f)) {
        v1 = 0;
    } else {
        v1 = a1->f0x50_64 != 0;
    }
    return v1;
}

struct s_140f58140_0 *sub_140f58140(struct s_140f58140_0 *a1)
{
    *(uint64_u *)a1 = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 8) = 0x7f7fffff7f7fffff;
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 40) = v256(0, 0, 0, 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    a1->f0x48_32 = *(uint32_u *)&g_14a15e2c0;
    *(uint128_t *)((void *)a1 + 80) = 0;
    return a1;
}

void sub_140f581b0(void)
{
    uint32_t v1;
    uint128_t v2, v3;
    uint128_t local_48;
    uint8_t local_30[8];
    uint128_t local_28;
    uint128_t local_18;

    *(uint32_u *)local_30 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint32_u *)&g_149e71d10;
    *(uint32_u *)&local_30[4] = 68;
    if (((uint8_t)~v1 & 0xf) != 0) {
        v2 = v_shlv32x4(v_shuffle32x4((uint128_t)v1, (uint128_t)v1, 0, 0, 0, 0), u128(0xc00000009, 0xa00000009)) & u128(0x200000000800, 0x40000001000);
        v3 = v2 | v_shuffle32x4(v2, v2, 2, 3, 2, 3);
        *(uint32_u *)local_30 = ((uint32_t)v3 | (uint32_t)v_shuffle32x4(v3, v3, 1, 1, 1, 1)) ^ 0x3c00;
    }
    local_18 = u128(0x41c8000041c80000, 0x41c8000041c80000);
    local_28 = *(uint128_t *)&g_149e71d20;
    local_48 = 0;
    sub_141118a30(&local_28, &local_18, local_30, sub_140fd5b60, __unset(stack_28), __unset(stack_30));
    return;
}

void sub_140f58280(void *a1, struct s_140f58280_1 *a2)
{
    float v1, v2, v3, v4, v7, v14, v15, v16, v17, v18, v22;
    uint32_t v5, v11, v13, v19, v25, v32;
    uint64_t v6, v8, v9, v12, v20, v30, v31, v33, v34;
    int32_t v10, v23, v24;
    struct s_140f58280_34 *v21;
    void *v26;
    uint128_t v27, v28, v29;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint8_t local_b4[44];

    *(uint32_u *)local_b4 = 0;
    local_b8 = 0;
    v1 = a2->f0x10_f32;
    if (__builtin_expect(!!(*(int32_u *)&g_148ef7ab8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_148ef7ab8);
        if (*(uint32_u *)&g_148ef7ab8 == -1) {
            *(uint32_u *)&g_148ef7ab4 = 0x43b504f3;
            sub_1455db934(&g_148ef7ab8);
        }
    }
    v2 = a2->f0x10_f32;
    v3 = a2->f0x0_f32;
    v4 = v2 + *(float_u *)&g_148ef7ab4;
    v5 = (uint32_t)sub_144e91d50(v3 - v2);
    v6 = sub_144e91d50(v3 + v2);
    v7 = a2->f0x4_f32;
    v8 = sub_144e91d80(v7 - v2);
    v9 = sub_144e91d80(v7 + v2);
    *(uint32_u *)&local_b4[12] = v6;
    if (__builtin_expect(!!(v5 > (uint32_t)v6), 0)) {
        v10 = 0;
        v11 = 0;
    } else {
        *(uint64_u *)&local_b4[4] = v5;
        *(uint32_u *)&local_b4[16] = v8;
        *(uint32_u *)&local_b4[20] = v9;
        if (__builtin_expect(!!((uint32_t)v8 > (uint32_t)v9), 0)) {
            v10 = 0;
            v11 = 0;
        } else {
            *(ptr_u *)&local_b4[36] = (void *)a2 + 72;
            v11 = 0;
            v10 = 0;
            do {
                v12 = *(uint32_u *)&local_b4[16];
                do {
                    v13 = *(uint64_u *)&local_b4[4];
                    sub_144ea7840(v13, (uint32_t)v12, &local_bc, &local_c0);
                    v14 = 256.0f + as_f32(local_bc);
                    v15 = 256.0f + as_f32(local_c0);
                    *(uint64_u *)&local_b4[28] = v12;
                    local_bc = as_u32(v14);
                    local_c0 = as_u32(v15);
                    v16 = v14 - a2->f0x0_f32;
                    v17 = a2->f0x4_f32;
                    v18 = v15 - v17;
                    if (!(v4 * v4 > f32_fma(v18, v18, v16 * v16))) goto continue_b18;
                    v19 = (uint32_t)v12 * 60 + v13;
                    if (v19 > 4799) goto continue_b18;
                    v20 = (uint64_t)a1 + ((uint64_t)v19 << 3) + 3120;
                    v21 = *(ptr_u *)v20;
                    if (v21 == NULL || (v21->f0x48_16 | v21->f0x8_16) == 0) goto continue_b18;
                    v22 = a2->f0x10_f32;
                    *(uint32_u *)&local_b4[24] = v19;
                    sub_14513c360(a1, v19, v17 - v22, v22 + v17, local_b4, &local_b8);
                    v23 = *(uint32_u *)local_b4;
                    v24 = local_b8;
                    if (v23 >= v24) goto continue_b18;
                    v25 = v23;
                    for (;;) {
                        v26 = (void *)(*(uint64_u *)*(uint64_u *)v20 + (uint64_t)v25 * 52);
                        v27 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)v26);
                        v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                        if (__builtin_expect(!!(v1 * v1 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)))), 0)) {
                            v30 = a2->f0x18_64;
                            v11 = v11 + 1;
                            if (v30 != 0) {
                                if ((uint8_t)((fn_t)v30)(v26, a2->f0x20_64)   == 0) goto continue_b12;
                            }
                            if ((uint8_t)sub_14501b560(v26, a2->f0x28_32, a2->f0x2c_32, a2->f0x30_32, a2->f0x34_32, a2->f0x40_32, a2->f0x44_32, *(uint64_u *)&local_b4[36]) == 0) goto continue_b12;
                            v31 = a2->f0x50_64 + ((int64_t)v10 << 2);
                            *(uint16_u *)v31 = *(uint32_u *)&local_b4[24];
                            *(uint16_u *)(v31 + 2) = v25;
                            v10 = v10 + 1;
                        }
                        if ((uint32_t)v10 == a2->f0x14_32) goto break_b20;
                    continue_b12:
                        v32 = v25 + 1;
                        if ((uint32_t)v24 == v32) break;
                        v25 = v32;
                    }
                continue_b18:
                    v33 = *(uint64_u *)&local_b4[28];
                    v12 = (uint32_t)(v33 + 1);
                } while ((uint32_t)v33 != *(uint32_u *)&local_b4[20]);
                v34 = *(uint64_u *)&local_b4[4];
                *(uint64_u *)&local_b4[4] = (uint32_t)(v34 + 1);
            } while ((uint32_t)v34 != *(uint32_u *)&local_b4[12]);
        }
    }
break_b20:
    a2->f0x58_32 = v10;
    a2->f0x5c_32 = v11;
    return;
}
