#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420d3590.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

int32_t class_1465f8020::vf14(uint32_t a2, void *a3)
{
    uint16_t v1;
    void *v2, *v3, *v6;
    v256_t v4, v5;
    uint64_t v7;
    uint8_t local_58[84];

    v1 = this->f0xb4_16;
    if (v1 != 0xffff) {
        v2 = *(ptr_u *)&g_14ab73aa0;
        if (v2 != NULL) {
            v3 = *(ptr_u *)(((char *)(v2)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
            if (v3 != NULL) {
                v4 = *(v256_u *)a3;
                v5 = *(v256_u *)(((char *)(a3)) + 52);
                v6 = ((char *)(v3)) + v1 * *(uint32_u *)&g_14ab73a88;
                *(v256_u *)&local_58[32] = *(v256_u *)(((char *)(a3)) + 32);
                *(v256_u *)local_58 = v4;
                *(v256_u *)&local_58[52] = v5;
                v7 = sub_144ddab50(((struct class_1465f7e20 *)(v6)), a2, ((struct s_144ddab50_2 *)(local_58)));
                return v7;
            }
        }
    }
    return 0;
}
