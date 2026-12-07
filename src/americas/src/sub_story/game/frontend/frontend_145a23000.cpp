#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a23000.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_1419fec00.h"
#include "americas/src/sub_story/game/text/text_14237b3d0.h"

uint64_t sub_145a23000(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146885300;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146885300, sub_140a64340);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14237b3d0, sub_14237b430, sub_140c10490);
        *(uint64_u *)&g_146885269 = sub_145a23070();
        *(uint64_u *)&g_1468852c5 = sub_145a23080();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a23070(void)
{
    return sub_145a23090();
}

uint64_t sub_145a23080(void)
{
    return sub_145a230e0();
}

uint64_t sub_145a23090(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146884c80;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146884c80, sub_140a64340);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14237ba50, sub_14237ba90, sub_140c10490);
    }
    return (uint64_t)v1;
}

uint64_t sub_145a230e0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146885220;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146885220, sub_140a64340);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14237b7a0, sub_14237b7e0, sub_140c10490);
        *(uint64_u *)&g_1468851a3 = sub_145a23140();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a23140(void)
{
    return sub_145a23150();
}

uint64_t sub_145a23150(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146885120;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146885120, sub_140a64340);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14237b810, sub_14237b870, sub_140c10490);
        *(uint64_u *)&g_146884fcc = sub_145a231c0();
        *(uint64_u *)&g_14688509f = sub_1419fec00();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a231c0(void)
{
    return sub_145a231d0();
}

uint64_t sub_145a231d0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146884e08;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146884e08, sub_140a64340);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14237b8c0, sub_14237b900, sub_140c10490);
        *(uint64_u *)&g_146884d8d = sub_145a23230();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a23230(void)
{
    return sub_145a23240();
}

uint64_t sub_145a23240(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146884d18;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146884d18, sub_140a64340);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14237b9b0, sub_14237b9e0, sub_140c10490);
    }
    return (uint64_t)v1;
}
