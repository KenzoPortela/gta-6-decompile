#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1459fdfd0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_14116b6d0.h"
#include "americas/src/sub_story/game/peds/peds_141facea0.h"
#include "americas/src/sub_story/game/animation/animation_141fd5d50.h"
#include "americas/src/sub_story/game/renderer/renderer_1420782a0.h"
#include "americas/src/sub_story/game/network/network_1420ab450.h"
#include "americas/src/sub_story/game/audio/audio_1420cc970.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4110.h"
#include "americas/src/sub_story/game/frontend/frontend_1422c3530.h"
#include "americas/src/sub_story/game/streaming/streaming_1422ea3a0.h"
#include "americas/src/sub_story/game/task/ai_14235c630.h"
#include "americas/src/sub_story/game/task/ai_14235e9c0.h"
#include "americas/src/sub_story/game/system/system_1423ce410.h"
#include "americas/src/sub_story/game/peds/peds_1424a5490.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281d7d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281d850.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281d860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281d870.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281d8e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281d8f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281d940.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281d950.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281d960.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281d970.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281d980.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281d990.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281da20.h"
#include "americas/src/sub_story/game/audio/audio_14281da30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281dac0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281dc30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281dc40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281dc50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281dc80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281dc90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281dfa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14281dfb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14281dfe0.h"
#include "americas/src/sub_story/game/stats/stats_145ea5e50.h"
#include "americas/src/sub_story/game/physics/physics_145ebcff0.h"

uint64_t sub_1459fdfd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146925358));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146925358)), ((uint64_t)(sub_145ebcff0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14281dc50)), ((uint64_t)(sub_14281dc80)), ((uint64_t)(sub_14281dc90)));
        *(uint64_u *)&g_146924f73 = sub_1459fe080();
        *(uint64_u *)&g_146924fcf = sub_1459fe090();
        *(uint64_u *)&g_14692506b = sub_1459fe0a0();
        *(uint64_u *)&g_146925107 = sub_1459fe0b0();
        *(uint64_u *)&g_1469251a3 = sub_1459fe0c0();
        *(uint64_u *)&g_14692523f = sub_1459fe0d0();
        *(uint64_u *)&g_1469252db = sub_1459fe0e0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fe080(void)
{
    return sub_1459fe0f0();
}

uint64_t sub_1459fe090(void)
{
    return sub_1459fe190();
}

uint64_t sub_1459fe0a0(void)
{
    return sub_1459fe250();
}

uint64_t sub_1459fe0b0(void)
{
    return sub_1459fe310();
}

uint64_t sub_1459fe0c0(void)
{
    return sub_1459fe3d0();
}

uint64_t sub_1459fe0d0(void)
{
    return sub_1459fe140();
}

uint64_t sub_1459fe0e0(void)
{
    return sub_1459fe490();
}

uint64_t sub_1459fe0f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146924ec0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146924ec0)), ((uint64_t)(sub_14281dfa0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14281dfb0)), ((uint64_t)(sub_14281dfe0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fe140(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469261d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469261d0)), ((uint64_t)(sub_14281d980)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14281d990)), ((uint64_t)(sub_1422a4110)), ((uint64_t)(sub_1422a4070)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fe190(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146926340));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146926340)), ((uint64_t)(sub_14281d960)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab450)), ((uint64_t)(sub_1422a4110)), ((uint64_t)(sub_1422a4070)));
        *(uint64_u *)&g_1469262c5 = sub_1459fe1f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fe1f0(void)
{
    return sub_1459fe200();
}

uint64_t sub_1459fe200(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146926250));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146926250)), ((uint64_t)(sub_14281d970)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd5d50)), ((uint64_t)(sub_1422ea3a0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fe250(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469264b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469264b8)), ((uint64_t)(sub_14281d940)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab450)), ((uint64_t)(sub_1422a4110)), ((uint64_t)(sub_1422a4070)));
        *(uint64_u *)&g_14692643d = sub_1459fe2b0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fe2b0(void)
{
    return sub_1459fe2c0();
}

uint64_t sub_1459fe2c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469263c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469263c8)), ((uint64_t)(sub_14281d950)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a5490)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fe310(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146926658));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146926658)), ((uint64_t)(sub_14281d860)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab450)), ((uint64_t)(sub_1422a4110)), ((uint64_t)(sub_14281d870)));
        *(uint64_u *)&g_1469265d9 = sub_1459fe370();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fe370(void)
{
    return sub_1459fe380();
}

uint64_t sub_1459fe380(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146926560));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146926560)), ((uint64_t)(sub_14281d8e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14281d8f0)), ((uint64_t)(sub_1423ce410)), ((uint64_t)(sub_1422c3530)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fe3d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469267c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469267c8)), ((uint64_t)(sub_14281d7d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420cc970)), ((uint64_t)(sub_145ea5e50)), ((uint64_t)(sub_14281d7e0)));
        *(uint64_u *)&g_14692674d = sub_1459fe430();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fe430(void)
{
    return sub_1459fe440();
}

uint64_t sub_1459fe440(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469266d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469266d8)), ((uint64_t)(sub_14281d850)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235e9c0)), ((uint64_t)(sub_141facea0)), ((uint64_t)(sub_14235dac0)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fe490(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146926038));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146926038)), ((uint64_t)(sub_14281da20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14281da30)), ((uint64_t)(sub_14116b6d0)), ((uint64_t)(sub_14281dac0)));
        *(uint64_u *)&g_146925ac3 = sub_140435740();
        *(uint64_u *)&g_146925c17 = sub_1459fe510();
        *(uint64_u *)&g_146925db7 = sub_1459fe520();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fe510(void)
{
    return sub_1459fe530();
}

uint64_t sub_1459fe520(void)
{
    return sub_1459fe580();
}

uint64_t sub_1459fe530(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469253f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469253f0)), ((uint64_t)(sub_14281dc40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd5d50)), ((uint64_t)(sub_1422ea3a0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fe580(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146925470));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146925470)), ((uint64_t)(sub_14281dc30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420782a0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
