#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c47210.h"
#include "americas/src/sub_story/game/audio/audio_14065fbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b5a80.h"
#include "americas/src/sub_story/game/scene/scene_141e3fba0.h"
#include "americas/src/sub_story/game/task/ai_141ef8b50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145c47210(void)
{
    struct class_146546bd0 *v1;

    v1 = (struct class_146546bd0 *)sub_144f97130(2992);
    ((struct class_146546bd0 *)(v1))->ctor();
    *(ptr_u *)&g_1498f6a00 = v1;
    sub_141ef8b50(v1); return;
}
