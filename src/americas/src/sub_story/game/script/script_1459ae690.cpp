#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1459ae690.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_140ed03f0.h"
#include "americas/src/sub_story/game/stats/stats_1414851c0.h"
#include "americas/src/sub_story/game/task/ai_141527b00.h"
#include "americas/src/sub_story/game/text/text_1418911c0.h"
#include "americas/src/sub_story/game/network/network_141a4e4c0.h"
#include "americas/src/sub_story/game/audio/audio_1420cc970.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/audio/audio_1422d2be0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e1540.h"
#include "americas/src/sub_story/game/network/network_14256d2e0.h"
#include "americas/src/sub_story/game/renderer/renderer_142ad6f00.h"
#include "americas/src/sub_story/game/streaming/streaming_142bebde0.h"
#include "americas/src/sub_story/game/streaming/streaming_142bebe20.h"
#include "americas/src/sub_story/game/streaming/streaming_142bebe40.h"
#include "americas/src/sub_story/game/streaming/streaming_142bec590.h"
#include "americas/src/sub_story/game/streaming/streaming_142bec5a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142bec600.h"
#include "americas/src/sub_story/game/streaming/streaming_142bec610.h"
#include "americas/src/sub_story/game/streaming/streaming_142bec620.h"
#include "americas/src/sub_story/game/streaming/streaming_142bec630.h"
#include "americas/src/sub_story/game/streaming/streaming_142bec6b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142bec6c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142bec6f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142bec700.h"
#include "americas/src/sub_story/game/streaming/streaming_142bec710.h"
#include "americas/src/sub_story/game/streaming/streaming_142bec740.h"
#include "americas/src/sub_story/game/streaming/streaming_142bec7d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142bec7e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142bec810.h"
#include "americas/src/sub_story/game/streaming/streaming_142bec820.h"
#include "americas/src/sub_story/game/streaming/streaming_142bec8c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142bec8d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142bec8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14578fc30.h"
#include "americas/src/sub_story/game/stats/stats_145ea5e50.h"
#include "americas/src/sub_story/game/stats/stats_145ec0240.h"
#include "americas/src/sub_story/game/animation/animation_145ec4a20.h"

uint64_t sub_1459ae690(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c70c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c70c8)), ((uint64_t)(sub_145ec4a20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142bebde0)), ((uint64_t)(sub_142bebe20)), ((uint64_t)(sub_142bebe40)));
        *(uint64_u *)&g_1469c6d8b = sub_1459ae710();
        *(uint64_u *)&g_1469c6e4f = sub_1459ae720();
        *(uint64_u *)&g_1469c6f17 = sub_1459ae730();
        *(uint64_u *)&g_1469c704b = sub_1459ae740();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ae710(void)
{
    return sub_1459aea20();
}

uint64_t sub_1459ae720(void)
{
    return sub_1459ae8f0();
}

uint64_t sub_1459ae730(void)
{
    return sub_1459ae820();
}

uint64_t sub_1459ae740(void)
{
    return sub_1459ae750();
}

uint64_t sub_1459ae750(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c6b40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c6b40)), ((uint64_t)(sub_142bec610)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1414851c0)), ((uint64_t)(sub_142bec620)), ((uint64_t)(sub_142bec630)));
        *(uint64_u *)&g_1469c6a6d = sub_1459ae7b0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ae7b0(void)
{
    return sub_1459ae7c0();
}

uint64_t sub_1459ae7c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c65e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c65e0)), ((uint64_t)(sub_142bec6b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142bec6c0)), ((uint64_t)(sub_140ed03f0)), ((uint64_t)(sub_142bec6f0)));
        *(uint64_u *)&g_1469c64fe = sub_140435740();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ae820(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c6d38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c6d38)), ((uint64_t)(sub_142bec590)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420cc970)), ((uint64_t)(sub_145ea5e50)), ((uint64_t)(sub_142bec5a0)));
        *(uint64_u *)&g_1469c6cbd = sub_1459ae880();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ae880(void)
{
    return sub_1459ae890();
}

uint64_t sub_1459ae890(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c6c48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c6c48)), ((uint64_t)(sub_142bec600)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ad6f00)), ((uint64_t)(sub_14578fc30)), ((uint64_t)(sub_1422d2be0)));
        *(uint64_u *)&g_1469c6c09 = sub_140435740();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ae8f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c5a10));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c5a10)), ((uint64_t)(sub_142bec810)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142bec820)), ((uint64_t)(sub_145ec0240)), ((uint64_t)(sub_14222fd30)));
        *(uint64_u *)&g_1469c58e9 = sub_1459ae960();
        *(uint64_u *)&g_1469c5985 = sub_1459ae970();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ae960(void)
{
    return sub_1459ae980();
}

uint64_t sub_1459ae970(void)
{
    return sub_1459ae9d0();
}

uint64_t sub_1459ae980(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c5648));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c5648)), ((uint64_t)(sub_142bec8d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142bec8e0)), ((uint64_t)(sub_141527b00)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ae9d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c5798));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c5798)), ((uint64_t)(sub_142bec8c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14256d2e0)), ((uint64_t)(sub_1422e1800)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459aea20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c6228));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c6228)), ((uint64_t)(sub_142bec700)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142bec710)), ((uint64_t)(sub_141a4e4c0)), ((uint64_t)(sub_142bec740)));
        *(uint64_u *)&g_1469c5cbf = sub_1459aea90();
        *(uint64_u *)&g_1469c5f2b = sub_1459ae970();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459aea90(void)
{
    return sub_1459aeaa0();
}

uint64_t sub_1459aeaa0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c5be0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c5be0)), ((uint64_t)(sub_142bec7d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142bec7e0)), ((uint64_t)(sub_1418911c0)), ((uint64_t)(sub_14222fd30)));
        *(uint64_u *)&g_1469c5a6d = sub_1459ae960();
    }
    return (uint64_t)v1;
}
