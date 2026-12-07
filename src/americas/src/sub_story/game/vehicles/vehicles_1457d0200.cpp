#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d0200.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_141874650.h"
#include "americas/src/sub_story/game/scene/scene_142e7ffb0.h"
#include "americas/src/sub_story/game/audio/audio_1458bb3f0.h"

uint64_t sub_1457d0200(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a4ffd0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a4ffd0)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1458bb3f0)), ((uint64_t)(sub_142e7ffb0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a4fdeb = sub_141874650();
        *(uint64_u *)&g_146a4fe47 = sub_141874650();
        *(uint64_u *)&g_146a4fea3 = sub_141874650();
        *(uint64_u *)&g_146a4feff = sub_141874650();
        *(uint64_u *)&g_146a4ff5b = sub_141874650();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141874650());
    }
    return (uint64_t)v1;
}
