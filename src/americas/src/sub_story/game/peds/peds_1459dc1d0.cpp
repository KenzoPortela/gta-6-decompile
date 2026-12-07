#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459dc1d0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/system/system_14146d9d0.h"
#include "americas/src/sub_story/game/network/network_141494ec0.h"
#include "americas/src/sub_story/game/peds/peds_1414b4a40.h"
#include "americas/src/sub_story/game/network/network_141924d20.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/peds/peds_141fa9230.h"
#include "americas/src/sub_story/game/stats/stats_141fb30e0.h"
#include "americas/src/sub_story/game/scene/scene_141fdc620.h"
#include "americas/src/sub_story/game/renderer/renderer_1420782a0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/frontend/frontend_14224a8a0.h"
#include "americas/src/sub_story/game/animation/animation_1423cdbe0.h"
#include "americas/src/sub_story/game/system/system_1428c6390.h"
#include "americas/src/sub_story/game/audio/audio_142a214f0.h"
#include "americas/src/sub_story/game/script/script_142ac59a0.h"
#include "americas/src/sub_story/game/scene/scene_142ae7300.h"
#include "americas/src/sub_story/game/task/ai_142dd2d20.h"
#include "americas/src/sub_story/game/task/ai_142dd2d50.h"
#include "americas/src/sub_story/game/frontend/frontend_142dd2d60.h"
#include "americas/src/sub_story/game/peds/peds_1457b8000.h"
#include "americas/src/sub_story/game/animation/animation_1459355a0.h"
#include "americas/src/sub_story/game/peds/peds_145944ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_145964480.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdd550.h"
#include "americas/src/sub_story/game/renderer/renderer_145d0ff50.h"
#include "americas/src/sub_story/game/system/system_145eaaf40.h"
#include "americas/src/sub_story/game/system/system_145eb30a0.h"
#include "americas/src/sub_story/game/scene/scene_145ecb950.h"

uint64_t sub_1459dc1d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a227f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a227f8)), ((uint64_t)(sub_145ecb950)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142dd2d20)), ((uint64_t)(sub_142dd2d50)), ((uint64_t)(sub_142dd2d60)));
        *(uint64_u *)&g_146a22589 = sub_1459dc250();
        *(uint64_u *)&g_146a22629 = sub_1459dc260();
        *(uint64_u *)&g_146a226ad = sub_145935610();
        *(uint64_u *)&g_146a22775 = sub_1459dc270();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459dc250(void)
{
    return sub_1459dc550();
}

uint64_t sub_1459dc260(void)
{
    return sub_1459dc2d0();
}

uint64_t sub_1459dc270(void)
{
    return sub_1459dc280();
}

uint64_t sub_1459dc280(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a20e08));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a20e08)), ((uint64_t)(sub_142dd39e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ae7300)), ((uint64_t)(sub_1457b8000)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459dc2d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a22500));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a22500)), ((uint64_t)(sub_142dd35b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142dd35c0)), ((uint64_t)(sub_142ac59a0)), ((uint64_t)(sub_142dd35f0)));
        *(uint64_u *)&g_146a222ed = sub_1459dc350();
        *(uint64_u *)&g_146a223b5 = sub_1459dc360();
        *(uint64_u *)&g_146a2247d = sub_1459dc370();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459dc350(void)
{
    return sub_1459dc380();
}

uint64_t sub_1459dc360(void)
{
    return sub_1459dc3d0();
}

uint64_t sub_1459dc370(void)
{
    return sub_1459dc420();
}

uint64_t sub_1459dc380(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a21e38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a21e38)), ((uint64_t)(sub_142dd37c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_145eb3260)), ((uint64_t)(sub_14222fd30)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459dc3d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a21eb0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a21eb0)), ((uint64_t)(sub_142dd37b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420782a0)), ((uint64_t)(sub_145eaaf40)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459dc420(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a22188));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a22188)), ((uint64_t)(sub_142dd3690)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_142dd36a0)));
        *(uint64_u *)&g_146a2210b = sub_1459dc480();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459dc480(void)
{
    return sub_1459dc490();
}

uint64_t sub_1459dc490(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a220b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a220b8)), ((uint64_t)(sub_142dd3740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142dd3750)), ((uint64_t)(sub_142dd3780)), ((uint64_t)(sub_1423cdbe0)));
        *(uint64_u *)&g_146a22011 = sub_1459dc4f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459dc4f0(void)
{
    return sub_1459dc500();
}

uint64_t sub_1459dc500(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a21f30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a21f30)), ((uint64_t)(sub_142dd37a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14224a8a0)), ((uint64_t)(sub_141fa9230)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459dc550(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a21d38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a21d38)), ((uint64_t)(sub_142dd37d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142dd37e0)), ((uint64_t)(sub_1419c9f00)), ((uint64_t)(sub_142dd3810)));
        *(uint64_u *)&g_146a214f9 = sub_1459dc640();
        *(uint64_u *)&g_146a2176f = sub_145944ec0();
        *(uint64_u *)&g_146a21a3f = sub_1459dc650();
        *(uint64_u *)&g_146a21b16 = sub_1459dc660();
        sub_141293be0(&g_146a2188b, 0xce1ec9bb);
        sub_141293be0(&g_146a218b3, 0xd64f19b);
        sub_141293be0(&g_146a218db, 0x9a1ab03e);
        sub_141293be0(&g_146a21903, 0x135be536);
        sub_141293be0(&g_146a2192b, 0x8167d810);
    }
    return (uint64_t)v1;
}

uint64_t sub_1459dc640(void)
{
    return sub_1459dc6c0();
}

uint64_t sub_1459dc650(void)
{
    return sub_1459dc670();
}

uint64_t sub_1459dc660(void)
{
    return sub_1459dc780();
}

uint64_t sub_1459dc670(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a211f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a211f8)), ((uint64_t)(sub_142dd3880)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142dd3890)), ((uint64_t)(sub_145d10250)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459dc6c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a21460));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a21460)), ((uint64_t)(sub_142dd3820)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145964480)), ((uint64_t)(sub_142dd3830)), ((uint64_t)(sub_142dd3840)));
        *(uint64_u *)&g_146a213e7 = sub_1459dc720();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459dc720(void)
{
    return sub_1459dc730();
}

uint64_t sub_1459dc730(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a21288));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a21288)), ((uint64_t)(sub_142dd3870)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428c6390)), ((uint64_t)(sub_141fb30e0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459dc780(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a21100));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a21100)), ((uint64_t)(sub_142dd38c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142dd38d0)), ((uint64_t)(sub_1414b4a40)), ((uint64_t)(sub_142dd3900)));
        *(uint64_u *)&g_146a20f1f = sub_1459dc800();
        *(uint64_u *)&g_146a20fbb = sub_1459dc810();
        *(uint64_u *)&g_146a21057 = sub_1459dc820();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459dc800(void)
{
    return sub_1459dc830();
}

uint64_t sub_1459dc810(void)
{
    return sub_1459dc900();
}

uint64_t sub_1459dc820(void)
{
    return sub_1459dca40();
}

uint64_t sub_1459dc830(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a204d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a204d0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142dd3dc0)), ((uint64_t)(sub_141494ec0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a20497 = sub_140435740();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459dc8a0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459dc8a0(void)
{
    return sub_1459dc8b0();
}

uint64_t sub_1459dc8b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a20430));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a20430)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142dd3e70)), ((uint64_t)(sub_142dd3ea0)), ((uint64_t)(sub_140c10490)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459dc900(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a20848));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a20848)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142dd3bb0)), ((uint64_t)(sub_14146d9d0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a2080f = sub_140435740();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459dc970());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459dc970(void)
{
    return sub_1459dc980();
}

uint64_t sub_1459dc980(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a207c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a207c0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142dd3d20)), ((uint64_t)(sub_142dd3d60)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a2067e = sub_1459dc9e0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459dc9e0(void)
{
    return sub_1459dc9f0();
}

uint64_t sub_1459dc9f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a205f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a205f0)), ((uint64_t)(sub_142dd3d80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142dd3d90)), ((uint64_t)(sub_141fdc620)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459dca40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a20a70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a20a70)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142dd3a20)), ((uint64_t)(sub_141924d20)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a20a37 = sub_140435740();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459dcab0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459dcab0(void)
{
    return sub_1459dcac0();
}

uint64_t sub_1459dcac0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a209e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a209e8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142dd3b60)), ((uint64_t)(sub_142dd3b90)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a2096b = sub_1459dcb20();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459dcb20(void)
{
    return sub_1459dcb30();
}

uint64_t sub_1459dcb30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a208c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a208c8)), ((uint64_t)(sub_142dd3ba0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a214f0)), ((uint64_t)(sub_145cdd550)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
