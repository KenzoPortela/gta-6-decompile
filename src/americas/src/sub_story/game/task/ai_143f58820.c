#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143f58820.h"
#include "americas/src/sub_story/game/system/system_140305b90.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/scene/scene_1439c0860.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"

void sub_143f58820(uint32_t a1, void *a2, void *a3)
{
    struct s_140871cb0_0 *v1;
    uint8_t local_38[32];

    v1 = (struct s_140871cb0_0 *)sub_144fdf400(a1);
    *(v256_u *)local_38 = *(v256_u *)a3;
    sub_1439c0860(v1, a2, local_38);
    return;
}
