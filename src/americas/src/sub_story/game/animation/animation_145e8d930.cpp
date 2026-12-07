#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145e8d930.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/frontend/frontend_141cfa7d0.h"
#include "americas/src/sub_story/game/task/ai_144b809a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_145a70460.h"

int32_t sub_145e8d930(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_14a954bd0 = (void *)sub_145a70550;
    *(ptr_u *)&g_14a954be0 = (void *)sub_145a704e0;
    *(ptr_u *)&g_14abce390 = (void *)&g_14a954be0;
    *(ptr_u *)&g_14a954be8 = (void *)&g_14a954bd0;
    *(uint64_u *)&g_14a954bd8 = v1;
    ((struct class_1466e02f0 *)((struct class_1466e02f0 *)&g_14a954bf0))->ctor();
    return atexit(sub_144b809a0);
}
