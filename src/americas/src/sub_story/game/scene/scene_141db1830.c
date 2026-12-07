#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141db1830.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_145ba8520.h"
#include "americas/src/sub_story/game/system/system_145ba8570.h"

void sub_141db1830(struct s_141db1830_0 *a1)
{
    uint64_t v1, v4, v5, v7, v12, v18, v19;
    uint16_t v2, v3, v8, v9;
    void *v6, *v10;
    uint128_t v11, v15, v17, v20, v21, v24;
    v256_t v13, v14, v16, v22, v23, v25;

    sub_145ba8520(*(uint64_u *)&g_14a951628, *(uint16_u *)&g_14a951632);
    *(uint64_u *)&g_14a951628 = 0;
    *(uint32_u *)&g_14a951630 = 0;
    v1 = *(uint64_u *)&g_14a951638;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14a951638 = 0;
    *(uint32_u *)&g_14a951640 = 0;
    v2 = a1->f0xe0_16;
    if (v2 != 0) {
        sub_145ba8570(v2);
        v3 = a1->f0xe0_16;
        *(uint16_u *)&g_14a951640 = v2;
        if (v3 != 0) {
            v4 = (uint64_t)((uint32_t)v3 << 3) * 9;
            v5 = 0;
            v6 = *(ptr_u *)&g_14a951638;
            do {
                v7 = v5 + 72;
                *(uint64_u *)v6 = a1->f0xd8_64 + v5;
                v5 = v7;
                v6 = v6 + 8;
            } while (v4 != v5);
        }
    }
    v8 = a1->f0x170_16;
    if (*(uint16_u *)&g_14a951632 >= v8) {
        v9 = v8;
    } else {
        sub_141db1a50(v8, *(uint16_u *)&g_14a951630);
        v9 = a1->f0x170_16;
    }
    *(uint16_u *)&g_14a951630 = v8;
    if (v9 == 0) {
        return;
    }
    v10 = *(ptr_u *)&g_14a951628;
    v11 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    v12 = ((uint32_t)v9 + 3) >> 2 << 7;
    v13 = zext256_64((uint64_t)v9 - 1);
    v14 = v_shuffle64x4(v13, v13, 0, 0, 0, 0);
    v15 = trunc128_256(v14) ^ u128(0x8000000000000000, 0x8000000000000000);
    v16 = xor256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v17 = u128(0x1, 0x0);
    v18 = a1->f0x168_64;
    v19 = 0;
    v20 = u128(0x3, 0x2);
    do {
        v21 = v_sgt64x2(v17 ^ u128(0x8000000000000000, 0x8000000000000000), v15);
        if (((uint8_t)~(uint32_t)v21 & 1) != 0) {
            *(uint64_u *)(v10 + v19) = v18;
        }
        if (((uint8_t)((v_shuffle32x4(v21, v21, 2, 2, 2, 2) ^ v11) >> 32) & 1) != 0) {
            *(uint64_u *)(v10 + v19 + 32) = v18 + 136;
        }
        v22 = concat256_128(v20, v17);
        v23 = v_sgt64x4(xor256(v22, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16);
        v24 = extract64_256(v23, 128);
        if (((uint8_t)((v_shuffle64x2(v24, v24, 0, 0) ^ v11) >> 64) & 1) != 0) {
            *(uint64_u *)(v10 + v19 + 64) = v18 + 272;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v23, 128), extract128_256(v23, 128), 2, 2, 2, 2) ^ v11) >> 96) & 1) != 0) {
            *(uint64_u *)(v10 + v19 + 96) = v18 + 408;
        }
        v25 = v_add64x4(v22, v256(0x4, 0x4, 0x4, 0x4));
        v19 = v19 + 128;
        v17 = trunc128_256(v25);
        v18 = v18 + 544;
        v20 = extract128_256(v25, 128);
    } while (v12 != v19);
    return;
}

void sub_141db1a50(uint32_t a1, uint32_t a2)
{
    void *v1, *v7, *v8, *v9, *v10, *v11;
    uint64_t v2, v3, v4, v5, v6, v12, v14;
    struct s_141db1a50_32 *v13;

    v1 = *(ptr_u *)&g_14a951628;
    v2 = a1;
    if (a1 == 0) {
        v3 = 0;
    } else {
        v3 = sub_144d9c140(8, v2 << 5);
    }
    v4 = a2;
    if (a2 != 0) {
        v5 = v4 << 5;
        v6 = 0;
        for (;;) {
            v7 = (void *)(v3 + v6);
            if (v7 != NULL) {
                v8 = v1 + v6;
                *(uint64_u *)v7 = *(uint64_u *)v8;
                v9 = v8 + 8;
                *(uint8_t *)(v7 + 8) = *(uint8_t *)v9;
                v10 = v8 + 16;
                *(uint64_u *)(v7 + 16) = *(uint64_u *)v10;
                v11 = v8 + 24;
                *(uint32_u *)(v7 + 24) = *(uint32_u *)v11;
                *(uint64_u *)v10 = 0;
                *(uint32_u *)v11 = 0;
                *(uint8_t *)v9 = 1;
            }
            v6 = v6 + 32;
            if (v5 == v6) break;
        }
    }
    if (a2 != a1) {
        v12 = v4 << 5;
        v13 = (struct s_141db1a50_32 *)(v3 + v12);
        v14 = (v2 << 5) - v12;
        do {
            if (v13 != NULL) {
                v13->f0x0_64 = 0;
                v13->f0x10_64 = 0;
                v13->f0x18_32 = 0;
                v13->f0x8_8 = 1;
            }
            v13 = (void *)v13 + 32;
            v14 = v14 - 32;
        } while (v14 != 0);
    }
    sub_145ba8520(v1, *(uint16_u *)&g_14a951632);
    *(uint16_u *)&g_14a951632 = a1;
    *(uint64_u *)&g_14a951628 = v3;
    return;
}
