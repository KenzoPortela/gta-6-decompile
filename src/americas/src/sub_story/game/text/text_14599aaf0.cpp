#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14599aaf0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_142644630.h"
#include "americas/src/sub_story/game/task/ai_142644660.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c5aa0.h"

uint64_t sub_14599aaf0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ab2c00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ab2c00)), ((uint64_t)(sub_1430c5be0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142644630)), ((uint64_t)(sub_142644660)), ((uint64_t)(sub_1430c5bf0)));
        *(uint64_u *)&g_146ab2b51 = sub_14599ab50();
    }
    return (uint64_t)v1;
}

uint64_t sub_14599ab50(void)
{
    return sub_14599ab60();
}

uint64_t sub_14599ab60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ab2ad8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ab2ad8)), ((uint64_t)(sub_1430c5c80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1430c5c90)), ((uint64_t)(sub_1430c5cf0)), ((uint64_t)(sub_1430c5d30)));
    }
    return (uint64_t)v1;
}
