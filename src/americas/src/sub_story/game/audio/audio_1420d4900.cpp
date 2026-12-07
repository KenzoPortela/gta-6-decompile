#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420d4900.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140202a70.h"
#include "americas/src/sub_story/game/audio/audio_144e52bc0.h"
#include "americas/src/sub_story/game/audio/audio_144ead240.h"
#include "americas/src/sub_story/game/audio/audio_144f1e280.h"
#include "americas/src/sub_story/game/audio/audio_144f1e2c0.h"
#include "americas/src/sub_story/game/audio/audio_144fffa40.h"

void class_1465f86b0::vf13(uint32_t a2, void *a3, uint128_t a4)
{
    uint32_t v1, v2, v4, v9;
    void *v3, *v8;
    uint64_t v5;
    v256_t v6, v7;
    uint8_t local_98[84];

    sub_144e52e30(this, __noarg, ((uint8_t)(a3)), a4);
    v1 = (uint32_t)sub_144f1e280(this->f0x40_32, this->f0x58_32, a2);
    if (v1 != 0) {
        sub_144fffa40(this->f0x118_16, 0x85b03de1, f32_to_i64_trunc(f32_round_floor((float)(int64_t)(uint64_t)v1 * 48.000004f)));
    }
    if (this->f0x10c_32 != 0) {
        v2 = 0;
        do {
            v3 = *(ptr_u *)&g_14ab73aa0;
            v4 = *(uint32_u *)&g_14ab73a88;
            v5 = (uint64_t)this + ((int64_t)(int32_t)v2 << 1) + 180;
            sub_144ead240(((void *)(*(uint16_u *)v5 * v4 + *(uint64_u *)(((char *)(v3)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8))), this->f0x30_64);
            v6 = *(v256_u *)a3;
            v7 = *(v256_u *)(((char *)(a3)) + 32);
            v8 = (void *)(*(uint16_u *)v5 * v4 + *(uint64_u *)(((char *)(v3)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8));
            *(v256_u *)&local_98[52] = *(v256_u *)(((char *)(a3)) + 52);
            *(v256_u *)&local_98[32] = v7;
            *(v256_u *)local_98 = v6;
            sub_144f1e2c0(((struct class_1465f7e20 *)(v8)), a2, ((struct s_144ddab50_2 *)(local_98)));
            v9 = v2 + 1;
            v2 = v9;
        } while (v2 < this->f0x10c_32);
    }
    return;
}
