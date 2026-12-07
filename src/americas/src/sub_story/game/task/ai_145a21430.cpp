#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a21430.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e1f9f0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/peds/peds_141facec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/task/ai_14235ed60.h"
#include "americas/src/sub_story/game/task/ai_14235ed90.h"
#include "americas/src/sub_story/game/text/text_142ac6620.h"
#include "americas/src/sub_story/game/text/text_142ac6650.h"
#include "americas/src/sub_story/game/scene/scene_142e08680.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb3780.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb3790.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb37a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb37d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb3820.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb3830.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb3860.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb3870.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb3880.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb38b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb3910.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb3920.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb3950.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb3960.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb3970.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb3980.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb39b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb3a90.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb3aa0.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb3ad0.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb3ae0.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb3af0.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb3b20.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb3c20.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb3c30.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb3c40.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb3c70.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c14c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c14f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c17c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c17d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c17e0.h"
#include "americas/src/sub_story/game/physics/physics_144a7cb30.h"
#include "americas/src/sub_story/game/script/script_1457e6b20.h"
#include "americas/src/sub_story/game/streaming/streaming_145849310.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145918070.h"
#include "americas/src/sub_story/game/task/ai_1459228b0.h"
#include "americas/src/sub_story/game/vfx/vfx_145c37e00.h"

uint64_t sub_145a21430(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b08a48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b08a48)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432c14c0)), ((uint64_t)(sub_145c37e00)), ((uint64_t)(sub_1457e6b20)));
        *(uint64_u *)&g_146b075c6 = sub_145a215e0();
        *(uint64_u *)&g_146b0777a = sub_145a215f0();
        *(uint64_u *)&g_146b077d6 = sub_145a21600();
        *(uint64_u *)&g_146b07832 = sub_1459229c0();
        *(uint64_u *)&g_146b07aca = sub_145a21610();
        *(uint64_u *)&g_146b07bc6 = sub_145a21620();
        *(uint64_u *)&g_146b07c4a = sub_145a21630();
        *(uint64_u *)&g_146b07cf6 = sub_145922990();
        *(uint64_u *)&g_146b07d52 = sub_1459229a0();
        *(uint64_u *)&g_146b07dae = sub_1459229b0();
        *(uint64_u *)&g_146b07e86 = sub_145918070();
        *(uint64_u *)&g_146b07f22 = sub_145a21640();
        *(uint64_u *)&g_146b07fce = sub_145a21650();
        *(uint64_u *)&g_146b0802a = sub_145a21660();
        *(uint64_u *)&g_146b08086 = sub_145a21670();
        *(uint64_u *)&g_146b08222 = sub_145a21680();
        *(uint64_u *)&g_146b0837d = sub_145a215d0();
        *(uint64_u *)&g_146b08473 = sub_145a21690();
        *(uint64_u *)&g_146b085d3 = sub_145a216a0();
        *(uint64_u *)&g_146b089ca = sub_145849310();
        sub_141293be0(&g_146b07646, 0xf3211f50);
        sub_141293be0(&g_146b0766e, 0x6e6075a4);
        sub_141293be0(&g_146b07b82, 0x5c9279f5);
        sub_141293be0(&g_146b08302, 0x6686685c);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e1f9f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a215d0(void)
{
    return sub_145a216b0();
}

uint64_t sub_145a215e0(void)
{
    return sub_145a219d0();
}

uint64_t sub_145a215f0(void)
{
    return sub_145a21700();
}

uint64_t sub_145a21600(void)
{
    return sub_145a21750();
}

uint64_t sub_145a21610(void)
{
    return sub_145a217a0();
}

uint64_t sub_145a21620(void)
{
    return sub_145a217f0();
}

uint64_t sub_145a21630(void)
{
    return sub_145a21a20();
}

uint64_t sub_145a21640(void)
{
    return sub_145a21840();
}

uint64_t sub_145a21650(void)
{
    return sub_145a21a70();
}

uint64_t sub_145a21660(void)
{
    return sub_145a21890();
}

uint64_t sub_145a21670(void)
{
    return sub_145a218e0();
}

uint64_t sub_145a21680(void)
{
    return sub_145a21ae0();
}

uint64_t sub_145a21690(void)
{
    return sub_145a21930();
}

uint64_t sub_145a216a0(void)
{
    return sub_145a21980();
}

uint64_t sub_145a216b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dc9a50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dc9a50)), ((uint64_t)(sub_144a7cb30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_14222fd30)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a21700(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a52d38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a52d38)), ((uint64_t)(sub_142eb3c30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142eb3c40)), ((uint64_t)(sub_142eb3c70)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a21750(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a52df8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a52df8)), ((uint64_t)(sub_142eb3c20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235ed60)), ((uint64_t)(sub_14235ed90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a217a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a53238));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a53238)), ((uint64_t)(sub_142eb3ae0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142eb3af0)), ((uint64_t)(sub_142eb3b20)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a217f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a533b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a533b0)), ((uint64_t)(sub_142eb3a90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142eb3aa0)), ((uint64_t)(sub_142eb3ad0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a21840(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a53da8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a53da8)), ((uint64_t)(sub_142eb3970)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142eb3980)), ((uint64_t)(sub_142eb39b0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a21890(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a53f20));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a53f20)), ((uint64_t)(sub_142eb3960)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ac6620)), ((uint64_t)(sub_142ac6650)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a218e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a54078));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a54078)), ((uint64_t)(sub_142eb3910)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142eb3920)), ((uint64_t)(sub_142eb3950)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a21930(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a54468));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a54468)), ((uint64_t)(sub_142eb3820)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142eb3830)), ((uint64_t)(sub_142eb3860)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a21980(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a546f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a546f8)), ((uint64_t)(sub_142eb3780)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e09660)), ((uint64_t)(sub_142e09690)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a219d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b06f90));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b06f90)), ((uint64_t)(sub_1432c17d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432c17e0)), ((uint64_t)(sub_1432c1810)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a21a20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b07048));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b07048)), ((uint64_t)(sub_1432c17c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141facec0)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a21a70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a542a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a542a8)), ((uint64_t)(sub_142eb3870)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142eb3880)), ((uint64_t)(sub_142eb38b0)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146a540ff, 0x113fffbe, 176, sub_140004380);
        sub_141293be0(&g_146a5414f, 0xaa2b639b);
    }
    return (uint64_t)v1;
}

uint64_t sub_145a21ae0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a54628));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a54628)), ((uint64_t)(sub_142eb3790)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142eb37a0)), ((uint64_t)(sub_142eb37d0)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146a54517, 0x4f485502, 208, sub_140004380);
        sub_141293be0(&g_146a5453f, 0x51109753);
        sub_141293be0(&g_146a54567, 0xea0c262);
        sub_141293be0(&g_146a545b7, 0x3a2fb9af);
        sub_141293be0(&g_146a545df, 0xd12b2ade);
        sub_141293be0(&g_146a54607, 0xcd34be4d);
    }
    return (uint64_t)v1;
}
