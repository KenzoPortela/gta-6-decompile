#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142bd0120.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/animation/AnimSceneStore.h"
#include "americas/src/sub_story/game/renderer/renderer_142bb1bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a99bd0.h"
#include "americas/src/sub_story/game/frontend/frontend_145aeb710.h"
#include "americas/src/sub_story/game/animation/animation_145ec3620.h"

int32_t sub_142bd0120(void)
{
    uint64_t rcx;
    uint64_t v1;
    struct s_145a99c60_0 *v2;

    v1 = sub_145aeb710(rcx);
    v2 = *(ptr_u *)&g_147bdfaa8;
    sub_145ec43f0();
    *(ptr_u *)&g_14ab73ae8 = v2;
    sub_145a99c60(v2);
    return v1;
}
