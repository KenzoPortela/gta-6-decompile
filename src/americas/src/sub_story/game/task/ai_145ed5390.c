#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145ed5390.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140db5ff0.h"
#include "americas/src/sub_story/game/animation/animation_1431b2750.h"

void sub_145ed5390(uint64_t a1, uint64_t a2, void *a3)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_148009b20;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        ((fn_t)v1)(&g_148009ae0);
    }
    *(uint64_u *)&g_148009ae0 = a1;
    *(ptr_u *)&g_148009b10 = (void *)sub_1431b2750;
    *(ptr_u *)&g_148009b18 = (void *)sub_1401167b0;
    *(ptr_u *)&g_148009b20 = (void *)sub_140004380;
    *(uint64_u *)&g_148009b88 = a2;
    *(ptr_u *)&g_148009b90 = a3;
    return;
}
