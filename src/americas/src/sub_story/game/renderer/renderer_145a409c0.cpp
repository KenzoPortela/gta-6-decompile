#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a409c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f82060.h"
#include "americas/src/sub_story/game/animation/animation_142222a90.h"
#include "americas/src/sub_story/game/task/ai_14235e990.h"
#include "americas/src/sub_story/game/vfx/vfx_142513000.h"
#include "americas/src/sub_story/game/vfx/vfx_142514400.h"
#include "americas/src/sub_story/game/vfx/vfx_1425152b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1425152c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1425152d0.h"
#include "americas/src/sub_story/game/text/text_1458c9190.h"

uint64_t sub_145a409c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468ab2e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468ab2e8)), ((uint64_t)(sub_142514370)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142514380)), ((uint64_t)(sub_1425143c0)), ((uint64_t)(sub_1425143f0)));
        *(uint64_u *)&g_1468ab14b = sub_1458c9240();
        *(uint64_u *)&g_1468ab20f = sub_145a40a40();
        *(uint64_u *)&g_1468ab2af = sub_145a40a50();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a40a40(void)
{
    return sub_145a40a60();
}

uint64_t sub_145a40a50(void)
{
    return sub_145a40ab0();
}

uint64_t sub_145a40a60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468ab0f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468ab0f0)), ((uint64_t)(sub_142514400)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f82060)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a40ab0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468aa4d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468aa4d8)), ((uint64_t)(sub_1425152b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1425152c0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_1468aa499 = sub_145a40b10();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a40b10(void)
{
    return sub_145a40b20();
}

uint64_t sub_145a40b20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468aa080));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468aa080)), ((uint64_t)(sub_1425152d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235e990)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
