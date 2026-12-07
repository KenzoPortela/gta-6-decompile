#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1423e8c10.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"

void sub_1423e8c10(struct s_1423e8c10_0 *a1, struct s_1423e8c10_1 *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t xmm10;
    struct s_1423e8c10_32 *v1;
    uint64_t v2, v5, v9, v17, v20, v21, v30, v32, v33, v37;
    uint128_t v3, v7, v10, v12, v13, v14, v15, v16, v18, v22, v23, v25, v26, v27, v31, v34, v36;
    uint8_t v4;
    v256_t v6, v29;
    uint32_t v8, v11, v35, v38, v43;
    int64_t v19;
    void *v24, *v28, *v39;
    int32_t v40, v41, v42;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_1423e8c10_32 *)a5;
    if (*(int32_u *)a4 < 1) {
        v2 = 0;
    } else {
        v3 = v_eq32x4(xmm10, xmm10);
        v5 = (uint64_t)1 << (v1->f0x718_8 & 0x3f);
        v4 = v1->f0x722_8;
        v6 = v_shuffle64x4(zext256_64(v5), zext256_64(v5), 0, 0, 0, 0);
        v7 = v_shuffle64x2((uint128_t)v5, (uint128_t)v5, 0, 0);
        v8 = (uint32_t)v1->f0x726_8 << 23;
        local_158 = v7;
        v9 = v1->f0x708_64;
        v10 = v_shuffle32x4((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0);
        v11 = (uint32_t)v1->f0x720_16 << 12;
        local_f8 = v10;
        local_138 = u128(0xf0000000f0000, 0xf0000000f0000);
        v12 = v_shuffle32x4((uint128_t)v11, (uint128_t)v11, 0, 0, 0, 0);
        local_108 = v12;
        v13 = (uint32_t)1 << (v4 & 0x1f);
        v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
        local_118 = v14;
        local_148 = u128(0xc0000000c0000, 0xc0000000c0000);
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
            v25 = v23 & u128(0xf0000000f0000, 0xf0000000f0000);
            __unknown("unlifted vpermd",   (v_eq32x4(v22 & u128(0x7fff00007fff000, 0x7fff00007fff000), u128(0x4000000040000, 0x4000000040000)) & v_select32x4(v_eq32x4(v22 & u128(0x3800000038000000, 0x3800000038000000), u128(0x1800000018000000, 0x1800000018000000)) | v_eq32x4(v25, u128(0xc0000000c0000, 0xc0000000c0000)), v16, v3)) | v_ashr32x4(v_shl32x4(v_eq32x4(v23 & v10, 0) | (v_eq32x4(v22 & u128(0x4000000040000000, 0x4000000040000000), 0) & v_eq32x4(v25, u128(0x4000000040000, 0x4000000040000))) | (v_eq32x4(v22 & v14, 0) | v_eq32x4(v22 & v12, 0) | v_sgt32x4(v22, v3)), 31), 31),   u128(0x100000001, 0x0),   0,   u128(0x300000003, 0x200000002),   &v26,   &v27);
            v28 = v24 + (v20 << 3);
            v29 = or256(and256(v6, concat256_128(v26, v27)), *(v256_u *)v28);
            *(v256_t *)v28 = v29;
            if (__builtin_expect(!!(ne1_256(and256(not256(v29), v6), v256(0, 0, 0, 0))), 0)) {
                v30 = (uint32_t)v2;
                v31 = *(uint32_u *)a3;
                v32 = v30 << 2;
                *(uint128_u *)(a1->f0xa0_64 + v32) = 0;
                v33 = v30 << 3;
                *(uint128_u *)(a1->f0xa8_64 + v33) = 0;
                v34 = ~(((uint128_t)v_truncsats32to16x4(v_sgt64x2(v7 & extract128_256(v29, 128), 0)) << 64) | v_truncsats32to16x4(v_sgt64x2(v7 & trunc128_256(v29), 0))) & v_sgt32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v18);
                *(uint128_u *)(a1->f0xa8_64 + ((uint64_t)(uint32_t)(v2 + 2) << 3)) = 0;
                v35 = movemask32x4(v34);
                v36 = *(uint128_t *)(g_1465f2250 + (v35 << 4));
                *(uint128_u *)(a1->f0x20_64 + v32) = pshufb(*(uint128_u *)(a2->f0x20_64 + v21), v36);
                *(uint128_u *)(a1->f0x28_64 + v32) = pshufb(*(uint128_u *)(a2->f0x28_64 + v21), v36);
                v37 = v17 << 2;
                *(uint128_u *)(a1->f0x30_64 + v32) = pshufb(*(uint128_t *)(a2->f0x30_64 + v37), v36);
                *(uint128_u *)(a1->f0x38_64 + v32) = pshufb(*(uint128_t *)(a2->f0x38_64 + v37), v36);
                *(uint128_u *)(a1->f0x40_64 + v32) = pshufb(*(uint128_t *)(a2->f0x40_64 + v37), v36);
                *(uint128_u *)(a1->f0x48_64 + v32) = pshufb(*(uint128_t *)(a2->f0x48_64 + v37), v36);
                *(uint128_u *)(a1->f0x50_64 + v32) = pshufb(*(uint128_t *)(a2->f0x50_64 + v37), v36);
                *(uint128_u *)(a1->f0x58_64 + v32) = pshufb(*(uint128_t *)(a2->f0x58_64 + v37), v36);
                *(uint128_u *)(a1->f0x60_64 + v32) = pshufb(*(uint128_t *)(a2->f0x60_64 + v37), v36);
                *(uint128_u *)(a1->f0x68_64 + v32) = pshufb(*(uint128_t *)(a2->f0x68_64 + v37), v36);
                *(uint128_u *)(a1->f0x88_64 + v32) = pshufb(*(uint128_t *)(a2->f0x88_64 + v37), v36);
                v38 = movemask64x2(v_shuffle32x4(v34, v34, 0, 0, 6, 5));
                *(uint128_u *)(a1->f0xc0_64 + v32) = pshufb(v18, v36);
                v39 = (void *)a1->f0xb0_64;
                *(uint128_u *)(v39 + v33) = pshufb(trunc128_256(v29), *(uint128_u *)(g_1465f2350 + (v38 << 4)));
                *(uint128_u *)(v39 + ((uint64_t)(popcnt32(v38) + (uint32_t)v2) << 3)) = pshufb(extract128_256(v29, 128), *(uint128_u *)(g_1465f2350 + (movemask64x2(v_shuffle32x4(v34, v34, 0, 2, 6, 7)) << 4)));
                v2 = popcnt32(v35) + (uint32_t)v2;
            }
            v19 = v19 + 1;
            v17 = v17 + 4;
            v18 = v_add32x4(v18, u128(0x400000004, 0x400000004));
        } while (v19 < *(int32_u *)a4);
    }
    *(uint32_u *)a3 = v2;
    v40 = (uint32_t)v2 + 3;
    v41 = (uint32_t)v40 & 0xfffffffc;
    *(uint32_u *)a4 = v40 >> 2;
    v42 = *(uint32_u *)a3;
    if (v42 < v41) {
        v43 = ~v42;
        memset(((int64_t)v42 << 3) + a1->f0xb0_64, ((uint64_t)v43 & 0xffffffffffffff00) | 255, ((uint64_t)(v41 + v43) << 3) + 8);
    }
    a1->f0x18_64 = 0;
    *(uint128_u *)((void *)a1 + 8) = 0;
    return;
}
