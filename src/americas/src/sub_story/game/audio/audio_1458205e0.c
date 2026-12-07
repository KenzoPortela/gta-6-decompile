#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458205e0.h"
#include "americas/src/sub_story/game/network/network_141a95a00.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc1610.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1458205e0(struct s_1458205e0_0 *a1)
{
    uint64_t v1;

    sub_141a95a00(a1->f0x10_64, a1->f0x1a_16);
    if (a1->f0xa_16 != 0) {
        v1 = a1->f0x0_64;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}
