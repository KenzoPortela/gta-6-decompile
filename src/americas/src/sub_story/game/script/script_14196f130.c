#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14196f130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/physics/physics_140de89e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14131c000.h"
#include "americas/src/sub_story/game/system/system_1416f5f00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14196f130(uint32_t a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3;
    uint32_t local_10;
    uint32_t local_c;
    uint64_t local_8;

    v1 = *(uint64_u *)&g_14abce178;
    local_10 = a1;
    local_c = a2;
    local_8 = a3;
    if (((v1 + 0x1fffff >= a3) & (v1 <= a3)) == 1) {
        v2 = *(uint64_u *)&g_14abce1e8;
        v3 = (uint64_t)&local_8 - v2;
        if (((v3 > 0xffffff) | ((uint64_t)&local_8 < v2)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v3 >> 9)) = 1;
        }
    }
    sub_14196f1b0(&local_10, &local_c, &local_8);
    return;
}

void sub_14196f1b0(void *a1, void *a2, void *a3)
{
    uint64_t v1, v2, v4, v5, v8, v9, v12;
    uint32_t v3, v6, v7, v10, v11;
    void *v13, *v14;
    uint64_t local_40;
    uint8_t local_38[24];
    uint8_t local_20[5];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)a3;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240) + 8) + 840);
    local_40 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_40 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_40 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v2 = *(uint64_u *)&g_14abce178;
            v1 = local_40;
        }
    }
    v6 = *(uint32_u *)a2;
    v7 = *(uint32_u *)a1;
    *(uint64_u *)local_38 = v1;
    *(uint32_u *)&local_38[8] = v7;
    *(uint32_u *)&local_38[12] = v6;
    *(uint32_u *)&local_38[16] = 0;
    *(uint32_u *)&local_38[20] = v3;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v8 = *(uint64_u *)&g_14abce1e8;
        v9 = (uint64_t)local_38 - v8;
        if (((v9 > 0xffffff) | ((uint64_t)local_38 < v8)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v9 >> 9)) = 1;
            v1 = *(uint64_u *)local_38;
        }
    }
    sub_14196f390(local_20, v1);
    v10 = *(uint32_u *)&g_147bc4e34;
    *(uint8_t *)&local_20[4] = local_40 != 0;
    if (v10 == *(uint32_u *)&g_147bc4e30) {
        v11 = v10 >> 1;
        ((void (*)(FD_ANYARGS))sub_14196f560)((v10 > 1 ? v11 : 1) + v10, (uint8_t)v11);
        v12 = *(uint32_u *)&g_147bc4e34;
    } else {
        v12 = v10;
    }
    v13 = *(ptr_u *)&g_147bc4e38;
    *(uint32_u *)&g_147bc4e34 = v12 + 1;
    if (v13 != NULL) {
        v14 = v13 + (uint64_t)(uint32_t)v12 * 24;
        *(uint128_u *)v14 = *(uint128_u *)&local_38[8];
        *(uint32_u *)(v14 + 16) = *(uint32_u *)local_20;
        *(uint32_u *)local_20 = 0;
        *(uint8_t *)(v14 + 20) = *(uint8_t *)&local_20[4];
    }
    sub_14131d9d0(local_20);
    return;
}

void *sub_14196f390(void *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v8, v10, v11, v16, v17, v19;
    struct s_14196f390_35 *v5;
    void *v6, *v9;
    uint32_t v7, v14, v18, v20, v21, v22, v23, v25;
    bool v12, v24;
    uint16_t v13;
    uint8_t v15;
    uint64_t local_30;

    v1 = *(uint64_u *)&g_14abce178;
    local_30 = a2;
    if (((v1 + 0x1fffff >= a2) & (v1 <= a2)) == 1) {
        v2 = *(uint64_u *)&g_14abce1e8;
        v3 = (uint64_t)&local_30 - v2;
        if (((v3 > 0xffffff) | ((uint64_t)&local_30 < v2)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v3 >> 9)) = 1;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = local_30;
    v5 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232);
    v6 = (void *)v5->f0x1610_64;
    v7 = v5->f0x161c_32;
    v8 = v5->f0x1608_64;
    if ((~v8 & 0xffff00000000) == 0) {
        __trap("bp");
    }
    for (;;) {
        v9 = v6 + (uint16_t)(v8 >> 32) * v7;
        v10 = (uint32_t)(v8 + 1) | ((v8 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)v9 << 32);
        v11 = atomic_cas64((uint64_t)&v5->f0x1608_64, v8, v10);
        v12 = v8 == v11;
        v8 = v12 ? v8 : v11;
        if (v12) break;
        if ((~v8 & 0xffff00000000) == 0) {
            __trap("bp");
        }
    }
    v13 = ((uint32_t)(uint64_t)v9 - v5->f0x1610_32) / v5->f0x161c_32;
    *(uint64_u *)v9 = (v4 & 0xffffffffffffff) + 0x100000000000000;
    v14 = v13;
    v15 = (uint8_t)v13 & 0x1f;
    v16 = v14 >> 5 << 2;
    v17 = v5->f0x1620_64 + v16;
    v18 = atomic_or32(v17, shl32(1, v15));
    v19 = v5->f0x1630_64 + v16;
    v20 = atomic_and32(v19, rol32(0xfffffffe, v15));
    v21 = (uint64_t)v13 + 1;
    v22 = v5->f0x1640_32;
    for (;;) {
        if (v22 > v14) break;
        v23 = atomic_cas32((uint64_t)&v5->f0x1640_32, v22, v21);
        v24 = v22 == v23;
        v25 = v24 ? (uint64_t)v22 : (uint64_t)v23;
        if (v22 != v25) {
            v22 = v25;
        } else {
            break;
        }
    }
    if (v14 != v5->f0x1618_32) {
        *(uint32_u *)a1 = (v14 << 4) | (v5->f0x17d0_32 << 28) | 0x80000002;
        return a1;
    }
    __trap("bp");
}

void sub_14196f560(uint32_t a1)
{
    uint64_t v1, v2, v5, v7, v12;
    uint32_t v3;
    void *v4, *v6, *v8, *v9, *v10, *v11;

    v1 = a1;
    v2 = sub_144d9c140(4, (v1 << 3) + (v1 << 4));
    v3 = *(uint32_u *)&g_147bc4e34;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_147bc4e38;
        v5 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
        v6 = v4 + 20;
        v7 = 0;
        do {
            v8 = (void *)(v2 + v7);
            if (v8 != NULL) {
                v9 = v6 + v7;
                *(uint128_u *)v8 = *(uint128_u *)(v9 - 20);
                v10 = v9 - 4;
                *(uint32_u *)(v8 + 16) = *(uint32_u *)v10;
                *(uint32_u *)v10 = 0;
                *(uint8_t *)(v8 + 20) = *(uint8_t *)v9;
            }
            v7 = v7 + 24;
        } while (v5 != v7);
        v11 = v4 + 16;
        do {
            sub_14131d9d0(v11);
            v11 = v11 + 24;
            v5 = v5 - 24;
        } while (v5 != 0);
    }
    v12 = *(uint64_u *)&g_147bc4e38;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    *(uint64_u *)&g_147bc4e38 = v2;
    *(uint32_u *)&g_147bc4e30 = a1;
    return;
}
