#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456db0a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b64b0.h"
#include "americas/src/sub_story/game/audio/audio_145513db0.h"

void sub_1456db0a0(uint32_t a1, float a2)
{
    uint32_t v1;
    uint128_t local_18;

    v1 = *(uint32_u *)&g_149e25664;
    *(uint32_u *)&g_149e25664 = v1 > a1 ? v1 : a1;
    if (a2 > 0.0f) {
        *(float_u *)&g_149e25668 = f32_max_x86(*(float_u *)&g_149e25668, a2);
        sub_145513db0(&local_18);
        *(uint128_t *)&g_149274000 = local_18;
    }
    return;
}
