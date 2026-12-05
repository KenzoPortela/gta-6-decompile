#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412267b0.h"
#include "unsorted/140936a60.h"

struct s_1412267b0_0 *sub_1412267b0(struct s_1412267b0_0 *a1)
{
    struct s_1412267d0_0 *v1;

    v1 = (struct s_1412267d0_0 *)a1->f0x0_64;
    if (v1 != NULL) {
        return sub_1412267d0(v1, a1->f0x8_32, a1->f0xc_32);
    }
    return a1;
}

uint64_t sub_1412267d0(struct s_1412267d0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v7;
    uint128_t v3, v4, v5, v6, v14, v15;
    v256_t v8, v9, v10, v11, v12, v13;

    if (a3 < 16) {
        v1 = 0;
    } else {
        v2 = a3 >> 4;
        v3 = 0;
        v4 = 0;
        v5 = u128(0x300000002, 0x100000000);
        v6 = u128(0x700000006, 0x500000004);
        v7 = (v2 + 7) & 0xfffffff8;
        do {
            v8 = concat256_128(v6, v5);
            v9 = v_add32x8(v8, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            v10 = concat256_128(v4, v3);
            v11 = or256(v_shlv32x8(v256(0x100000001, 0x100000001, 0x100000001, 0x100000001), v8), v10);
            v3 = trunc128_256(v11);
            v4 = extract128_256(v11, 128);
            v5 = trunc128_256(v9);
            v6 = extract128_256(v9, 128);
            v7 = v7 - 8;
        } while (v7 != 0);
        v12 = zext256_32(v2 - 1);
        v13 = v_select32x8(v_eq32x8(v8, v_umin32x8(v8, v_shuffle32x8(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0))), v11, v10);
        v14 = trunc128_256(v13) | extract128_256(v13, 128);
        v15 = v14 | v_shuffle32x4(v14, v14, 2, 3, 6, 7);
        v1 = (uint32_t)v15 | (uint32_t)v_shuffle32x4(v15, v15, 1, 1, 5, 5);
    }
    a1->f0x1018_32 = a1->f0x1018_32 ^ (v1 << ((uint8_t)(a2 >> 4) & 0x1f));
    return memset((void *)a1 + ((uint64_t)a2 << 3) + 8, 0, (uint64_t)a3 << 3);
}
