#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145c0d630.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/audio/audio_142cb9450.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145c0d630(struct s_145c0d630_0 *a1)
{
    uint16_t v1, v4;
    uint64_t v2, v3, v6, v7;
    struct s_142cb9450_0 *v5;

    v1 = a1->f0x20_16;
    if (v1 != 0) {
        v2 = 8;
        v3 = 0;
        v4 = v1;
        for (;;) {
            v5 = *(ptr_u *)(a1->f0x18_64 + v2);
            if (v5 != NULL) {
                sub_142cb9450(v5);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 16);
                v4 = a1->f0x20_16;
            }
            v3 = v3 + 1;
            v2 = v2 + 16;
            if (v3 >= v4) break;
        }
    }
    if (a1->f0x22_16 != 0) {
        v6 = a1->f0x18_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (a1->f0xa_16 != 0) {
        v7 = a1->f0x0_64;
        if (v7 != 0) {
            sub_144d9c130(v7); return;
        }
    }
    return;
}
