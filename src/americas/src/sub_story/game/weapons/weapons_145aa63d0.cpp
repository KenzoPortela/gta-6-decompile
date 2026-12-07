#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa63d0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/system/system_1423ce310.h"
#include "americas/src/sub_story/game/system/system_1423ce350.h"
#include "americas/src/sub_story/game/renderer/renderer_142e54dc0.h"

uint64_t sub_145aa63d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a43ea0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a43ea0)), ((uint64_t)(sub_142e551c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_142e551d0)));
        *(uint64_u *)&g_146a43e23 = sub_145aa6430();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aa6430(void)
{
    return sub_145aa6440();
}

uint64_t sub_145aa6440(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a43dd8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a43dd8)), ((uint64_t)(sub_142e55230)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423ce310)), ((uint64_t)(sub_1423ce350)), ((uint64_t)(sub_142e55240)));
    }
    return (uint64_t)v1;
}
