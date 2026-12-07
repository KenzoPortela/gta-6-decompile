#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b01900.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/task/ai_1426448d0.h"
#include "americas/src/sub_story/game/task/ai_1426448e0.h"
#include "americas/src/sub_story/game/task/ai_1426448f0.h"
#include "americas/src/sub_story/game/task/ai_142644930.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/task/ai_145818070.h"
#include "americas/src/sub_story/game/task/ai_145b15830.h"

uint64_t sub_145b01900(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b35258));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b35258)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145b15830)), ((uint64_t)(sub_1426448d0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1468ec35d = sub_145b01980();
        sub_141293be0(&g_1468ec319, 0xb6fd9944);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145b01980(void)
{
    return sub_145b01990();
}

uint64_t sub_145b01990(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468ec290));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468ec290)), ((uint64_t)(sub_1426448e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1426448f0)), ((uint64_t)(sub_142644930)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
