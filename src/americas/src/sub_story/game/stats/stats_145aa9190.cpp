#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145aa9190.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1424a4ac0.h"
#include "americas/src/sub_story/game/task/ai_14415bd60.h"
#include "americas/src/sub_story/game/task/ai_14415bd70.h"
#include "americas/src/sub_story/game/task/ai_14415bda0.h"
#include "americas/src/sub_story/game/task/ai_14415bdb0.h"
#include "americas/src/sub_story/game/task/ai_14415bec0.h"

uint64_t sub_145aa9190(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cae2f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cae2f0)), ((uint64_t)(sub_14415bd60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14415bd70)), ((uint64_t)(sub_14415bda0)), ((uint64_t)(sub_14415bdb0)));
        *(uint64_u *)&g_146cae097 = sub_145aa91f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aa91f0(void)
{
    return sub_145aa9200();
}

uint64_t sub_145aa9200(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cadf48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cadf48)), ((uint64_t)(sub_14415bec0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a4ac0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
