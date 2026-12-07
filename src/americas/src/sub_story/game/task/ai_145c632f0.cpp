#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c632f0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c5340.h"
#include "americas/src/sub_story/game/streaming/streaming_141eb2d20.h"
#include "americas/src/sub_story/game/task/ai_141f28180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145c632f0(void)
{
    struct class_146546b40 *v1;

    v1 = (struct class_146546b40 *)sub_144f97130(0x3ab8);
    ((struct class_146546b40 *)(v1))->ctor();
    *(ptr_u *)&g_1493f35d8 = v1;
    ((struct class_146546b40 *)(v1))->sub_141f28180(); return;
}
