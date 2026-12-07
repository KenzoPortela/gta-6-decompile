#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145ac5e90.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/stats/stats_142950c50.h"
#include "americas/src/sub_story/game/streaming/streaming_142992f20.h"
#include "americas/src/sub_story/game/network/network_142ae5220.h"
#include "americas/src/sub_story/game/network/network_142ae5250.h"
#include "americas/src/sub_story/game/renderer/renderer_142ae5270.h"
#include "americas/src/sub_story/game/renderer/renderer_142ae5280.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14588d0c0.h"
#include "americas/src/sub_story/game/network/network_145abd5b0.h"

uint64_t sub_145ac5e90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14698d288));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14698d288)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ae5220)), ((uint64_t)(sub_145abd5b0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_14698d16f = sub_145ac5f00();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14588d130());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac5f00(void)
{
    return sub_145ac5f10();
}

uint64_t sub_145ac5f10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14698cf50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14698cf50)), ((uint64_t)(sub_142ae5270)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ae5280)), ((uint64_t)(sub_142ae52b0)), ((uint64_t)(sub_142993180)));
    }
    return (uint64_t)v1;
}
