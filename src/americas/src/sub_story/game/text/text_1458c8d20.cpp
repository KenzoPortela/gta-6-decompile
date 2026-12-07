#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458c8d20.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141186f90.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff7d50.h"
#include "americas/src/sub_story/game/physics/physics_1420abbb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/animation/animation_142222a90.h"
#include "americas/src/sub_story/game/audio/audio_142257160.h"
#include "americas/src/sub_story/game/renderer/renderer_142ae9dd0.h"
#include "americas/src/sub_story/game/animation/animation_142ae9e00.h"
#include "americas/src/sub_story/game/script/script_142ae9e50.h"
#include "americas/src/sub_story/game/renderer/renderer_142ae9e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1430eb5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430eb5c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430eb610.h"
#include "americas/src/sub_story/game/renderer/renderer_1430eb6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430eb6c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8d440.h"
#include "americas/src/sub_story/game/animation/animation_145bde2c0.h"

uint64_t sub_1458c8d20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469805f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469805f0)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ae9e00)), ((uint64_t)(sub_145bde2c0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_1469804a1 = sub_1458c8db0();
        *(uint64_u *)&g_1469804fd = sub_1458c8db0();
        *(uint64_u *)&g_146980559 = sub_1458c8db0();
        *(uint64_u *)&g_1469805b5 = sub_1458c8db0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141186f90());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458c8db0(void)
{
    return sub_1458c8dc0();
}

uint64_t sub_1458c8dc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146980450));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146980450)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ae9e60)), ((uint64_t)(sub_145a8d440)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146980418 = sub_1458c8e20();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458c8e20(void)
{
    return sub_1458c8e30();
}

uint64_t sub_1458c8e30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ab5448));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ab5448)), ((uint64_t)(sub_1430eb5b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1430eb5c0)), ((uint64_t)(sub_1430eb610)), ((uint64_t)(sub_1422571a0)));
        *(uint64_u *)&g_146ab53b1 = sub_1458c8ea0();
        *(uint64_u *)&g_146ab540d = sub_1458c8eb0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458c8ea0(void)
{
    return sub_1458c8ec0();
}

uint64_t sub_1458c8eb0(void)
{
    return sub_1458c8f10();
}

uint64_t sub_1458c8ec0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ab4ff8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ab4ff8)), ((uint64_t)(sub_1430eb6c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420abbb0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458c8f10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ab5080));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ab5080)), ((uint64_t)(sub_1430eb6b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141ff7d50)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
