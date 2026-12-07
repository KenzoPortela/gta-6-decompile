#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145e6f390.h"
#include "americas/src/sub_story/game/physics/physics_1413b79e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b5ccc0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bcf780.h"
#include "americas/src/sub_story/game/audio/audio_145104ea0.h"

uint64_t sub_145e6f390(struct s_141b5ccc0_0 *a1)
{
    uint64_t v1;
    uint64_t local_20;
    uint32_t local_14;

    local_14 = 0;
    sub_141b5ccc0(a1, &local_20, 0xe58b62b6, 1, &local_14);
    *(uint64_u *)&g_149e48560 = local_20;
    sub_141bcf780(a1, &local_20, 0xe35d9c18, 1, 0, 0);
    v1 = local_20;
    *(uint64_u *)&g_149e48568 = v1;
    return v1;
}
