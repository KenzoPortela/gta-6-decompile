#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1459001c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/frontend/frontend_14168bb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14182cc60.h"
#include "americas/src/sub_story/game/peds/peds_141fa9230.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff780.h"
#include "americas/src/sub_story/game/renderer/renderer_1420782a0.h"
#include "americas/src/sub_story/game/network/network_1420ab450.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/streaming/streaming_1422224f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14224a8a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/task/ai_14235e6e0.h"
#include "americas/src/sub_story/game/task/ai_142646d50.h"
#include "americas/src/sub_story/game/task/ai_14295f060.h"
#include "americas/src/sub_story/game/camera/camera_142c23790.h"
#include "americas/src/sub_story/game/audio/audio_142e80b30.h"
#include "americas/src/sub_story/game/animation/animation_143095dd0.h"
#include "americas/src/sub_story/game/animation/animation_143095de0.h"
#include "americas/src/sub_story/game/animation/animation_143095e10.h"
#include "americas/src/sub_story/game/animation/animation_143095e20.h"
#include "americas/src/sub_story/game/animation/animation_143095e30.h"
#include "americas/src/sub_story/game/animation/animation_143095e40.h"
#include "americas/src/sub_story/game/animation/animation_143095e50.h"
#include "americas/src/sub_story/game/animation/animation_143095ea0.h"
#include "americas/src/sub_story/game/animation/animation_143095eb0.h"
#include "americas/src/sub_story/game/animation/animation_143095ee0.h"
#include "americas/src/sub_story/game/animation/animation_143095fc0.h"
#include "americas/src/sub_story/game/animation/animation_143095fd0.h"
#include "americas/src/sub_story/game/animation/animation_143096000.h"
#include "americas/src/sub_story/game/animation/animation_143096010.h"
#include "americas/src/sub_story/game/animation/animation_143096020.h"
#include "americas/src/sub_story/game/animation/animation_143096030.h"
#include "americas/src/sub_story/game/animation/animation_143096040.h"
#include "americas/src/sub_story/game/animation/animation_143096070.h"
#include "americas/src/sub_story/game/animation/animation_143096080.h"
#include "americas/src/sub_story/game/animation/animation_143096090.h"
#include "americas/src/sub_story/game/animation/animation_1430960c0.h"
#include "americas/src/sub_story/game/animation/animation_1430960d0.h"
#include "americas/src/sub_story/game/animation/animation_1430960e0.h"
#include "americas/src/sub_story/game/animation/animation_143096110.h"
#include "americas/src/sub_story/game/animation/animation_143096120.h"
#include "americas/src/sub_story/game/animation/animation_143096130.h"
#include "americas/src/sub_story/game/animation/animation_143096160.h"
#include "americas/src/sub_story/game/animation/animation_143096170.h"
#include "americas/src/sub_story/game/animation/animation_1430961a0.h"
#include "americas/src/sub_story/game/animation/animation_1430961b0.h"
#include "americas/src/sub_story/game/animation/animation_1430961c0.h"
#include "americas/src/sub_story/game/animation/animation_1430961f0.h"
#include "americas/src/sub_story/game/animation/animation_143096200.h"
#include "americas/src/sub_story/game/animation/animation_143096210.h"
#include "americas/src/sub_story/game/animation/animation_143096240.h"
#include "americas/src/sub_story/game/animation/animation_143096250.h"
#include "americas/src/sub_story/game/animation/animation_143096260.h"
#include "americas/src/sub_story/game/animation/animation_143096290.h"
#include "americas/src/sub_story/game/animation/animation_1430962a0.h"
#include "americas/src/sub_story/game/animation/animation_1430962b0.h"
#include "americas/src/sub_story/game/animation/animation_1430962c0.h"
#include "americas/src/sub_story/game/animation/animation_1430962f0.h"
#include "americas/src/sub_story/game/animation/animation_143096300.h"
#include "americas/src/sub_story/game/animation/animation_143096310.h"
#include "americas/src/sub_story/game/animation/animation_143096340.h"
#include "americas/src/sub_story/game/animation/animation_143096350.h"
#include "americas/src/sub_story/game/animation/animation_143096360.h"
#include "americas/src/sub_story/game/animation/animation_143096390.h"
#include "americas/src/sub_story/game/animation/animation_1430963a0.h"
#include "americas/src/sub_story/game/animation/animation_1430963b0.h"
#include "americas/src/sub_story/game/animation/animation_1430963e0.h"
#include "americas/src/sub_story/game/animation/animation_1430963f0.h"
#include "americas/src/sub_story/game/animation/animation_143096400.h"
#include "americas/src/sub_story/game/animation/animation_143096430.h"
#include "americas/src/sub_story/game/animation/animation_143096440.h"
#include "americas/src/sub_story/game/frontend/frontend_143096450.h"
#include "americas/src/sub_story/game/streaming/streaming_143096490.h"
#include "americas/src/sub_story/game/animation/animation_1430964a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1430964b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1430964e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1430964f0.h"
#include "americas/src/sub_story/game/animation/animation_143096500.h"
#include "americas/src/sub_story/game/frontend/frontend_143096510.h"
#include "americas/src/sub_story/game/frontend/frontend_143096540.h"
#include "americas/src/sub_story/game/animation/animation_143096550.h"
#include "americas/src/sub_story/game/frontend/frontend_143096560.h"
#include "americas/src/sub_story/game/frontend/frontend_143096590.h"
#include "americas/src/sub_story/game/animation/animation_1430965a0.h"
#include "americas/src/sub_story/game/animation/animation_1430965e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1430965f0.h"
#include "americas/src/sub_story/game/frontend/frontend_143096620.h"
#include "americas/src/sub_story/game/animation/animation_143096630.h"
#include "americas/src/sub_story/game/animation/animation_143096640.h"
#include "americas/src/sub_story/game/animation/animation_143096670.h"
#include "americas/src/sub_story/game/animation/animation_143096680.h"
#include "americas/src/sub_story/game/animation/animation_143096690.h"
#include "americas/src/sub_story/game/animation/animation_1430966c0.h"
#include "americas/src/sub_story/game/animation/animation_1430966d0.h"
#include "americas/src/sub_story/game/animation/animation_1430966e0.h"
#include "americas/src/sub_story/game/animation/animation_1430966f0.h"
#include "americas/src/sub_story/game/animation/animation_143096720.h"
#include "americas/src/sub_story/game/animation/animation_143096730.h"
#include "americas/src/sub_story/game/frontend/frontend_143096740.h"
#include "americas/src/sub_story/game/frontend/frontend_143096770.h"
#include "americas/src/sub_story/game/animation/animation_143096780.h"
#include "americas/src/sub_story/game/animation/animation_143096790.h"
#include "americas/src/sub_story/game/animation/animation_1430967a0.h"
#include "americas/src/sub_story/game/animation/animation_1430967b0.h"
#include "americas/src/sub_story/game/animation/animation_1430967e0.h"
#include "americas/src/sub_story/game/script/script_1457e6af0.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/task/ai_145818620.h"
#include "americas/src/sub_story/game/streaming/streaming_14584a5c0.h"
#include "americas/src/sub_story/game/network/network_1458665c0.h"
#include "americas/src/sub_story/game/peds/peds_1458c7330.h"
#include "americas/src/sub_story/game/renderer/renderer_145cad2d0.h"
#include "americas/src/sub_story/game/system/system_145eaaee0.h"

uint64_t sub_1459001c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ab0258));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ab0258)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1458665c0)), ((uint64_t)(sub_142646d50)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1468d8c7d = sub_145900230();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145900230(void)
{
    return sub_145900240();
}

uint64_t sub_145900240(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aa8e98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aa8e98)), ((uint64_t)(sub_143095dd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143095de0)), ((uint64_t)(sub_143095e10)), ((uint64_t)(sub_143095e20)));
        *(uint64_u *)&g_146aa820d = sub_145900440();
        *(uint64_u *)&g_146aa8269 = sub_145900440();
        *(uint64_u *)&g_146aa82c5 = sub_145900450();
        *(uint64_u *)&g_146aa8321 = sub_145900450();
        *(uint64_u *)&g_146aa837d = sub_145900420();
        *(uint64_u *)&g_146aa83d9 = sub_145900420();
        *(uint64_u *)&g_146aa8435 = sub_145900420();
        *(uint64_u *)&g_146aa8491 = sub_145900420();
        *(uint64_u *)&g_146aa84ed = sub_145900420();
        *(uint64_u *)&g_146aa8549 = sub_145900420();
        *(uint64_u *)&g_146aa85a5 = sub_145900470();
        *(uint64_u *)&g_146aa8669 = sub_145900480();
        *(uint64_u *)&g_146aa8709 = sub_145900460();
        *(uint64_u *)&g_146aa8765 = sub_145900460();
        *(uint64_u *)&g_146aa87c1 = sub_145900490();
        *(uint64_u *)&g_146aa881d = sub_1459004a0();
        *(uint64_u *)&g_146aa8879 = sub_1459004b0();
        *(uint64_u *)&g_146aa88d5 = sub_1459004c0();
        *(uint64_u *)&g_146aa8931 = sub_1459004d0();
        *(uint64_u *)&g_146aa898d = sub_1459004e0();
        *(uint64_u *)&g_146aa89e9 = sub_1459004f0();
        *(uint64_u *)&g_146aa8a85 = sub_145900430();
        *(uint64_u *)&g_146aa8ae1 = sub_145900430();
        *(uint64_u *)&g_146aa8b3d = sub_145900430();
        *(uint64_u *)&g_146aa8b99 = sub_145900430();
        *(uint64_u *)&g_146aa8bf5 = sub_145900430();
        *(uint64_u *)&g_146aa8c51 = sub_145900500();
        *(uint64_u *)&g_146aa8cad = sub_145900510();
        *(uint64_u *)&g_146aa8d09 = sub_145900520();
        *(uint64_u *)&g_146aa8d65 = sub_145900530();
        *(uint64_u *)&g_146aa8e01 = sub_145900540();
        *(uint64_u *)&g_146aa8e5d = sub_145900550();
    }
    return (uint64_t)v1;
}

uint64_t sub_145900420(void)
{
    return sub_1459005b0();
}

uint64_t sub_145900430(void)
{
    return sub_145900560();
}

uint64_t sub_145900440(void)
{
    return sub_1459007a0();
}

uint64_t sub_145900450(void)
{
    return sub_145900df0();
}

uint64_t sub_145900460(void)
{
    return sub_1459007f0();
}

uint64_t sub_145900470(void)
{
    return sub_145900f70();
}

uint64_t sub_145900480(void)
{
    return sub_1459009e0();
}

uint64_t sub_145900490(void)
{
    return sub_145900c10();
}

uint64_t sub_1459004a0(void)
{
    return sub_145900c60();
}

uint64_t sub_1459004b0(void)
{
    return sub_145900a80();
}

uint64_t sub_1459004c0(void)
{
    return sub_145900b20();
}

uint64_t sub_1459004d0(void)
{
    return sub_145900b70();
}

uint64_t sub_1459004e0(void)
{
    return sub_145900990();
}

uint64_t sub_1459004f0(void)
{
    return sub_145901100();
}

uint64_t sub_145900500(void)
{
    return sub_145900cb0();
}

uint64_t sub_145900510(void)
{
    return sub_145900d00();
}

uint64_t sub_145900520(void)
{
    return sub_145900d50();
}

uint64_t sub_145900530(void)
{
    return sub_145900fd0();
}

uint64_t sub_145900540(void)
{
    return sub_145900da0();
}

uint64_t sub_145900550(void)
{
    return sub_145901090();
}

uint64_t sub_145900560(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aa7908));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aa7908)), ((uint64_t)(sub_143096160)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143096170)), ((uint64_t)(sub_1430961a0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459005b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aa6b00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aa6b00)), ((uint64_t)(sub_1430964a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1430964b0)), ((uint64_t)(sub_1430964e0)), ((uint64_t)(sub_1430964f0)));
        *(uint64_u *)&g_146aa67a1 = sub_145900730();
        *(uint64_u *)&g_146aa683d = sub_145900680();
        *(uint64_u *)&g_146aa6899 = sub_145900680();
        *(uint64_u *)&g_146aa68f5 = sub_145900680();
        *(uint64_u *)&g_146aa6951 = sub_145900680();
        *(uint64_u *)&g_146aa69ad = sub_1459006a0();
        *(uint64_u *)&g_146aa6a09 = sub_145900690();
        *(uint64_u *)&g_146aa6a65 = sub_145900690();
        *(uint64_u *)&g_146aa6ac1 = sub_1459006b0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145900680(void)
{
    return sub_1459006c0();
}

uint64_t sub_145900690(void)
{
    return sub_145900860();
}

uint64_t sub_1459006a0(void)
{
    return sub_145900a30();
}

uint64_t sub_1459006b0(void)
{
    return sub_145900ad0();
}

uint64_t sub_1459006c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aa5b08));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aa5b08)), ((uint64_t)(sub_143096730)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143096740)), ((uint64_t)(sub_143096770)), ((uint64_t)(sub_14235e6e0)));
        *(uint64_u *)&g_146aa59f3 = sub_145900740();
        *(uint64_u *)&g_146aa5a8f = sub_145900730();
    }
    return (uint64_t)v1;
}

uint64_t sub_145900730(void)
{
    return sub_145900750();
}

uint64_t sub_145900740(void)
{
    return sub_145900940();
}

uint64_t sub_145900750(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aa5978));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aa5978)), ((uint64_t)(sub_143096780)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14224a8a0)), ((uint64_t)(sub_141fa9230)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459007a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aa5838));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aa5838)), ((uint64_t)(sub_1430967a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1430967b0)), ((uint64_t)(sub_1430967e0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459007f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aa7538));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aa7538)), ((uint64_t)(sub_143096250)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143096260)), ((uint64_t)(sub_143096290)), ((uint64_t)(sub_142e80de0)));
        *(uint64_u *)&g_146aa748f = sub_145900850();
    }
    return (uint64_t)v1;
}

uint64_t sub_145900850(void)
{
    return sub_145900bc0();
}

uint64_t sub_145900860(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aa61b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aa61b8)), ((uint64_t)(sub_143096550)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143096560)), ((uint64_t)(sub_143096590)), ((uint64_t)(sub_1430965a0)));
        *(uint64_u *)&g_146aa60c9 = sub_1459008d0();
        *(uint64_u *)&g_146aa6125 = sub_1459008d0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459008d0(void)
{
    return sub_1459008e0();
}

uint64_t sub_1459008e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aa6068));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aa6068)), ((uint64_t)(sub_1430965e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1430965f0)), ((uint64_t)(sub_143096620)), ((uint64_t)(sub_142e80de0)));
        *(uint64_u *)&g_146aa5fe9 = sub_145900730();
    }
    return (uint64_t)v1;
}

uint64_t sub_145900940(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aa58f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aa58f0)), ((uint64_t)(sub_143096790)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14224a8a0)), ((uint64_t)(sub_141fa9230)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145900990(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aa5bf0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aa5bf0)), ((uint64_t)(sub_1430966e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1430966f0)), ((uint64_t)(sub_143096720)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459009e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aa5cd8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aa5cd8)), ((uint64_t)(sub_1430966d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142960060)), ((uint64_t)(sub_145cad2d0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145900a30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aa5d68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aa5d68)), ((uint64_t)(sub_143096680)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143096690)), ((uint64_t)(sub_1430966c0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145900a80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aa5ea8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aa5ea8)), ((uint64_t)(sub_143096630)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143096640)), ((uint64_t)(sub_143096670)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145900ad0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aa6328));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aa6328)), ((uint64_t)(sub_143096500)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143096510)), ((uint64_t)(sub_143096540)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145900b20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aa6e78));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aa6e78)), ((uint64_t)(sub_143096350)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143096360)), ((uint64_t)(sub_143096390)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145900b70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aa6f60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aa6f60)), ((uint64_t)(sub_143096300)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143096310)), ((uint64_t)(sub_143096340)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145900bc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aa7358));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aa7358)), ((uint64_t)(sub_1430962a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c23790)), ((uint64_t)(sub_1457e6af0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145900c10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aa7770));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aa7770)), ((uint64_t)(sub_143096200)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143096210)), ((uint64_t)(sub_143096240)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145900c60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aa7878));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aa7878)), ((uint64_t)(sub_1430961b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1430961c0)), ((uint64_t)(sub_1430961f0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145900cb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aa79e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aa79e0)), ((uint64_t)(sub_1430960d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1430960e0)), ((uint64_t)(sub_143096110)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145900d00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aa7a68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aa7a68)), ((uint64_t)(sub_143096080)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143096090)), ((uint64_t)(sub_1430960c0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145900d50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aa7b18));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aa7b18)), ((uint64_t)(sub_143096030)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143096040)), ((uint64_t)(sub_143096070)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145900da0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aa7d38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aa7d38)), ((uint64_t)(sub_143095fc0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143095fd0)), ((uint64_t)(sub_143096000)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145900df0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aa7280));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aa7280)), ((uint64_t)(sub_1430962b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1430962c0)), ((uint64_t)(sub_1430962f0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146aa6fc1 = sub_145900eb0();
        *(uint64_u *)&g_146aa701d = sub_145900eb0();
        *(uint64_u *)&g_146aa7079 = sub_145900eb0();
        *(uint64_u *)&g_146aa70d5 = sub_145900eb0();
        *(uint64_u *)&g_146aa7131 = sub_145900ec0();
        *(uint64_u *)&g_146aa718d = sub_145900ec0();
        *(uint64_u *)&g_146aa71e9 = sub_145900ec0();
        *(uint64_u *)&g_146aa7245 = sub_145900ec0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145900eb0(void)
{
    return sub_145900ed0();
}

uint64_t sub_145900ec0(void)
{
    return sub_145900f20();
}

uint64_t sub_145900ed0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aa6d08));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aa6d08)), ((uint64_t)(sub_1430963f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143096400)), ((uint64_t)(sub_143096430)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145900f20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aa6d98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aa6d98)), ((uint64_t)(sub_1430963a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1430963b0)), ((uint64_t)(sub_1430963e0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145900f70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aa6c28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aa6c28)), ((uint64_t)(sub_143096440)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143096450)), ((uint64_t)(sub_14168bb00)), ((uint64_t)(sub_143096490)));
        *(uint64_u *)&g_146aa6be9 = sub_145900420();
    }
    return (uint64_t)v1;
}

uint64_t sub_145900fd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aa7c88));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aa7c88)), ((uint64_t)(sub_143096010)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab450)), ((uint64_t)(sub_145eaaee0)), ((uint64_t)(sub_1422a4070)));
        *(uint64_u *)&g_146aa7c0d = sub_145901030();
    }
    return (uint64_t)v1;
}

uint64_t sub_145901030(void)
{
    return sub_145901040();
}

uint64_t sub_145901040(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aa7b98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aa7b98)), ((uint64_t)(sub_143096020)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420782a0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145901090(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aa8188));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aa8188)), ((uint64_t)(sub_143095e30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_1422a4070)));
        *(uint64_u *)&g_146aa8107 = sub_1459010f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459010f0(void)
{
    return sub_145901160();
}

uint64_t sub_145901100(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aa7960));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aa7960)), ((uint64_t)(sub_143096120)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143096130)), ((uint64_t)(sub_14584a5c0)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145900430());
    }
    return (uint64_t)v1;
}

uint64_t sub_145901160(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aa8090));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aa8090)), ((uint64_t)(sub_143095e40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143095e50)), ((uint64_t)(sub_14182cc60)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146aa7f9f = sub_1458c73a0();
        *(uint64_u *)&g_146aa7ffb = sub_1458c73a0();
        *(uint64_u *)&g_146aa8057 = sub_1459011e0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459011e0(void)
{
    return sub_1459011f0();
}

uint64_t sub_1459011f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aa7f50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aa7f50)), ((uint64_t)(sub_143095ea0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143095eb0)), ((uint64_t)(sub_143095ee0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
