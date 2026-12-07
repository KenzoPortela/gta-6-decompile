#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142cb9450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142cb9450(struct s_142cb9450_0 *a1)
{
    uint16_t v1, v3;
    uint64_t v2, v5;
    struct s_142cb9450_32 *v4;

    v1 = a1->f0x8_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(a1->f0x0_64 + (v2 << 3));
            if (v4 != NULL) {
                sub_140164010(v4->f0x8_64);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 48);
                v3 = a1->f0x8_16;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v5 = a1->f0x0_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    return;
}
