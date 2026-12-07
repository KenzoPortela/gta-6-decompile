#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145c3ccb0.h"
#include "americas/src/sub_story/game/peds/peds_140487980.h"
#include "americas/src/sub_story/game/task/ai_141e297a0.h"
#include "americas/src/sub_story/game/task/ai_141f04cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145c3ccb0(void)
{
    struct class_146546c60 *v1;

    v1 = (struct class_146546c60 *)sub_144f97130(4392);
    ((struct class_146546c60 *)(v1))->ctor();
    *(ptr_u *)&g_1493f3628 = v1;
    sub_141f04cd0(v1); return;
}
