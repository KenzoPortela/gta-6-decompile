#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141faf750.h"
#include "americas/src/sub_story/game/network/network_1406d1780.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"

uint128_t sub_141faf750(struct s_141faf750_0 *a1)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    uint32_t v1;
    uint64_t v2, v4, v5, v6, v8, v25;
    v256_t v3, v7, v11, v12, v13, v14, v16, v19, v20, v21;
    uint128_t v9, v10, v15, v17, v18, v22, v23, v24, v26;

    v1 = a1->f0xc4_32;
    if (v1 != 0) {
        v2 = a1->f0xc8_64;
        v3 = concat256_128(ymm5h, xmm5);
        v4 = (uint64_t)v1 + 0x3fffffffffffffff;
        v5 = v4 & 0x3fffffffffffffff;
        v6 = v5 - ((uint32_t)v4 & 7) + 8;
        v7 = or256(v_shuffle64x4(zext256_64(v5), zext256_64(v5), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v8 = 0;
        v9 = 0;
        v10 = 0;
        do {
            v11 = v_shuffle64x4(zext256_64(v8), zext256_64(v8), 0, 0, 0, 0);
            v12 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v11, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v11, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7)));
            v13 = v_shuffle64x4(v12, v12, 0, 2, 1, 3);
            v14 = xor256(v13, v_eq32x8(v3, v3));
            v15 = ((uint128_t)v_truncsats32to16x4(extract128_256(v14, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v14));
            v16 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v15, v15, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=read",   v2,   v8,   trunc128_256(v16),   extract128_256(v16, 128),   &v17,   &v18);
            v8 = v8 + 8;
            v19 = concat256_128(v10, v9);
            v20 = v_fadd32x8(concat256_128(v17, v18), v19);
            v9 = trunc128_256(v20);
            v10 = extract128_256(v20, 128);
        } while (v6 != v8);
        v21 = v_select32x8(v_shuffle64x4(v13, v13, 0, 2, 1, 3), v19, v20);
        v22 = v_fadd32x4(v_shuffle32x4(extract128_256(v21, 128), trunc128_256(v21), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v21, 128), trunc128_256(v21), 1, 3, 5, 7));
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        if (as_f32((uint32_t)v24) > 0.0f) {
            return v24;
        }
    }
    v25 = sub_140e8fd60(a1);
    ((uint64_t (*)(FD_ANYARGS))sub_140e919a0)(a1->f0x80_64, a1->f0x88_64,   &v26);
    return insert128(v26, as_u32(as_f32((uint32_t)v26) * (float)(int32_t)(uint32_t)(uint8_t)v25), 0, 32);
}
