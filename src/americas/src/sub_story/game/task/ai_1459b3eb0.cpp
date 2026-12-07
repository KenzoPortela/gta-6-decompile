#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1459b3eb0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141182cc0.h"
#include "americas/src/sub_story/game/physics/physics_141248dc0.h"
#include "americas/src/sub_story/game/network/network_1412e66f0.h"
#include "americas/src/sub_story/game/system/system_141b7d0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6e880.h"
#include "americas/src/sub_story/game/peds/peds_141facea0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd21c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd21f0.h"
#include "americas/src/sub_story/game/stats/stats_141fedb20.h"
#include "americas/src/sub_story/game/task/ai_14201b840.h"
#include "americas/src/sub_story/game/task/ai_14201b870.h"
#include "americas/src/sub_story/game/task/ai_14201b8b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420782a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/peds/peds_142274120.h"
#include "americas/src/sub_story/game/peds/peds_142274150.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4110.h"
#include "americas/src/sub_story/game/control/control_1422ed090.h"
#include "americas/src/sub_story/game/control/control_1422f2620.h"
#include "americas/src/sub_story/game/task/ai_14235c630.h"
#include "americas/src/sub_story/game/task/ai_14235e6e0.h"
#include "americas/src/sub_story/game/task/ai_14235e9c0.h"
#include "americas/src/sub_story/game/scene/scene_14238d320.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a2360.h"
#include "americas/src/sub_story/game/peds/peds_14276f220.h"
#include "americas/src/sub_story/game/peds/peds_142cba6e0.h"
#include "americas/src/sub_story/game/task/ai_142cba6f0.h"
#include "americas/src/sub_story/game/task/ai_142cba700.h"
#include "americas/src/sub_story/game/task/ai_142cba710.h"
#include "americas/src/sub_story/game/task/ai_142cba720.h"
#include "americas/src/sub_story/game/task/ai_142cba730.h"
#include "americas/src/sub_story/game/task/ai_142cba740.h"
#include "americas/src/sub_story/game/task/ai_142cba750.h"
#include "americas/src/sub_story/game/task/ai_142cba760.h"
#include "americas/src/sub_story/game/task/ai_142cba770.h"
#include "americas/src/sub_story/game/task/ai_142cba780.h"
#include "americas/src/sub_story/game/animation/animation_143180ce0.h"
#include "americas/src/sub_story/game/animation/animation_143180cf0.h"
#include "americas/src/sub_story/game/animation/animation_143180d00.h"
#include "americas/src/sub_story/game/animation/animation_143180d10.h"
#include "americas/src/sub_story/game/animation/animation_143180d70.h"
#include "americas/src/sub_story/game/camera/camera_1433d5c10.h"
#include "americas/src/sub_story/game/camera/camera_1433d5c20.h"
#include "americas/src/sub_story/game/camera/camera_1433d5c40.h"
#include "americas/src/sub_story/game/camera/camera_1433d5c50.h"
#include "americas/src/sub_story/game/camera/camera_1433d5c80.h"
#include "americas/src/sub_story/game/camera/camera_1433d6270.h"
#include "americas/src/sub_story/game/camera/camera_1433d6280.h"
#include "americas/src/sub_story/game/camera/camera_1433d6290.h"
#include "americas/src/sub_story/game/camera/camera_1433d63a0.h"
#include "americas/src/sub_story/game/camera/camera_1433d63b0.h"
#include "americas/src/sub_story/game/camera/camera_1433d63d0.h"
#include "americas/src/sub_story/game/camera/camera_1433d63e0.h"
#include "americas/src/sub_story/game/camera/camera_1433d6400.h"
#include "americas/src/sub_story/game/camera/camera_1433d6410.h"
#include "americas/src/sub_story/game/camera/camera_1433d6470.h"
#include "americas/src/sub_story/game/camera/camera_1433d64f0.h"
#include "americas/src/sub_story/game/audio/audio_1458bb240.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d76f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cad2d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d074b0.h"
#include "americas/src/sub_story/game/system/system_145d31070.h"
#include "americas/src/sub_story/game/task/ai_145ec6240.h"
#include "americas/src/sub_story/game/task/ai_145ec6250.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed5050.h"

uint64_t sub_1459b3eb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a0a9f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a0a9f8)), ((uint64_t)(sub_145ec6240)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14276f6e0)), ((uint64_t)(sub_14276f710)), ((uint64_t)(sub_142cba6e0)));
        *(uint64_u *)&g_146a0a97a = sub_1459b3f10();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b3f10(void)
{
    return sub_1459b3f20();
}

uint64_t sub_1459b3f20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bc8650));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bc8650)), ((uint64_t)(sub_145ec6250)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d074b0)), ((uint64_t)(sub_1422a4110)), ((uint64_t)(sub_142cba6f0)));
        *(uint64_u *)&g_146a0a8d9 = sub_1459b3f80();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b3f80(void)
{
    return sub_1459b3f90();
}

uint64_t sub_1459b3f90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a0a798));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a0a798)), ((uint64_t)(sub_142cba700)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1412e66f0)), ((uint64_t)(sub_142cba710)), ((uint64_t)(sub_142cba720)));
        *(uint64_u *)&g_146a09d0d = sub_1459b4090();
        *(uint64_u *)&g_146a09d69 = sub_1459b40a0();
        *(uint64_u *)&g_146a09fe0 = sub_1459b40b0();
        *(uint64_u *)&g_146a0a07c = sub_1459b40c0();
        *(uint64_u *)&g_146a0a1a8 = sub_1459b40d0();
        *(uint64_u *)&g_146a0a204 = sub_140435740();
        *(uint64_u *)&g_146a0a260 = sub_140435740();
        *(uint64_u *)&g_146a0a2fc = sub_1458d76f0();
        *(uint64_u *)&g_146a0a358 = sub_1458d76f0();
        *(uint64_u *)&g_146a0a3b4 = sub_1459b4080();
        *(uint64_u *)&g_146a0a4e6 = sub_1459b40e0();
        *(uint64_u *)&g_146a0a582 = sub_1458bb2b0();
        *(uint64_u *)&g_146a0a61e = sub_1458bb2b0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b4080(void)
{
    return sub_1459b40f0();
}

uint64_t sub_1459b4090(void)
{
    return sub_1459b41c0();
}

uint64_t sub_1459b40a0(void)
{
    return sub_1459b4210();
}

uint64_t sub_1459b40b0(void)
{
    return sub_1459b4530();
}

uint64_t sub_1459b40c0(void)
{
    return sub_1459b43f0();
}

uint64_t sub_1459b40d0(void)
{
    return sub_1459b4260();
}

uint64_t sub_1459b40e0(void)
{
    return sub_1459b4450();
}

uint64_t sub_1459b40f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aba158));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aba158)), ((uint64_t)(sub_145ed5050)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d31070)), ((uint64_t)(sub_142274120)), ((uint64_t)(sub_142274150)));
        *(uint64_u *)&g_146ab9f05 = sub_1459b4180();
        *(uint64_u *)&g_146ab9fa1 = sub_1459b4190();
        *(uint64_u *)&g_146aba03d = sub_1459b41a0();
        *(uint64_u *)&g_146aba0d9 = sub_1459b41b0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b4180(void)
{
    return sub_1459b42b0();
}

uint64_t sub_1459b4190(void)
{
    return sub_1459b43a0();
}

uint64_t sub_1459b41a0(void)
{
    return sub_1459b4350();
}

uint64_t sub_1459b41b0(void)
{
    return sub_1459b4300();
}

uint64_t sub_1459b41c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a095a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a095a0)), ((uint64_t)(sub_142cba770)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd21f0)), ((uint64_t)(sub_142cba780)), ((uint64_t)(sub_14235e6e0)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b4210(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a096d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a096d0)), ((uint64_t)(sub_142cba750)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141b7d0f0)), ((uint64_t)(sub_142cba760)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b4260(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a098d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a098d8)), ((uint64_t)(sub_142cba730)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420782a0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b42b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ab9c10));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ab9c10)), ((uint64_t)(sub_143180d70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a2e40)), ((uint64_t)(sub_145cad2d0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b4300(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ab9cf0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ab9cf0)), ((uint64_t)(sub_143180d00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143180d10)), ((uint64_t)(sub_143180d40)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b4350(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ab9dd0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ab9dd0)), ((uint64_t)(sub_143180cf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fedb20)), ((uint64_t)(sub_141f6e880)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b43a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ab9eb0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ab9eb0)), ((uint64_t)(sub_143180ce0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fedb20)), ((uint64_t)(sub_141f6e880)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b43f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a09848));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a09848)), ((uint64_t)(sub_142cba740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd21c0)), ((uint64_t)(sub_1422f2620)), ((uint64_t)(sub_1422ed090)));
        *(uint64_u *)&g_146a09731 = sub_140435740();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b4450(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b23db8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b23db8)), ((uint64_t)(sub_1433d5c10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141182cc0)), ((uint64_t)(sub_1433d5c20)), ((uint64_t)(sub_14238d320)));
        *(uint64_u *)&g_146b23cdd = sub_140435740();
        *(uint64_u *)&g_146b23d79 = sub_1459b44c0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b44c0(void)
{
    return sub_1459b44d0();
}

uint64_t sub_1459b44d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b23c80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b23c80)), ((uint64_t)(sub_1433d5c40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1433d5c50)), ((uint64_t)(sub_1433d5c80)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146b23c45 = sub_1458d76f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b4530(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b229d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b229d8)), ((uint64_t)(sub_1433d6270)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141248dc0)), ((uint64_t)(sub_1433d6280)), ((uint64_t)(sub_1433d6290)));
        *(uint64_u *)&g_146b228a6 = sub_1459b45b0();
        *(uint64_u *)&g_146b22902 = sub_1459b45c0();
        *(uint64_u *)&g_146b2299e = sub_1459b45d0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b45b0(void)
{
    return sub_1459b4630();
}

uint64_t sub_1459b45c0(void)
{
    return sub_1459b46f0();
}

uint64_t sub_1459b45d0(void)
{
    return sub_1459b45e0();
}

uint64_t sub_1459b45e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b226a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b226a8)), ((uint64_t)(sub_1433d63a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14201b840)), ((uint64_t)(sub_1433d63b0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b4630(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b22468));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b22468)), ((uint64_t)(sub_1433d6400)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14201b8b0)), ((uint64_t)(sub_1433d6410)), ((uint64_t)(sub_1433d6470)));
        *(uint64_u *)&g_146b223e9 = sub_1459b4690();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b4690(void)
{
    return sub_1459b46a0();
}

uint64_t sub_1459b46a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b222d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b222d0)), ((uint64_t)(sub_1433d64f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235e9c0)), ((uint64_t)(sub_141facea0)), ((uint64_t)(sub_14235dac0)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b46f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b225f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b225f0)), ((uint64_t)(sub_1433d63d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14201b870)), ((uint64_t)(sub_1433d63e0)), ((uint64_t)(sub_1422ed090)));
        *(uint64_u *)&g_146b224c9 = sub_140435740();
    }
    return (uint64_t)v1;
}
