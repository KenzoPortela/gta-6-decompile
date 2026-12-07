#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459aaa60.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141139e30.h"
#include "americas/src/sub_story/game/audio/audio_1411d95f0.h"
#include "americas/src/sub_story/game/physics/physics_14124c6f0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/frontend/frontend_14167f160.h"
#include "americas/src/sub_story/game/audio/audio_14179e8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6e880.h"
#include "americas/src/sub_story/game/peds/peds_141fa9230.h"
#include "americas/src/sub_story/game/streaming/streaming_142221050.h"
#include "americas/src/sub_story/game/frontend/frontend_14224a8a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142252320.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4640.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4670.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a46f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4730.h"
#include "americas/src/sub_story/game/task/ai_14235e6e0.h"
#include "americas/src/sub_story/game/animation/animation_1423cdc50.h"
#include "americas/src/sub_story/game/task/ai_142643cd0.h"
#include "americas/src/sub_story/game/peds/peds_1427d1320.h"
#include "americas/src/sub_story/game/audio/audio_142a214f0.h"
#include "americas/src/sub_story/game/peds/peds_142c24fe0.h"
#include "americas/src/sub_story/game/audio/audio_142e80b30.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2aa90.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2b8e0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2b8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2b920.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2b930.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2b940.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2b950.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2b960.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2b970.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2b980.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2ba00.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2ba10.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2ba40.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2ba50.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2ba60.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2ba70.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2baa0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2bab0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2bae0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2baf0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2bb00.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2bb10.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2bb20.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2bb30.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2bb70.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2bba0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2bc10.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2bc20.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2bc50.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2bc60.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2bcc0.h"
#include "americas/src/sub_story/game/peds/peds_143e2bcd0.h"
#include "americas/src/sub_story/game/peds/peds_143e2bd00.h"
#include "americas/src/sub_story/game/peds/peds_143e2bd10.h"
#include "americas/src/sub_story/game/peds/peds_143e2bd20.h"
#include "americas/src/sub_story/game/peds/peds_143e2bd50.h"
#include "americas/src/sub_story/game/peds/peds_143e2bd60.h"
#include "americas/src/sub_story/game/peds/peds_143e2bd70.h"
#include "americas/src/sub_story/game/peds/peds_143e2bda0.h"
#include "americas/src/sub_story/game/peds/peds_143e2bdb0.h"
#include "americas/src/sub_story/game/peds/peds_143e2bdc0.h"
#include "americas/src/sub_story/game/peds/peds_143e2bdf0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/peds/peds_145b73a40.h"
#include "americas/src/sub_story/game/network/network_145c8fd80.h"
#include "americas/src/sub_story/game/network/network_145ea6a60.h"

uint64_t sub_1459aaa60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c4b5c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c4b5c8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e2aa90)), ((uint64_t)(sub_145b73a40)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146c4b24f = sub_1459ab270();
        *(uint64_u *)&g_146c4b2ab = sub_1459aab30();
        *(uint64_u *)&g_146c4b347 = sub_1459aab40();
        *(uint64_u *)&g_146c4b40f = sub_1459aab50();
        *(uint64_u *)&g_146c4b46b = sub_1459aab60();
        *(uint64_u *)&g_146c4b4c7 = sub_1459aab70();
        *(uint64_u *)&g_146c4b523 = sub_1459aab20();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14179e8d0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459aab20(void)
{
    return sub_1459aab80();
}

uint64_t sub_1459aab30(void)
{
    return sub_1459aae30();
}

uint64_t sub_1459aab40(void)
{
    return sub_1459aac70();
}

uint64_t sub_1459aab50(void)
{
    return sub_1459aac20();
}

uint64_t sub_1459aab60(void)
{
    return sub_1459aad50();
}

uint64_t sub_1459aab70(void)
{
    return sub_1459aabd0();
}

uint64_t sub_1459aab80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468478a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468478a0)), ((uint64_t)(sub_145ea6a60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145c8fd80)), ((uint64_t)(sub_142221050)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459aabd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c4ac50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c4ac50)), ((uint64_t)(sub_143e2b960)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422a4640)), ((uint64_t)(sub_142255e80)), ((uint64_t)(sub_1422a4670)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459aac20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c4b168));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c4b168)), ((uint64_t)(sub_143e2b8e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e2b8f0)), ((uint64_t)(sub_143e2b920)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459aac70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c4a000));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c4a000)), ((uint64_t)(sub_143e2bb20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e2bb30)), ((uint64_t)(sub_143e2bb70)), ((uint64_t)(sub_143e2bba0)));
        *(uint64_u *)&g_146c49f29 = sub_1459aace0();
        *(uint64_u *)&g_146c49f85 = sub_1459aacf0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459aace0(void)
{
    return sub_1459ab1e0();
}

uint64_t sub_1459aacf0(void)
{
    return sub_1459aad00();
}

uint64_t sub_1459aad00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c496d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c496d0)), ((uint64_t)(sub_143e2bd60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e2bd70)), ((uint64_t)(sub_143e2bda0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459aad50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c4ab48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c4ab48)), ((uint64_t)(sub_143e2b970)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422a4640)), ((uint64_t)(sub_142255e80)), ((uint64_t)(sub_143e2b980)));
        *(uint64_u *)&g_146c4aa31 = sub_1459aadc0();
        *(uint64_u *)&g_146c4aacd = sub_1459aadd0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459aadc0(void)
{
    return sub_1459aade0();
}

uint64_t sub_1459aadd0(void)
{
    return sub_1459aaf60();
}

uint64_t sub_1459aade0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c4a520));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c4a520)), ((uint64_t)(sub_143e2ba60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e2ba70)), ((uint64_t)(sub_14167f160)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459aae30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c4af10));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c4af10)), ((uint64_t)(sub_143e2b930)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422a46f0)), ((uint64_t)(sub_1422a4730)), ((uint64_t)(sub_14235e6e0)));
        *(uint64_u *)&g_146c4adf9 = sub_1459aaea0();
        *(uint64_u *)&g_146c4ae95 = sub_1459aaeb0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459aaea0(void)
{
    return sub_1459aaec0();
}

uint64_t sub_1459aaeb0(void)
{
    return sub_1459aaf10();
}

uint64_t sub_1459aaec0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c4acd8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c4acd8)), ((uint64_t)(sub_143e2b950)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14224a8a0)), ((uint64_t)(sub_141fa9230)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459aaf10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c4ad58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c4ad58)), ((uint64_t)(sub_143e2b940)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14224a8a0)), ((uint64_t)(sub_141fa9230)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459aaf60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c4a9a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c4a9a8)), ((uint64_t)(sub_143e2ba00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e2ba10)), ((uint64_t)(sub_143e2ba40)), ((uint64_t)(sub_142643cd0)));
        *(uint64_u *)&g_146c4a857 = sub_1459aaff0();
        *(uint64_u *)&g_146c4a8b3 = sub_1459aafe0();
        *(uint64_u *)&g_146c4a90f = sub_1459aafe0();
        *(uint64_u *)&g_146c4a96b = sub_1459ab000();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459aafe0(void)
{
    return sub_1459ab010();
}

uint64_t sub_1459aaff0(void)
{
    return sub_1459ab0b0();
}

uint64_t sub_1459ab000(void)
{
    return sub_1459ab060();
}

uint64_t sub_1459ab010(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c4a090));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c4a090)), ((uint64_t)(sub_143e2bb10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c24fe0)), ((uint64_t)(sub_14124c6f0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ab060(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c4a5b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c4a5b0)), ((uint64_t)(sub_143e2ba50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14224a8a0)), ((uint64_t)(sub_141fa9230)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ab0b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c4a418));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c4a418)), ((uint64_t)(sub_143e2baa0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e2bab0)), ((uint64_t)(sub_143e2bae0)), ((uint64_t)(sub_142e80de0)));
        *(uint64_u *)&g_146c4a33e = sub_1459ab120();
        *(uint64_u *)&g_146c4a3da = sub_1459ab130();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ab120(void)
{
    return sub_1459ab140();
}

uint64_t sub_1459ab130(void)
{
    return sub_1459ab190();
}

uint64_t sub_1459ab140(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c4a118));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c4a118)), ((uint64_t)(sub_143e2bb00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a214f0)), ((uint64_t)(sub_1427d1380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ab190(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c4a1f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c4a1f8)), ((uint64_t)(sub_143e2baf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423cdc50)), ((uint64_t)(sub_141f6e880)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ab1e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c49e98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c49e98)), ((uint64_t)(sub_143e2bc10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e2bc20)), ((uint64_t)(sub_143e2bc50)), ((uint64_t)(sub_143e2bc60)));
        *(uint64_u *)&g_146c49b73 = sub_1459ab270();
        *(uint64_u *)&g_146c49d3a = sub_1459ab280();
        *(uint64_u *)&g_146c49dd6 = sub_1459ab290();
        *(uint64_u *)&g_146c49e5a = sub_141139e30();
        sub_141293be0(&g_146c49e16, 0x8451f94f);
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ab270(void)
{
    return sub_1459ab2a0();
}

uint64_t sub_1459ab280(void)
{
    return sub_1459ab2f0();
}

uint64_t sub_1459ab290(void)
{
    return sub_1459ab340();
}

uint64_t sub_1459ab2a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c49900));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c49900)), ((uint64_t)(sub_143e2bd10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e2bd20)), ((uint64_t)(sub_143e2bd50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ab2f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c49568));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c49568)), ((uint64_t)(sub_143e2bdb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e2bdc0)), ((uint64_t)(sub_143e2bdf0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ab340(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c499e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c499e8)), ((uint64_t)(sub_143e2bcc0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e2bcd0)), ((uint64_t)(sub_143e2bd00)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
