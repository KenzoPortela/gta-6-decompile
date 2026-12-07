#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459e7460.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141186f90.h"
#include "americas/src/sub_story/game/streaming/streaming_142ae4d50.h"
#include "americas/src/sub_story/game/system/system_142ae4d60.h"
#include "americas/src/sub_story/game/system/system_142ae4d70.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ab3d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cec190.h"

uint64_t sub_1459e7460(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14698e1b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14698e1b8)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1459ab3d0)), ((uint64_t)(sub_145cec190)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_14698e011 = sub_1459e74e0();
        *(uint64_u *)&g_14698e0ad = sub_1459e74e0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141186f90());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e74e0(void)
{
    return sub_1459e74f0();
}

uint64_t sub_1459e74f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14698df48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14698df48)), ((uint64_t)(sub_142ae4d60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ae4d70)), ((uint64_t)(sub_142ae4da0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
