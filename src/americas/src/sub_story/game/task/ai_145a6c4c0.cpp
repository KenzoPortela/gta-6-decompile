#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a6c4c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141186f90.h"
#include "americas/src/sub_story/game/script/script_142ae72e0.h"
#include "americas/src/sub_story/game/scene/scene_142ae72f0.h"
#include "americas/src/sub_story/game/scene/scene_142ae7300.h"
#include "americas/src/sub_story/game/scene/scene_142ae7330.h"
#include "americas/src/sub_story/game/scene/scene_142ae7340.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/peds/peds_1457b8000.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ac350.h"
#include "americas/src/sub_story/game/task/ai_145929ae0.h"
#include "americas/src/sub_story/game/script/script_145cec4b0.h"

uint64_t sub_145a6c4c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a383c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a383c0)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145929ae0)), ((uint64_t)(sub_145cec4b0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_14698697b = sub_145a6c540();
        *(uint64_u *)&g_146986a17 = sub_145a6c550();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141186f90());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a6c540(void)
{
    return sub_145a6c560();
}

uint64_t sub_145a6c550(void)
{
    return sub_145a6c5b0();
}

uint64_t sub_145a6c560(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146986778));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146986778)), ((uint64_t)(sub_142ae7330)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ae7340)), ((uint64_t)(sub_1458ac350)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a6c5b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469868b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469868b0)), ((uint64_t)(sub_142ae72f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ae7300)), ((uint64_t)(sub_1457b8000)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
