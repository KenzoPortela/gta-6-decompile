#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14300a290.h"
#include "americas/src/sub_story/game/audio/audio_141fee800.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14300a290(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_147f0268a != 0) {
        v1 = *(uint64_u *)&g_147f02680;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}
