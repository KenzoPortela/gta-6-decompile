#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1410c14c0.h"
#include "unsorted/1400095a0.h"
#include "unsorted/1401175d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e586e0.h"

void sub_1410c14c0(void *a1)
{
    struct s_1410c14c0_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_8 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = local_8;
        }
    }
    sub_1410c1550(v3 + 8, v1->f0x8_64);
    return;
}

void sub_1410c1550(struct s_1410c1550_0 *a1, struct s_1410c1550_1 *a2)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    uint32_t v1, v17, v18;
    uint64_t v2, v7, v15, v19;
    v256_t v3, v4, v5, v8, v9, v12, v14;
    uint128_t v6, v10, v11, v13;
    void *v16;
    struct s_1410c1550_32 *v20;

    v1 = a1->f0xac_32;
    if (v1 != 0) {
        v2 = a1->f0xb0_64;
        v3 = concat256_128(ymm5h, xmm5);
        v4 = zext256_64((uint64_t)v1 - 1);
        v5 = v_shuffle64x4(zext256_64((uint64_t)a2), zext256_64((uint64_t)a2), 0, 0, 0, 0);
        v6 = 0;
        v7 = 0;
        for (;;) {
            v8 = v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v7), zext256_64(v7), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v_shuffle64x4(v4, v4, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
            v9 = xor256(v8, v_eq32x8(v3, v3));
            __unknown("unlifted vpmaskmovq mem=read",   v2,   v7,   trunc128_256(v9),   extract128_256(v9, 128),   &v10,   &v11);
            v7 = v7 + 4;
            v12 = v_eq64x4(concat256_128(v10, v11), v5);
            v13 = v6 | (((uint128_t)v_truncsats32to16x4(extract128_256(v12, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v12)));
            if ((((uint64_t)v1 + 3) & 0xfffffffffffffffc) != v7) {
                v6 = v13;
            } else {
                break;
            }
        }
        v14 = xor256(v8, v_eq32x8(v5, v5));
        if ((v_shl32x4(v_select32x4(((uint128_t)v_truncsats32to16x4(extract128_256(v14, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v14)), v13, v6), 31) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            return;
        }
    }
    if (v1 != a1->f0xa8_32) {
        v15 = v1;
        v16 = (void *)a1->f0xb0_64;
    } else {
        v17 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v16 = (void *)sub_144d9c140(8, (uint64_t)v17 << 3);
        v18 = a1->f0xac_32;
        if (v18 != 0) {
            memcpy(v16, a1->f0xb0_64, (uint64_t)v18 << 3);
        }
        v19 = a1->f0xb0_64;
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
        a1->f0xb0_64 = (uint64_t)v16;
        a1->f0xa8_32 = v17;
        v15 = a1->f0xac_32;
    }
    a1->f0xac_32 = v15 + 1;
    *(ptr_u *)(v16 + ((uint64_t)(uint32_t)v15 << 3)) = a2;
    v20 = (struct s_1410c1550_32 *)a1->f0x98_64;
    if (sub_144e586e0(v20->f0x28_64) == 0) {
        return;
    }
    a2->f0x0_64 = (uint64_t)v20;
    a2->f0x8_32 = 1;
    return;
}
