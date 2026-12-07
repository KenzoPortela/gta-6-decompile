#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1448dac20.h"
#include "americas/src/sub_story/game/animation/animation_1448d76f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1448dac20(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_149fec0a8 == 1) {
        v1 = *(uint64_u *)&g_149fec098;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}
