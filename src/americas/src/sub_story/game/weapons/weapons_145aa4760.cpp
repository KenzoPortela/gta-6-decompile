#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa4760.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff780.h"
#include "americas/src/sub_story/game/streaming/streaming_1422224f0.h"
#include "americas/src/sub_story/game/task/ai_142644740.h"
#include "americas/src/sub_story/game/task/ai_142646860.h"
#include "americas/src/sub_story/game/peds/peds_14277cd50.h"
#include "americas/src/sub_story/game/peds/peds_14277cd60.h"
#include "americas/src/sub_story/game/peds/peds_14277cd70.h"
#include "americas/src/sub_story/game/peds/peds_145ccbee0.h"

uint64_t sub_145aa4760(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14690c5f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14690c5f0)), ((uint64_t)(sub_14277cd50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_14277cd60)));
        *(uint64_u *)&g_14690c573 = sub_145aa47c0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aa47c0(void)
{
    return sub_145aa47d0();
}

uint64_t sub_145aa47d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14690c4e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14690c4e0)), ((uint64_t)(sub_14277cd70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145ccbee0)), ((uint64_t)(sub_142646860)), ((uint64_t)(sub_142644740)));
    }
    return (uint64_t)v1;
}
