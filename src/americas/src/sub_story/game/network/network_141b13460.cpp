#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b13460.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/network/network_140176120.h"
#include "americas/src/sub_story/game/network/network_140176190.h"
#include "americas/src/sub_story/game/network/network_1401761e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t class_14654d200::vf5(uint32_t a2)
{
    struct s_141b13460_32 *v1;
    uint64_t v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1498c1080)));
    v1 = (struct s_141b13460_32 *)sub_1401761e0(this, a2);
    if (v1 != NULL) {
        v2 = ((uint64_t)a2 & 0xffffffffffffff00) | v1->f0x80_8;
    } else {
        v2 = 0;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498c1080)));
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
