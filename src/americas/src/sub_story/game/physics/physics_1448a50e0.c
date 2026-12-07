#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1448a50e0.h"
#include "americas/src/sub_story/game/audio/audio_141c77200.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1448a50e0(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_149fe6078 != 0) {
        v1 = *(uint64_u *)&g_149fe6068;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}
