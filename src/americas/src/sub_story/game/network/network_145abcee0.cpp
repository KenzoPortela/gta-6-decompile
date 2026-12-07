#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145abcee0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/system/system_141f7af20.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c6290.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c62a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c6310.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c6370.h"
#include "americas/src/sub_story/game/network/network_145879c10.h"

uint64_t sub_145abcee0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ab0710));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ab0710)), ((uint64_t)(sub_1430c6290)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1430c62a0)), ((uint64_t)(sub_1430c6310)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146ab0619 = sub_145879c10();
        *(uint64_u *)&g_146ab06ac = sub_145abcf50();
    }
    return (uint64_t)v1;
}

uint64_t sub_145abcf50(void)
{
    return sub_145abcf60();
}

uint64_t sub_145abcf60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ab05d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ab05d0)), ((uint64_t)(sub_1430c6370)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7af20)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
