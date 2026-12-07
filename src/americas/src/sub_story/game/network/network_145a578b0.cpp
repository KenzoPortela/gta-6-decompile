#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145a578b0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_142e0ca00.h"
#include "americas/src/sub_story/game/task/ai_142e0ca30.h"
#include "americas/src/sub_story/game/task/ai_143a92d40.h"
#include "americas/src/sub_story/game/task/ai_143a92d50.h"
#include "americas/src/sub_story/game/task/ai_143a92d90.h"
#include "americas/src/sub_story/game/task/ai_143a92dc0.h"
#include "americas/src/sub_story/game/task/ai_143a92dd0.h"
#include "americas/src/sub_story/game/task/ai_143a92e00.h"
#include "americas/src/sub_story/game/task/ai_143a92e10.h"

uint64_t sub_145a578b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c03ca0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c03ca0)), ((uint64_t)(sub_143a92d40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143a92d50)), ((uint64_t)(sub_143a92d90)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146c03c09 = sub_145a57920();
        *(uint64_u *)&g_146c03c65 = sub_145a57930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a57920(void)
{
    return sub_145a57940();
}

uint64_t sub_145a57930(void)
{
    return sub_145a57990();
}

uint64_t sub_145a57940(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c03b70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c03b70)), ((uint64_t)(sub_143a92e10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e0ca00)), ((uint64_t)(sub_142e0ca30)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a57990(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c03bc0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c03bc0)), ((uint64_t)(sub_143a92dc0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143a92dd0)), ((uint64_t)(sub_143a92e00)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
