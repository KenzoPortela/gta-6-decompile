#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142aa42d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142aa42d0(struct s_142aa42d0_0 *a1, void *a2, uint8_t a3)
{
    uint16_t v1;
    void *v2, *v7, *v10, *v11, *v13, *v14, *v28;
    uint32_t v3, v29;
    uint64_t v4, v5, v6, v8, v9;
    uint128_t v12, v19, v20, v21, v22, v26;
    v256_t v15, v16, v17, v18, v23, v24, v25, v27;

    if ((int32_t)a1->f0x19c_32 > 5) {
        return;
    }
    v1 = a1->f0x50_16;
    v2 = (void *)a1->f0x48_64;
    v3 = *(uint32_u *)a2;
    v4 = v1;
    for (;;) {
        v5 = v4 - 1;
        if (v4 != 0) goto continue_142aa4308;
        if (v1 != a1->f0x52_16) {
            v6 = v1;
            v7 = v2;
            v8 = v1;
        } else {
            v7 = (void *)sub_144d9c140(4, ((uint64_t)v1 << 2) + 64);
            v9 = (uint32_t)v1 << 2;
            memcpy(v7, v2, v9);
            v10 = v7 + v9;
            v11 = v10 + 28;
            v12 = (uint64_t)v10 + 48;
            v13 = v10 + 52;
            v14 = v10 + 60;
            v15 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v10 + 8), (uint128_t)((uint64_t)v10 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v10, (uint128_t)((uint64_t)v10 + 4), 0, 2)), v256(0, 0, 0, 0));
            v16 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v10 + 24), (uint128_t)(uint64_t)v11, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v10 + 16), (uint128_t)((uint64_t)v10 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v15));
            v17 = v_eq32x8(v15, v15);
            v18 = xor256(v_shuffle64x4(v16, v16, 0, 2, 1, 3), v17);
            v19 = ((uint128_t)v_truncsats32to16x4(extract128_256(v18, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v18));
            v20 = v_shuffle64x2((uint128_t)((uint64_t)v10 + 40), (uint128_t)((uint64_t)v10 + 44), 0, 2);
            v21 = v_shuffle64x2((uint128_t)((uint64_t)v10 + 32), (uint128_t)((uint64_t)v10 + 36), 0, 2);
            v22 = (uint64_t)v10 + 56;
            v23 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v19, v19, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v11,   0.0,   trunc128_256(v23),   0,   extract128_256(v23, 128));
            v24 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2(v22, (uint128_t)(uint64_t)v14, 0, 2), v_shuffle64x2(v12, (uint128_t)(uint64_t)v13, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v20, v21), v256(0, 0, 0, 0))));
            v25 = xor256(v_shuffle64x4(v24, v24, 0, 2, 1, 3), v17);
            v26 = ((uint128_t)v_truncsats32to16x4(extract128_256(v25, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v25));
            v27 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v26, v26, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v14,   0.0,   trunc128_256(v27),   0,   extract128_256(v27, 128));
            if (v2 != NULL) {
                sub_144d9c130(v2);
            }
            a1->f0x52_16 = v1 + 16;
            a1->f0x48_64 = (uint64_t)v7;
            v6 = a1->f0x50_16;
            v8 = v6;
        }
        a1->f0x50_16 = (uint32_t)v6 + 1;
        v28 = v7 + (v8 << 2);
        break;
    continue_142aa4308:
        if (*(uint32_u *)(v2 + (v5 << 2)) == v3) {
            if (a3 != 0) {
                return;
            }
            v29 = (uint32_t)v1 - 1;
            a1->f0x50_16 = v29;
            a2 = v2 + ((uint64_t)(v29 & 0xffff) << 2);
            v28 = v2 + ((uint64_t)((uint32_t)v5 & 0xffff) << 2);
            break;
        }
        v4 = v5;
    }
    *(uint32_u *)v28 = *(uint32_u *)a2;
    return;
}
