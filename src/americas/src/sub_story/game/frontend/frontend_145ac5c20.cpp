#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145ac5c20.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141186f90.h"
#include "americas/src/sub_story/game/physics/physics_142ae7680.h"
#include "americas/src/sub_story/game/peds/peds_142ae7730.h"
#include "americas/src/sub_story/game/peds/peds_142ae7740.h"
#include "americas/src/sub_story/game/peds/peds_142ae7750.h"
#include "americas/src/sub_story/game/peds/peds_142ae7780.h"

uint64_t sub_145ac5c20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146985a08));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146985a08)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ae7680)), ((uint64_t)(sub_142ae76b0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_14698598b = sub_145ac5c90();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141186f90());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac5c90(void)
{
    return sub_145ac5ca0();
}

uint64_t sub_145ac5ca0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146985930));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146985930)), ((uint64_t)(sub_142ae7740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ae7750)), ((uint64_t)(sub_142ae7780)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
