#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145a0f020.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428de970.h"
#include "americas/src/sub_story/game/streaming/streaming_1428de9a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428de9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428de9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428de9e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428dea10.h"
#include "americas/src/sub_story/game/renderer/renderer_1428dea20.h"
#include "americas/src/sub_story/game/renderer/renderer_1428dec60.h"
#include "americas/src/sub_story/game/renderer/renderer_1428dec70.h"
#include "americas/src/sub_story/game/renderer/renderer_1428decd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428ded20.h"
#include "americas/src/sub_story/game/renderer/renderer_1428ded30.h"
#include "americas/src/sub_story/game/renderer/renderer_1428ded70.h"
#include "americas/src/sub_story/game/renderer/renderer_1428deda0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428dedb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428dee10.h"
#include "americas/src/sub_story/game/renderer/renderer_1428dee50.h"
#include "americas/src/sub_story/game/renderer/renderer_1428dee60.h"
#include "americas/src/sub_story/game/renderer/renderer_1428deea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428deed0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428deee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428def20.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2c6b0.h"
#include "americas/src/sub_story/game/physics/physics_145ebe0a0.h"

uint64_t sub_145a0f020(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14693f640));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14693f640)), ((uint64_t)(sub_145ebe0a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428de970)), ((uint64_t)(sub_1428de9a0)), ((uint64_t)(sub_1428de9b0)));
        *(uint64_u *)&g_14693f5c3 = sub_145a0f080();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a0f080(void)
{
    return sub_145a0f090();
}

uint64_t sub_145a0f090(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14693f578));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14693f578)), ((uint64_t)(sub_1428de9d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428de9e0)), ((uint64_t)(sub_145a2c6b0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_14693f53d = sub_145a0f0f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a0f0f0(void)
{
    return sub_145a0f100();
}

uint64_t sub_145a0f100(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14693f468));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14693f468)), ((uint64_t)(sub_1428dea10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428dea20)), ((uint64_t)(sub_1428dea50)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_14693f2f5 = sub_145a0f180();
        *(uint64_u *)&g_14693f391 = sub_145a0f190();
        *(uint64_u *)&g_14693f42d = sub_145a0f1a0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a0f180(void)
{
    return sub_145a0f200();
}

uint64_t sub_145a0f190(void)
{
    return sub_145a0f1b0();
}

uint64_t sub_145a0f1a0(void)
{
    return sub_145a0f2c0();
}

uint64_t sub_145a0f1b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14693ea30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14693ea30)), ((uint64_t)(sub_1428dee50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428dee60)), ((uint64_t)(sub_1428deea0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a0f200(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14693ebd0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14693ebd0)), ((uint64_t)(sub_1428deda0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428dedb0)), ((uint64_t)(sub_1428dee10)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_14693eb53 = sub_145a0f260();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a0f260(void)
{
    return sub_145a0f270();
}

uint64_t sub_145a0f270(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14693e828));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14693e828)), ((uint64_t)(sub_1428deed0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428deee0)), ((uint64_t)(sub_1428def20)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a0f2c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14693ee80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14693ee80)), ((uint64_t)(sub_1428dec60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428dec70)), ((uint64_t)(sub_1428decd0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_14693ee03 = sub_145a0f320();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a0f320(void)
{
    return sub_145a0f330();
}

uint64_t sub_145a0f330(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14693ed48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14693ed48)), ((uint64_t)(sub_1428ded20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428ded30)), ((uint64_t)(sub_1428ded70)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
