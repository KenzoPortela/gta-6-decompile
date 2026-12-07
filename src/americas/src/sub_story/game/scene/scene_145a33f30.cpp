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

    v1 = *(ptr_u *)&g_1468449e8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_1468449e8, sub_142210410);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142210420, sub_142210460, sub_142210480);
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

    v1 = *(ptr_u *)&g_146844440;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146844440, sub_142210690);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_141f7a630, sub_140004380, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_145a34030(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1468445d8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_1468445d8, sub_1422105f0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142210600, sub_142210650, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_145a34080(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146844700;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146844700, sub_142210540);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142210550, sub_142210580, sub_140004380);
    }
    return (uint64_t)v1;
}
