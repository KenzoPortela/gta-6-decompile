#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459e7380.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141186f90.h"
#include "americas/src/sub_story/game/streaming/streaming_142ae8070.h"
#include "americas/src/sub_story/game/streaming/streaming_142ae80b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ae80c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ae80d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ae8100.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/task/ai_145a63840.h"

uint64_t sub_1459e7380(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146984760));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146984760)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ae8070)), ((uint64_t)(sub_145a63840)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_1469845b7 = sub_1459e7400();
        *(uint64_u *)&g_146984653 = sub_1459e7400();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141186f90());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e7400(void)
{
    return sub_1459e7410();
}

uint64_t sub_1459e7410(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146984508));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146984508)), ((uint64_t)(sub_142ae80c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ae80d0)), ((uint64_t)(sub_142ae8100)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
