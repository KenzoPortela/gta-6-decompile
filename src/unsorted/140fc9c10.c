#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140fc9c10.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140a21470.h"
#include "unsorted/141234fa0.h"
#include "unsorted/143789ca0.h"

int8_t sub_140fc9c10(struct s_140fc9c10_0 *a1, struct s_140fc9c10_1 *a2)
{
    struct s_140fc9c10_32 *v1;
    uint32_t v2, v4, v5, v6, v12, v13, v14, v17, v25;
    uint16_t v3;
    uint64_t v7, v10, v19, v21, v22, v24;
    bool v8;
    void *v9;
    uint8_t v11, v15, v16;
    struct s_140fc9c10_33 *v18, *v20, *v23;
    uint8_t local_42[2];

    v1 = (struct s_140fc9c10_32 *)a2->f0x0_64;
    v2 = a2->f0x110_32;
    v3 = v1->f0x8b4_32;
    v4 = v2 & 0x10;
    v5 = v2 & 0x40;
    if (((uint8_t)v2 & 2) != 0) {
        v6 = v2;
        v7 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    } else {
        v7 = VCALL(a1, 9)(a1);
        v6 = a2->f0x110_32;
    }
    v8 = !((v3 >> 12) & 1);
    if ((v8 | (uint8_t)(v4 >> 4)) == 0) {
        v9 = (void *)a1->f0x0_64;
        *(uint8_t *)&local_42[1] = v7;
        v10 = VTCALL(v9, 11)(a1);
        v11 = v10;
        v12 = a2->f0x110_32;
        v7 = (v10 & 0xffffffffffffff00) | *(uint8_t *)&local_42[1];
    } else {
        v11 = v4 >> 4;
        v12 = v6;
    }
    v13 = (-((uint32_t)(((((uint8_t)v6 & 1) == 0) & (uint8_t)v7) | ((uint8_t)v2 >> 5)) & 1) ^ v12) & 0x20;
    v14 = ((-(uint32_t)(uint8_t)v7 ^ v12) & 2) ^ ((v12 & 0xffffffef) | ((uint32_t)v11 << 4)) ^ v13;
    v15 = (v5 != 0) | v8;
    a2->f0x110_32 = v14;
    if (v15 == 0) {
        v16 = (uint8_t)VCALL(a1, 10)(a1, v8, v15, v13);
        v17 = a2->f0x110_32;
    } else {
        v16 = v5 >> 6;
        v17 = v14;
    }
    a2->f0x110_32 = (v17 & 0xffffffbf) | ((uint32_t)v16 << 6);
    *(uint8_t *)local_42 = 0;
    if ((uint8_t)VCALL(a1, 16)(a1)   == 0) {
        v18 = (struct s_140fc9c10_33 *)a2->f0xf0_64;
        if (v18 != NULL) {
            v19 = *(uint64_u *)(a2->f0x0_64 + 2192);
            v20 = (struct s_140fc9c10_33 *)(v18->f0x160_64 == v19 ? (uint64_t)v18 : (v18->f0x2d8_64 == v19 ? (uint64_t)v18 + 376 : 0));
            sub_140a226f0(v20->f0x20_16, v20->f0x28_64, a1->f0x10_32, local_42);
        }
    } else {
        *(uint8_t *)local_42 = 2;
        if ((uint8_t)VCALL(a1, 8)(a1, a2)   != 0) {
            v21 = VCALL(a1, 17)(a1, a2, 2);
            *(uint8_t *)local_42 = v21;
            v22 = (uint32_t)v21;
        } else {
            v22 = (__clobbered_r8 & 0xffffffffffffff00) | 2;
        }
        v23 = (struct s_140fc9c10_33 *)a2->f0xf0_64;
        if (v23 != NULL) {
            v24 = *(uint64_u *)(a2->f0x0_64 + 2192);
            sub_1412353f0(v23->f0x160_64 == v24 ? (uint64_t)v23 : (v23->f0x2d8_64 == v24 ? (uint64_t)v23 + 376 : 0), a1->f0x10_32, v22);
        }
    }
    if ((a2->f0x180_8 & 1) != 0) {
        sub_14378bfc0((void *)a2 + 16);
        a2->f0x180_8 = a2->f0x180_8 & 0xfe;
    }
    a2->f0x104_32 = 0;
    a2->f0xf8_64 = 0;
    a2->f0x120_64 = 0;
    v25 = a2->f0x110_32;
    a2->f0x110_32 = ((-(int32_t)((v2 >> 1) & 1) ^ v25) & 2) ^ ((v25 & 0xffffffbf) | v5) ^ (((-(int32_t)((v2 >> 5) & 1) ^ v25) & 0x20) | ((-(int32_t)((v2 >> 4) & 1) ^ v25) & 0x10));
    return *(uint8_t *)local_42;
}
