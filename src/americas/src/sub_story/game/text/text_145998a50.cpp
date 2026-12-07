#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145998a50.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/streaming/streaming_1407b9800.h"
#include "americas/src/sub_story/game/scene/scene_14095c7a0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bca00.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/peds/peds_14130d300.h"
#include "americas/src/sub_story/game/physics/physics_1413c0d90.h"
#include "americas/src/sub_story/game/renderer/renderer_14154a0a0.h"
#include "americas/src/sub_story/game/audio/audio_141f6e870.h"
#include "americas/src/sub_story/game/peds/peds_141fab810.h"
#include "americas/src/sub_story/game/renderer/renderer_141fbde60.h"
#include "americas/src/sub_story/game/peds/peds_141fc1ce0.h"
#include "americas/src/sub_story/game/audio/audio_141fd2060.h"
#include "americas/src/sub_story/game/animation/animation_142222a90.h"
#include "americas/src/sub_story/game/audio/audio_1422d2be0.h"
#include "americas/src/sub_story/game/system/system_1429cb230.h"
#include "americas/src/sub_story/game/network/network_142a46a70.h"
#include "americas/src/sub_story/game/network/network_142a46a80.h"
#include "americas/src/sub_story/game/network/network_142a46ab0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4ccf0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4cd00.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4cd30.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4cd40.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4cd70.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4cd80.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4cdb0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4cdc0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4cdf0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4ce00.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4ce10.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4ce50.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4ceb0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4cec0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4cef0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4cf10.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4cf20.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4cfa0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4cfb0.h"
#include "americas/src/sub_story/game/renderer/renderer_142a4cfc0.h"
#include "americas/src/sub_story/game/renderer/renderer_142a4cff0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142a4d000.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4d570.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4d580.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4d5b0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4d5e0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4d5f0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4d600.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4d610.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4d730.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4d740.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4d750.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4d780.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4d790.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4d7a0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4d7d0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4d7e0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4d7f0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4d820.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4d830.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4d840.h"
#include "americas/src/sub_story/game/renderer/renderer_143755e20.h"
#include "americas/src/sub_story/game/network/network_1457dca70.h"
#include "americas/src/sub_story/game/renderer/renderer_145834770.h"
#include "americas/src/sub_story/game/network/network_14583c000.h"
#include "americas/src/sub_story/game/stats/stats_145ec0450.h"
#include "americas/src/sub_story/game/stats/stats_145ec0470.h"

uint64_t sub_145998a50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14696e3f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14696e3f0)), ((uint64_t)(sub_145ec0470)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a4d2e0)), ((uint64_t)(sub_142a4d310)), ((uint64_t)(sub_142a4d320)));
        *(uint64_u *)&g_14696d997 = sub_145998b60();
        *(uint64_u *)&g_14696da1b = sub_145998b70();
        *(uint64_u *)&g_14696dae3 = sub_145998b80();
        *(uint64_u *)&g_14696dc4e = sub_145998b90();
        *(uint64_u *)&g_14696dd16 = sub_145998ba0();
        *(uint64_u *)&g_14696ddb6 = sub_145998bb0();
        *(uint64_u *)&g_14696de52 = sub_145998bc0();
        *(uint64_u *)&g_14696df26 = sub_145998bd0();
        *(uint64_u *)&g_14696dfee = sub_145998be0();
        *(uint64_u *)&g_14696e08e = sub_145998bf0();
        *(uint64_u *)&g_14696e246 = sub_145998c00();
        *(uint64_u *)&g_14696e372 = sub_145998c10();
        sub_141293be0(&g_14696de92, 0x124d1b59);
        sub_141293be0(&g_14696deba, 0x8cd9176);
    }
    return (uint64_t)v1;
}

uint64_t sub_145998b60(void)
{
    return sub_145998f80();
}

uint64_t sub_145998b70(void)
{
    return sub_145998e00();
}

uint64_t sub_145998b80(void)
{
    return sub_145998e60();
}

uint64_t sub_145998b90(void)
{
    return sub_145998ec0();
}

uint64_t sub_145998ba0(void)
{
    return sub_145998cc0();
}

uint64_t sub_145998bb0(void)
{
    return sub_145998d10();
}

uint64_t sub_145998bc0(void)
{
    return sub_145999050();
}

uint64_t sub_145998bd0(void)
{
    return sub_145999300();
}

uint64_t sub_145998be0(void)
{
    return sub_145998d60();
}

uint64_t sub_145998bf0(void)
{
    return sub_1459993e0();
}

uint64_t sub_145998c00(void)
{
    return sub_145998c20();
}

uint64_t sub_145998c10(void)
{
    return sub_145998db0();
}

uint64_t sub_145998c20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14696ee10));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14696ee10)), ((uint64_t)(sub_142a4cfa0)));
        *(uint64_u *)&g_14696ecad = sub_145998c60();
    }
    return (uint64_t)v1;
}

uint64_t sub_145998c60(void)
{
    return sub_145998c70();
}

uint64_t sub_145998c70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ba8160));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ba8160)), ((uint64_t)(sub_143756910)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2060)), ((uint64_t)(sub_141f6e870)), ((uint64_t)(sub_143756920)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145998cc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14696cf18));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14696cf18)), ((uint64_t)(sub_142a4d830)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a4d840)), ((uint64_t)(sub_14583c000)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145998d10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14696d6e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14696d6e0)), ((uint64_t)(sub_142a4d5f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fc1ce0)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145998d60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14696f390));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14696f390)), ((uint64_t)(sub_142a4cd70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a4cd80)), ((uint64_t)(sub_145834770)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145998db0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14696f478));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14696f478)), ((uint64_t)(sub_142a4cd30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a4cd40)), ((uint64_t)(sub_1457dca70)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145998e00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14696d790));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14696d790)), ((uint64_t)(sub_142a4d5e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fab810)), ((uint64_t)(sub_14095c7a0)), ((uint64_t)(sub_1422d2be0)));
        *(uint64_u *)&g_14696d755 = sub_14130d300();
    }
    return (uint64_t)v1;
}

uint64_t sub_145998e60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14696ef78));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14696ef78)), ((uint64_t)(sub_142a4cf10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429cb230)), ((uint64_t)(sub_141fbde60)), ((uint64_t)(sub_142a4cf20)));
        *(uint64_u *)&g_14696eed1 = sub_14154a0a0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145998ec0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14696f168));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14696f168)), ((uint64_t)(sub_142a4ce00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a4ce10)), ((uint64_t)(sub_145ec0450)), ((uint64_t)(sub_142a4ce50)));
        *(uint64_u *)&g_14696f0bd = sub_145998f20();
    }
    return (uint64_t)v1;
}

uint64_t sub_145998f20(void)
{
    return sub_145998f30();
}

uint64_t sub_145998f30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14696f068));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14696f068)), ((uint64_t)(sub_142a4ceb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a4cec0)), ((uint64_t)(sub_142a4cef0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145998f80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14696eb48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14696eb48)), ((uint64_t)(sub_142a4cfb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a4cfc0)), ((uint64_t)(sub_142a4cff0)), ((uint64_t)(sub_142a4d000)));
        *(uint64_u *)&g_14696ea41 = sub_145998ff0();
        *(uint64_u *)&g_14696eac5 = sub_145998ff0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145998ff0(void)
{
    return sub_145999000();
}

uint64_t sub_145999000(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14696e860));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14696e860)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1410bca00)), ((uint64_t)(sub_142a4d270)), ((uint64_t)(sub_140c10490)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145999050(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14696d688));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14696d688)), ((uint64_t)(sub_142a4d600)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a4d610)), ((uint64_t)(sub_142a4d640)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_14696d535 = sub_1459990d0();
        *(uint64_u *)&g_14696d591 = sub_1459990e0();
        *(uint64_u *)&g_14696d5ed = sub_1459990f0();
        *(uint64_u *)&g_14696d649 = sub_145999100();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459990d0(void)
{
    return sub_145999110();
}

uint64_t sub_1459990e0(void)
{
    return sub_145999280();
}

uint64_t sub_1459990f0(void)
{
    return sub_145999220();
}

uint64_t sub_145999100(void)
{
    return sub_145999160();
}

uint64_t sub_145999110(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14696cf70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14696cf70)), ((uint64_t)(sub_142a4d7e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a4d7f0)), ((uint64_t)(sub_142a4d820)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145999160(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14696d4e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14696d4e8)), ((uint64_t)(sub_142a4d730)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a46a80)), ((uint64_t)(sub_142a46ab0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_14696d4ab = sub_1459991c0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459991c0(void)
{
    return sub_1459991d0();
}

uint64_t sub_1459991d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146971e68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146971e68)), ((uint64_t)(sub_142a46a70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a46a80)), ((uint64_t)(sub_142a46ab0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145999220(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14696d460));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14696d460)), ((uint64_t)(sub_142a4d740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a4d750)), ((uint64_t)(sub_142a4d780)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_14696d43d, 0x1b4b7629, 128, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_145999280(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14696d390));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14696d390)), ((uint64_t)(sub_142a4d790)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a4d7a0)), ((uint64_t)(sub_142a4d7d0)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_14696cfc5, 0x8f8e8f11, 208, sub_140004380);
        sub_141293be0(&g_14696d0dc, 0x30dcf89b);
        sub_141293be0(&g_14696d104, 0x3ddbbb72);
    }
    return (uint64_t)v1;
}

uint64_t sub_145999300(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14696f650));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14696f650)), ((uint64_t)(sub_142a4ccf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a4cd00)), ((uint64_t)(sub_1413c0d90)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_14696f4d3 = sub_145999380();
        *(uint64_u *)&g_14696f52f = sub_145999380();
        *(uint64_u *)&g_14696f58b = sub_145999380();
        *(uint64_u *)&g_14696f5e7 = sub_145999380();
    }
    return (uint64_t)v1;
}

uint64_t sub_145999380(void)
{
    return sub_145999390();
}

uint64_t sub_145999390(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14696f2d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14696f2d0)), ((uint64_t)(sub_142a4cdb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a4cdc0)), ((uint64_t)(sub_142a4cdf0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459993e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14696d908));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14696d908)), ((uint64_t)(sub_142a4d570)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a4d580)), ((uint64_t)(sub_142a4d5b0)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_14696d7cd, 0x4a05fdf3, 176, sub_140004380);
        sub_141293be0(&g_14696d7f5, 0xeb904b55);
        sub_141293be0(&g_14696d81d, 0xfed1b8d0);
        sub_141293be0(&g_14696d845, 0xd93c4636);
        sub_141293be0(&g_14696d86d, 0x1f3c0a17);
        sub_141293be0(&g_14696d895, 0xce3ec585);
        sub_141293be0(&g_14696d8bd, 0x85e49995);
        sub_141293be0(&g_14696d8e5, 0x84a8a359);
    }
    return (uint64_t)v1;
}
