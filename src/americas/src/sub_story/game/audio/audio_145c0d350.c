#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145c0d350.h"
#include "americas/src/sub_story/game/network/network_1406d6e40.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37510.h"
#include "americas/src/sub_story/game/network/network_141dfd570.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_145b070e0.h"

void sub_145c0d350(uint32_t a1)
{
    struct s_145b070e0_0 *v1;

    if (a1 != 32) {
        return;
    }
    v1 = (struct s_145b070e0_0 *)sub_144f97130(160);
    if (v1 != NULL) {
        sub_145b070e0(v1);
    }
    *(ptr_u *)&g_14929b300 = v1;
    sub_141dfd570();
    sub_141b37510(258, &g_14929b2f8, 3); return;
}
