#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145bbaf40.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dc09e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dc0cb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/streaming/streaming_145507240.h"

struct s_144fd9d80_16 *sub_145bbaf40(struct s_145bbaf40_0 *a1)
{
    struct s_144fd9d80_16 *v1;

    sub_145bbaf80(a1);
    sub_141dc09e0(a1);
    sub_141dc0cb0(a1);
    v1 = (struct s_144fd9d80_16 *)sub_145507240(a1->f0x8_64);
    a1->f0x8_64 = 0;
    return v1;
}

void sub_145bbaf80(struct s_141dc09e0_0 *a1)
{
    sub_141dc09e0(a1); return;
}
