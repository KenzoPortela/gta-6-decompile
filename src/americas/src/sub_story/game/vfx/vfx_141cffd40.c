#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141cffd40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/peds/peds_1409af340.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/vfx/vfx_145c321f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d21910.h"

void sub_141cffd40(struct s_141cffd40_0 *a1, void *a2, struct s_141cffd40_2 *a3)
{
    struct s_141cffd40_32 *v1;
    uint32_t v2;
    uint16_t v3;
    uint128_t v4, v7, v9, v12, v14, v17;
    v256_t v5, v6, v8, v15, v16, v18;
    uint64_t v10, v13;
    void *v11;

    sub_145c32430(a1);
    v1 = *(ptr_u *)&g_14a02ceb8;
    v2 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    a1->f0xf0_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v3 = a3->f0x30_16;
    if (a1->f0xa_16 < v3) {
        sub_145d21910(a1, v3, a1->f0x8_16);
        a1->f0x8_16 = v3;
    } else {
        a1->f0x8_16 = v3;
        if (v3 == 0) goto L_b12;
    }
    v4 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    v5 = zext256_64((uint64_t)v3 - 1);
    v6 = v_shuffle64x4(v5, v5, 0, 0, 0, 0);
    v7 = trunc128_256(v6) ^ u128(0x8000000000000000, 0x8000000000000000);
    v8 = xor256(v6, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v9 = u128(0x1, 0x0);
    v10 = a3->f0x28_64;
    v11 = (void *)(a1->f0x0_64 + 48);
    v12 = u128(0x3, 0x2);
    v13 = (uint32_t)((uint64_t)v3 + 3) & 0xfffffffc;
    do {
        v14 = v_sgt64x2(v9 ^ u128(0x8000000000000000, 0x8000000000000000), v7);
        if (((uint8_t)~(uint32_t)v14 & 1) != 0) {
            *(uint64_u *)(v11 - 48) = v10;
        }
        if (((uint8_t)((v_shuffle32x4(v14, v14, 2, 2, 2, 2) ^ v4) >> 32) & 1) != 0) {
            *(uint64_u *)(v11 - 32) = v10 + 56;
        }
        v15 = concat256_128(v12, v9);
        v16 = v_sgt64x4(xor256(v15, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8);
        v17 = extract64_256(v16, 128);
        if (((uint8_t)((v_shuffle64x2(v17, v17, 0, 0) ^ v4) >> 64) & 1) != 0) {
            *(uint64_u *)(v11 - 16) = v10 + 112;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v16, 128), extract128_256(v16, 128), 2, 2, 2, 2) ^ v4) >> 96) & 1) != 0) {
            *(uint64_u *)v11 = v10 + 168;
        }
        v18 = v_add64x4(v15, v256(0x4, 0x4, 0x4, 0x4));
        v9 = trunc128_256(v18);
        v10 = v10 + 224;
        v11 = v11 + 64;
        v12 = extract128_256(v18, 128);
        v13 = v13 - 4;
    } while (v13 != 0);
L_b12:
    a1->f0xf8_64 = (uint64_t)a3;
    a1->f0x100_32 = (uint32_t)sub_144fd53c0();
    return;
}
