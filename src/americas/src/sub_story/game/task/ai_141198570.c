#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141198570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1400bffd0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/task/ai_14102f0c0.h"
#include "americas/src/sub_story/game/task/ai_143a8a380.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144ed8740.h"
#include "americas/src/sub_story/game/peds/peds_14521e1e0.h"
#include "americas/src/sub_story/game/task/ai_14530f2d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145336cb0.h"
#include "americas/src/sub_story/game/task/ai_145587df0.h"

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

void sub_141198700(struct s_141198700_0 *a1, int32_t a2, struct s_141198700_2 *a3)
{
    uint16_t v1, v23;
    uint8_t v2, v8, v27;
    uint64_t v3, v5, v12, v21, v24, v31, v40;
    void *v4, *v7, *v11, *v25, *v26, *v30;
    uint32_t v6, v20, v22, v39, v41;
    v256_t v9, v28;
    uint128_t v10, v13, v14, v16, v17, v29, v32, v33, v35, v36;
    float v15, v18, v19, v34, v37, v38;
    uint8_t local_142[10];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[64];

    local_108 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_108, &local_138);
    if (a2 < 1) {
        return;
    }
    sub_145310610(a1->f0x9c_32, local_142, 0);
    v1 = *(uint16_u *)local_142;
    if (v1 > 2047) {
        v2 = 0;
    } else {
        v3 = *(uint64_u *)(*(uint64_u *)&g_14924f9a0 + 32) + (uint64_t)v1 * 1696;
        v4 = (void *)(v3 + 1664);
        v5 = *(uint64_u *)v4;
        v6 = (uint32_t)v5 >> 29;
        v2 = (uint8_t)v6 & 1;
        if ((v5 >> 32) & 1) {
            if (*(uint8_t *)(v3 + 656) != 0) {
                v7 = (void *)(v3 + 1682);
                v8 = atomic_xchg8((uint64_t)v7, 1);
                if (v8 != 0) {
                    return;
                }
                v9 = *(v256_u *)a3;
                v10 = local_138;
                v11 = (void *)(v3 + 672);
                *(v256_u *)&local_f8[32] = *(v256_u *)&a3->f0x20_32;
                *(v256_u *)local_f8 = v9;
                local_118 = v10;
                sub_145587df0(v11, v3 + 32, &local_118, local_f8);
                *(uint64_u *)v11 = v10;
                *(uint32_u *)(v3 + 680) = (uint32_t)(v10 >> 64);
                v12 = *(uint64_u *)atan2f;
                v13 = ((fn_t)v12)((uint128_t)a3->f0x10_32 ^ u128(0x8000000080000000, 0x8000000080000000), a3->f0x14_32);
                v14 = ((fn_t)v12)(a3->f0x20_32, a3->f0x0_32);
                v15 = a3->f0x18_f32;
                v16 = (uint128_t)as_u32(v15) ^ u128(0x8000000080000000, 0x8000000080000000);
                *(uint32_u *)(v3 + 1280) = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= -1.0f + f32_max_x86(as_f32((uint32_t)v16), v15)), v14, v13);
                v17 = ((fn_t)v12)((uint128_t)a3->f0x8_32 ^ u128(0x8000000080000000, 0x8000000080000000), a3->f0x28_32, v16);
                v18 = a3->f0x18_f32;
                *(uint32_u *)(v3 + 1284) = ~(int32_t)-(int32_t)(0.0f <= -1.0f + f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v18) ^ u128(0x8000000080000000, 0x8000000080000000))), v18)) & (uint32_t)v17;
                v19 = a3->f0x18_f32;
                if (!(v19 > -1.0f)) {
                    v20 = 0xbfc90fdb;
                } else if (!(1.0f > v19)) {
                    v20 = 0x3fc90fdb;
                } else {
                    v20 = (uint32_t)as_u128(asinf(v19));
                }
                *(uint32_u *)(v3 + 1288) = v20;
                *(uint32_u *)(v3 + 1292) = a3->f0x28_32;
                *(uint8_t *)(v3 + 1297) = 1;
                v21 = sub_143a8c910(a1->f0x20_64);
                *(uint64_u *)v4 = ((uint32_t)v5 & 0x20000000) + ((*(uint64_u *)v4 & 0xffffdfffdffffdff) | ((uint64_t)(uint8_t)v21 << 45)) + 512;
                *(uint8_t *)v7 = 0;
            }
        }
    }
    if (a2 == 1) {
        return;
    }
    *(uint64_u *)&local_142[2] = (uint32_t)v2 << 29;
    v22 = 1;
    do {
        sub_145310610(a1->f0x9c_32, local_142, v22);
        v23 = *(uint16_u *)local_142;
        if (v23 > 2047) goto continue_b21;
        v24 = *(uint64_u *)(*(uint64_u *)&g_14924f9a0 + 32) + (uint64_t)v23 * 1696;
        v25 = (void *)(v24 + 1664);
        if ((*(uint64_u *)v25 & 0x100000000) == 0) goto continue_b21;
        if (*(uint8_t *)(v24 + 656) == 0) goto continue_b21;
        v26 = (void *)(v24 + 1682);
        v27 = atomic_xchg8((uint64_t)v26, 1);
        if (v27 != 0) break;
        v28 = *(v256_u *)a3;
        v29 = local_138;
        v30 = (void *)(v24 + 672);
        *(v256_u *)&local_f8[32] = *(v256_u *)&a3->f0x20_32;
        *(v256_u *)local_f8 = v28;
        local_128 = v29;
        sub_145587df0(v30, v24 + 32, &local_128, local_f8);
        *(uint64_u *)v30 = v29;
        *(uint32_u *)(v24 + 680) = (uint32_t)(v29 >> 64);
        v31 = *(uint64_u *)atan2f;
        v32 = ((fn_t)v31)((uint128_t)a3->f0x10_32 ^ u128(0x8000000080000000, 0x8000000080000000), a3->f0x14_32);
        v33 = ((fn_t)v31)(a3->f0x20_32, a3->f0x0_32);
        v34 = a3->f0x18_f32;
        v35 = (uint128_t)as_u32(v34) ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint32_u *)(v24 + 1280) = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= -1.0f + f32_max_x86(as_f32((uint32_t)v35), v34)), v33, v32);
        v36 = ((fn_t)v31)((uint128_t)a3->f0x8_32 ^ u128(0x8000000080000000, 0x8000000080000000), a3->f0x28_32, v35);
        v37 = a3->f0x18_f32;
        *(uint32_u *)(v24 + 1284) = ~(int32_t)-(int32_t)(0.0f <= -1.0f + f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v37) ^ u128(0x8000000080000000, 0x8000000080000000))), v37)) & (uint32_t)v36;
        v38 = a3->f0x18_f32;
        if (!(v38 > -1.0f)) {
            v39 = 0xbfc90fdb;
        } else if (!(1.0f > v38)) {
            v39 = 0x3fc90fdb;
        } else {
            v39 = (uint32_t)as_u128(asinf(v38));
        }
        *(uint32_u *)(v24 + 1288) = v39;
        *(uint32_u *)(v24 + 1292) = a3->f0x28_32;
        *(uint8_t *)(v24 + 1297) = 1;
        v40 = sub_143a8c910(a1->f0x20_64);
        *(uint64_u *)v25 = *(uint64_u *)&local_142[2] + ((*(uint64_u *)v25 & 0xffffdfffdffffdff) | ((uint8_t)v40 != 0 ? (uint64_t)0x200000000000 : 0)) + 512;
        *(uint8_t *)v26 = 0;
    continue_b21:
        v41 = v22 + 1;
        v22 = v41;
    } while ((uint32_t)a2 != v22);
    return;
}
