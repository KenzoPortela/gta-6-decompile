#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145a33f30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/system/system_141f7a630.h"
#include "americas/src/sub_story/game/system/system_142210390.h"

uint64_t sub_145a33f30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468449e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468449e8)), ((uint64_t)(sub_142210410)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142210420)), ((uint64_t)(sub_142210460)), ((uint64_t)(sub_142210480)));
        *(uint64_u *)&g_14684475f = sub_145a33fb0();
        *(uint64_u *)&g_146844863 = sub_145a33fc0();
        *(uint64_u *)&g_14684496b = sub_145a33fd0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a33fb0(void)
{
    return sub_145a34080();
}

uint64_t sub_145a33fc0(void)
{
    return sub_145a33fe0();
}

uint64_t sub_145a33fd0(void)
{
    return sub_145a34030();
}

uint64_t sub_145a33fe0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146844440));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146844440)), ((uint64_t)(sub_142210690)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7a630)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a34030(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468445d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468445d8)), ((uint64_t)(sub_1422105f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142210600)), ((uint64_t)(sub_142210650)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a34080(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146844700));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146844700)), ((uint64_t)(sub_142210540)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142210550)), ((uint64_t)(sub_142210580)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
