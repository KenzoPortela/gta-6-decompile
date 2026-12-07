#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145918830.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428de870.h"
#include "americas/src/sub_story/game/frontend/frontend_1428de880.h"
#include "americas/src/sub_story/game/frontend/frontend_1428de8b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428de8c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145918890.h"

uint64_t sub_145918830(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14693f9f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14693f9f8)), ((uint64_t)(sub_1428de870)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428de880)), ((uint64_t)(sub_1428de8b0)), ((uint64_t)(sub_1428de8c0)));
        *(uint64_u *)&g_14693f97f = sub_145918890();
    }
    return (uint64_t)v1;
}
