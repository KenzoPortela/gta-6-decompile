#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1459441a0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141186f90.h"
#include "americas/src/sub_story/game/script/script_142ae6be0.h"
#include "americas/src/sub_story/game/script/script_142ae6e80.h"
#include "americas/src/sub_story/game/script/script_142ae6f00.h"
#include "americas/src/sub_story/game/script/script_142ae6fc0.h"
#include "americas/src/sub_story/game/script/script_142ae6fd0.h"
#include "americas/src/sub_story/game/script/script_142ae6fe0.h"
#include "americas/src/sub_story/game/script/script_142ae7040.h"
#include "americas/src/sub_story/game/script/script_142ae7070.h"

uint64_t sub_1459441a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469874a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469874a8)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ae6e80)), ((uint64_t)(sub_142ae6eb0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145944200());
    }
    return (uint64_t)v1;
}

uint64_t sub_145944200(void)
{
    return sub_145944210();
}

uint64_t sub_145944210(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469873d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469873d8)), ((uint64_t)(sub_1407b9740)));
        *(uint64_u *)&g_14698735b = sub_145944270();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145944260());
    }
    return (uint64_t)v1;
}

uint64_t sub_145944260(void)
{
    return sub_145944280();
}

uint64_t sub_145944270(void)
{
    return sub_1459442e0();
}

uint64_t sub_145944280(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146987270));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146987270)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ae7040)), ((uint64_t)(sub_142ae7070)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141186f90());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459442e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146987310));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146987310)), ((uint64_t)(sub_142ae6fd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ae6fe0)), ((uint64_t)(sub_142ae7010)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
