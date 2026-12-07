#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142a71ca0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/system/system_141c08fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142a71ca0(struct s_142a71ca0_0 *a1, struct s_142a71ca0_1 *a2)
{
    uint16_t v1, v2, v16;
    uint64_t v3, v5, v6, v7, v10, v15, v18, v19;
    v256_t v4, v8, v14;
    void *v9, *v11, *v12, *v13, *v17;

    v1 = a1->f0x8_16;
    v2 = a2->f0x8_16;
    if (v1 != v2) {
        a1->f0x8_16 = v2;
        a1->f0xa_16 = v2;
        if (v2 == 0) {
            a1->f0x0_64 = 0;
            return;
        }
        v3 = sub_144d9c140(8, (uint32_t)v2 << 4);
        v4 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v5 = (uint64_t)v2 + 0xfffffffffffffff;
        v6 = v5 & 0xfffffffffffffff;
        v7 = v6 - ((uint32_t)v5 & 3) + 4;
        v8 = or256(v_shuffle64x4(zext256_64(v6), zext256_64(v6), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v9 = (void *)(v3 + 32);
        v10 = 0;
        do {
            v11 = v9 + 16;
            v12 = v9 - 32;
            v13 = v9 - 16;
            v14 = xor256(or256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8), v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v9, (uint128_t)(uint64_t)v11, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v12, (uint128_t)(uint64_t)v13, 0, 2)), v256(0, 0, 0, 0))), v_eq32x8(v4, v4));
            if ((trunc8_256(v14) & 1) != 0) {
                *(uint64_u *)v12 = 0;
            }
            v15 = v_truncsats32to16x4(extract128_256(v14, 128));
            if (((uint8_t)(v_truncsats32to16x4(trunc128_256(v14)) >> 32) & 1) != 0) {
                *(uint64_u *)v13 = 0;
            }
            if (((uint8_t)v15 & 1) != 0) {
                *(uint64_u *)v9 = 0;
            }
            if (((uint8_t)(v15 >> 32) & 1) != 0) {
                *(uint64_u *)v11 = 0;
            }
            v10 = v10 + 4;
            v9 = v9 + 64;
        } while (v7 != v10);
        a1->f0x0_64 = v3;
        v16 = a1->f0x8_16;
    } else {
        v16 = v1;
        v3 = a1->f0x0_64;
    }
    if (v16 == 0) {
        return;
    }
    v17 = (void *)a2->f0x0_64;
    v18 = (uint32_t)v16 << 4;
    v19 = 0;
    do {
        *(uint128_u *)(v3 + v19) = *(uint128_u *)(v17 + v19);
        v19 = v19 + 16;
    } while (v18 != v19);
    return;
}
