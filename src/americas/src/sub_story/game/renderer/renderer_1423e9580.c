#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1423e9580.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1423e8c10.h"

void sub_1423e9580(struct s_1423e9580_0 *a1, struct s_1423e9580_1 *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t xmm8;
    struct s_1423e9580_32 *v1;
    uint64_t v2, v5, v9, v17, v20, v21, v29, v31, v32, v36;
    uint128_t v3, v7, v10, v12, v13, v14, v15, v16, v18, v22, v23, v25, v26, v30, v33, v35;
    uint8_t v4;
    v256_t v6, v28;
    uint32_t v8, v11, v34, v37, v42;
    int64_t v19;
    void *v24, *v27, *v38;
    int32_t v39, v40, v41;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_1423e9580_32 *)a5;
    if (*(int32_u *)a4 < 1) {
        v2 = 0;
    } else {
        v3 = v_eq32x4(xmm8, xmm8);
        v5 = (uint64_t)1 << (v1->f0x718_8 & 0x3f);
        v4 = v1->f0x722_8;
        v6 = v_shuffle64x4(zext256_64(v5), zext256_64(v5), 0, 0, 0, 0);
        v7 = v_shuffle64x2((uint128_t)v5, (uint128_t)v5, 0, 0);
        v8 = (uint32_t)v1->f0x726_8 << 23;
        local_138 = v7;
        v9 = v1->f0x708_64;
        v10 = v_shuffle32x4((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0);
        v11 = (uint32_t)v1->f0x720_16 << 12;
        local_f8 = v10;
        v12 = v_shuffle32x4((uint128_t)v11, (uint128_t)v11, 0, 0, 0, 0);
        local_108 = v12;
        v13 = (uint32_t)1 << (v4 & 0x1f);
        v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
        local_118 = v14;
        v15 = ~(uint32_t)((int64_t)(v9 << 34) >> 63);
        v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
        local_128 = v16;
        v17 = 0;
        v2 = 0;
        v18 = u128(0x300000002, 0x100000000);
        v19 = 0;
        do {
            v20 = (int32_t)v17;
            v21 = v20 << 2;
            v22 = *(uint128_u *)(a2->f0x28_64 + v21);
            v23 = *(uint128_u *)(a2->f0x20_64 + v21);
            v24 = (void *)a2->f0xb0_64;
            __unknown("unlifted vpermd",   v_ashr32x4(v_shl32x4(v_eq32x4(v23 & v10, 0) | (v_eq32x4(v22 & v14, 0) | v_eq32x4(v22 & v12, 0) | v_sgt32x4(v22, v3)), 31), 31) | (v_eq32x4(v22 & u128(0x7fff00007fff000, 0x7fff00007fff000), u128(0x4000000040000, 0x4000000040000)) & v_select32x4(v_eq32x4(v22 & u128(0x3800000038000000, 0x3800000038000000), u128(0x1800000018000000, 0x1800000018000000)) | v_eq32x4(v23 & u128(0xf0000000f0000, 0xf0000000f0000), u128(0xc0000000c0000, 0xc0000000c0000)), v16, v3)),   u128(0x100000001, 0x0),   0,   u128(0x300000003, 0x200000002),   &v25,   &v26);
            v27 = v24 + (v20 << 3);
            v28 = or256(and256(v6, concat256_128(v25, v26)), *(v256_u *)v27);
            *(v256_t *)v27 = v28;
            if (__builtin_expect(!!(ne1_256(and256(not256(v28), v6), v256(0, 0, 0, 0))), 0)) {
                v29 = (uint32_t)v2;
                v30 = *(uint32_u *)a3;
                v31 = v29 << 2;
                *(uint128_u *)(a1->f0xa0_64 + v31) = 0;
                v32 = v29 << 3;
                *(uint128_u *)(a1->f0xa8_64 + v32) = 0;
                v33 = ~(((uint128_t)v_truncsats32to16x4(v_sgt64x2(v7 & extract128_256(v28, 128), 0)) << 64) | v_truncsats32to16x4(v_sgt64x2(v7 & trunc128_256(v28), 0))) & v_sgt32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v18);
                *(uint128_u *)(a1->f0xa8_64 + ((uint64_t)(uint32_t)(v2 + 2) << 3)) = 0;
                v34 = movemask32x4(v33);
                v35 = *(uint128_t *)(g_1465f2250 + (v34 << 4));
                *(uint128_u *)(a1->f0x20_64 + v31) = pshufb(*(uint128_u *)(a2->f0x20_64 + v21), v35);
                *(uint128_u *)(a1->f0x28_64 + v31) = pshufb(*(uint128_u *)(a2->f0x28_64 + v21), v35);
                v36 = v17 << 2;
                *(uint128_u *)(a1->f0x30_64 + v31) = pshufb(*(uint128_t *)(a2->f0x30_64 + v36), v35);
                *(uint128_u *)(a1->f0x38_64 + v31) = pshufb(*(uint128_t *)(a2->f0x38_64 + v36), v35);
                *(uint128_u *)(a1->f0x40_64 + v31) = pshufb(*(uint128_t *)(a2->f0x40_64 + v36), v35);
                *(uint128_u *)(a1->f0x48_64 + v31) = pshufb(*(uint128_t *)(a2->f0x48_64 + v36), v35);
                *(uint128_u *)(a1->f0x50_64 + v31) = pshufb(*(uint128_t *)(a2->f0x50_64 + v36), v35);
                *(uint128_u *)(a1->f0x58_64 + v31) = pshufb(*(uint128_t *)(a2->f0x58_64 + v36), v35);
                *(uint128_u *)(a1->f0x60_64 + v31) = pshufb(*(uint128_t *)(a2->f0x60_64 + v36), v35);
                *(uint128_u *)(a1->f0x68_64 + v31) = pshufb(*(uint128_t *)(a2->f0x68_64 + v36), v35);
                *(uint128_u *)(a1->f0x88_64 + v31) = pshufb(*(uint128_t *)(a2->f0x88_64 + v36), v35);
                *(uint128_u *)(a1->f0xc0_64 + v31) = pshufb(v18, v35);
                v37 = movemask64x2(v_shuffle32x4(v33, v33, 0, 0, 6, 5));
                v38 = (void *)a1->f0xb0_64;
                *(uint128_u *)(v38 + v32) = pshufb(trunc128_256(v28), *(uint128_u *)(g_1465f2350 + (v37 << 4)));
                *(uint128_u *)(v38 + ((uint64_t)(popcnt32(v37) + (uint32_t)v2) << 3)) = pshufb(extract128_256(v28, 128), *(uint128_u *)(g_1465f2350 + (movemask64x2(v_shuffle32x4(v33, v33, 0, 2, 6, 7)) << 4)));
                v2 = popcnt32(v34) + (uint32_t)v2;
            }
            v19 = v19 + 1;
            v17 = v17 + 4;
            v18 = v_add32x4(v18, u128(0x400000004, 0x400000004));
        } while (v19 < *(int32_u *)a4);
    }
    *(uint32_u *)a3 = v2;
    v39 = (uint32_t)v2 + 3;
    v40 = (uint32_t)v39 & 0xfffffffc;
    *(uint32_u *)a4 = v39 >> 2;
    v41 = *(uint32_u *)a3;
    if (v41 < v40) {
        v42 = ~v41;
        memset(((int64_t)v41 << 3) + a1->f0xb0_64, ((uint64_t)v42 & 0xffffffffffffff00) | 255, ((uint64_t)(v40 + v42) << 3) + 8);
    }
    a1->f0x18_64 = 0;
    *(uint128_u *)((void *)a1 + 8) = 0;
    return;
}
