#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145acb160.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_1409aeac0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/animation/animation_1418d6e10.h"
#include "americas/src/sub_story/game/frontend/frontend_1443e9930.h"
#include "americas/src/sub_story/game/stats/stats_1443e9940.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/stats/stats_1457d7100.h"
#include "americas/src/sub_story/game/stats/stats_1457d71b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457ef020.h"
#include "americas/src/sub_story/game/stats/stats_14581d140.h"
#include "americas/src/sub_story/game/animation/animation_145e47750.h"

uint64_t sub_145acb160(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d27c50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d27c50)), ((uint64_t)(sub_1409aeac0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1418d6e10)), ((uint64_t)(sub_145e47750)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d27c17 = sub_145acb1d0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457ef020());
    }
    return (uint64_t)v1;
}

uint64_t sub_145acb1d0(void)
{
    return sub_145acb1e0();
}

uint64_t sub_145acb1e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d27b30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d27b30)), ((uint64_t)(sub_1457d7100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14581d140)), ((uint64_t)(sub_1443e9940)), ((uint64_t)(sub_140c10490)));
    }
    return (uint64_t)v1;
}
