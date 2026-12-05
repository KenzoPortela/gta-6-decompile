#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141198570.h"
#include "unsorted/140001000.h"
#include "unsorted/1400bffd0.h"
#include "unsorted/1403365c0.h"
#include "unsorted/1405d1f50.h"
#include "unsorted/14102f0c0.h"
#include "unsorted/143a8a380.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144ed8740.h"
#include "unsorted/14521e1e0.h"
#include "unsorted/14530f2d0.h"
#include "unsorted/145336cb0.h"
#include "unsorted/145587df0.h"

void sub_141198570(struct s_141198570_0 *a1, struct s_141198700_2 *a2, uint8_t a3)
{
    struct s_141198570_32 *v1;
    uint16_t v2;
    uint32_t v3, v7, v9, v14, v15;
    uint64_t v4, v10, v11, v13;
    uint8_t v5;
    struct s_141198570_34 *v6;
    int32_t v8, v12, v16;
    uint16_t local_22;

    v1 = (struct s_141198570_32 *)sub_144ed8740(a1->f0x9c_32);
    sub_141198700(a1, v1->f0x54_32, a2);
    if (v1->f0x54_32 != 0) {
        sub_145310650(v1, &local_22, 0);
        v2 = local_22;
        if (v2 <= 2047) {
            if ((*(uint8_t *)(*(uint64_u *)(*(uint64_u *)&g_14924f9a0 + 32) + (uint64_t)v2 * 1696 + 1667) & 0x20) != 0) {
                return;
            }
        }
    }
    v3 = a1->f0x9c_32;
    if (a3 == 0) {
        v4 = sub_14521e1f0(v3);
        if (v4 != 0) {
            if ((uint8_t)sub_145336e10(*(uint32_u *)v4) == 0) {
                return;
            }
        }
    }
    sub_1405d4270(v3);
    v5 = a1->f0x30_8;
    v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3));
    v7 = (uint32_t)(((uint64_t)a1 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
    v8 = *(uint32_u *)&g_1491f914c;
    v9 = (((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
    if (v8 >= 1) {
        v10 = *(uint32_u *)&g_1491f9148 + 1;
        v11 = 0;
        do {
            v12 = v10 + v11;
            v13 = (int64_t)v12 * 1374389535;
            if (*(uint32_u *)(g_1491f90e0 + ((int64_t)(int32_t)(v12 - ((uint32_t)((int64_t)v13 >> 35) + (uint32_t)(v13 >> 63)) * 25) << 2)) == v9) {
                return;
            }
            v14 = (uint32_t)v11 + 1;
            v11 = v14;
        } while ((uint32_t)v8 != v14);
        if (v8 > 24) {
            return;
        }
    }
    v15 = *(uint32_u *)&g_1491f9144;
    v16 = v15 == 24 ? 0 : v15 + 1;
    *(uint32_u *)(g_1491f90e0 + ((int64_t)v16 << 2)) = v9;
    *(uint32_u *)&g_1491f9144 = v16;
    *(uint32_u *)&g_1491f914c = v8 + 1;
    return;
}

uint128_t sub_141198700(struct s_141198700_0 *a1, int32_t a2, struct s_141198700_2 *a3)
{
    uint128_t v1, v11, v14, v15, v17, v18, v31, v34, v35, v37, v38;
    uint16_t v2, v25;
    uint8_t v3, v9, v29;
    uint64_t v4, v6, v13, v23, v26, v33, v43;
    void *v5, *v8, *v12, *v27, *v28, *v32;
    uint32_t v7, v21, v22, v24, v41, v42, v44;
    v256_t v10, v30;
    float v16, v19, v20, v36, v39, v40;
    uint8_t local_142[10];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[64];

    local_108 = *(uint128_t *)((void *)a1 + 112);
    v1 = sub_144dc3790(&local_108, &local_138);
    if (a2 < 1) {
        return v1;
    }
    sub_145310610(a1->f0x9c_32, local_142, 0);
    v2 = *(uint16_u *)local_142;
    if (v2 > 2047) {
        v3 = 0;
    } else {
        v4 = *(uint64_u *)(*(uint64_u *)&g_14924f9a0 + 32) + (uint64_t)v2 * 1696;
        v5 = (void *)(v4 + 1664);
        v6 = *(uint64_u *)v5;
        v7 = (uint32_t)v6 >> 29;
        v3 = (uint8_t)v7 & 1;
        if ((v6 >> 32) & 1) {
            if (*(uint8_t *)(v4 + 656) != 0) {
                v8 = (void *)(v4 + 1682);
                v9 = *(uint8_t *)v8;
                *(uint8_t *)v8 = 1;
                if (v9 != 0) {
                    return v1;
                }
                v10 = *(v256_u *)a3;
                v11 = local_138;
                v12 = (void *)(v4 + 672);
                *(v256_u *)&local_f8[32] = *(v256_u *)&a3->f0x20_32;
                *(v256_u *)local_f8 = v10;
                local_118 = v11;
                sub_145587df0(v12, v4 + 32, &local_118, local_f8);
                *(uint64_u *)v12 = v11;
                *(uint32_u *)(v4 + 680) = (uint32_t)(v11 >> 64);
                v13 = *(uint64_u *)atan2f;
                v14 = ((fn_t)v13)((uint128_t)a3->f0x10_32 ^ u128(0x8000000080000000, 0x8000000080000000), a3->f0x14_32);
                v15 = ((fn_t)v13)(a3->f0x20_32, a3->f0x0_32);
                v16 = a3->f0x18_f32;
                v17 = (uint128_t)as_u32(v16) ^ u128(0x8000000080000000, 0x8000000080000000);
                *(uint32_u *)(v4 + 1280) = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= -1.0f + f32_max_x86(as_f32((uint32_t)v17), v16)), v15, v14);
                v18 = ((fn_t)v13)((uint128_t)a3->f0x8_32 ^ u128(0x8000000080000000, 0x8000000080000000), a3->f0x28_32, v17);
                v19 = a3->f0x18_f32;
                *(uint32_u *)(v4 + 1284) = ~(int32_t)-(int32_t)(0.0f <= -1.0f + f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v19) ^ u128(0x8000000080000000, 0x8000000080000000))), v19)) & (uint32_t)v18;
                v20 = a3->f0x18_f32;
                if (!(v20 > -1.0f)) {
                    v21 = 0xbfc90fdb;
                } else if (!(1.0f > v20)) {
                    v21 = 0x3fc90fdb;
                } else {
                    v21 = (uint32_t)as_u128(asinf(v20));
                }
                *(uint32_u *)(v4 + 1288) = v21;
                v22 = a3->f0x28_32;
                *(uint32_u *)(v4 + 1292) = v22;
                *(uint8_t *)(v4 + 1297) = 1;
                v23 = sub_143a8c910(a1->f0x20_64);
                *(uint64_u *)v5 = ((uint32_t)v6 & 0x20000000) + ((*(uint64_u *)v5 & 0xffffdfffdffffdff) | ((uint64_t)(uint8_t)v23 << 45)) + 512;
                *(uint8_t *)v8 = 0;
                v1 = v22;
            }
        }
    }
    if (a2 == 1) {
        return v1;
    }
    *(uint64_u *)&local_142[2] = (uint32_t)v3 << 29;
    v24 = 1;
    do {
        sub_145310610(a1->f0x9c_32, local_142, v24);
        v25 = *(uint16_u *)local_142;
        if (v25 > 2047) goto continue_b21;
        v26 = *(uint64_u *)(*(uint64_u *)&g_14924f9a0 + 32) + (uint64_t)v25 * 1696;
        v27 = (void *)(v26 + 1664);
        if ((*(uint64_u *)v27 & 0x100000000) == 0) goto continue_b21;
        if (*(uint8_t *)(v26 + 656) == 0) goto continue_b21;
        v28 = (void *)(v26 + 1682);
        v29 = *(uint8_t *)v28;
        *(uint8_t *)v28 = 1;
        if (v29 != 0) break;
        v30 = *(v256_u *)a3;
        v31 = local_138;
        v32 = (void *)(v26 + 672);
        *(v256_u *)&local_f8[32] = *(v256_u *)&a3->f0x20_32;
        *(v256_u *)local_f8 = v30;
        local_128 = v31;
        sub_145587df0(v32, v26 + 32, &local_128, local_f8);
        *(uint64_u *)v32 = v31;
        *(uint32_u *)(v26 + 680) = (uint32_t)(v31 >> 64);
        v33 = *(uint64_u *)atan2f;
        v34 = ((fn_t)v33)((uint128_t)a3->f0x10_32 ^ u128(0x8000000080000000, 0x8000000080000000), a3->f0x14_32);
        v35 = ((fn_t)v33)(a3->f0x20_32, a3->f0x0_32);
        v36 = a3->f0x18_f32;
        v37 = (uint128_t)as_u32(v36) ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint32_u *)(v26 + 1280) = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= -1.0f + f32_max_x86(as_f32((uint32_t)v37), v36)), v35, v34);
        v38 = ((fn_t)v33)((uint128_t)a3->f0x8_32 ^ u128(0x8000000080000000, 0x8000000080000000), a3->f0x28_32, v37);
        v39 = a3->f0x18_f32;
        *(uint32_u *)(v26 + 1284) = ~(int32_t)-(int32_t)(0.0f <= -1.0f + f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v39) ^ u128(0x8000000080000000, 0x8000000080000000))), v39)) & (uint32_t)v38;
        v40 = a3->f0x18_f32;
        if (!(v40 > -1.0f)) {
            v41 = 0xbfc90fdb;
        } else if (!(1.0f > v40)) {
            v41 = 0x3fc90fdb;
        } else {
            v41 = (uint32_t)as_u128(asinf(v40));
        }
        *(uint32_u *)(v26 + 1288) = v41;
        v42 = a3->f0x28_32;
        *(uint32_u *)(v26 + 1292) = v42;
        *(uint8_t *)(v26 + 1297) = 1;
        v43 = sub_143a8c910(a1->f0x20_64);
        *(uint64_u *)v27 = *(uint64_u *)&local_142[2] + ((*(uint64_u *)v27 & 0xffffdfffdffffdff) | ((uint8_t)v43 != 0 ? (uint64_t)0x200000000000 : 0)) + 512;
        *(uint8_t *)v28 = 0;
        v1 = v42;
    continue_b21:
        v44 = v24 + 1;
        v24 = v44;
    } while ((uint32_t)a2 != v24);
    return v1;
}
