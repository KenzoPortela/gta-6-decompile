#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142389100.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/network/network_142261740.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/streaming/streaming_145507240.h"

struct s_144fd9d80_16 *sub_142389100(uint64_t a1, struct s_142389100_1 *a2)
{
    struct s_144fd9d80_16 *v1;

    sub_1422625b0((void *)a2 + 40);
    v1 = (struct s_144fd9d80_16 *)sub_145507240(a2->f0x30_64);
    a2->f0x30_64 = 0;
    return v1;
}
