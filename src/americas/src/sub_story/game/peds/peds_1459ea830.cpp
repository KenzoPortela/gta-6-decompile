#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459ea830.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/scene/scene_140a7b300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_1411daa90.h"
#include "americas/src/sub_story/game/task/ai_1412ec640.h"
#include "americas/src/sub_story/game/peds/peds_1415166c0.h"
#include "americas/src/sub_story/game/scene/scene_14159da20.h"
#include "americas/src/sub_story/game/system/system_141f7ada0.h"
#include "americas/src/sub_story/game/streaming/streaming_141fc1d30.h"
#include "americas/src/sub_story/game/system/system_141fc2700.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/network/network_1420ab450.h"
#include "americas/src/sub_story/game/control/control_14224cf00.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4110.h"
#include "americas/src/sub_story/game/network/network_1429cb3c0.h"
#include "americas/src/sub_story/game/camera/camera_1429cba20.h"
#include "americas/src/sub_story/game/frontend/frontend_142ac56f0.h"
#include "americas/src/sub_story/game/frontend/frontend_142ac5720.h"
#include "americas/src/sub_story/game/script/script_142aeac30.h"
#include "americas/src/sub_story/game/script/script_142aeae00.h"
#include "americas/src/sub_story/game/script/script_142aeae10.h"
#include "americas/src/sub_story/game/script/script_142aeae20.h"
#include "americas/src/sub_story/game/script/script_142aeae30.h"
#include "americas/src/sub_story/game/script/script_142aeae40.h"
#include "americas/src/sub_story/game/script/script_142aeaeb0.h"
#include "americas/src/sub_story/game/script/script_142aeaf70.h"
#include "americas/src/sub_story/game/script/script_142aeaf80.h"
#include "americas/src/sub_story/game/script/script_142aeafb0.h"
#include "americas/src/sub_story/game/script/script_142aeafc0.h"
#include "americas/src/sub_story/game/script/script_142aeafd0.h"
#include "americas/src/sub_story/game/script/script_142aeb000.h"
#include "americas/src/sub_story/game/script/script_142aeb010.h"
#include "americas/src/sub_story/game/script/script_142aeb020.h"
#include "americas/src/sub_story/game/script/script_142aeb030.h"
#include "americas/src/sub_story/game/script/script_142aeb060.h"
#include "americas/src/sub_story/game/script/script_142aeb070.h"
#include "americas/src/sub_story/game/script/script_142aeb0a0.h"
#include "americas/src/sub_story/game/script/script_142aeb0b0.h"
#include "americas/src/sub_story/game/script/script_142aeb0e0.h"
#include "americas/src/sub_story/game/script/script_142aeb0f0.h"
#include "americas/src/sub_story/game/script/script_142aeb100.h"
#include "americas/src/sub_story/game/script/script_142aeb130.h"
#include "americas/src/sub_story/game/script/script_142aeb140.h"
#include "americas/src/sub_story/game/script/script_142aeb150.h"
#include "americas/src/sub_story/game/script/script_142aeb160.h"
#include "americas/src/sub_story/game/script/script_142aeb190.h"
#include "americas/src/sub_story/game/script/script_142aeb1a0.h"
#include "americas/src/sub_story/game/script/script_142aeb1d0.h"
#include "americas/src/sub_story/game/audio/audio_145ea8320.h"
#include "americas/src/sub_story/game/script/script_145ec2410.h"

uint64_t sub_1459ea830(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14697d670));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14697d670)), ((uint64_t)(sub_145ec2410)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142aeac30)), ((uint64_t)(sub_142aeac60)), ((uint64_t)(sub_142aeac70)));
        *(uint64_u *)&g_14697d4cf = sub_1459ea8b0();
        *(uint64_u *)&g_14697d597 = sub_1459ea8c0();
        *(uint64_u *)&g_14697d637 = sub_1459ea8d0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ea8b0(void)
{
    return sub_1459ea9f0();
}

uint64_t sub_1459ea8c0(void)
{
    return sub_1459ea930();
}

uint64_t sub_1459ea8d0(void)
{
    return sub_1459ea8e0();
}

uint64_t sub_1459ea8e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14697d448));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14697d448)), ((uint64_t)(sub_142aeae00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ac56f0)), ((uint64_t)(sub_142ac5720)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ea930(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14697d310));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14697d310)), ((uint64_t)(sub_142aeae10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_145ea8320)), ((uint64_t)(sub_141fc3d20)));
        *(uint64_u *)&g_14697d297 = sub_1459ea990();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ea990(void)
{
    return sub_1459ea9a0();
}

uint64_t sub_1459ea9a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14697d238));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14697d238)), ((uint64_t)(sub_142aeae20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429cb3c0)), ((uint64_t)(sub_141f7ada0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ea9f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14697d0c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14697d0c8)), ((uint64_t)(sub_142aeae30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142aeae40)), ((uint64_t)(sub_1412ec640)), ((uint64_t)(sub_142aeaeb0)));
        *(uint64_u *)&g_14697ce1f = sub_1459eaa80();
        *(uint64_u *)&g_14697ce7b = sub_1459eaa90();
        *(uint64_u *)&g_14697cf17 = sub_1459eaaa0();
        *(uint64_u *)&g_14697cfb3 = sub_1459eaab0();
        *(uint64_u *)&g_14697d04f = sub_1459eaac0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459eaa80(void)
{
    return sub_1459eac80();
}

uint64_t sub_1459eaa90(void)
{
    return sub_1459eaad0();
}

uint64_t sub_1459eaaa0(void)
{
    return sub_1459eab20();
}

uint64_t sub_1459eaab0(void)
{
    return sub_1459eab70();
}

uint64_t sub_1459eaac0(void)
{
    return sub_1459eabc0();
}

uint64_t sub_1459eaad0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14697c6a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14697c6a8)), ((uint64_t)(sub_142aeb060)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142aeb070)), ((uint64_t)(sub_14159da20)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459eab20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14697c8b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14697c8b8)), ((uint64_t)(sub_142aeb020)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142aeb030)), ((uint64_t)(sub_1415166c0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459eab70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14697cbb0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14697cbb0)), ((uint64_t)(sub_142aeafc0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142aeafd0)), ((uint64_t)(sub_1411daa90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459eabc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14697ca50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14697ca50)), ((uint64_t)(sub_142aeb000)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab450)), ((uint64_t)(sub_1422a4110)), ((uint64_t)(sub_1422a4070)));
        *(uint64_u *)&g_14697c9d5 = sub_1459eac20();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459eac20(void)
{
    return sub_1459eac30();
}

uint64_t sub_1459eac30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14697c960));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14697c960)), ((uint64_t)(sub_142aeb010)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429cba20)), ((uint64_t)(sub_141fc2700)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459eac80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14697cdc0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14697cdc0)), ((uint64_t)(sub_142aeaf70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142aeaf80)), ((uint64_t)(sub_142aeafb0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_14697cc17 = sub_1459ead10();
        *(uint64_u *)&g_14697cc73 = sub_1459ead20();
        *(uint64_u *)&g_14697cccf = sub_1459ead30();
        *(uint64_u *)&g_14697cd2b = sub_1459ead40();
        *(uint64_u *)&g_14697cd87 = sub_1459ead50();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ead10(void)
{
    return sub_1459ead60();
}

uint64_t sub_1459ead20(void)
{
    return sub_1459eadb0();
}

uint64_t sub_1459ead30(void)
{
    return sub_1459eae00();
}

uint64_t sub_1459ead40(void)
{
    return sub_1459eae50();
}

uint64_t sub_1459ead50(void)
{
    return sub_1459eaea0();
}

uint64_t sub_1459ead60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14697c000));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14697c000)), ((uint64_t)(sub_142aeb190)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142aeb1a0)), ((uint64_t)(sub_142aeb1d0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459eadb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14697c188));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14697c188)), ((uint64_t)(sub_142aeb150)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142aeb160)), ((uint64_t)(sub_140a7b300)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459eae00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14697c318));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14697c318)), ((uint64_t)(sub_142aeb140)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fc1d30)), ((uint64_t)(sub_14224d3d0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459eae50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14697c4b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14697c4b8)), ((uint64_t)(sub_142aeb0f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142aeb100)), ((uint64_t)(sub_142aeb130)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459eaea0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14697c5b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14697c5b0)), ((uint64_t)(sub_142aeb0a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142aeb0b0)), ((uint64_t)(sub_142aeb0e0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
