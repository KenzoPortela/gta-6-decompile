#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1459fed70.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141186f90.h"
#include "americas/src/sub_story/game/system/system_141f7a5e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256f590.h"
#include "americas/src/sub_story/game/scene/scene_142ae48e0.h"
#include "americas/src/sub_story/game/scene/scene_142ae48f0.h"
#include "americas/src/sub_story/game/scene/scene_142ae4920.h"
#include "americas/src/sub_story/game/scene/scene_142ae4930.h"
#include "americas/src/sub_story/game/scene/scene_142ae4940.h"
#include "americas/src/sub_story/game/streaming/streaming_142ae4b30.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/physics/physics_145868a30.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ae0d0.h"
#include "americas/src/sub_story/game/script/script_145cec160.h"

uint64_t sub_1459fed70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14698ed50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14698ed50)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1459ae0d0)), ((uint64_t)(sub_145cec160)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_14698ebc4 = sub_140435740();
        *(uint64_u *)&g_14698ecef = sub_1459fedf0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141186f90());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fedf0(void)
{
    return sub_1459fee00();
}

uint64_t sub_1459fee00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14698f158));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14698f158)), ((uint64_t)(sub_142ae48e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ae48f0)), ((uint64_t)(sub_142ae4920)), ((uint64_t)(sub_142ae4930)));
        *(uint64_u *)&g_14698f080 = sub_1459fee70();
        *(uint64_u *)&g_14698f0dc = sub_145868a30();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fee70(void)
{
    return sub_1459fee80();
}

uint64_t sub_1459fee80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14698efd0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14698efd0)), ((uint64_t)(sub_142ae4940)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14256f590)), ((uint64_t)(sub_141f7a5e0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
