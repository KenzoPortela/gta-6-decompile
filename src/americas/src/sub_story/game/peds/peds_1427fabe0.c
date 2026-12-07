#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427fabe0.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1427fabe0(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_1499aac30 != 0) {
        v1 = *(uint64_u *)&g_1499aac20;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}
