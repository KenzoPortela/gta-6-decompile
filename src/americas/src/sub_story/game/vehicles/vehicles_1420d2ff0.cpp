#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1420d2ff0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/audio/audio_144dcc370.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144fffa40.h"
#include "americas/src/sub_story/game/audio/audio_1451e0f90.h"

int8_t class_1465f7f30::vf14(uint32_t a2, void *a3)
{
    uint16_t v1;
    uint32_t v2, v5, v11, v12, v17, v18, v19, v20;
    int32_t v3;
    void *v4, *v9, *v15;
    uint64_t v6, v10, v16;
    v256_t v7, v8, v13, v14;
    uint8_t local_a8[16];
    uint8_t local_98[84];

    if (this->f0x112_8 == 1) {
        v1 = this->f0x108_16;
        if (v1 != 0xffff) {
            sub_144fffa40(v1, 0x4a86906d, 1);
            this->f0x112_8 = 0;
        }
    }
    if (this->f0x104_32 == 0) {
        v2 = 0;
    } else if ((this->f0xf8_8 & 0x10) != 0) {
        v3 = 0;
        v2 = 0;
        for (;;) {
            v4 = *(ptr_u *)&g_14ab73aa0;
            v5 = *(uint32_u *)&g_14ab73a88;
            v6 = (uint64_t)this + ((int64_t)v3 << 1) + 180;
            sub_1451e15a0(((void *)(*(uint16_u *)v6 * v5 + *(uint64_u *)(((char *)(v4)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8))));
            v7 = *(v256_u *)a3;
            v8 = *(v256_u *)(((char *)(a3)) + 32);
            v9 = (void *)(*(uint16_u *)v6 * v5 + *(uint64_u *)(((char *)(v4)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8));
            *(v256_u *)&local_98[52] = *(v256_u *)(((char *)(a3)) + 52);
            *(v256_u *)&local_98[32] = v8;
            *(v256_u *)local_98 = v7;
            v10 = sub_144ddab50(((struct class_1465f7e20 *)(v9)), a2, ((struct s_144ddab50_2 *)(local_98)));
            v11 = v3 + 1;
            v2 = v2 + ((uint8_t)v10 ^ 1);
            if (v11 >= this->f0x104_32) break;
            v3 = v11;
        }
    } else {
        v12 = 0;
        v2 = 0;
        do {
            v13 = *(v256_u *)a3;
            v14 = *(v256_u *)(((char *)(a3)) + 52);
            v15 = (void *)(*(uint16_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)v12 << 1) + 180) * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8));
            *(v256_u *)&local_98[32] = *(v256_u *)(((char *)(a3)) + 32);
            *(v256_u *)local_98 = v13;
            *(v256_u *)&local_98[52] = v14;
            v16 = sub_144ddab50(((struct class_1465f7e20 *)(v15)), a2, ((struct s_144ddab50_2 *)(local_98)));
            v17 = v12 + 1;
            v2 = v2 + ((uint8_t)v16 ^ 1);
            v12 = v17;
        } while (v12 < this->f0x104_32);
    }
    if ((uint8_t)sub_144dcc4b0(this->f0x108_16, local_a8) == 0) {
        return v2 != this->f0x104_32;
    }
    if (*(uint32_u *)&local_a8[4] == 0) {
        v18 = *(uint32_u *)&local_a8[12];
        v19 = v18 & 0xffff;
        if (v19 == 0) {
            v20 = 0;
        } else {
            v20 = f32_to_i64_trunc(f32_round_floor(0.0f / (float)(int32_t)(((v18 >> 16) & 3) * v19)));
        }
    } else {
        v20 = 0;
    }
    this->f0x10c_32 = v20;
    return v2 != this->f0x104_32;
}
