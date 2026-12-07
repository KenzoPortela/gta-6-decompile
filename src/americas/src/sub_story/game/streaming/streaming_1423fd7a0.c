#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fd7a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141993520.h"
#include "americas/src/sub_story/game/audio/audio_141a415c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1423fd7a0(uint64_t a1, struct s_1423fd7b0_0 *a2)
{
    sub_1423fd7b0(a2); return;
}

void sub_1423fd7b0(struct s_1423fd7b0_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v3, v4;
    struct s_141a415c0_0 *v5;

    v1 = a1->f0x20_16;
    if (v1 == 0) {
        if (a1->f0x22_16 != 0) {
            v2 = a1->f0x18_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = (uint32_t)v1 << 4;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(a1->f0x18_64 + v4 + 8);
        if (v5 != NULL) {
            sub_141a415c0(v5);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 16);
        }
        v4 = v4 + 16;
    } while (v3 != v4);
    if (a1->f0x22_16 != 0) {
        v2 = a1->f0x18_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
