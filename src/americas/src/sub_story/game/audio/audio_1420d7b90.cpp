#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420d7b90.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/audio/audio_144dcc370.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

int32_t class_1465f93a0::vf14(uint32_t a2, void *a3)
{
    uint16_t v1;
    void *v2, *v3, *v4;
    uint32_t v5, v6, v7;
    v256_t v8, v9;
    uint64_t v10;
    uint8_t local_88[16];
    uint8_t local_78[84];

    v1 = this->f0xb4_16;
    if (v1 == 0xffff) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14ab73aa0;
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(ptr_u *)(((char *)(v2)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
    if (v3 == NULL) {
        return 0;
    }
    v4 = ((char *)(v3)) + v1 * *(uint32_u *)&g_14ab73a88;
    if ((uint8_t)sub_144dcc4b0(this->f0x126_16, local_88) != 0) {
        this->f0x124_16 = *(uint16_u *)&local_88[8];
        v5 = *(uint32_u *)&local_88[12];
        if ((v5 >> 19) & 1) {
            v6 = *(uint32_u *)&local_88[4];
            if (v6 == -1) {
                v7 = 0xffffffff;
            } else {
                v7 = f32_to_i64_trunc(f32_round_floor((float)(int64_t)(uint64_t)v6 * 1000.0f / (float)(int32_t)((uint16_t)v5 * ((v5 >> 16) & 3))));
            }
        } else {
            v7 = 0;
        }
        this->f0x114_32 = v7;
    }
    this->f0x12b_8 = 1;
    v8 = *(v256_u *)a3;
    v9 = *(v256_u *)(((char *)(a3)) + 32);
    *(v256_u *)&local_78[52] = *(v256_u *)(((char *)(a3)) + 52);
    *(v256_u *)&local_78[32] = v9;
    *(v256_u *)local_78 = v8;
    v10 = sub_144ddab50(((struct class_1465f7e20 *)(v4)), a2, ((struct s_144ddab50_2 *)(local_78)));
    return v10;
}
