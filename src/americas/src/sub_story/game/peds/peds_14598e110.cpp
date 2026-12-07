#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14598e110.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff780.h"
#include "americas/src/sub_story/game/streaming/streaming_1422224f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142252320.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4670.h"
#include "americas/src/sub_story/game/peds/peds_1424a4a20.h"
#include "americas/src/sub_story/game/task/ai_142646900.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1433f5f20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1433f5f30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1433f5f40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1433f5fb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1433f5fc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1433f5ff0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1433f6000.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145819250.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b12420.h"

uint64_t sub_14598e110(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146df5fb0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146df5fb0)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145b12420)), ((uint64_t)(sub_1433f5f20)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146b2c4dd = sub_14598e190();
        *(uint64_u *)&g_146b2c57d = sub_14598e200();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_14598e190(void)
{
    return sub_14598e1a0();
}

uint64_t sub_14598e1a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b2c468));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b2c468)), ((uint64_t)(sub_1433f5f30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_1433f5f40)));
        *(uint64_u *)&g_146b2c3eb = sub_14598e200();
    }
    return (uint64_t)v1;
}

uint64_t sub_14598e200(void)
{
    return sub_14598e210();
}

uint64_t sub_14598e210(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b2c370));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b2c370)), ((uint64_t)(sub_1433f5fb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1433f5fc0)), ((uint64_t)(sub_142255e80)), ((uint64_t)(sub_1422a4670)));
        *(uint64_u *)&g_146b2c201 = sub_14598e280();
        *(uint64_u *)&g_146b2c29d = sub_14598e280();
    }
    return (uint64_t)v1;
}

uint64_t sub_14598e280(void)
{
    return sub_14598e290();
}

uint64_t sub_14598e290(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b2c1b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b2c1b0)), ((uint64_t)(sub_1433f5ff0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a4a20)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146b2c175 = sub_14598e2f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14598e2f0(void)
{
    return sub_14598e300();
}

uint64_t sub_14598e300(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b2c0c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b2c0c8)), ((uint64_t)(sub_1433f6000)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142646900)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
