#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a43ea0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6e880.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f70100.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f7aec0.h"
#include "americas/src/sub_story/game/stats/stats_141fedb20.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff780.h"
#include "americas/src/sub_story/game/streaming/streaming_1422224f0.h"
#include "americas/src/sub_story/game/script/script_143177680.h"
#include "americas/src/sub_story/game/script/script_143177720.h"
#include "americas/src/sub_story/game/script/script_143177730.h"
#include "americas/src/sub_story/game/script/script_143177760.h"
#include "americas/src/sub_story/game/scene/scene_143177770.h"
#include "americas/src/sub_story/game/scene/scene_1431777d0.h"
#include "americas/src/sub_story/game/scene/scene_1431777e0.h"
#include "americas/src/sub_story/game/scene/scene_1431777f0.h"
#include "americas/src/sub_story/game/network/network_1457c66b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed4f70.h"

uint64_t sub_145a43ea0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146abbad8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146abbad8)), ((uint64_t)(sub_145ed4f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_143177680)));
        *(uint64_u *)&g_146abba57 = sub_145a43f00();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a43f00(void)
{
    return sub_145a43f10();
}

uint64_t sub_145a43f10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146abb9e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146abb9e0)), ((uint64_t)(sub_143177720)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143177730)), ((uint64_t)(sub_143177760)), ((uint64_t)(sub_143177770)));
        *(uint64_u *)&g_146abb964 = sub_145a43f70();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a43f70(void)
{
    return sub_145a43f80();
}

uint64_t sub_145a43f80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146abb848));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146abb848)), ((uint64_t)(sub_1431777d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fedb20)), ((uint64_t)(sub_141f6e880)), ((uint64_t)(sub_1431777e0)));
        *(uint64_u *)&g_146abb7b1 = sub_1457c66b0();
        *(uint64_u *)&g_146abb80d = sub_145a43ff0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a43ff0(void)
{
    return sub_145a44000();
}

uint64_t sub_145a44000(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146abb768));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146abb768)), ((uint64_t)(sub_1431777f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7aec0)), ((uint64_t)(sub_141f70100)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
