#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1458527b0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_142e5cb40.h"
#include "americas/src/sub_story/game/frontend/frontend_142e5cb50.h"
#include "americas/src/sub_story/game/frontend/frontend_142e5cba0.h"
#include "americas/src/sub_story/game/frontend/frontend_142e5cbb0.h"

uint64_t sub_1458527b0(void)
{
    return ((uint64_t)(sub_1458527e0()));
}

uint64_t sub_1458527c0(void)
{
    return sub_145852800();
}

uint64_t sub_1458527d0(void)
{
    return sub_145852850();
}

struct class_14659e650 *sub_1458527e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a3be18));
    if (v1 == NULL) {
        return sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a3be18)), ((uint64_t)(sub_1407b9740)));
    }
    return v1;
}

uint64_t sub_145852800(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a3bd40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a3bd40)), ((uint64_t)(sub_142e5cba0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e5cbb0)), ((uint64_t)(sub_142e5cbe0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145852850(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a3bdf0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a3bdf0)), ((uint64_t)(sub_142e5cb40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e5cb50)), ((uint64_t)(sub_142e5cb80)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
