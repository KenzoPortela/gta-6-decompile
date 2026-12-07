#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14587d0c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141147770.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143618ea0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143618eb0.h"
#include "americas/src/sub_story/game/task/ai_143618ee0.h"
#include "americas/src/sub_story/game/task/ai_143618ef0.h"
#include "americas/src/sub_story/game/task/ai_143618f00.h"
#include "americas/src/sub_story/game/network/network_145912d10.h"

uint64_t sub_14587d0c0(void)
{
    return sub_14587d0f0();
}

uint64_t sub_14587d0d0(void)
{
    return sub_14587d140();
}

uint64_t sub_14587d0e0(void)
{
    return sub_14587d190();
}

uint64_t sub_14587d0f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b62700));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b62700)), ((uint64_t)(sub_143618ef0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143618f00)), ((uint64_t)(sub_145912d10)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14587d140(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b627b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b627b0)), ((uint64_t)(sub_143618ee0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143618eb0)), ((uint64_t)(sub_141147770)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14587d190(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b62860));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b62860)), ((uint64_t)(sub_143618ea0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143618eb0)), ((uint64_t)(sub_141147770)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
