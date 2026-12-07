#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145962b30.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141186f90.h"
#include "americas/src/sub_story/game/peds/peds_1424a54b0.h"
#include "americas/src/sub_story/game/peds/peds_1424a54c0.h"
#include "americas/src/sub_story/game/peds/peds_1424a5580.h"
#include "americas/src/sub_story/game/peds/peds_1424a5630.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad55d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/stats/stats_145897050.h"
#include "americas/src/sub_story/game/renderer/renderer_145d077a0.h"

uint64_t sub_145962b30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d31b30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d31b30)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145897050)), ((uint64_t)(sub_145d077a0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146a07954 = sub_145962ba0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141186f90());
    }
    return (uint64_t)v1;
}

uint64_t sub_145962ba0(void)
{
    return sub_145962bb0();
}

uint64_t sub_145962bb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468930e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468930e8)), ((uint64_t)(sub_1424a54b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a54c0)), ((uint64_t)(sub_1424a5580)), ((uint64_t)(sub_1424a5630)));
    }
    return (uint64_t)v1;
}
