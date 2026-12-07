#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145e6fe60.h"
#include "americas/src/sub_story/game/audio/audio_140637fe0.h"
#include "americas/src/sub_story/game/physics/physics_1413b79e0.h"
#include "americas/src/sub_story/game/vfx/vfx_141b5cb70.h"
#include "americas/src/sub_story/game/streaming/streaming_141bcf780.h"
#include "americas/src/sub_story/game/task/ai_1452f5cd0.h"

uint64_t sub_145e6fe60(struct s_141b5cb70_0 *a1)
{
    uint64_t v1;
    uint64_t local_20;

    sub_141b5cb70(a1, &local_20, 0x18c22164, 0, 0, 0);
    *(uint64_u *)&g_149e48738 = local_20;
    sub_141b5cb70(a1, &local_20, 0xd5fffc9b, 0, 0, 0x3f800000);
    *(uint64_u *)&g_149e48740 = local_20;
    sub_141bcf780(a1, &local_20, 0x71a7953, 0, 0, 0);
    *(uint64_u *)&g_149e48748 = local_20;
    sub_141bcf780(a1, &local_20, 0x8042e32, 0, 0, 0);
    v1 = local_20;
    *(uint64_u *)&g_149e48750 = v1;
    return v1;
}
