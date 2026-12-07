#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140b2ab70.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/system/system_140abe2f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_140b2ab70(struct s_140b2ab70_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x0_32;
    if (v1 != 0) {
        sub_140b2aba0(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x4_8 = 0;
    return;
}

void sub_140b2aba0(uint32_t a1)
{
    uint32_t v1, v3;
    struct s_140b2aba0_32 *v2;
    uint16_t v4;
    void *v5, *v7, *v11;
    uint64_t v6, v8, v10;
    v256_t v9, v12, v13, v15;
    uint128_t v14;

    v1 = *(uint32_u *)&g_14abcd958;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_14abcd950 + ((uint64_t)(a1 % v1) << 3));
    for (;;) {
        if (v2 == NULL) break;
        if (v2->f0x0_32 != a1) goto continue_140b2abdd;
        if (v2->f0x8_32 == 0) break;
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
        if (v3 != 1) break;
        sub_140004b40(&g_14abcd9b0);
        v4 = *(uint16_u *)&g_14abcd9a8;
        v5 = *(ptr_u *)&g_14abcd9a0;
        if (v4 != *(uint16_u *)&g_14abcd9aa) {
            v6 = v4;
            v7 = v5;
        } else {
            v8 = (uint64_t)v4 << 2;
            v7 = (void *)sub_144d9c140(4, v8 + 1024);
            memcpy(v7, v5, v8);
            v9 = concat256_128(__clobbered_ymm1h, __clobbered_xmm1);
            v10 = 256;
            do {
                v11 = v7 + v8;
                v12 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v11 + 24), (uint128_t)((uint64_t)v11 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v11 + 16), (uint128_t)((uint64_t)v11 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v11 + 8), (uint128_t)((uint64_t)v11 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v11, (uint128_t)((uint64_t)v11 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v13 = xor256(v_shuffle64x4(v12, v12, 0, 2, 1, 3), v_eq32x8(v9, v9));
                v14 = ((uint128_t)v_truncsats32to16x4(extract128_256(v13, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v13));
                v15 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v14, v14, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v8,   v7,   0.0,   trunc128_256(v15),   0,   extract128_256(v15, 128));
                v8 = v8 + 32;
                v10 = v10 - 8;
            } while (v10 != 0);
            if (v5 != NULL) {
                sub_144d9c130(v5);
            }
            *(uint16_u *)&g_14abcd9aa = v4 + 256;
            *(ptr_u *)&g_14abcd9a0 = v7;
            v6 = *(uint16_u *)&g_14abcd9a8;
        }
        *(uint16_u *)&g_14abcd9a8 = v6 + 1;
        *(uint32_u *)(v7 + ((uint64_t)(uint16_t)v6 << 2)) = a1;
        sub_144d9dab0(&g_14abcd9b0); return;
    continue_140b2abdd:
        v2 = (struct s_140b2aba0_32 *)v2->f0x10_64;
    }
    return;
}
