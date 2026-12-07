#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141154d30.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140048f30.h"
#include "americas/src/sub_story/game/peds/peds_1403dde80.h"
#include "americas/src/sub_story/game/audio/audio_1425a8ea0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144fb97f0.h"

int8_t sub_141154d30(struct s_141154d30_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint8_t v1;

    v1 = a1->f0xb6_8;
    if (v1 != 0) {
        if (v1 != 1) {
            return 0;
        }
        sub_1400491c0(a1, a2, a4);
    } else {
        sub_141154d60(a1, a2, a3, a4);
    }
    return 1;
}

void sub_141154d60(struct s_141154d60_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    if (a2 > 0xfffffffd) {
        return;
    }
    sub_140004b40(&g_149ab3cf8);
    if (a1->f0xa8_32 == a2 && a1->f0x1c_32 == a3) {
        sub_144d9dab0(&g_149ab3cf8); return;
    }
    if ((uint32_t)sub_144fb9860(a1->f0xb4_16) == 0 && *(uint32_u *)(a1->f0x8_64 + 112) == 0 && (a1->f0xa8_32 != a2 || a1->f0x1c_32 != a3 || (a1->f0xbc_8 & 0x12) != 0) && *(uint8_t *)&g_146cee0ac == 1) {
        a1->f0xb0_32 = 0xffffffff;
        a1->f0xa4_32 = a2;
        a1->f0x18_32 = a3;
        a1->f0xba_8 = a4;
        a1->f0xbc_8 = a1->f0xbc_8 | 2;
        a1->f0x24_32 = (uint32_t)sub_1425a8ea0();
    }
    sub_144d9dab0(&g_149ab3cf8); return;
}
