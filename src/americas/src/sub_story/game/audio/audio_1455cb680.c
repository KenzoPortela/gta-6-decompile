#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455cb680.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/animation/animation_142ba5c00.h"

void sub_1455cb680(struct s_1455cb680_0 *a1, uint8_t a2, struct s_1455cb680_2 *a3, struct s_1455cb680_3 *a4, uint32_t a5, uint8_t a6, uint32_t a7)
{
    uint32_t v1, v2;
    uint8_t v3, v4;

    v1 = a5;
    v2 = a7;
    v3 = a6 << 7;
    v4 = (a1->f0x205_8 & 0xbf) | (a2 << 6);
    a1->f0x205_8 = v4;
    a1->f0x130_64 = a3->f0x0_64;
    a1->f0x138_32 = a3->f0x8_32;
    a1->f0x13c_64 = a4->f0x0_64;
    a1->f0x144_32 = a4->f0x8_32;
    a1->f0x1dc_32 = v1;
    a1->f0x205_8 = (v4 & 0x7f) | v3;
    a1->f0x1e0_32 = v2;
    return;
}
