#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b00440.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_143cee2a0.h"
#include "americas/src/sub_story/game/scene/scene_143cee2d0.h"
#include "americas/src/sub_story/game/scene/scene_143cee420.h"
#include "americas/src/sub_story/game/renderer/renderer_14430a370.h"
#include "americas/src/sub_story/game/system/system_1456e1aa0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145874960.h"
#include "americas/src/sub_story/game/renderer/renderer_145964890.h"

uint64_t sub_145b00440(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cc1a40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cc1a40)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14430a370)), ((uint64_t)(sub_145964890)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146cc1a03 = sub_140435740();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145b004b0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145b004b0(void)
{
    return sub_145b004c0();
}

uint64_t sub_145b004c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c2f9d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c2f9d0)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143cee2a0)), ((uint64_t)(sub_143cee2d0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145874960());
    }
    return (uint64_t)v1;
}
