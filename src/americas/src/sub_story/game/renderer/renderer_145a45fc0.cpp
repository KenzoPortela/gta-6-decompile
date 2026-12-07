#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a45fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141029f80.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/renderer/renderer_1420782a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/script/script_1428a13e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1429c9400.h"
#include "americas/src/sub_story/game/renderer/renderer_1429c9450.h"
#include "americas/src/sub_story/game/frontend/frontend_1429ca4f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1429ca500.h"
#include "americas/src/sub_story/game/frontend/frontend_1429ca540.h"
#include "americas/src/sub_story/game/network/network_1429cb820.h"
#include "americas/src/sub_story/game/renderer/renderer_1429cb830.h"
#include "americas/src/sub_story/game/renderer/renderer_1429cb860.h"
#include "americas/src/sub_story/game/network/network_1429cb870.h"

uint64_t sub_145a45fc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146961798));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146961798)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429c9400)), ((uint64_t)(sub_1429c9450)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_14696175f = sub_145a46030();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f80());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a46030(void)
{
    return sub_145a46040();
}

uint64_t sub_145a46040(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14695fc60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14695fc60)), ((uint64_t)(sub_1429ca4f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429ca500)), ((uint64_t)(sub_1429ca540)), ((uint64_t)(sub_141fc3d20)));
        *(uint64_u *)&g_14695fb85 = sub_145a460b0();
        *(uint64_u *)&g_14695fc21 = sub_145a460c0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a460b0(void)
{
    return sub_145a460d0();
}

uint64_t sub_145a460c0(void)
{
    return sub_145a46120();
}

uint64_t sub_145a460d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146956e58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146956e58)), ((uint64_t)(sub_1429cb870)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420782a0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a46120(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146956ee0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146956ee0)), ((uint64_t)(sub_1429cb820)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429cb830)), ((uint64_t)(sub_1429cb860)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
