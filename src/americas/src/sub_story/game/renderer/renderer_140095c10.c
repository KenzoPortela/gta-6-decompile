#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140095c10.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d7580.h"

struct s_140095c10_0 *sub_140095c10(struct s_140095c10_0 *a1, struct s_140095c10_1 *a2, uint64_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1, v2, v3, v5;
    struct s_140095c10_32 *v4;

    v1 = a5;
    v2 = a4 << 1;
    *(uint128_u *)a1 = 0;
    a1->f0x1d0_32 = 1;
    v3 = (v1 << 2) | v2 | (a1->f0x1dc_8 & 0xf1);
    a1->f0x1dc_8 = v3;
    v4 = (struct s_140095c10_32 *)a2->f0x10_64;
    a1->f0x1d4_64 = 0xffffffff;
    v5 = (uint8_t)((int8_t (*)(FD_ANYARGS))sub_1401d7580)(v4->f0x10_64, v4->f0x18_16, 0x2c3cf7e6, v2);
    a1->f0x1dc_8 = (v3 & 0xf6) | v5;
    if (v5 != 0) {
        a1->f0x0_64 = (uint64_t)a2;
        a1->f0x8_64 = a3;
    }
    return a1;
}
