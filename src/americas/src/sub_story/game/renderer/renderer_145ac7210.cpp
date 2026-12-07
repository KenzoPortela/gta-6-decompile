#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac7210.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142b42d60.h"
#include "americas/src/sub_story/game/streaming/streaming_142b42d70.h"
#include "americas/src/sub_story/game/streaming/streaming_142b42df0.h"
#include "americas/src/sub_story/game/weapons/weapons_145885c00.h"

uint64_t sub_145ac7210(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469b7ab8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469b7ab8)), ((uint64_t)(sub_142b42d60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142b42d70)), ((uint64_t)(sub_142b42da0)), ((uint64_t)(sub_142b42db0)));
        *(uint64_u *)&g_1469b7a7b = sub_145ac7270();
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac7270(void)
{
    return sub_145ac7280();
}

uint64_t sub_145ac7280(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469b00b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469b00b8)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142b42d70)), ((uint64_t)(sub_142b42da0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145885c00());
    }
    return (uint64_t)v1;
}
