#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145521470.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"

void sub_145521470(struct class_1461fd2a8 *a1, uint32_t a2)
{
    uint32_t v1, v2, v13, v18;
    void *v3, *v14, *v19, *v22, *v23;
    uint128_t v4, v6, v11;
    uint64_t v5, v7, v8, v9, v10, v12, v15, v16, v17, v20, v21;

    if (__builtin_expect(!!((a1->f0x10_8 & 4) == 0), 0)) {
        return;
    }
    a1->f0xc8_32 = a2;
    v1 = a1->f0xc4_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (v1 + 3) & 0xfffffffc;
        v3 = *(ptr_u *)(a1->f0x98_64 + 16);
        v4 = v1 - 1;
        v5 = 0;
        v6 = u128(0x300000002, 0x100000000);
        v7 = 0;
        v8 = 44;
        v9 = 88;
        v10 = 132;
        do {
            v11 = v_eq32x4(v6, v_umin32x4(v6, v_shuffle32x4(v4, v4, 0, 0, 0, 0)));
            v12 = (mulhi_u64(v5 >> 2, 0x2c0b02c0b02c0b03) >> 4) * 0x3ff0;
            if (__builtin_expect(!!(((uint8_t)v11 & 1) != 0), 0)) {
                *(uint32_u *)(*(uint64_u *)(v3 + (((uint32_t)v5 / 372) << 4)) + (v7 - v12)) = a2;
            }
            if (__builtin_expect(!!(((uint8_t)(v11 >> 32) & 1) != 0), 1)) {
                *(uint32_u *)(*(uint64_u *)(v3 + (((uint32_t)v5 / 372) << 4)) + (v8 - v12)) = a2;
            }
            if (((uint8_t)(v11 >> 64) & 1) != 0) {
                *(uint32_u *)(*(uint64_u *)(v3 + (((uint32_t)v5 / 372) << 4)) + (v9 - v12)) = a2;
            }
            if (((uint8_t)(v11 >> 96) & 1) != 0) {
                *(uint32_u *)(*(uint64_u *)(v3 + (((uint32_t)v5 / 372) << 4)) + (v10 - v12)) = a2;
            }
            v5 = v5 + 4;
            v6 = v_add32x4(v6, u128(0x400000004, 0x400000004));
            v7 = v7 + 176;
            v8 = v8 + 176;
            v9 = v9 + 176;
            v10 = v10 + 176;
        } while (v2 != (uint32_t)v5);
    }
    v13 = a1->f0x90_32;
    if (v13 != 0) {
        v14 = *(ptr_u *)(a1->f0x88_64 + 16);
        v15 = 0;
        v16 = 0;
        do {
            v17 = *(uint64_u *)(v14 + (((uint32_t)v15 / 1365) << 4)) + (v16 - v15 / 1365 * 0x3ffc);
            if (*(uint32_u *)v17 != -1) {
                *(uint32_u *)v17 = a2;
            }
            v15 = v15 + 1;
            v16 = v16 + 12;
        } while (v13 != (uint32_t)v15);
    }
    v18 = a1->f0xd4_32;
    if (v18 != 0) {
        v19 = (void *)a1->f0xa8_64;
        v20 = (uint64_t)v18 << 5;
        v21 = 0;
        do {
            v22 = v19 + v21;
            *(uint32_u *)(v22 + 16) = a2;
            *(uint32_u *)(v22 + 20) = a2;
            v21 = v21 + 32;
        } while (v20 != v21);
    }
    v23 = (void *)a1->f0xa0_64;
    if (v23 != NULL) {
        *(uint128_t *)a1->f0xe0_64 = *(uint128_t *)v23;
    }
    return;
}
