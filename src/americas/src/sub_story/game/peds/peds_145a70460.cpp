#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a70460.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/task/ai_142645440.h"
#include "americas/src/sub_story/game/task/ai_144b809b0.h"
#include "americas/src/sub_story/game/task/ai_144b809c0.h"
#include "americas/src/sub_story/game/task/ai_144b809f0.h"
#include "americas/src/sub_story/game/task/ai_144b80a00.h"
#include "americas/src/sub_story/game/task/ai_144b80a10.h"
#include "americas/src/sub_story/game/task/ai_144b80a40.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/task/ai_145818360.h"
#include "americas/src/sub_story/game/task/ai_145a65b40.h"

uint64_t sub_145a70460(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd1b40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd1b40)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145a65b40)), ((uint64_t)(sub_142645440)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1468e44b4 = sub_145a704d0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a704d0(void)
{
    return sub_145a704e0();
}

uint64_t sub_145a704e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd1a68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd1a68)), ((uint64_t)(sub_144b809b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144b809c0)), ((uint64_t)(sub_144b809f0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146dd1271 = sub_145a70540();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a70540(void)
{
    return sub_145a70550();
}

uint64_t sub_145a70550(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd11c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd11c0)), ((uint64_t)(sub_144b80a00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144b80a10)), ((uint64_t)(sub_144b80a40)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
