#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14300af20.h"
#include "americas/src/sub_story/game/audio/audio_141fee800.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14300af20(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_147f02680;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147f02680 = 0;
    *(uint32_u *)&g_147f02688 = 0;
    return;
}
