#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145e70cc0.h"
#include "americas/src/sub_story/game/physics/physics_1413b79e0.h"
#include "americas/src/sub_story/game/vfx/vfx_141b5cb70.h"
#include "americas/src/sub_story/game/streaming/streaming_141b5ccc0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bcf780.h"
#include "americas/src/sub_story/game/audio/audio_1421150d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1447a6170.h"

uint64_t sub_145e70cc0(struct s_141b5cb70_0 *a1)
{
    uint64_t v1, v2;
    uint64_t local_30;
    uint32_t local_24;

    local_24 = 0;
    sub_141b5ccc0(a1, &local_30, 0xc725af2a, 0, &local_24);
    v1 = local_30;
    local_24 = 0;
    *(uint64_u *)&g_149e496b8 = v1;
    sub_141b5ccc0(a1, &local_30, 0xc1824661, 0, &local_24);
    *(uint64_u *)&g_149e496c0 = local_30;
    sub_141b5cb70(a1, &local_30, 0xe4a9b27b, 0, 0, 0);
    *(uint64_u *)&g_149e496c8 = local_30;
    sub_141b5cb70(a1, &local_30, 0xafb3b19d, 0, 0, 0);
    *(uint64_u *)&g_149e496d0 = local_30;
    sub_141bcf780(a1, &local_30, 0x38ea3e05, 0, 1, 0);
    v2 = local_30;
    *(uint64_u *)&g_149e496d8 = v2;
    return v2;
}
