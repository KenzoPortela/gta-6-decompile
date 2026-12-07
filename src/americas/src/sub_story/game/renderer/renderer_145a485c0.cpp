#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a485c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_1416ecbf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f70100.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f7aec0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/system/system_142210390.h"
#include "americas/src/sub_story/game/script/script_142efcc60.h"
#include "americas/src/sub_story/game/renderer/renderer_142effad0.h"
#include "americas/src/sub_story/game/renderer/renderer_142effb40.h"
#include "americas/src/sub_story/game/renderer/renderer_142effb90.h"
#include "americas/src/sub_story/game/renderer/renderer_142f00f80.h"
#include "americas/src/sub_story/game/renderer/renderer_142f00f90.h"
#include "americas/src/sub_story/game/renderer/renderer_142f00fa0.h"
#include "americas/src/sub_story/game/script/script_142f07320.h"
#include "americas/src/sub_story/game/script/script_142f07330.h"
#include "americas/src/sub_story/game/renderer/renderer_142f07f00.h"
#include "americas/src/sub_story/game/control/control_145868e40.h"
#include "americas/src/sub_story/game/text/text_145878a30.h"
#include "americas/src/sub_story/game/network/network_1458e76f0.h"
#include "americas/src/sub_story/game/peds/peds_14598ba80.h"
#include "americas/src/sub_story/game/peds/peds_145ecfaf0.h"

uint64_t sub_145a485c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a6adf0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a6adf0)), ((uint64_t)(sub_145ecfaf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142effad0)), ((uint64_t)(sub_142effb40)), ((uint64_t)(sub_142effb90)));
        *(uint64_u *)&g_146a6a49b = sub_145a48670();
        *(uint64_u *)&g_146a6a563 = sub_145a48680();
        *(uint64_u *)&g_146a6a62b = sub_145868e40();
        *(uint64_u *)&g_146a6a6f3 = sub_1416ecbf0();
        *(uint64_u *)&g_146a6a7bb = sub_14598baf0();
        *(uint64_u *)&g_146a6aa23 = sub_145a48690();
        *(uint64_u *)&g_146a6aaa7 = sub_145a486a0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a48670(void)
{
    return sub_145a48700();
}

uint64_t sub_145a48680(void)
{
    return sub_145a487a0();
}

uint64_t sub_145a48690(void)
{
    return sub_145a48750();
}

uint64_t sub_145a486a0(void)
{
    return sub_145a486b0();
}

uint64_t sub_145a486b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a67638));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a67638)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142f07f00)), ((uint64_t)(sub_1458e76f0)), ((uint64_t)(sub_140c10490)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a48700(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a6a118));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a6a118)), ((uint64_t)(sub_142f00fa0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7aec0)), ((uint64_t)(sub_141f70100)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a48750(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a6a400));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a6a400)), ((uint64_t)(sub_142f00f80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142210420)), ((uint64_t)(sub_142210460)), ((uint64_t)(sub_142f00f90)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a487a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a68798));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a68798)), ((uint64_t)(sub_142f07320)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_142f07330)));
        *(uint64_u *)&g_146a6871b = sub_145878ad0();
    }
    return (uint64_t)v1;
}
