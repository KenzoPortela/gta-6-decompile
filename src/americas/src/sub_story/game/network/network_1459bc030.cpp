#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459bc030.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/animation/animation_142222a90.h"
#include "americas/src/sub_story/game/task/ai_142647350.h"
#include "americas/src/sub_story/game/peds/peds_1427facb0.h"
#include "americas/src/sub_story/game/peds/peds_1427facf0.h"
#include "americas/src/sub_story/game/peds/peds_1427fad10.h"
#include "americas/src/sub_story/game/peds/peds_1427fad30.h"
#include "americas/src/sub_story/game/peds/peds_1427fad40.h"
#include "americas/src/sub_story/game/peds/peds_1427fad50.h"
#include "americas/src/sub_story/game/peds/peds_1427fad60.h"
#include "americas/src/sub_story/game/peds/peds_1427fad70.h"
#include "americas/src/sub_story/game/peds/peds_1427fad90.h"
#include "americas/src/sub_story/game/peds/peds_1427fada0.h"
#include "americas/src/sub_story/game/stats/stats_145eb7c90.h"
#include "americas/src/sub_story/game/physics/physics_145ebc5a0.h"

uint64_t sub_1459bc030(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14692cd98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14692cd98)), ((uint64_t)(sub_145ebc5a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1427facb0)), ((uint64_t)(sub_1427facf0)), ((uint64_t)(sub_1427fad10)));
        *(uint64_u *)&g_14692cb83 = sub_1459bc0d0();
        *(uint64_u *)&g_14692cbdf = sub_1459bc0c0();
        *(uint64_u *)&g_14692cc3b = sub_1459bc0c0();
        *(uint64_u *)&g_14692cc97 = sub_1459bc0e0();
        *(uint64_u *)&g_14692cd1b = sub_1459bc0f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459bc0c0(void)
{
    return sub_1459bc100();
}

uint64_t sub_1459bc0d0(void)
{
    return sub_1459bc1a0();
}

uint64_t sub_1459bc0e0(void)
{
    return sub_1459bc1f0();
}

uint64_t sub_1459bc0f0(void)
{
    return sub_1459bc150();
}

uint64_t sub_1459bc100(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14692c8a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14692c8a0)), ((uint64_t)(sub_1427fad40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1427fad50)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459bc150(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14692c4c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14692c4c0)), ((uint64_t)(sub_1427fad90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1427fada0)), ((uint64_t)(sub_145eb7c90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459bc1a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14692c6e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14692c6e0)), ((uint64_t)(sub_1427fad60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1427fad70)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459bc1f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14692cb08));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14692cb08)), ((uint64_t)(sub_1427fad30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142647350)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
