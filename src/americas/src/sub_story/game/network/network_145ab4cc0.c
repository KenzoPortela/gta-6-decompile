#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ab4cc0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/streaming/streaming_141b5dee0.h"

void sub_145ab4cc0(struct s_141b5dee0_0 *a1, struct s_145ab4cc0_1 *a2)
{
    uint64_t v1, v2;

    if (a2->f0x10_16 != 0) {
        v1 = 0;
        do {
            v2 = a2->f0x8_64 + (v1 << 3);
            sub_141b5dee0(a1, *(uint32_u *)v2, *(uint32_u *)(v2 + 4));
            v1 = v1 + 1;
        } while (v1 < a2->f0x10_16);
    }
    return;
}
