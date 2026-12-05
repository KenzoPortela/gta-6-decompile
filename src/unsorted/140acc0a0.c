#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140acc0a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140038650.h"
#include "unsorted/1400c2400.h"
#include "unsorted/1403e1570.h"
#include "unsorted/140561680.h"
#include "unsorted/140aa7ee0.h"
#include "unsorted/140acc3f0.h"
#include "unsorted/140acc9a0.h"
#include "unsorted/140acc9b0.h"
#include "unsorted/140f6b330.h"
#include "unsorted/1413db260.h"
#include "unsorted/144dd7660.h"
#include "unsorted/144e3b430.h"
#include "unsorted/144ee9d60.h"
#include "unsorted/1451f53e0.h"
#include "unsorted/1451f5410.h"

int32_t sub_140acc0a0(uint64_t a1)
{
    void *v1;
    struct s_140acc0a0_32 *v2;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = *(ptr_u *)(v1 + 56);
    if (v2 == NULL || v2->f0x10_32 == 0) {
        return 0;
    }
    return sub_140acc0c0(v1);
}

int32_t sub_140acc0c0(struct s_140acc0c0_0 *a1)
{
    uint64_t rbx;
    uint32_t v1, v6, v12, v17, v21;
    uint8_t v2, v19;
    struct s_140acc0c0_32 *v3;
    struct s_140acc0c0_34 *v4;
    struct s_140acc0c0_35 *v5, *v10;
    uint16_t v7;
    void *v8;
    uint64_t v9, v13, v22;
    struct s_140acc0c0_36 *v11;
    float v14, v15, v23;
    uint128_t v16, v18;
    struct s_140acc0c0_37 *v20;
    uint128_t local_7a8;
    uint128_t local_798;
    uint8_t local_788[296];
    uint8_t local_658[124];
    uint8_t local_5d8[73];
    uint64_t local_588;

    sub_144ee9d60(&local_588, a1);
    if (local_588 == 0) {
        sub_1451f5530(local_788);
    } else {
        sub_140acc3f0(&local_588, local_788, 0);
    }
    v1 = *(uint32_u *)&local_788[276];
    v2 = (v1 != 0) & (*(uint32_u *)&local_788[272] != 0);
    if (v2 != 1) {
        return (rbx & 0xffffffffffffff00) | v2;
    }
    v3 = (struct s_140acc0c0_32 *)sub_1451f53e0(v1);
    if (v3 == NULL) {
        return (rbx & 0xffffffffffffff00) | v2;
    }
    v4 = *(ptr_u *)(a1->f0x38_64 + 8);
    if (v4 == NULL) {
        return (rbx & 0xffffffffffffff00) | v2;
    }
    v5 = (struct s_140acc0c0_35 *)v4->f0x20_64;
    if (v5 == NULL) {
        return (rbx & 0xffffffffffffff00) | v2;
    }
    if (v5->f0x10_8 != 6) {
        v6 = (uint16_t)VCALL(v5, 10)(v5, 0);
    } else {
        v7 = v5->f0x9a_16;
        if (v7 == 0) {
            v6 = 0;
        } else {
            v8 = (void *)v5->f0x70_64;
            v9 = 0;
            do {
                v10 = *(ptr_u *)(v8 + (v9 << 3));
                if (v10 != NULL) {
                    v6 = (uint16_t)VCALL(v10, 10)(v10, 0);
                    goto L_b12;
                }
                v9 = v9 + 1;
            } while (v7 != v9);
            v6 = 0;
        }
    }
L_b12:
    v11 = *(ptr_u *)&g_14a9b33c0;
    v12 = v6 & v11->f0x10_32;
    if (v12 >= v11->f0x18_32) {
        v13 = 0;
    } else {
        v13 = v12;
    }
    if ((uint8_t)sub_144dd7660(*(uint32_u *)(v11->f0x20_64 + v11->f0x1c_32 * v13 + 64), 18) != 0) {
        return (rbx & 0xffffffffffffff00) | v2;
    }
    v14 = *(float_u *)&g_14aaec050;
    v15 = *(float_u *)&g_14aaec054;
    if (!(as_f32((uint32_t)sub_140561680(&local_588)) > v14)) {
        if (!(as_f32((uint32_t)sub_140561680(&local_588)) > 5.0f)) {
            return (rbx & 0xffffffffffffff00) | v2;
        }
    }
    if ((uint8_t)sub_1413db370(v3) != 0) {
        *(uint128_t *)&local_658[96] = 0;
        *(uint64_u *)local_5d8 = 0xffffffff00000000;
        *(uint32_u *)&local_5d8[20] = 0xffffffff;
        *(uint64_u *)&local_5d8[64] = 0;
        *(uint8_t *)&local_5d8[72] = 1;
        sub_140f6b510(local_788, local_658);
        v16 = *(uint128_t *)&local_788[64];
        v17 = *(uint32_u *)&local_788[292];
        *(v256_u *)&local_658[32] = v256(0, 0, 0, 0);
        *(v256_u *)&local_658[16] = v256(0, 0, 0, 0);
        local_7a8 = v16;
        sub_140aa8120(&local_7a8, v17, &local_798);
        v18 = local_798;
        *(uint128_t *)&local_658[32] = v18 ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)&local_658[64] = v18;
        *(uint128_t *)&local_658[80] = 0;
        *(uint32_u *)&local_658[112] = 0x1ffff;
        v19 = v3->f0x30_8;
        v20 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v19 << 3));
        v21 = (uint32_t)(((uint64_t)v3 - v20->f0x0_64) / v20->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_658[116] = (((uint32_t)v19 & 0x1f) << 17) | v21 | ((*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2)) << 5) & 0xffc00000);
        *(uint32_u *)&local_658[120] = 0x1ffff;
        sub_144e3ba40(*(uint64_u *)&local_788[264], local_5d8);
        v22 = sub_140acc9a0(local_788);
        v23 = *(float_u *)&local_788[284];
        *(uint64_u *)&local_5d8[8] = v22;
        *(uint32_u *)&local_5d8[16] = 0xffffffff;
        *(float_u *)&local_5d8[24] = f32_min_x86(f32_max_x86((v23 - v14) / (v15 - v14), 0.1f), 1.0f);
        *(uint32_u *)&local_5d8[28] = 0x3f800000;
        *(v256_u *)&local_5d8[32] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_5d8[63] = 0;
        sub_140acc9b0(local_658);
    }
    return (rbx & 0xffffffffffffff00) | v2;
}
