#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c491c0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_141e456b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145c491c0(struct s_145c491c0_0 *a1, uint32_t a2)
{
    void *v1, *v15, *v16, *v24;
    uint32_t v2, v3, v17, v18, v20, v21, v22;
    uint64_t v4, v6, v9, v19, v23;
    v256_t v5, v7, v8, v10, v11, v12, v14;
    uint128_t v13;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = a2 > 32 ? a2 : 32;
    v4 = sub_144d9c140(4, (uint64_t)v3 << 2);
    v5 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
    a1->f0x8_64 = v4;
    a1->f0x0_32 = v3;
    v6 = ((uint64_t)v3 + 7) & 0xfffffffffffffff8;
    v7 = zext256_64((uint64_t)v3 - 1);
    v8 = xor256(v_shuffle64x4(v7, v7, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v9 = 0;
    do {
        v10 = v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0);
        v11 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v10, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v10, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)));
        v12 = xor256(v_shuffle64x4(v11, v11, 0, 2, 1, 3), v_eq32x8(v5, v5));
        v13 = ((uint128_t)v_truncsats32to16x4(extract128_256(v12, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v12));
        v14 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v13, v13, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v4,   v9,   u128(0x3fffff003fffff, 0x3fffff003fffff),   trunc128_256(v14),   u128(0x3fffff003fffff, 0x3fffff003fffff),   extract128_256(v14, 128));
        v9 = v9 + 8;
    } while (v6 != v9);
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v15 = v1 + ((uint64_t)v2 << 2);
    v16 = v1;
    for (;;) {
        v17 = *(uint32_u *)v16;
        v18 = v17 & 0x3fffff;
        if (v18 != 0x3fffff) {
            v19 = a1->f0x8_64;
            v20 = ((v18 >> 16) ^ v18) * 0x85ebca6b;
            v21 = ((v20 >> 13) ^ v20) * 0xc2b2ae35;
            v22 = a1->f0x0_32 - 1;
            v23 = ((v21 >> 16) ^ v21) & v22;
            v24 = (void *)(v19 + 4);
            while ((~*(uint32_u *)(v19 + (v23 << 2)) & 0x3fffff) != 0) {
                v23 = (uint32_t)(((uint64_t)v24 + (v23 << 2) - v19) >> 2) & v22;
            }
            *(uint32_u *)(v19 + (v23 << 2)) = v17;
            *(uint32_u *)v16 = 0x3fffff;
        }
        v16 = v16 + 4;
        if (v16 == v15) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
