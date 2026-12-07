#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1422d2bf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1422d2bf0_0 *sub_1422d2bf0(struct s_1422d2bf0_0 *a1, uint32_t a2)
{
    sub_140164010(a1->f0x8_64);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 16);
    }
    return a1;
}
