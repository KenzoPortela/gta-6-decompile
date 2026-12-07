#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145a07f80.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/camera/camera_1404ddc70.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/script/script_1414a47e0.h"
#include "americas/src/sub_story/game/network/network_141a5bf10.h"
#include "americas/src/sub_story/game/audio/audio_14224e6e0.h"
#include "americas/src/sub_story/game/animation/animation_142351ff0.h"
#include "americas/src/sub_story/game/frontend/frontend_1423522d0.h"
#include "americas/src/sub_story/game/animation/animation_1423522e0.h"
#include "americas/src/sub_story/game/animation/animation_142352310.h"
#include "americas/src/sub_story/game/frontend/frontend_142352320.h"
#include "americas/src/sub_story/game/frontend/frontend_142382be0.h"
#include "americas/src/sub_story/game/scene/scene_142382bf0.h"
#include "americas/src/sub_story/game/scene/scene_142384d80.h"
#include "americas/src/sub_story/game/scene/scene_142384e80.h"
#include "americas/src/sub_story/game/scene/scene_142384e90.h"
#include "americas/src/sub_story/game/scene/scene_142384ea0.h"
#include "americas/src/sub_story/game/scene/scene_1423850f0.h"
#include "americas/src/sub_story/game/scene/scene_142385120.h"
#include "americas/src/sub_story/game/scene/scene_142385190.h"
#include "americas/src/sub_story/game/scene/scene_1423851f0.h"
#include "americas/src/sub_story/game/control/control_142385200.h"
#include "americas/src/sub_story/game/scene/scene_1423852d0.h"
#include "americas/src/sub_story/game/control/control_1423853b0.h"
#include "americas/src/sub_story/game/control/control_142385520.h"
#include "americas/src/sub_story/game/control/control_142385530.h"
#include "americas/src/sub_story/game/control/control_1423857e0.h"
#include "americas/src/sub_story/game/control/control_1423857f0.h"
#include "americas/src/sub_story/game/scene/scene_1423858c0.h"
#include "americas/src/sub_story/game/control/control_142385990.h"
#include "americas/src/sub_story/game/scene/scene_142385b00.h"
#include "americas/src/sub_story/game/scene/scene_142385b30.h"
#include "americas/src/sub_story/game/scene/scene_142385ba0.h"
#include "americas/src/sub_story/game/scene/scene_142385c00.h"
#include "americas/src/sub_story/game/scene/scene_142385d20.h"
#include "americas/src/sub_story/game/renderer/renderer_14576ef70.h"
#include "americas/src/sub_story/game/renderer/renderer_1457746c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457c6680.h"
#include "americas/src/sub_story/game/stats/stats_1457d2d90.h"
#include "americas/src/sub_story/game/stats/stats_1458b3000.h"
#include "americas/src/sub_story/game/stats/stats_14595d4a0.h"
#include "americas/src/sub_story/game/animation/animation_145bac1a0.h"

uint64_t sub_145a07f80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146862208));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146862208)), ((uint64_t)(sub_1404ddc70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145bac1a0)), ((uint64_t)(sub_142351ff0)), ((uint64_t)(sub_14224e6e0)));
        *(uint64_u *)&g_1468621cb = sub_145a07ff0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457c6680());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a07ff0(void)
{
    return sub_145a08000();
}

uint64_t sub_145a08000(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146862180));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146862180)), ((uint64_t)(sub_1423522d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423522e0)), ((uint64_t)(sub_142352310)), ((uint64_t)(sub_142352320)));
        *(uint64_u *)&g_1468620b3 = sub_145a08070();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14576ef70());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a08070(void)
{
    return sub_145a08080();
}

uint64_t sub_145a08080(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14687c4d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14687c4d0)), ((uint64_t)(class_1461c5770__vf2)));
        *(uint64_u *)&g_14687c0df = sub_145a080f0();
        *(uint64_u *)&g_14687c13b = sub_141a5bf10();
        *(uint64_u *)&g_14687c1c3 = sub_145a08100();
        *(uint64_u *)&g_14687c21f = sub_14595d630();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457d2d90());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a080f0(void)
{
    return sub_145a08150();
}

uint64_t sub_145a08100(void)
{
    return sub_145a08110();
}

uint64_t sub_145a08110(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14687c5d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14687c5d8)), ((uint64_t)(class_1461c5810__vf2)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458b30a0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a08150(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14687c900));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14687c900)), ((uint64_t)(sub_142385620)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142385630)), ((uint64_t)(sub_1414a47e0)), ((uint64_t)(sub_142385660)));
        *(uint64_u *)&g_14687c881 = sub_145a081b0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a081b0(void)
{
    return sub_145a081c0();
}

uint64_t sub_145a081c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14687d270));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14687d270)), ((uint64_t)(class_1461c5ae0__vf2)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142382bf0)), ((uint64_t)(sub_142382c20)), ((uint64_t)(sub_142382c30)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a08220());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a08220(void)
{
    return sub_145a08230();
}

uint64_t sub_145a08230(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14687d250));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14687d250)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142384520)), ((uint64_t)(sub_142384590)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a08290());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a08290(void)
{
    return sub_145a082a0();
}

uint64_t sub_145a082a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14687d230));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14687d230)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423845f0)), ((uint64_t)(sub_142384660)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_14687d1b1 = sub_145a08310();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457746c0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a08310(void)
{
    return sub_145a08320();
}

uint64_t sub_145a08320(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14687c808));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14687c808)), ((uint64_t)(class_1461ccce0__vf2)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423857f0)), ((uint64_t)(sub_142385860)), ((uint64_t)(sub_1423858c0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a08380());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a08380(void)
{
    return sub_145a08390();
}

uint64_t sub_145a08390(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14687c788));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14687c788)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142385990)), ((uint64_t)(sub_142385a00)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a083f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a083f0(void)
{
    return sub_145a08400();
}

uint64_t sub_145a08400(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14687c6c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14687c6c8)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142385b30)), ((uint64_t)(sub_142385ba0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_14687c649 = sub_145a08470();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457746c0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a08470(void)
{
    return sub_145a08480();
}

uint64_t sub_145a08480(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14687cf68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14687cf68)), ((uint64_t)(class_1461cd180__vf2)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142384a30)), ((uint64_t)(sub_142384aa0)), ((uint64_t)(sub_142384af0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a084e0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a084e0(void)
{
    return sub_145a084f0();
}

uint64_t sub_145a084f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14687cf40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14687cf40)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142384bc0)), ((uint64_t)(sub_142384c30)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a08550());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a08550(void)
{
    return sub_145a08560();
}

uint64_t sub_145a08560(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14687ce80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14687ce80)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142384cb0)), ((uint64_t)(sub_142384d20)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_14687ce01 = sub_145a085d0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457746c0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a085d0(void)
{
    return sub_145a085e0();
}

uint64_t sub_145a085e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14687cd10));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14687cd10)), ((uint64_t)(class_1461cd030__vf2)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142384ea0)), ((uint64_t)(sub_142384f10)), ((uint64_t)(sub_142384f60)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a08640());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a08640(void)
{
    return sub_145a08650();
}

uint64_t sub_145a08650(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14687cce8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14687cce8)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142385030)), ((uint64_t)(sub_1423850a0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a086b0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a086b0(void)
{
    return sub_145a086c0();
}

uint64_t sub_145a086c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14687cc28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14687cc28)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142385120)), ((uint64_t)(sub_142385190)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_14687cba9 = sub_145a08730();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457746c0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a08730(void)
{
    return sub_145a08740();
}

uint64_t sub_145a08740(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14687d140));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14687d140)), ((uint64_t)(class_1461cd290__vf2)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423846d0)), ((uint64_t)(sub_142384740)), ((uint64_t)(sub_142384790)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a087a0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a087a0(void)
{
    return sub_145a087b0();
}

uint64_t sub_145a087b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14687d118));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14687d118)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142384860)), ((uint64_t)(sub_1423848d0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a08810());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a08810(void)
{
    return sub_145a08820();
}

uint64_t sub_145a08820(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14687d058));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14687d058)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142384950)), ((uint64_t)(sub_1423849c0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_14687cfd9 = sub_145a08890();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457746c0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a08890(void)
{
    return sub_145a088a0();
}

uint64_t sub_145a088a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14687cb30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14687cb30)), ((uint64_t)(class_1461cced0__vf2)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142385200)), ((uint64_t)(sub_142385270)), ((uint64_t)(sub_1423852d0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a08900());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a08900(void)
{
    return sub_145a08910();
}

uint64_t sub_145a08910(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14687cab0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14687cab0)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423853b0)), ((uint64_t)(sub_142385420)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a08970());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a08970(void)
{
    return sub_145a08980();
}

uint64_t sub_145a08980(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14687c9f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14687c9f0)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142385550)), ((uint64_t)(sub_1423855c0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_14687c971 = sub_145a089f0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457746c0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a089f0(void)
{
    return sub_145a08a00();
}

uint64_t sub_145a08a00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14687cd88));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14687cd88)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142384d80)), ((uint64_t)(sub_142384dd0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457746c0());
    }
    return (uint64_t)v1;
}
