#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459a0430.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_1409aeac0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141947c70.h"
#include "americas/src/sub_story/game/streaming/streaming_142252320.h"
#include "americas/src/sub_story/game/network/network_14587c5c0.h"
#include "americas/src/sub_story/game/task/ai_145928d30.h"

uint64_t sub_1459a0430(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14684a688));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14684a688)), ((uint64_t)(class_146196320__vf10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141947c70)), ((uint64_t)(sub_142253750)), ((uint64_t)(sub_142253760)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459a0490());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a0490(void)
{
    return sub_1459a04a0();
}

uint64_t sub_1459a04a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14684a900));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14684a900)), ((uint64_t)(sub_1409aeac0)));
        *(uint64_u *)&g_14684a888 = sub_145928db0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14587c720());
    }
    return (uint64_t)v1;
}
