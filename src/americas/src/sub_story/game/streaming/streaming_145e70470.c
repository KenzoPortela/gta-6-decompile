#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145e70470.h"
#include "americas/src/sub_story/game/physics/physics_1413b79e0.h"
#include "americas/src/sub_story/game/vfx/vfx_141b5cb70.h"
#include "americas/src/sub_story/game/streaming/streaming_141bcf780.h"
#include "americas/src/sub_story/game/physics/physics_142114a70.h"
#include "americas/src/sub_story/game/animation/animation_14479eb00.h"

uint64_t sub_145e70470(struct s_141b5cb70_0 *a1)
{
    uint64_t v1;
    uint64_t local_20;

    sub_141bcf780(a1, &local_20, 0xd82c336a, 0, 0, 0);
    *(uint64_u *)&g_149e48b38 = local_20;
    sub_141bcf780(a1, &local_20, 0x7ba5882, 0, 0, 0);
    *(uint64_u *)&g_149e48b40 = local_20;
    sub_141b5cb70(a1, &local_20, 0xc276c74b, 0, 0, 0x43480000);
    v1 = local_20;
    *(uint64_u *)&g_149e48b48 = v1;
    return v1;
}
