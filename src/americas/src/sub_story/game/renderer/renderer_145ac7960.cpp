#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac7960.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/renderer/renderer_14097a220.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_142dd2550.h"
#include "americas/src/sub_story/game/renderer/renderer_142dd2790.h"
#include "americas/src/sub_story/game/renderer/renderer_142dd27a0.h"
#include "americas/src/sub_story/game/task/ai_142dd27d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/network/network_145903580.h"
#include "americas/src/sub_story/game/renderer/renderer_145d0fd80.h"

uint64_t sub_145ac7960(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a27260));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a27260)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142dd2550)), ((uint64_t)(sub_145d0fd80)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146a271e1 = sub_145ac79d0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145903610());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac79d0(void)
{
    return sub_145ac79e0();
}

uint64_t sub_145ac79e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a26090));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a26090)), ((uint64_t)(sub_142dd2790)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142dd27a0)), ((uint64_t)(sub_142dd27d0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
