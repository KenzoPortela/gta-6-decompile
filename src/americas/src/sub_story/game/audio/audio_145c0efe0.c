#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145c0efe0.h"
#include "americas/src/sub_story/game/camera/camera_140187f80.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37510.h"
#include "americas/src/sub_story/game/network/network_141dfeee0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/animation/animation_1457429e0.h"

void sub_145c0efe0(uint32_t a1)
{
    struct s_1457429e0_0 *v1;

    if (a1 != 32) {
        return;
    }
    v1 = (struct s_1457429e0_0 *)sub_144f97130(16);
    if (v1 != NULL) {
        sub_1457429e0(v1);
    }
    *(ptr_u *)&g_14929a660 = v1;
    sub_141dfeee0();
    sub_141b37510(257, &g_14929a658, 3); return;
}
