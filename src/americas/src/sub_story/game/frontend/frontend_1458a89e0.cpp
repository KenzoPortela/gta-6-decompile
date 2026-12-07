#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1458a89e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/camera/camera_1404ddc70.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/renderer/renderer_14097a0b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/camera/camera_1436307b0.h"
#include "americas/src/sub_story/game/vfx/vfx_14364c880.h"

uint64_t sub_1458a89e0(void)
{
    return sub_1458a89f0();
}

uint64_t sub_1458a89f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b68b20));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b68b20)), ((uint64_t)(sub_1404ddc70)));
        *(uint64_u *)&g_146b68ae1 = sub_140435740();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458a8a40());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458a8a40(void)
{
    return sub_1458a8a50();
}

uint64_t sub_1458a8a50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b674c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b674c0)), ((uint64_t)(sub_1404ddc70)));
        *(uint64_u *)&g_146b67483 = sub_1458a8a90();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458a8a90(void)
{
    return ((uint64_t)(sub_1458a8aa0()));
}

struct class_14659e650 *sub_1458a8aa0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b67440));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return v1;
    }
    return sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b67440)), ((uint64_t)(sub_140979f70)));
}
