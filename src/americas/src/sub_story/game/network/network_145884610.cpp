#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145884610.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_1457dc460.h"

uint64_t sub_145884610(void)
{
    return sub_145884620();
}

uint64_t sub_145884620(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac1f20));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac1f20)), ((uint64_t)(sub_1457dc460)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145884670());
    }
    return (uint64_t)v1;
}

uint64_t sub_145884670(void)
{
    return sub_145884680();
}

uint64_t sub_145884680(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac1f00));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac1f00)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458846d0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458846d0(void)
{
    return ((uint64_t)(sub_1458846e0()));
}

struct class_14659e650 *sub_1458846e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac1ee0));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return v1;
    }
    return sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac1ee0)), ((uint64_t)(sub_140979f70)));
}
