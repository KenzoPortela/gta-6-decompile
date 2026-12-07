#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a20b00.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/task/ai_14235e990.h"
#include "americas/src/sub_story/game/task/ai_142646960.h"
#include "americas/src/sub_story/game/peds/peds_142c8cd90.h"
#include "americas/src/sub_story/game/peds/peds_142c8cda0.h"
#include "americas/src/sub_story/game/peds/peds_142c8cdb0.h"
#include "americas/src/sub_story/game/peds/peds_142c8cde0.h"
#include "americas/src/sub_story/game/peds/peds_142c8cdf0.h"
#include "americas/src/sub_story/game/peds/peds_142c8ce00.h"
#include "americas/src/sub_story/game/peds/peds_142c8ce10.h"
#include "americas/src/sub_story/game/peds/peds_142c8ce20.h"
#include "americas/src/sub_story/game/peds/peds_142c8ce30.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/peds/peds_145818f80.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/peds/peds_145cf8150.h"

uint64_t sub_145a20b00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469ece00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469ece00)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145cf8150)), ((uint64_t)(sub_142c8cd90)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1469ec8eb = sub_145a20b90();
        *(uint64_u *)&g_1469ec987 = sub_145a20ba0();
        *(uint64_u *)&g_1469ec9e3 = sub_145a20bb0();
        *(uint64_u *)&g_1469eca3f = sub_145a20bc0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a20b90(void)
{
    return sub_145a20bd0();
}

uint64_t sub_145a20ba0(void)
{
    return sub_145a20c20();
}

uint64_t sub_145a20bb0(void)
{
    return sub_145a20c70();
}

uint64_t sub_145a20bc0(void)
{
    return sub_145a20cc0();
}

uint64_t sub_145a20bd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dc8f48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dc8f48)), ((uint64_t)(sub_142c8ce30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142646960)), ((uint64_t)(sub_145955790)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a20c20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469ec520));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469ec520)), ((uint64_t)(sub_142c8ce10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c8ce20)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a20c70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469ec6c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469ec6c0)), ((uint64_t)(sub_142c8ce00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235e990)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a20cc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469ec878));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469ec878)), ((uint64_t)(sub_142c8cda0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c8cdb0)), ((uint64_t)(sub_142c8cde0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_1469ec7fb = sub_145a20d20();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a20d20(void)
{
    return sub_145a20d30();
}

uint64_t sub_145a20d30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469ec7a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469ec7a8)), ((uint64_t)(sub_142c8cdf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235e990)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
