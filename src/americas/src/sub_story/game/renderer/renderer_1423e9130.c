#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1423e9130.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"

void sub_1423e9130(struct s_1423e9130_0 *a1, struct s_1423e9130_1 *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_1423e9130_32 *v1;
    uint64_t v2, v3, v9, v12, v14, v21, v23, v24, v28;
    v256_t v4, v20;
    uint128_t v5, v6, v7, v8, v10, v15, v16, v17, v18, v22, v25, v27;
    int64_t v11;
    void *v13, *v19, *v30;
    uint32_t v26, v29, v34;
    int32_t v31, v32, v33;

    v1 = (struct s_1423e9130_32 *)a5;
    if (*(int32_u *)a4 < 1) {
        v2 = 0;
    } else {
        v3 = (uint64_t)1 << (v1->f0x718_8 & 0x3f);
        v4 = v_shuffle64x4(zext256_64(v3), zext256_64(v3), 0, 0, 0, 0);
        v5 = v_shuffle64x2((uint128_t)v3, (uint128_t)v3, 0, 0);
        v6 = (uint32_t)v1->f0x726_8 << 23;
        v7 = (uint32_t)v1->f0x720_16 << 12;
        v8 = (uint32_t)1 << (v1->f0x722_8 & 0x1f);
        v9 = 0;
        v2 = 0;
        v10 = u128(0x300000002, 0x100000000);
        v11 = 0;
        do {
            v12 = (int32_t)v9;
            v13 = (void *)a2->f0xb0_64;
            v14 = v12 << 2;
            v15 = *(uint128_u *)(a2->f0x28_64 + v14);
            v16 = *(uint128_u *)(a2->f0x20_64 + v14);
            __unknown("unlifted vpermd",   (v_eq32x4(v15 & u128(0x4000000040000000, 0x4000000040000000), 0) & v_eq32x4(v16 & u128(0xf0000000f0000, 0xf0000000f0000), u128(0x4000000040000, 0x4000000040000))) | (v_sgt32x4(v15, u128(0xffffffffffffffff, 0xffffffffffffffff)) | v_eq32x4(v15 & v_shuffle32x4(v7, v7, 0, 0, 0, 0), 0) | (v_eq32x4(v15 & v_shuffle32x4(v8, v8, 0, 0, 0, 0), 0) | v_eq32x4(v16 & v_shuffle32x4(v6, v6, 0, 0, 0, 0), 0))),   u128(0x100000001, 0x0),   0,   u128(0x300000003, 0x200000002),   &v17,   &v18);
            v19 = v13 + (v12 << 3);
            v20 = or256(and256(v4, concat256_128(v17, v18)), *(v256_u *)v19);
            *(v256_t *)v19 = v20;
            if (__builtin_expect(!!(ne1_256(and256(not256(v20), v4), v256(0, 0, 0, 0))), 0)) {
                v21 = (uint32_t)v2;
                v22 = *(uint32_u *)a3;
                v23 = v21 << 2;
                *(uint128_u *)(a1->f0xa0_64 + v23) = 0;
                v24 = v21 << 3;
                *(uint128_u *)(a1->f0xa8_64 + v24) = 0;
                v25 = ~(((uint128_t)v_truncsats32to16x4(v_sgt64x2(extract128_256(v20, 128) & v5, 0)) << 64) | v_truncsats32to16x4(v_sgt64x2(trunc128_256(v20) & v5, 0))) & v_sgt32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v10);
                v26 = movemask32x4(v25);
                *(uint128_u *)(a1->f0xa8_64 + ((uint64_t)(uint32_t)(v2 + 2) << 3)) = 0;
                v27 = *(uint128_t *)(g_1465f2250 + (v26 << 4));
                *(uint128_u *)(a1->f0x20_64 + v23) = pshufb(*(uint128_u *)(a2->f0x20_64 + v14), v27);
                *(uint128_u *)(a1->f0x28_64 + v23) = pshufb(*(uint128_u *)(a2->f0x28_64 + v14), v27);
                v28 = v9 << 2;
                *(uint128_u *)(a1->f0x30_64 + v23) = pshufb(*(uint128_t *)(a2->f0x30_64 + v28), v27);
                *(uint128_u *)(a1->f0x38_64 + v23) = pshufb(*(uint128_t *)(a2->f0x38_64 + v28), v27);
                *(uint128_u *)(a1->f0x40_64 + v23) = pshufb(*(uint128_t *)(a2->f0x40_64 + v28), v27);
                *(uint128_u *)(a1->f0x48_64 + v23) = pshufb(*(uint128_t *)(a2->f0x48_64 + v28), v27);
                *(uint128_u *)(a1->f0x50_64 + v23) = pshufb(*(uint128_t *)(a2->f0x50_64 + v28), v27);
                *(uint128_u *)(a1->f0x58_64 + v23) = pshufb(*(uint128_t *)(a2->f0x58_64 + v28), v27);
                *(uint128_u *)(a1->f0x60_64 + v23) = pshufb(*(uint128_t *)(a2->f0x60_64 + v28), v27);
                *(uint128_u *)(a1->f0x68_64 + v23) = pshufb(*(uint128_t *)(a2->f0x68_64 + v28), v27);
                *(uint128_u *)(a1->f0x88_64 + v23) = pshufb(*(uint128_t *)(a2->f0x88_64 + v28), v27);
                *(uint128_u *)(a1->f0xc0_64 + v23) = pshufb(v10, v27);
                v29 = movemask64x2(v_shuffle32x4(v25, v25, 0, 0, 6, 5));
                v30 = (void *)a1->f0xb0_64;
                *(uint128_u *)(v30 + v24) = pshufb(trunc128_256(v20), *(uint128_u *)(g_1465f2350 + (v29 << 4)));
                *(uint128_u *)(v30 + ((uint64_t)(popcnt32(v29) + (uint32_t)v2) << 3)) = pshufb(extract128_256(v20, 128), *(uint128_u *)(g_1465f2350 + (movemask64x2(v_shuffle32x4(v25, v25, 0, 2, 6, 7)) << 4)));
                v2 = popcnt32(v26) + (uint32_t)v2;
            }
            v11 = v11 + 1;
            v9 = v9 + 4;
            v10 = v_add32x4(v10, u128(0x400000004, 0x400000004));
        } while (v11 < *(int32_u *)a4);
    }
    *(uint32_u *)a3 = v2;
    v31 = (uint32_t)v2 + 3;
    v32 = (uint32_t)v31 & 0xfffffffc;
    v33 = *(uint32_u *)a3;
    *(uint32_u *)a4 = v31 >> 2;
    if (v33 < v32) {
        v34 = ~v33;
        memset(((int64_t)v33 << 3) + a1->f0xb0_64, ((uint64_t)v34 & 0xffffffffffffff00) | 255, ((uint64_t)(v32 + v34) << 3) + 8);
    }
    a1->f0x18_64 = 0;
    *(uint128_u *)((void *)a1 + 8) = 0;
    return;
}
