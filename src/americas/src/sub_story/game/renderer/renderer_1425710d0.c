#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425710d0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1da0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c69310.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4b590.h"

void sub_1425710d0(void)
{
    struct s_140c69450_0 *v1;
    uint64_t v2;
    uint64_t local_10;

    v1 = *(ptr_u *)&g_14a210cb0;
    v2 = sub_144f4b590(v1, *(uint32_u *)&g_147647ea0);
    local_10 = v2;
    if (v2 != 0) {
        sub_140c69310(v1, &local_10);
    }
    return;
}
