#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458c9330.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d6a30.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141139e40.h"
#include "americas/src/sub_story/game/peds/peds_141fa9230.h"
#include "americas/src/sub_story/game/frontend/frontend_14224a8a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1429ca5e0.h"
#include "americas/src/sub_story/game/script/script_142aea6c0.h"
#include "americas/src/sub_story/game/scene/scene_142e5aa10.h"
#include "americas/src/sub_story/game/renderer/renderer_143e53190.h"
#include "americas/src/sub_story/game/camera/camera_143e531c0.h"
#include "americas/src/sub_story/game/camera/camera_143e531d0.h"
#include "americas/src/sub_story/game/camera/camera_143e53230.h"
#include "americas/src/sub_story/game/camera/camera_143e53240.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b04380.h"

uint64_t sub_1458c9330(void)
{
    return sub_1458c9340();
}

uint64_t sub_1458c9340(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c72fd0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c72fd0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e53190)), ((uint64_t)(sub_145b04380)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146c5c043 = sub_1458c93d0();
        *(uint64_u *)&g_146c5c0df = sub_1458c93e0();
        *(uint64_u *)&g_146c5c1e7 = sub_1458c94a0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141139e40());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458c93d0(void)
{
    return sub_1458c93f0();
}

uint64_t sub_1458c93e0(void)
{
    return sub_1458c9440();
}

uint64_t sub_1458c93f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c5bb30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c5bb30)), ((uint64_t)(sub_143e53240)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14224a8a0)), ((uint64_t)(sub_141fa9230)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458c9440(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c5bd98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c5bd98)), ((uint64_t)(sub_143e531c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e531d0)), ((uint64_t)(sub_143e53200)), ((uint64_t)(sub_1429ca5e0)));
        *(uint64_u *)&g_146c5bd1f = sub_1458c94a0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458c94a0(void)
{
    return sub_1458c94b0();
}

uint64_t sub_1458c94b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c5bbb8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c5bbb8)), ((uint64_t)(sub_143e53230)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e5aa10)), ((uint64_t)(sub_142aea6c0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
