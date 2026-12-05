#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140fcf6b0.h"
#include "unsorted/14003c490.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140057970.h"
#include "unsorted/141c82b20.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9edb0.h"
#include "unsorted/144da2320.h"
#include "unsorted/144da2360.h"
#include "unsorted/14552e6d0.h"
#include "unsorted/145728240.h"
#include "unsorted/145728250.h"
#include "unsorted/145791040.h"

uint64_t sub_140fcf6b0(void)
{
    uint64_t v1, v2, v13, v16, v19, v25, v32;
    uint32_t v3, v4, v6, v7, v8, v9, v10, v12, v15, v18, v20, v21, v22, v23, v24, v27, v28, v29, v30,
        v31;
    void *v5, *v14, *v17, *v26;
    struct s_140fcf6b0_32 *v11;
    uint32_t local_38;
    uint8_t local_34[4];

    v1 = *(uint32_u *)&g_147bdd680;
    v2 = 0xb713fce6 / v1;
    v3 = *(uint32_u *)(*(uint64_u *)&g_147bdd678 + ((0xb713fce6 % v1) << 2));
    if (v3 == -1) {
        return v2;
    }
    v2 = *(uint64_u *)&g_147bdd668;
    v4 = v3;
    for (;;) {
        v5 = (void *)(v2 + (uint64_t)v4 * 12);
        if (*(uint32_u *)v5 == 0xb713fce6) break;
        v6 = *(uint32_u *)(v5 + 8);
        if (v6 == -1) {
            return v2;
        }
        v4 = v6;
    }
    v7 = *(uint32_u *)(v5 + 4);
    if (v7 == -1) {
        return v7;
    }
    v8 = v7 & 0x3fffff;
    if (v8 == 0x3fffff) {
        return v8;
    }
    v9 = ((*(uint32_u *)&g_147bdd5f4 & 0x3f) << 22) | v8;
    sub_144d9edb0(*(uint32_u *)&g_147bdd5f0, &local_38, v9);
    v10 = local_38 & 0xfffffff;
    sub_144da2320(((uint64_t)(v10 != 0xfffffff ? v10 : 0xffffffff) << 2) + *(uint64_u *)&g_14abcc598, local_34);
    if ((uint8_t)sub_144da2360(local_34) == 0) {
        sub_141c82b20(16);
    }
    v11 = (struct s_140fcf6b0_32 *)sub_145728250(&g_147bdd5e8, v9);
    sub_145728240(v11);
    v12 = *(uint32_u *)&g_147bdd69c;
    if (v12 != *(uint32_u *)&g_147bdd698) {
        v13 = v12;
    } else {
        sub_145791040(&g_147bdd698, (v12 > 1 ? v12 >> 1 : 1) + v12);
        v13 = *(uint32_u *)&g_147bdd69c;
    }
    v14 = *(ptr_u *)&g_147bdd6a0;
    *(uint32_u *)&g_147bdd69c = v13 + 1;
    *(ptr_u *)(v14 + ((uint64_t)(uint32_t)v13 << 3)) = v11;
    v15 = *(uint32_u *)&g_147bdd6ec;
    if (v15 != *(uint32_u *)&g_147bdd6e8) {
        v16 = v15;
    } else {
        sub_14552e6d0(&g_147bdd6e8, (v15 > 1 ? v15 >> 1 : 1) + v15);
        v16 = *(uint32_u *)&g_147bdd6ec;
    }
    v17 = *(ptr_u *)&g_147bdd6f0;
    v2 = (uint32_t)v16;
    *(uint32_u *)&g_147bdd6ec = v16 + 1;
    *(uint32_u *)(v17 + (v2 << 2)) = v9;
    v18 = v11->f0x14_32;
    if (v18 == 0) {
        return v2;
    }
    v19 = 0;
    do {
        v2 = sub_140fcf960(v11, v19);
        v20 = *(uint32_u *)v2;
        if (v20 == 0) goto L_b13;
        v21 = ((v20 >> 16) ^ v20) * 0x85ebca6b;
        v22 = ((v21 >> 13) ^ v21) * 0xc2b2ae35;
        for (;;) {
            v23 = *(uint32_u *)&g_147bdd6a8;
            if (v23 == 0) goto continue_b28;
            v24 = v23 - 1;
            v25 = *(uint64_u *)&g_147bdd6b0;
            v26 = (void *)(v25 + ((uint64_t)(v24 & ((v22 >> 16) ^ v22)) << 4));
            v27 = *(uint32_u *)v26;
            if (v27 == v20) break;
            v28 = v27;
            while (v28 != 0) {
                v26 = (void *)(v25 + ((uint64_t)((uint32_t)(((uint64_t)v26 - v25 + 16) >> 4) & v24) << 4));
                v29 = *(uint32_u *)v26;
                if (v29 == v20) goto L_b13;
                v28 = v29;
            }
            v30 = *(uint32_u *)&g_147bdd6ac;
            if (v30 == v23 * 75 / 100) goto continue_b28;
            *(uint32_u *)v26 = v20;
            *(uint32_u *)&g_147bdd6ac = v30 + 1;
            v31 = ((uint64_t)v26 - v25) >> 4;
            for (;;) {
                if (v23 == v31) {
                    v32 = v23;
                    break;
                }
                v32 = v31;
                if (*(uint32_u *)(v25 + (v32 << 4)) != 0) break;
                v31 = v31 + 1;
            }
            v2 = v2 + 8;
            *(uint64_u *)(v25 + ((uint64_t)(uint32_t)v32 << 4) + 8) = v2;
            break;
        continue_b28:
            sub_140fcf970(v23 << 1);
        }
    L_b13:
        v19 = v19 + 1;
    } while (v19 != v18);
    return v2;
}

void *sub_140fcf960(void *a1, uint64_t a2)
{
    return *(ptr_u *)(a1 + (a2 << 3) + 40);
}

void sub_140fcf970(uint32_t a1)
{
    struct s_140fcf970_32 *v1, *v24;
    uint32_t v2, v3, v23, v25, v26, v27;
    uint64_t v4, v10, v14, v15, v17, v19, v20, v28;
    uint128_t v5, v8;
    v256_t v6, v7, v9, v12, v13, v16, v18, v21, v22;
    void *v11;
    struct s_140fcf970_33 *v29;

    v1 = *(ptr_u *)&g_147bdd6b0;
    v2 = *(uint32_u *)&g_147bdd6a8;
    v3 = a1 > 32 ? a1 : 32;
    v4 = sub_144d9c140(8, (uint64_t)v3 << 4);
    v5 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
    *(uint64_u *)&g_147bdd6b0 = v4;
    *(uint32_u *)&g_147bdd6a8 = v3;
    v6 = zext256_64((uint64_t)v3 - 1);
    v7 = v_shuffle64x4(v6, v6, 0, 0, 0, 0);
    v8 = trunc128_256(v7) ^ u128(0x8000000000000000, 0x8000000000000000);
    v9 = xor256(v7, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v10 = 0;
    v11 = (void *)(v4 + 112);
    do {
        v12 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
        v13 = or256(v12, v256(0x3, 0x2, 0x1, 0x0));
        v14 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v13) ^ u128(0x8000000000000000, 0x8000000000000000), v8));
        v15 = v_truncsats32to16x4((((uint128_t)v14 << 64) | v14) ^ v5);
        if (((uint8_t)v15 & 1) != 0) {
            *(uint32_u *)(v11 - 112) = 0;
        }
        if (((uint8_t)(v15 >> 16) & 1) != 0) {
            *(uint32_u *)(v11 - 96) = 0;
        }
        v16 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v13, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
        v17 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v16, v16, 0, 2, 1, 3), 128) ^ v5);
        if (((uint8_t)v17 & 1) != 0) {
            *(uint32_u *)(v11 - 80) = 0;
        }
        if (((uint8_t)(v17 >> 16) & 1) != 0) {
            *(uint32_u *)(v11 - 64) = 0;
        }
        v18 = or256(v12, v256(0x7, 0x6, 0x5, 0x4));
        v19 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v18) ^ u128(0x8000000000000000, 0x8000000000000000), v8));
        v20 = v_truncsats32to16x4((((uint128_t)v19 << 64) | v19) ^ v5);
        if (((uint8_t)(v20 >> 32) & 1) != 0) {
            *(uint32_u *)(v11 - 48) = 0;
        }
        if (((uint8_t)(v20 >> 48) & 1) != 0) {
            *(uint32_u *)(v11 - 32) = 0;
        }
        v21 = v_sgt64x4(xor256(v18, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9);
        v22 = concat256_128(v_truncsats32to16x8(v21), u128(0x700000006, 0x500000004));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), 128) ^ v5) >> 32) & 1) != 0) {
            *(uint32_u *)(v11 - 16) = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v21, v21, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v5) >> 48) & 1) != 0) {
            *(uint32_u *)v11 = 0;
        }
        v10 = v10 + 8;
        v11 = v11 + 128;
    } while ((((uint64_t)v3 + 7) & 0xfffffffffffffff8) != v10);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v23 = v3 - 1;
    v24 = v1;
    do {
        v25 = v24->f0x0_32;
        if (v25 == 0) goto continue_b24;
        v26 = ((v25 >> 16) ^ v25) * 0x85ebca6b;
        v27 = ((v26 >> 13) ^ v26) * 0xc2b2ae35;
        v28 = ((v27 >> 16) ^ v27) & v23;
        v29 = (struct s_140fcf970_33 *)(v4 + (v28 << 4));
        if (v29->f0x0_32 != 0) {
            for (;;) {
                v28 = (uint32_t)(((v28 << 4) + (v4 + 16) - v4) >> 4) & v23;
                v29 = (struct s_140fcf970_33 *)(v4 + (v28 << 4));
                if (v29->f0x0_32 == 0) break;
            }
        }
        v29->f0x0_32 = v25;
        v29->f0x8_64 = v24->f0x8_64;
        v24->f0x0_32 = 0;
    continue_b24:
        v24 = (void *)v24 + 16;
    } while ((uint64_t)v24 != ((uint64_t)v2 << 4) + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
