#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141a20500.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff6c30.h"
#include "americas/src/sub_story/game/task/ai_14235c630.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c5aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_143761ff0.h"
#include "americas/src/sub_story/game/text/text_143762010.h"

uint64_t sub_141a20500(void)
{
    return sub_141a20520();
}

uint64_t sub_141a20510(void)
{
    return sub_141a20570();
}

uint64_t sub_141a20520(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bae250));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bae250)), ((uint64_t)(sub_143762010)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235d840)), ((uint64_t)(sub_14235d870)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_141a20570(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bae3b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bae3b8)), ((uint64_t)(sub_143761ff0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141ff6c30)), ((uint64_t)(sub_1430c5ae0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
