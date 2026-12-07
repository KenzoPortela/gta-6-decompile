#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443cfea0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

int8_t class_1465f7790::vf14(uint32_t a2, void *a3)
{
    uint16_t v1;
    uint64_t v2, v5;
    void *v3, *v4, *v6;
    uint8_t v7;
    v256_t v8, v9;
    uint8_t local_58[84];

    v1 = this->f0xb4_16;
    if (v1 == 0xffff) {
        v2 = v1;
        return (uint8_t)v2 & 0;
    }
    v3 = *(ptr_u *)&g_14ab73aa0;
    if (v3 == NULL) {
        v2 = v1;
    } else {
        v4 = *(ptr_u *)(((char *)(v3)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
        if (v4 == NULL) {
            v2 = v1;
        } else {
            v5 = v1 * *(uint32_u *)&g_14ab73a88;
            v6 = ((char *)(v4)) + v5;
            v7 = *(uint8_t *)(((char *)(v6)) + 254) & 3;
            if (v7 == 2) {
                v8 = *(v256_u *)a3;
                v9 = *(v256_u *)(((char *)(a3)) + 32);
                *(v256_u *)&local_58[52] = *(v256_u *)(((char *)(a3)) + 52);
                *(v256_u *)&local_58[32] = v9;
                *(v256_u *)local_58 = v8;
                v2 = sub_144ddab50(((struct class_1465f7e20 *)(v6)), a2, ((struct s_144ddab50_2 *)(local_58)));
                return (uint8_t)v2 & 1;
            }
            v2 = (v5 & 0xffffffffffffff00) | v7;
        }
    }
    return (uint8_t)v2 & 0;
}
