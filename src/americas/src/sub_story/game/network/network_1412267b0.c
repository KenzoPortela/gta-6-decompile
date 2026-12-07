#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1412267b0.h"
#include "americas/src/sub_story/game/audio/audio_140936a60.h"

struct s_1412267b0_0 *sub_1412267b0(struct s_1412267b0_0 *a1)
{
    struct s_1412267d0_0 *v1;

    v1 = (struct s_1412267d0_0 *)a1->f0x0_64;
    if (v1 != NULL) {
        return ((uint64_t (*)(FD_ANYARGS))sub_1412267d0)(v1, a1->f0x8_32, a1->f0xc_32);
    }
    return a1;
}

void sub_1412267d0(struct s_1412267d0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v8, v16;
    uint128_t v4, v5, v6, v7, v14, v15;
    v256_t v9, v10, v11, v12, v13;

    if (a3 < 16) {
        v1 = 0;
    } else {
        v2 = a3 >> 4;
        v3 = v2 - 1;
        v4 = 0;
        v5 = 0;
        v6 = u128(0x300000002, 0x100000000);
        v7 = u128(0x700000006, 0x500000004);
        v8 = (v2 + 7) & 0xfffffff8;
        do {
            v9 = concat256_128(v7, v6);
            v10 = v_add32x8(v9, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            v11 = concat256_128(v5, v4);
            v12 = or256(v_shlv32x8(v256(0x100000001, 0x100000001, 0x100000001, 0x100000001), v9), v11);
            v4 = trunc128_256(v12);
            v5 = extract128_256(v12, 128);
            v6 = trunc128_256(v10);
            v7 = extract128_256(v10, 128);
            v8 = v8 - 8;
        } while (v8 != 0);
        v13 = v_select32x8(v_eq32x8(v9, v_umin32x8(v9, v_shuffle32x8(zext256_32(v3), zext256_32(v3), 0, 0, 0, 0, 0, 0, 0, 0))), v12, v11);
        v14 = trunc128_256(v13) | extract128_256(v13, 128);
        v15 = v14 | v_shuffle32x4(v14, v14, 2, 3, 6, 7);
        v1 = (uint32_t)v15 | (uint32_t)v_shuffle32x4(v15, v15, 1, 1, 5, 5);
    }
    v16 = atomic_xor32((uint64_t)&a1->f0x1018_32, v1 << ((uint8_t)(a2 >> 4) & 0x1f));
    memset((void *)a1 + ((uint64_t)a2 << 3) + 8, 0, (uint64_t)a3 << 3); return;
}
