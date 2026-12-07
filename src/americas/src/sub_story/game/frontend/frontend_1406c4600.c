#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c4600.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_1402e3f20.h"
#include "americas/src/sub_story/game/animation/animation_142bae1a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1406c4600(uint32_t a1)
{
    uint32_t v1, v2, v4;
    struct s_1406c4600_32 *v3;
    uint16_t v5;
    void *v6, *v8, *v12;
    uint64_t v7, v9, v11;
    v256_t v10, v13, v14, v16;
    uint128_t v15;
    uint32_t local_3c;

    if (a1 == 0) {
        return;
    }
    sub_142bae1e0(&local_3c, a1);
    v1 = *(uint32_u *)&g_14abcd880;
    if (v1 == 0) {
        return;
    }
    v2 = local_3c;
    v3 = *(ptr_u *)(*(uint64_u *)&g_14abcd878 + ((uint64_t)(v2 % v1) << 3));
    for (;;) {
        if (v3 == NULL) break;
        if (v2 != v3->f0x0_32) goto continue_1406c4652;
        if (v3->f0x8_32 == 0) break;
        v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
        if (v4 != 1) break;
        sub_140004b40(&g_14abcd8d8);
        v5 = *(uint16_u *)&g_14abcd8d0;
        v6 = *(ptr_u *)&g_14abcd8c8;
        if (v5 != *(uint16_u *)&g_14abcd8d2) {
            v7 = v5;
            v8 = v6;
        } else {
            v9 = (uint64_t)v5 << 2;
            v8 = (void *)sub_144d9c140(4, v9 + 1024);
            memcpy(v8, v6, v9);
            v10 = concat256_128(__clobbered_ymm1h, __clobbered_xmm1);
            v11 = 256;
            do {
                v12 = v8 + v9;
                v13 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v12 + 24), (uint128_t)((uint64_t)v12 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v12 + 16), (uint128_t)((uint64_t)v12 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v12 + 8), (uint128_t)((uint64_t)v12 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v12, (uint128_t)((uint64_t)v12 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v14 = xor256(v_shuffle64x4(v13, v13, 0, 2, 1, 3), v_eq32x8(v10, v10));
                v15 = ((uint128_t)v_truncsats32to16x4(extract128_256(v14, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v14));
                v16 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v15, v15, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v8,   v9,   0.0,   trunc128_256(v16),   0,   extract128_256(v16, 128));
                v9 = v9 + 32;
                v11 = v11 - 8;
            } while (v11 != 0);
            if (v6 != NULL) {
                sub_144d9c130(v6);
            }
            *(uint16_u *)&g_14abcd8d2 = v5 + 256;
            *(ptr_u *)&g_14abcd8c8 = v8;
            v7 = *(uint16_u *)&g_14abcd8d0;
        }
        *(uint16_u *)&g_14abcd8d0 = v7 + 1;
        *(uint32_u *)(v8 + ((uint64_t)(uint16_t)v7 << 2)) = v2;
        sub_144d9dab0(&g_14abcd8d8); return;
    continue_1406c4652:
        v3 = (struct s_1406c4600_32 *)v3->f0x10_64;
    }
    return;
}
