#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a30940.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141408580.h"
#include "americas/src/sub_story/game/system/system_141f7a630.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff780.h"
#include "americas/src/sub_story/game/streaming/streaming_1422224f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14224a040.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4130.h"
#include "americas/src/sub_story/game/frontend/frontend_142353860.h"
#include "americas/src/sub_story/game/frontend/frontend_1423538a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a22a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a22e0.h"
#include "americas/src/sub_story/game/task/ai_143a93740.h"
#include "americas/src/sub_story/game/task/ai_143a93750.h"
#include "americas/src/sub_story/game/task/ai_143a938c0.h"
#include "americas/src/sub_story/game/task/ai_143a938d0.h"
#include "americas/src/sub_story/game/task/ai_143a93920.h"
#include "americas/src/sub_story/game/task/ai_143a93950.h"
#include "americas/src/sub_story/game/task/ai_143a93960.h"
#include "americas/src/sub_story/game/task/ai_143a93970.h"
#include "americas/src/sub_story/game/task/ai_143a93980.h"
#include "americas/src/sub_story/game/task/ai_143a93990.h"
#include "americas/src/sub_story/game/task/ai_143a939c0.h"
#include "americas/src/sub_story/game/task/ai_143a939d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145894c20.h"

uint64_t sub_145a30940(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bffc28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bffc28)), ((uint64_t)(sub_143a93740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142353860)), ((uint64_t)(sub_1423538a0)), ((uint64_t)(sub_143a93750)));
        *(uint64_u *)&g_146bffb0d = sub_145a309b0();
        *(uint64_u *)&g_146bffbad = sub_145a309c0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a309b0(void)
{
    return sub_145a309d0();
}

uint64_t sub_145a309c0(void)
{
    return sub_145a30b80();
}

uint64_t sub_145a309d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bff950));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bff950)), ((uint64_t)(sub_143a93950)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a22a0)), ((uint64_t)(sub_1424a22e0)), ((uint64_t)(sub_143a93960)));
        *(uint64_u *)&g_146bff7c3 = sub_145a30a40();
        *(uint64_u *)&g_146bff8d3 = sub_145a30a50();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a30a40(void)
{
    return sub_145a30b20();
}

uint64_t sub_145a30a50(void)
{
    return sub_145a30a60();
}

uint64_t sub_145a30a60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bff638));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bff638)), ((uint64_t)(sub_143a93980)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143a93990)), ((uint64_t)(sub_143a939c0)), ((uint64_t)(sub_14224a040)));
        *(uint64_u *)&g_146bff5bd = sub_145a30ac0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a30ac0(void)
{
    return sub_145a30ad0();
}

uint64_t sub_145a30ad0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bff538));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bff538)), ((uint64_t)(sub_143a939d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7a630)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a30b20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bff778));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bff778)), ((uint64_t)(sub_143a93970)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_1422a4130)));
        *(uint64_u *)&g_146bff6ba = sub_145894c20();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a30b80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bffa90));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bffa90)), ((uint64_t)(sub_143a938c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143a938d0)), ((uint64_t)(sub_143a93920)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146bff9a5 = sub_141408580();
        *(uint64_u *)&g_146bffa01 = sub_141408580();
    }
    return (uint64_t)v1;
}
