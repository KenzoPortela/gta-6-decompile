#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a5d3b0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_14191f160.h"
#include "americas/src/sub_story/game/frontend/frontend_14224a040.h"
#include "americas/src/sub_story/game/task/ai_1438d23c0.h"

uint64_t sub_145a5d3b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bd0648));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bd0648)), ((uint64_t)(sub_1438d3e70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1438d3e80)), ((uint64_t)(sub_1438d3ec0)), ((uint64_t)(sub_1438d3ef0)));
        *(uint64_u *)&g_146bd05cb = sub_145a5d410();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5d410(void)
{
    return sub_145a5d420();
}

uint64_t sub_145a5d420(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bd0550));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bd0550)), ((uint64_t)(sub_1438d3fa0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1438d3fb0)), ((uint64_t)(sub_1438d3ff0)), ((uint64_t)(sub_14224a040)));
        *(uint64_u *)&g_146bd04a9 = sub_145a5d480();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5d480(void)
{
    return sub_145a5d490();
}

uint64_t sub_145a5d490(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bd03d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bd03d0)), ((uint64_t)(sub_1438d4010)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1438d4020)), ((uint64_t)(sub_14191f160)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
