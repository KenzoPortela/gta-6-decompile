#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1423f15b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1423e8c10.h"

void sub_1423f15b0(struct s_1423f15b0_0 *a1, struct s_1423f15b0_1 *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t xmm10;
    struct s_1423f15b0_32 *v1;
    uint64_t v2, v4, v9, v13, v17, v18, v25, v28, v30, v31, v36, v40, v43, v50, v51;
    uint8_t v3;
    v256_t v5, v27;
    uint128_t v6, v10, v11, v12, v14, v15, v19, v20, v22, v23, v24, v29, v32, v34, v35, v39, v41, v42,
        v45;
    uint32_t v7, v8, v33, v37;
    int64_t v16;
    void *v21, *v26, *v38, *v44, *v46;
    uint32_t v47, v48, v49;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_1423f15b0_32 *)a5;
    if (*(int32_u *)a4 < 1) {
        v2 = 0;
    } else {
        v4 = (uint64_t)1 << (v1->f0x718_8 & 0x3f);
        v3 = v1->f0x722_8;
        local_f8 = u128(0xc0000000c0000, 0xc0000000c0000);
        local_168 = u128(0xf0000000f0000, 0xf0000000f0000);
        v5 = v_shuffle64x4(zext256_64(v4), zext256_64(v4), 0, 0, 0, 0);
        v6 = v_shuffle64x2((uint128_t)v4, (uint128_t)v4, 0, 0);
        v7 = (uint32_t)v1->f0x726_8 << 23;
        local_158 = v6;
        v8 = v1->f0x720_16;
        v9 = v1->f0x708_64;
        local_118 = u128(0x1800000018000000, 0x1800000018000000);
        v10 = v8 << 12;
        local_138 = u128(0x4000000040000000, 0x4000000040000000);
        v11 = (uint32_t)1 << (v3 & 0x1f);
        v12 = ~(uint32_t)((int64_t)(v9 << 34) >> 63);
        local_108 = u128(0x3800000038000000, 0x3800000038000000);
        local_128 = u128(0x7fff00007fff000, 0x7fff00007fff000);
        local_148 = u128(0x400000004, 0x400000004);
        v13 = 0;
        v14 = v_eq32x4(xmm10, xmm10);
        v2 = 0;
        v15 = u128(0x300000002, 0x100000000);
        v16 = 0;
        do {
            v17 = (int32_t)v13;
            v18 = v17 << 2;
            v19 = *(uint128_u *)(a2->f0x28_64 + v18);
            v20 = *(uint128_u *)(a2->f0x20_64 + v18);
            v21 = (void *)a2->f0xb0_64;
            v22 = v20 & u128(0xf0000000f0000, 0xf0000000f0000);
            __unknown("unlifted vpermd",   (v_eq32x4(v19 & u128(0x7fff00007fff000, 0x7fff00007fff000), u128(0x4000000040000, 0x4000000040000)) & v_select32x4(v_eq32x4(v19 & u128(0x3800000038000000, 0x3800000038000000), u128(0x1800000018000000, 0x1800000018000000)) | v_eq32x4(v22, u128(0xc0000000c0000, 0xc0000000c0000)), v_shuffle32x4(v12, v12, 0, 0, 0, 0), v14)) | v_ashr32x4(v_shl32x4(v_eq32x4(v_shuffle32x4((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0) & v20, 0) | (v_eq32x4(v19 & u128(0x4000000040000000, 0x4000000040000000), 0) & v_eq32x4(v22, u128(0x4000000040000, 0x4000000040000))) | (v_eq32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0) & v19, 0) | v_eq32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0) & v19, 0) | v_sgt32x4(v19, v14)), 31), 31),   u128(0x100000001, 0x0),   0,   u128(0x300000003, 0x200000002),   &v23,   &v24);
            v25 = v17 << 3;
            v26 = v21 + v25;
            v27 = or256(and256(v5, concat256_128(v23, v24)), *(v256_u *)v26);
            *(v256_t *)v26 = v27;
            if (eq1_256(and256(not256(v27), v5), v256(0, 0, 0, 0))) goto continue_b6;
            v28 = (uint32_t)v2;
            v29 = *(uint32_u *)a3;
            v30 = v28 << 2;
            *(uint128_u *)(a1->f0xa0_64 + v30) = 0;
            v31 = v28 << 3;
            *(uint128_u *)(a1->f0xa8_64 + v31) = 0;
            v32 = ~(((uint128_t)v_truncsats32to16x4(v_sgt64x2(v6 & extract128_256(v27, 128), 0)) << 64) | v_truncsats32to16x4(v_sgt64x2(v6 & trunc128_256(v27), 0))) & v_sgt32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v15);
            *(uint128_u *)(a1->f0xa8_64 + ((uint64_t)(uint32_t)(v2 + 2) << 3)) = 0;
            v33 = movemask32x4(v32);
            v34 = *(uint128_t *)(a2->f0x98_64 + v18);
            v35 = *(uint128_t *)(g_1465f2250 + (v33 << 4));
            *(uint128_u *)(a1->f0x20_64 + v30) = pshufb(*(uint128_u *)(a2->f0x20_64 + v18), v35);
            *(uint128_u *)(a1->f0x28_64 + v30) = pshufb(*(uint128_u *)(a2->f0x28_64 + v18), v35);
            v36 = v13 << 2;
            *(uint128_u *)(a1->f0x30_64 + v30) = pshufb(*(uint128_t *)(a2->f0x30_64 + v36), v35);
            *(uint128_u *)(a1->f0x38_64 + v30) = pshufb(*(uint128_t *)(a2->f0x38_64 + v36), v35);
            *(uint128_u *)(a1->f0x40_64 + v30) = pshufb(*(uint128_t *)(a2->f0x40_64 + v36), v35);
            *(uint128_u *)(a1->f0x48_64 + v30) = pshufb(*(uint128_t *)(a2->f0x48_64 + v36), v35);
            *(uint128_u *)(a1->f0x50_64 + v30) = pshufb(*(uint128_t *)(a2->f0x50_64 + v36), v35);
            *(uint128_u *)(a1->f0x58_64 + v30) = pshufb(*(uint128_t *)(a2->f0x58_64 + v36), v35);
            *(uint128_u *)(a1->f0x60_64 + v30) = pshufb(*(uint128_t *)(a2->f0x60_64 + v36), v35);
            *(uint128_u *)(a1->f0x68_64 + v30) = pshufb(*(uint128_t *)(a2->f0x68_64 + v36), v35);
            *(uint128_u *)(a1->f0x88_64 + v30) = pshufb(*(uint128_t *)(a2->f0x88_64 + v36), v35);
            v37 = movemask64x2(v_shuffle32x4(v32, v32, 0, 0, 6, 5));
            v38 = (void *)a1->f0x8_64;
            v39 = *(uint128_t *)(g_1465f2350 + (v37 << 4));
            v40 = a2->f0x8_64 + v25;
            v41 = *(uint128_u *)(v40 + 16);
            *(uint128_u *)(v38 + v31) = pshufb(*(uint128_u *)v40, v39);
            v42 = *(uint128_t *)(g_1465f2350 + (movemask64x2(v_shuffle32x4(v32, v32, 0, 2, 6, 7)) << 4));
            v43 = (uint64_t)(popcnt32(v37) + (uint32_t)v2) << 3;
            *(uint128_u *)(v38 + v43) = pshufb(v41, v42);
            *(uint128_u *)(a1->f0x10_64 + v30) = pshufb(*(uint128_t *)(a2->f0x10_64 + v36), v35);
            v44 = (void *)a2->f0x18_64;
            if (v44 != NULL) {
                *(uint128_u *)(a1->f0x18_64 + v30) = pshufb(*(uint128_t *)(v44 + v36), v35);
            }
            v45 = pshufb(v15, v35);
            *(uint128_u *)(a1->f0xc0_64 + v30) = v45;
            *(uint128_u *)(a1->f0x98_64 + v30) = pshufb(v34, v35);
            v46 = (void *)a1->f0xb0_64;
            *(uint128_u *)(v46 + v31) = pshufb(trunc128_256(v27), v39);
            *(uint128_u *)(v46 + v43) = pshufb(extract128_256(v27, 128), v42);
            v14 = v_eq32x4(v45, v45);
            v2 = (uint32_t)v2 + popcnt32((uint32_t)(uint8_t)v33);
        continue_b6:
            v16 = v16 + 1;
            v13 = v13 + 4;
            v15 = v_add32x4(v15, u128(0x400000004, 0x400000004));
        } while (v16 < *(int32_u *)a4);
    }
    *(uint32_u *)a3 = v2;
    v47 = (uint32_t)v2 + 3;
    v48 = (uint32_t)v47 & 0xfffffffc;
    *(uint32_u *)a4 = v47 >> 2;
    v49 = *(uint32_u *)a3;
    if (v49 < v48) {
        memset(((int64_t)v49 << 3) + a1->f0xb0_64, ((uint64_t)a2 & 0xffffffffffffff00) | 255, ((uint64_t)(uint32_t)(~v49 + v48) << 3) + 8);
        v50 = v49;
        do {
            v51 = (uint64_t)(uint32_t)v50 << 2;
            *(uint64_u *)(a1->f0x8_64 + (v50 << 3)) = 0;
            v50 = v50 + 1;
            *(uint32_u *)(a1->f0x10_64 + v51) = 0;
            *(uint32_u *)(a1->f0x18_64 + v51) = 0x7f7fffff;
        } while ((uint64_t)v48 != v50);
    }
    return;
}
