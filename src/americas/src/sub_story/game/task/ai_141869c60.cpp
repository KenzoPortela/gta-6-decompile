#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141869c60.h"
#include "americas/src/sub_story/game/system/system_14006bc20.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"

struct class_146679ff0 *class_146679ff0::deleting_dtor(uint64_t a2, uint8_t a3, uint128_t a4)
{
    this->dtor(a2, a3, a4);
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

void class_146679ff0::dtor(uint64_t a2, uint64_t a3, uint128_t a4)
{
    struct s_141869c90_33 *v1;
    int32_t v2;
    void *v3;
    uint128_t v4, v9, v11, v13, v14, v17;
    uint64_t v5, v6, v12;
    v256_t v7, v8, v10, v15, v16, v18;

    this->vt = ((struct class_146679ff0_vtbl *)((void *)&g_146679ff0));
    v1 = (struct s_141869c90_33 *)sub_144f1bf10(*(uint32_u *)((*(uint64_u *)(this->f0x10_64 + 8) & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x24_32;
    if (v2 < 1) {
        return;
    }
    v3 = (void *)v1->f0x30_64;
    v4 = v_eq32x4(a4, a4);
    v5 = (uint32_t)(v2 + 3) >> 2;
    v6 = (v5 << 8) + (v5 << 9);
    v7 = zext256_64((uint64_t)((int64_t)v2 - 1));
    v8 = v_shuffle64x4(v7, v7, 0, 0, 0, 0);
    v9 = trunc128_256(v8) ^ u128(0x8000000000000000, 0x8000000000000000);
    v10 = xor256(v8, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v11 = u128(0x1, 0x0);
    v12 = 0;
    v13 = u128(0x3, 0x2);
    for (;;) {
        v14 = v_sgt64x2(v11 ^ u128(0x8000000000000000, 0x8000000000000000), v9);
        if (((uint8_t)~(uint32_t)v14 & 1) != 0) {
            *(ptr_u *)(((char *)(v3)) + v12 + 176) = (void *)&g_149e48850;
        }
        if (((uint8_t)((v_shuffle32x4(v14, v14, 2, 2, 2, 2) ^ v4) >> 32) & 1) != 0) {
            *(ptr_u *)(((char *)(v3)) + v12 + 368) = (void *)&g_149e48850;
        }
        v15 = concat256_128(v13, v11);
        v16 = v_sgt64x4(xor256(v15, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10);
        v17 = extract64_256(v16, 128);
        if (((uint8_t)((v_shuffle64x2(v17, v17, 0, 0) ^ v4) >> 64) & 1) != 0) {
            *(ptr_u *)(((char *)(v3)) + v12 + 560) = (void *)&g_149e48850;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v16, 128), extract128_256(v16, 128), 2, 2, 2, 2) ^ v4) >> 96) & 1) != 0) {
            *(ptr_u *)(((char *)(v3)) + v12 + 752) = (void *)&g_149e48850;
        }
        v18 = v_add64x4(v15, v256(0x4, 0x4, 0x4, 0x4));
        v12 = v12 + 768;
        if (v6 == v12) break;
        v11 = trunc128_256(v18);
        v13 = extract128_256(v18, 128);
    }
    return;
}
