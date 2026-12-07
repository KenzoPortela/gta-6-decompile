#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1458530e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/camera/camera_141b37090.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0f120.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/peds/peds_145819060.h"
#include "americas/src/sub_story/game/renderer/renderer_145b8f060.h"

uint64_t sub_1458530e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a323f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a323f0)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145b8f060)), ((uint64_t)(sub_142e0f120)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a31df3 = sub_141b37090();
        *(uint64_u *)&g_146a31e4f = sub_141b37090();
        *(uint64_u *)&g_146a31eab = sub_141b37090();
        *(uint64_u *)&g_146a31f07 = sub_141b37090();
        *(uint64_u *)&g_146a31f63 = sub_141b37090();
        *(uint64_u *)&g_146a31fbf = sub_141b37090();
        *(uint64_u *)&g_146a3201b = sub_141b37090();
        *(uint64_u *)&g_146a32077 = sub_141b37090();
        *(uint64_u *)&g_146a320d3 = sub_141b37090();
        *(uint64_u *)&g_146a3212f = sub_141b37090();
        *(uint64_u *)&g_146a3218b = sub_141b37090();
        *(uint64_u *)&g_146a321e7 = sub_141b37090();
        *(uint64_u *)&g_146a32243 = sub_141b37090();
        *(uint64_u *)&g_146a3229f = sub_141b37090();
        *(uint64_u *)&g_146a322fb = sub_141b37090();
        *(uint64_u *)&g_146a32357 = sub_141b37090();
        *(uint64_u *)&g_146a323b3 = sub_141b37090();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}
