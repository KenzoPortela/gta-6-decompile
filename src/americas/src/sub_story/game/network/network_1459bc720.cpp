#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459bc720.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_1411b2980.h"
#include "americas/src/sub_story/game/network/network_141494fd0.h"
#include "americas/src/sub_story/game/animation/animation_141fd5d50.h"
#include "americas/src/sub_story/game/scene/scene_141fe8860.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff7d50.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff780.h"
#include "americas/src/sub_story/game/camera/camera_1420631d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422224f0.h"
#include "americas/src/sub_story/game/control/control_14224cf00.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/streaming/streaming_1422ea3a0.h"
#include "americas/src/sub_story/game/task/ai_14235e990.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a2360.h"
#include "americas/src/sub_story/game/task/ai_1438d23c0.h"
#include "americas/src/sub_story/game/audio/audio_143e26a30.h"
#include "americas/src/sub_story/game/audio/audio_143e26a40.h"
#include "americas/src/sub_story/game/audio/audio_143e26a70.h"
#include "americas/src/sub_story/game/audio/audio_143e26a80.h"
#include "americas/src/sub_story/game/audio/audio_143e26ab0.h"
#include "americas/src/sub_story/game/audio/audio_143e26ac0.h"
#include "americas/src/sub_story/game/audio/audio_143e26af0.h"
#include "americas/src/sub_story/game/audio/audio_143e26b00.h"
#include "americas/src/sub_story/game/audio/audio_143e26b30.h"
#include "americas/src/sub_story/game/audio/audio_143e26b40.h"
#include "americas/src/sub_story/game/audio/audio_143e26b50.h"
#include "americas/src/sub_story/game/stats/stats_145eb7c90.h"
#include "americas/src/sub_story/game/peds/peds_145ef4be0.h"

uint64_t sub_1459bc720(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bd2c38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bd2c38)), ((uint64_t)(sub_145ef4be0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_1438d2a90)));
        *(uint64_u *)&g_146bd2bb7 = sub_1459bc780();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459bc780(void)
{
    return sub_1459bc790();
}

uint64_t sub_1459bc790(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bd2a00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bd2a00)), ((uint64_t)(sub_1438d2ab0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1438d2ac0)), ((uint64_t)(sub_1420631d0)), ((uint64_t)(sub_1438d2b20)));
        *(uint64_u *)&g_146bd1e15 = sub_1459bc830();
        *(uint64_u *)&g_146bd27f5 = sub_1459bc840();
        *(uint64_u *)&g_146bd2851 = sub_1459bc850();
        *(uint64_u *)&g_146bd2968 = sub_1459bc820();
        *(uint64_u *)&g_146bd29c4 = sub_1459bc860();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459bc820(void)
{
    return sub_1459bc870();
}

uint64_t sub_1459bc830(void)
{
    return sub_1459bc9f0();
}

uint64_t sub_1459bc840(void)
{
    return sub_1459bc9a0();
}

uint64_t sub_1459bc850(void)
{
    return sub_1459bc900();
}

uint64_t sub_1459bc860(void)
{
    return sub_1459bc950();
}

uint64_t sub_1459bc870(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c51918));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c51918)), ((uint64_t)(sub_143e26a30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e26a40)), ((uint64_t)(sub_143e26a70)), ((uint64_t)(sub_143e26a80)));
        *(uint64_u *)&g_146c5183e = sub_1459bc8e0();
        *(uint64_u *)&g_146c518de = sub_1459bc8f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459bc8e0(void)
{
    return sub_1459bca90();
}

uint64_t sub_1459bc8f0(void)
{
    return sub_1459bca40();
}

uint64_t sub_1459bc900(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bd1728));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bd1728)), ((uint64_t)(sub_1438d2c00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235e990)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459bc950(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bd17b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bd17b0)), ((uint64_t)(sub_1438d2bf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd5d50)), ((uint64_t)(sub_1422ea3a0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459bc9a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bd18b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bd18b8)), ((uint64_t)(sub_1438d2be0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fe8860)), ((uint64_t)(sub_14224d3d0)), ((uint64_t)(sub_1424a2d90)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459bc9f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bd1938));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bd1938)), ((uint64_t)(sub_1438d2bd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141ff7d50)), ((uint64_t)(sub_145eb7c90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459bca40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c514e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c514e8)), ((uint64_t)(sub_143e26af0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e26b00)), ((uint64_t)(sub_143e26b30)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459bca90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c51770));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c51770)), ((uint64_t)(sub_143e26ab0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e26ac0)), ((uint64_t)(sub_141494fd0)), ((uint64_t)(sub_1422a4070)));
        *(uint64_u *)&g_146c51588 = sub_1459bcaf0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459bcaf0(void)
{
    return sub_1459bcb00();
}

uint64_t sub_1459bcb00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c513c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c513c8)), ((uint64_t)(sub_143e26b40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e26b50)), ((uint64_t)(sub_1411b2980)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
