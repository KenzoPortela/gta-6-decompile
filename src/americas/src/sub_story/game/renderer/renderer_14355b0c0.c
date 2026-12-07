#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14355b0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_144ee1290.h"

void sub_14355b0c0(struct s_14355b0c0_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1;
    uint32_t v2, v5;
    uint64_t v3, v4;

    v1 = a6;
    v2 = a5;
    a1->f0x24_8 = 0;
    v3 = a1->f0x8_64;
    v4 = a1->f0x0_64;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0xffffffff00000000;
    a1->f0x0_64 = a2;
    a1->f0x8_32 = a3;
    a1->f0xc_32 = a4;
    v5 = a1->f0x20_32;
    if (((v4 == 0) | ((v5 != (uint32_t)sub_144ee1290() - 1) | v1)) == 0) {
        a1->f0x20_32 = v2;
        if ((uint32_t)v3 == a3) {
            a1->f0x10_64 = v4;
            a1->f0x18_64 = v3;
            return;
        }
    } else {
        a1->f0x20_32 = v2;
    }
    *(uint128_u *)&a1->f0x10_64 = *(uint128_u *)a1;
    return;
}
