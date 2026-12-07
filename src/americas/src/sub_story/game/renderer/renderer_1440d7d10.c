#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1440d7d10.h"
#include "americas/src/sub_story/game/physics/physics_140055660.h"
#include "americas/src/sub_story/game/renderer/renderer_1435c9e90.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"

void sub_1440d7d10(struct s_1440d7d10_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    struct s_1440d7d10_32 *v1;
    uint8_t v2;
    uint32_t v3, v8;
    void *v4, *v9;
    uint64_t v5, v6, v11, v12, v13, v17;
    struct s_1440d7d10_33 *v7;
    uint128_t v10, v15, v20, v22;
    v256_t v14, v16, v18, v19, v21;

    v1 = (struct s_1440d7d10_32 *)sub_145162130(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x90_8;
    v3 = v1->f0x2c_32;
    if (v3 != 0) {
        v4 = (void *)v1->f0x30_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(v4 + v6);
            v7->f0x90_8 = v2;
            sub_1435cc060(v7->f0xf0_64, (uint16_t)v7->f0xf8_32, 0);
            v6 = v6 + 8;
        } while (v5 != v6);
    }
    v8 = v1->f0x3c_32;
    if (v8 == 0) {
        return;
    }
    v9 = (void *)v1->f0x40_64;
    v10 = v_eq32x4(a4, a4);
    v11 = (uint64_t)v8 + 0x1fffffffffffffff;
    v12 = v11 & 0x1fffffffffffffff;
    v13 = v12 - ((uint32_t)v11 & 3) + 4;
    v14 = v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0);
    v15 = trunc128_256(v14) | u128(0x8000000000000000, 0x8000000000000000);
    v16 = or256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v17 = 0;
    do {
        v18 = v_shuffle64x4(zext256_64(v17), zext256_64(v17), 0, 0, 0, 0);
        if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v18) ^ u128(0x8000000000000000, 0x8000000000000000), v15) & 1) != 0) {
            *(uint8_t *)(*(uint64_u *)(v9 + (v17 << 3)) + 144) = v2;
        }
        v19 = or256(v18, v256(0x3, 0x2, 0x1, 0x0));
        v20 = v_sgt64x2(trunc128_256(v19) ^ u128(0x8000000000000000, 0x8000000000000000), v15);
        if (((uint8_t)((v_shuffle32x4(v20, v20, 2, 2, 2, 2) ^ v10) >> 32) & 1) != 0) {
            *(uint8_t *)(*(uint64_u *)(v9 + (v17 << 3) + 8) + 144) = v2;
        }
        v21 = v_sgt64x4(xor256(v19, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16);
        v22 = extract64_256(v21, 128);
        if (((uint8_t)((v_shuffle64x2(v22, v22, 0, 0) ^ v10) >> 64) & 1) != 0) {
            *(uint8_t *)(*(uint64_u *)(v9 + (v17 << 3) + 16) + 144) = v2;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v21, 128), extract128_256(v21, 128), 2, 2, 2, 2) ^ v10) >> 96) & 1) != 0) {
            *(uint8_t *)(*(uint64_u *)(v9 + (v17 << 3) + 24) + 144) = v2;
        }
        v17 = v17 + 4;
    } while (v13 != v17);
    return;
}
