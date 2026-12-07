#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1442a9450.h"
#include "americas/src/sub_story/game/system/system_14011f550.h"
#include "americas/src/sub_story/game/system/system_144fd1750.h"
#include "americas/src/sub_story/game/audio/audio_1455cb4d0.h"

void sub_1442a9450(struct s_1442a9450_0 *a1, uint8_t a2, float a3, uint128_t a4, uint8_t a5)
{
    uint8_t v1, v2;
    int32_t v3, v6;
    struct s_144fd1750_0 *v4;
    uint64_t v5, v8;
    struct s_1455cb4d0_0 *v7;

    v1 = a5;
    v2 = a1->f0x204_8;
    if (((a2 > 2) | ((v2 & 7) < 3)) == 0) {
        a1->f0x207_8 = a1->f0x207_8 | 0x40;
    }
    a1->f0x204_8 = (v2 & 0xf8) | (a2 & 7);
    a1->f0x1f8_32 = as_u32(a3);
    v3 = a1->f0x9c_32;
    if (v3 != 0) {
        v4 = (struct s_144fd1750_0 *)a1->f0xa0_64;
        v5 = (int64_t)v3 * 464;
        do {
            sub_144fd1750(v4, a1->f0x1f8_32, a4, v1);
            v4 = (void *)v4 + 464;
            v5 = v5 - 464;
        } while (v5 != 0);
    }
    v6 = a1->f0xcc_32;
    if (v6 != 0) {
        v7 = (struct s_1455cb4d0_0 *)a1->f0xd0_64;
        v8 = (int64_t)v6 * 112;
        do {
            sub_1455cb4d0(v7, a1->f0x1f8_32);
            v7 = (void *)v7 + 112;
            v8 = v8 - 112;
        } while (v8 != 0);
    }
    return;
}
