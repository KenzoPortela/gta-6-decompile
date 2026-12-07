#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b00280.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/camera/camera_14203eea0.h"
#include "americas/src/sub_story/game/network/network_1436786e0.h"
#include "americas/src/sub_story/game/network/network_143678ad0.h"
#include "americas/src/sub_story/game/peds/peds_143679240.h"
#include "americas/src/sub_story/game/frontend/frontend_145890fb0.h"
#include "americas/src/sub_story/game/animation/animation_1458db3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145979100.h"

uint64_t sub_145b00280(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b79038));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b79038)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1458db3c0)), ((uint64_t)(sub_1436786e0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145b002e0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145b002e0(void)
{
    return sub_145b002f0();
}

uint64_t sub_145b002f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b78e08));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b78e08)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14203eea0)), ((uint64_t)(sub_143679240)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146b78d87 = sub_145979100();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145890fb0());
    }
    return (uint64_t)v1;
}
