#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145a0f660.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb6e70.h"
#include "americas/src/sub_story/game/streaming/streaming_141fc1d00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1433de4a0.h"

uint64_t sub_145a0f660(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b1ddb8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b1ddb8)), ((uint64_t)(sub_1433de6d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1433de6e0)), ((uint64_t)(sub_1433de710)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146b1d9e1 = sub_145a0f700();
        *(uint64_u *)&g_146b1da3d = sub_145a0f710();
        *(uint64_u *)&g_146b1da99 = sub_145a0f720();
        *(uint64_u *)&g_146b1daf5 = sub_145a0f730();
        *(uint64_u *)&g_146b1db51 = sub_145a0f740();
        *(uint64_u *)&g_146b1dbad = sub_145a0f750();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a0f700(void)
{
    return sub_145a0f8f0();
}

uint64_t sub_145a0f710(void)
{
    return sub_145a0f760();
}

uint64_t sub_145a0f720(void)
{
    return sub_145a0f7b0();
}

uint64_t sub_145a0f730(void)
{
    return sub_145a0f800();
}

uint64_t sub_145a0f740(void)
{
    return sub_145a0f850();
}

uint64_t sub_145a0f750(void)
{
    return sub_145a0f8a0();
}

uint64_t sub_145a0f760(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b1cd80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b1cd80)), ((uint64_t)(sub_1433deb30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1433deb40)), ((uint64_t)(sub_1433deb70)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a0f7b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b1d188));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b1d188)), ((uint64_t)(sub_1433deae0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1433deaf0)), ((uint64_t)(sub_1433deb20)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a0f800(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b1d440));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b1d440)), ((uint64_t)(sub_1433dea90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1433deaa0)), ((uint64_t)(sub_1433dead0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a0f850(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b1d5b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b1d5b0)), ((uint64_t)(sub_1433dea40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1433dea50)), ((uint64_t)(sub_1433dea80)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a0f8a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b1d870));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b1d870)), ((uint64_t)(sub_1433de9f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1433dea00)), ((uint64_t)(sub_1433dea30)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a0f8f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b1d978));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b1d978)), ((uint64_t)(sub_1433de9e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fc1d00)), ((uint64_t)(sub_141fb6e70)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
