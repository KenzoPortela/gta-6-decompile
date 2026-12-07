#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141df0b50.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/script/script_1419cd340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141df0b50(struct s_141df0b50_0 *a1)
{
    uint32_t v1, v19, v24;
    void *v2, *v11, *v20, *v23;
    v256_t v3, v4, v8, v12, v13, v14, v15, v16, v18;
    uint64_t v5, v6, v7, v9, v10, v21, v22;
    uint128_t v17;

    v1 = *(uint32_u *)&g_14ab44390;
    *(uint128_u *)a1 = 0;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v2 = (void *)sub_144d9c140(4, (uint64_t)v1 << 2);
        v3 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v4 = v_eq32x8(v3, v3);
        a1->f0x8_64 = (uint64_t)v2;
        a1->f0x0_32 = v1;
        v5 = (uint64_t)v1 + 0x3fffffffffffffff;
        v6 = v5 & 0x3fffffffffffffff;
        v7 = v6 - ((uint32_t)v5 & 7) + 8;
        v8 = or256(v_shuffle64x4(zext256_64(v6), zext256_64(v6), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v9 = 0;
        v10 = 0;
        do {
            v11 = v2 + v9;
            v9 = v9 + 32;
            v12 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
            v13 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v11 + 24), (uint128_t)((uint64_t)v11 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v11 + 16), (uint128_t)((uint64_t)v11 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v11 + 8), (uint128_t)((uint64_t)v11 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v11, (uint128_t)((uint64_t)v11 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v14 = xor256(v_shuffle64x4(v13, v13, 0, 2, 1, 3), v4);
            v15 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)));
            v16 = xor256(v_shuffle64x4(v15, v15, 0, 2, 1, 3), v4);
            v17 = (((uint128_t)v_truncsats32to16x4(extract128_256(v16, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v16))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v14, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v14)));
            v18 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v17, v17, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v2,   v10,   0,   trunc128_256(v18),   0,   extract128_256(v18, 128));
            v10 = v10 + 8;
        } while (v7 != v10);
    }
    v19 = *(uint32_u *)&g_14ab44408;
    a1->f0x4_32 = v1;
    if (v19 == 0) {
        return;
    }
    v21 = ((uint64_t)v19 << 2) + ((uint64_t)v19 << 3);
    v20 = *(ptr_u *)&g_14ab44400;
    v22 = 0;
    do {
        v23 = v20 + v22;
        v24 = *(uint32_u *)v23;
        if (v24 != 0) {
            *(uint32_u *)(v2 + ((uint64_t)*(uint32_u *)(v23 + 4) << 2)) = v24;
        }
        v22 = v22 + 12;
    } while (v21 != v22);
    return;
}
