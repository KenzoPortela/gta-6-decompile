#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142e8bab0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142e8bab0(struct s_142e8bab0_0 *a1, uint32_t a2, void *a3, uint128_t a4)
{
    void *v1, *v3, *v6, *v15, *v21;
    uint32_t v2;
    uint64_t v4, v5, v8, v9, v10, v14;
    uint128_t v7, v12, v18, v20;
    v256_t v11, v13, v16, v17, v19;

    if (a2 < 3) {
        v1 = (void *)a1 + 16;
    } else {
        v1 = (void *)sub_144d9c140(8, (uint64_t)a2 << 4);
        a4 = __clobbered_xmm3;
    }
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 << 4;
        v5 = 0;
        do {
            v6 = v1 + v5;
            if (v6 != NULL) {
                *(uint128_u *)v6 = *(uint128_u *)(v3 + v5);
            }
            v5 = v5 + 16;
        } while (v4 != v5);
        v7 = v_eq32x4(a4, a4);
        v8 = (uint64_t)v2 + 0xfffffffffffffff;
        v9 = v8 & 0xfffffffffffffff;
        v10 = v9 - ((uint32_t)v8 & 3) + 4;
        v11 = v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0);
        v12 = trunc128_256(v11) | u128(0x8000000000000000, 0x8000000000000000);
        v13 = or256(v11, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v14 = 0;
        v15 = v3 + 48;
        do {
            v16 = v_shuffle64x4(zext256_64(v14), zext256_64(v14), 0, 0, 0, 0);
            if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v16) ^ u128(0x8000000000000000, 0x8000000000000000), v12) & 1) != 0) {
                *(uint64_u *)(v15 - 48) = 0;
            }
            v17 = or256(v16, v256(0x3, 0x2, 0x1, 0x0));
            v18 = v_sgt64x2(trunc128_256(v17) ^ u128(0x8000000000000000, 0x8000000000000000), v12);
            if (((uint8_t)((v_shuffle32x4(v18, v18, 2, 2, 2, 2) ^ v7) >> 32) & 1) != 0) {
                *(uint64_u *)(v15 - 32) = 0;
            }
            v19 = v_sgt64x4(xor256(v17, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13);
            v20 = extract64_256(v19, 128);
            if (((uint8_t)((v_shuffle64x2(v20, v20, 0, 0) ^ v7) >> 64) & 1) != 0) {
                *(uint64_u *)(v15 - 16) = 0;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v19, 128), extract128_256(v19, 128), 2, 2, 2, 2) ^ v7) >> 96) & 1) != 0) {
                *(uint64_u *)v15 = 0;
            }
            v14 = v14 + 4;
            v15 = v15 + 64;
        } while (v10 != v14);
    }
    v21 = (void *)a1->f0x8_64;
    if (((v21 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v21)) == 0) {
        sub_144d9c130(v21);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
