#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145c0d3b0.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/network/network_141dfd6e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145c0d3b0(void)
{
    struct s_141dfd6e0_0 *v1;

    v1 = (struct s_141dfd6e0_0 *)sub_144f97130(2176);
    if (v1 != NULL) {
        sub_141dfd6e0(v1);
    }
    *(ptr_u *)&g_149e585c0 = v1;
    return;
}
