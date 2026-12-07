#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458acf70.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/control/control_1417f0290.h"
#include "americas/src/sub_story/game/peds/peds_142f0bd30.h"
#include "americas/src/sub_story/game/peds/peds_142f0d160.h"
#include "americas/src/sub_story/game/peds/peds_142f0d170.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ad050.h"
#include "americas/src/sub_story/game/stats/stats_145967c80.h"

uint64_t sub_1458acf70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a64748));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a64748)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142f0cb50)), ((uint64_t)(sub_142f0cb80)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a646cf = sub_145967dd0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458acfe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458acfe0(void)
{
    return sub_1458acff0();
}

uint64_t sub_1458acff0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a64508));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a64508)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1417f0290)), ((uint64_t)(sub_142f0d160)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458ad050());
    }
    return (uint64_t)v1;
}
