#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459d5080.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/physics/physics_1420abbb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/peds/peds_1424a4ac0.h"
#include "americas/src/sub_story/game/task/ai_142643e80.h"
#include "americas/src/sub_story/game/task/ai_142647be0.h"
#include "americas/src/sub_story/game/frontend/frontend_1429ca5e0.h"
#include "americas/src/sub_story/game/animation/animation_143984580.h"
#include "americas/src/sub_story/game/animation/animation_143984590.h"
#include "americas/src/sub_story/game/animation/animation_1439845a0.h"
#include "americas/src/sub_story/game/animation/animation_1439845b0.h"
#include "americas/src/sub_story/game/animation/animation_1439845c0.h"
#include "americas/src/sub_story/game/animation/animation_1439845f0.h"
#include "americas/src/sub_story/game/animation/animation_143984610.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143984620.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143984630.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143984640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143984650.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/animation/animation_1458193d0.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/network/network_145b2bad0.h"

uint64_t sub_1459d5080(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c2a180));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c2a180)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145b2bad0)), ((uint64_t)(sub_143984580)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146bd9f4d = sub_1459d5110();
        *(uint64_u *)&g_146bd9fa9 = sub_1459d5120();
        *(uint64_u *)&g_146bda005 = sub_1459d5130();
        *(uint64_u *)&g_146bda061 = sub_1459d5140();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d5110(void)
{
    return sub_1459d5150();
}

uint64_t sub_1459d5120(void)
{
    return sub_1459d51a0();
}

uint64_t sub_1459d5130(void)
{
    return sub_1459d51f0();
}

uint64_t sub_1459d5140(void)
{
    return sub_1459d5260();
}

uint64_t sub_1459d5150(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bd92e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bd92e8)), ((uint64_t)(sub_143984650)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a4ac0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d51a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bd95a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bd95a0)), ((uint64_t)(sub_143984640)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142643e80)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d51f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bd9d60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bd9d60)), ((uint64_t)(sub_1439845b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1439845c0)), ((uint64_t)(sub_1439845f0)), ((uint64_t)(sub_1429ca5e0)));
        *(uint64_u *)&g_146bd9ce0 = sub_1459d5250();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d5250(void)
{
    return sub_1459d5320();
}

uint64_t sub_1459d5260(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bd9f00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bd9f00)), ((uint64_t)(sub_143984590)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_141fc3d20)));
        *(uint64_u *)&g_146bd9e87 = sub_1459d52c0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d52c0(void)
{
    return sub_1459d52d0();
}

uint64_t sub_1459d52d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bd9e38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bd9e38)), ((uint64_t)(sub_1439845a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420abbb0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d5320(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bd9ac0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bd9ac0)), ((uint64_t)(sub_143984610)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143984620)), ((uint64_t)(sub_145955790)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146bd9a25 = sub_1459d5390();
        *(uint64_u *)&g_146bd9a81 = sub_1459d5390();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d5390(void)
{
    return sub_1459d53a0();
}

uint64_t sub_1459d53a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bd9990));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bd9990)), ((uint64_t)(sub_143984630)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142647be0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
