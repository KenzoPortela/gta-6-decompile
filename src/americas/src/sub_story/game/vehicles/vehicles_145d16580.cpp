#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d16580.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_141874650.h"
#include "americas/src/sub_story/game/scene/scene_142e7f3e0.h"

uint64_t sub_145d16580(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a50868));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a50868)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e7f3e0)), ((uint64_t)(sub_142e7f410)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a50719 = sub_141874650();
        *(uint64_u *)&g_146a50775 = sub_141874650();
        *(uint64_u *)&g_146a507d1 = sub_141874650();
        *(uint64_u *)&g_146a5082d = sub_141874650();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141874650());
    }
    return (uint64_t)v1;
}
