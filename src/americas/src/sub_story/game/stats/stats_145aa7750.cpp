#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145aa7750.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419b2020.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff780.h"
#include "americas/src/sub_story/game/streaming/streaming_1422224f0.h"
#include "americas/src/sub_story/game/network/network_1436cda50.h"
#include "americas/src/sub_story/game/network/network_1436cdaf0.h"
#include "americas/src/sub_story/game/network/network_1436cdb00.h"
#include "americas/src/sub_story/game/network/network_1436cdb30.h"
#include "americas/src/sub_story/game/renderer/renderer_145ee37a0.h"

uint64_t sub_145aa7750(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b7e390));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b7e390)), ((uint64_t)(sub_145ee37a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_1436cda50)));
        *(uint64_u *)&g_146b7e313 = sub_145aa77b0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aa77b0(void)
{
    return sub_145aa77c0();
}

uint64_t sub_145aa77c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b7e288));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b7e288)), ((uint64_t)(sub_1436cdaf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1436cdb00)), ((uint64_t)(sub_1419b2020)), ((uint64_t)(sub_1436cdb30)));
    }
    return (uint64_t)v1;
}
