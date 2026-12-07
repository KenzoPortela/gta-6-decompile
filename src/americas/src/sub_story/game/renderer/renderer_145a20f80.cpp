#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a20f80.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420782a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/peds/peds_142eee520.h"
#include "americas/src/sub_story/game/scene/scene_145ecf5a0.h"

uint64_t sub_145a20f80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a74bf0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a74bf0)), ((uint64_t)(sub_145ecf5a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142eeff90)), ((uint64_t)(sub_142eeffc0)), ((uint64_t)(sub_142eeffd0)));
        *(uint64_u *)&g_146a745b5 = sub_145a21000();
        *(uint64_u *)&g_146a7467d = sub_145a21010();
        *(uint64_u *)&g_146a748ed = sub_145a21020();
        *(uint64_u *)&g_146a749cd = sub_145a21030();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a21000(void)
{
    return sub_145a21040();
}

uint64_t sub_145a21010(void)
{
    return sub_145a21090();
}

uint64_t sub_145a21020(void)
{
    return sub_145a210e0();
}

uint64_t sub_145a21030(void)
{
    return sub_145a21130();
}

uint64_t sub_145a21040(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a73ff0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a73ff0)), ((uint64_t)(sub_142ef0180)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ef0190)), ((uint64_t)(sub_142ef01c0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a21090(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a74290));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a74290)), ((uint64_t)(sub_142ef0130)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ef0140)), ((uint64_t)(sub_142ef0170)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a210e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a74338));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a74338)), ((uint64_t)(sub_142ef0120)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420782a0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a21130(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a744d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a744d0)), ((uint64_t)(sub_142ef0050)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ef0060)), ((uint64_t)(sub_142ef0090)), ((uint64_t)(sub_142ef00a0)));
    }
    return (uint64_t)v1;
}
