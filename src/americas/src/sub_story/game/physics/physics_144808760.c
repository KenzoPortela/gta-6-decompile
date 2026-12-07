#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144808760.h"
#include "americas/src/sub_story/game/streaming/streaming_14037c640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144808760(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_149e4f5d8 == 1) {
        v1 = *(uint64_u *)&g_149e4f5c8;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}
