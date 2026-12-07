#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145a11160.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/camera/camera_144d93ec0.h"
#include "americas/src/sub_story/game/camera/camera_144d94220.h"
#include "americas/src/sub_story/game/camera/camera_144d94230.h"
#include "americas/src/sub_story/game/camera/camera_144d94260.h"
#include "americas/src/sub_story/game/camera/camera_144d94270.h"
#include "americas/src/sub_story/game/camera/camera_144d942a0.h"
#include "americas/src/sub_story/game/camera/camera_144d942b0.h"
#include "americas/src/sub_story/game/camera/camera_144d942e0.h"
#include "americas/src/sub_story/game/camera/camera_144d942f0.h"
#include "americas/src/sub_story/game/camera/camera_144d943a0.h"
#include "americas/src/sub_story/game/camera/camera_144d943b0.h"
#include "americas/src/sub_story/game/camera/camera_144d94460.h"
#include "americas/src/sub_story/game/camera/camera_144d94470.h"
#include "americas/src/sub_story/game/camera/camera_144d94530.h"

uint64_t sub_145a11160(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dfdf60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dfdf60)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144d93ec0)), ((uint64_t)(sub_144d93ef0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146dfdc87 = sub_145a111f0();
        *(uint64_u *)&g_146dfdce3 = sub_145a11200();
        *(uint64_u *)&g_146dfdd3f = sub_145a11210();
        *(uint64_u *)&g_146dfde47 = sub_145a11220();
        *(uint64_u *)&g_146dfdee3 = sub_145a11230();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a111f0(void)
{
    return sub_145a11380();
}

uint64_t sub_145a11200(void)
{
    return sub_145a11330();
}

uint64_t sub_145a11210(void)
{
    return sub_145a11290();
}

uint64_t sub_145a11220(void)
{
    return sub_145a112e0();
}

uint64_t sub_145a11230(void)
{
    return sub_145a11240();
}

uint64_t sub_145a11240(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dfd0b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dfd0b8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144d94470)), ((uint64_t)(sub_144d944a0)), ((uint64_t)(sub_140c10490)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a11290(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dfd1b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dfd1b8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144d943b0)), ((uint64_t)(sub_144d943f0)), ((uint64_t)(sub_140c10490)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a112e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dfd278));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dfd278)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144d942f0)), ((uint64_t)(sub_144d94330)), ((uint64_t)(sub_140c10490)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a11330(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dfd398));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dfd398)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144d942b0)), ((uint64_t)(sub_144d942e0)), ((uint64_t)(sub_140c10490)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a11380(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dfdb40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dfdb40)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144d94230)), ((uint64_t)(sub_144d94260)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146dfdb05 = sub_145a113e0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a113e0(void)
{
    return sub_145a113f0();
}

uint64_t sub_145a113f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dfd540));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dfd540)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144d94270)), ((uint64_t)(sub_144d942a0)), ((uint64_t)(sub_140c10490)));
    }
    return (uint64_t)v1;
}
