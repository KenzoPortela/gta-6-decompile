#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1424dba90.h"
#include "americas/src/sub_story/game/audio/audio_141e7de80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1424dba90(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_14763b988 != 0) {
        v1 = *(uint64_u *)&g_14763b978;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}
