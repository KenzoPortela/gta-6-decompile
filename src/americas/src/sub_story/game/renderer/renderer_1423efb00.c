#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1423efb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"

void sub_1423efb00(struct s_1423efb00_0 *a1, struct s_1423efb00_1 *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_1423efb00_32 *v1;
    uint64_t v2, v4, v11, v15, v17, v22, v25, v27, v28, v32, v36, v39, v45, v46;
    uint8_t v3;
    v256_t v5, v24;
    uint128_t v6, v7, v8, v9, v10, v12, v13, v18, v19, v20, v21, v26, v29, v31, v35, v37, v38;
    int64_t v14;
    void *v16, *v23, *v34, *v40, *v41;
    uint32_t v30, v33;
    uint32_t v42, v43, v44;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_1423efb00_32 *)a5;
    if (*(int32_u *)a4 < 1) {
        v2 = 0;
    } else {
        v3 = v1->f0x722_8;
        v4 = (uint64_t)1 << (v1->f0x718_8 & 0x3f);
        local_f8 = u128(0x400000004, 0x400000004);
        v5 = v_shuffle64x4(zext256_64(v4), zext256_64(v4), 0, 0, 0, 0);
        v6 = (uint32_t)v1->f0x726_8 << 23;
        v7 = (uint32_t)v1->f0x720_16 << 12;
        v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        v9 = (uint32_t)1 << (v3 & 0x1f);
        v10 = v_shuffle64x2((uint128_t)v4, (uint128_t)v4, 0, 0);
        local_108 = v10;
        v11 = 0;
        v12 = v_eq32x4(v10, v10);
        v2 = 0;
        v13 = u128(0x300000002, 0x100000000);
        v14 = 0;
        do {
            v15 = (int32_t)v11;
            v16 = (void *)a2->f0xb0_64;
            v17 = v15 << 2;
            v18 = *(uint128_u *)(a2->f0x28_64 + v17);
            v19 = *(uint128_u *)(a2->f0x20_64 + v17);
            __unknown("unlifted vpermd",   u128(0x100000001, 0x0),   (v_eq32x4(v18 & u128(0x4000000040000000, 0x4000000040000000), 0) & v_eq32x4(v19 & u128(0xf0000000f0000, 0xf0000000f0000), u128(0x4000000040000, 0x4000000040000))) | (v_sgt32x4(v18, v12) | v_eq32x4(v18 & v8, 0) | (v_eq32x4(v18 & v_shuffle32x4(v9, v9, 0, 0, 0, 0), 0) | v_eq32x4(v19 & v_shuffle32x4(v6, v6, 0, 0, 0, 0), 0))),   u128(0x300000003, 0x200000002),   0,   &v20,   &v21);
            v22 = v15 << 3;
            v23 = v16 + v22;
            v24 = or256(and256(v5, concat256_128(v20, v21)), *(v256_u *)v23);
            *(v256_t *)v23 = v24;
            if (eq1_256(and256(not256(v24), v5), v256(0, 0, 0, 0))) goto continue_b6;
            v25 = (uint32_t)v2;
            v26 = *(uint32_u *)a3;
            v27 = v25 << 2;
            *(uint128_u *)(a1->f0xa0_64 + v27) = 0;
            v28 = v25 << 3;
            *(uint128_u *)(a1->f0xa8_64 + v28) = 0;
            v29 = ~(((uint128_t)v_truncsats32to16x4(v_sgt64x2(extract128_256(v24, 128) & v10, 0)) << 64) | v_truncsats32to16x4(v_sgt64x2(trunc128_256(v24) & v10, 0))) & v_sgt32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v13);
            *(uint128_u *)(a1->f0xa8_64 + ((uint64_t)(uint32_t)(v2 + 2) << 3)) = 0;
            v30 = movemask32x4(v29);
            v31 = *(uint128_t *)(g_1465f2250 + (v30 << 4));
            *(uint128_u *)(a1->f0x20_64 + v27) = pshufb(*(uint128_u *)(a2->f0x20_64 + v17), v31);
            *(uint128_u *)(a1->f0x28_64 + v27) = pshufb(*(uint128_u *)(a2->f0x28_64 + v17), v31);
            v32 = v11 << 2;
            *(uint128_u *)(a1->f0x30_64 + v27) = pshufb(*(uint128_t *)(a2->f0x30_64 + v32), v31);
            *(uint128_u *)(a1->f0x38_64 + v27) = pshufb(*(uint128_t *)(a2->f0x38_64 + v32), v31);
            *(uint128_u *)(a1->f0x40_64 + v27) = pshufb(*(uint128_t *)(a2->f0x40_64 + v32), v31);
            *(uint128_u *)(a1->f0x48_64 + v27) = pshufb(*(uint128_t *)(a2->f0x48_64 + v32), v31);
            *(uint128_u *)(a1->f0x50_64 + v27) = pshufb(*(uint128_t *)(a2->f0x50_64 + v32), v31);
            *(uint128_u *)(a1->f0x58_64 + v27) = pshufb(*(uint128_t *)(a2->f0x58_64 + v32), v31);
            *(uint128_u *)(a1->f0x60_64 + v27) = pshufb(*(uint128_t *)(a2->f0x60_64 + v32), v31);
            *(uint128_u *)(a1->f0x68_64 + v27) = pshufb(*(uint128_t *)(a2->f0x68_64 + v32), v31);
            *(uint128_u *)(a1->f0x88_64 + v27) = pshufb(*(uint128_t *)(a2->f0x88_64 + v32), v31);
            v33 = movemask64x2(v_shuffle32x4(v29, v29, 0, 0, 6, 5));
            v34 = (void *)a1->f0x8_64;
            v35 = *(uint128_t *)(g_1465f2350 + (v33 << 4));
            v36 = a2->f0x8_64 + v22;
            v37 = *(uint128_u *)(v36 + 16);
            *(uint128_u *)(v34 + v28) = pshufb(*(uint128_u *)v36, v35);
            v38 = *(uint128_t *)(g_1465f2350 + (movemask64x2(v_shuffle32x4(v29, v29, 0, 2, 6, 7)) << 4));
            v39 = (uint64_t)(popcnt32(v33) + (uint32_t)v2) << 3;
            *(uint128_u *)(v34 + v39) = pshufb(v37, v38);
            *(uint128_u *)(a1->f0x10_64 + v27) = pshufb(*(uint128_t *)(a2->f0x10_64 + v32), v31);
            v40 = (void *)a2->f0x18_64;
            if (v40 != NULL) {
                *(uint128_u *)(a1->f0x18_64 + v27) = pshufb(*(uint128_t *)(v40 + v32), v31);
            }
            *(uint128_u *)(a1->f0xc0_64 + v27) = pshufb(v13, v31);
            v41 = (void *)a1->f0xb0_64;
            *(uint128_u *)(v41 + v28) = pshufb(trunc128_256(v24), v35);
            *(uint128_u *)(v41 + v39) = pshufb(extract128_256(v24, 128), v38);
            v12 = v_eq32x4(v8, v8);
            v2 = (uint32_t)v2 + popcnt32((uint32_t)(uint8_t)v30);
        continue_b6:
            v14 = v14 + 1;
            v11 = v11 + 4;
            v13 = v_add32x4(v13, u128(0x400000004, 0x400000004));
        } while (v14 < *(int32_u *)a4);
    }
    *(uint32_u *)a3 = v2;
    v42 = (uint32_t)v2 + 3;
    v43 = (uint32_t)v42 & 0xfffffffc;
    *(uint32_u *)a4 = v42 >> 2;
    v44 = *(uint32_u *)a3;
    if (v44 < v43) {
        memset(((int64_t)v44 << 3) + a1->f0xb0_64, ((uint64_t)a2 & 0xffffffffffffff00) | 255, ((uint64_t)(uint32_t)(~v44 + v43) << 3) + 8);
        v45 = v44;
        do {
            v46 = (uint64_t)(uint32_t)v45 << 2;
            *(uint64_u *)(a1->f0x8_64 + (v45 << 3)) = 0;
            v45 = v45 + 1;
            *(uint32_u *)(a1->f0x10_64 + v46) = 0;
            *(uint32_u *)(a1->f0x18_64 + v46) = 0x7f7fffff;
        } while ((uint64_t)v43 != v45);
    }
    return;
}
