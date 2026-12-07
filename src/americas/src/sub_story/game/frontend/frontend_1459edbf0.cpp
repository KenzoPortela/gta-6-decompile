#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1459edbf0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/text/text_141be6350.h"
#include "americas/src/sub_story/game/streaming/streaming_141fc1d60.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/renderer/renderer_1420782a0.h"
#include "americas/src/sub_story/game/network/network_1420ab450.h"
#include "americas/src/sub_story/game/network/network_1420ab860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/animation/animation_142222a90.h"
#include "americas/src/sub_story/game/animation/animation_1423cde50.h"
#include "americas/src/sub_story/game/peds/peds_1424a4ac0.h"
#include "americas/src/sub_story/game/peds/peds_1424a5490.h"
#include "americas/src/sub_story/game/frontend/frontend_142a465c0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a465d0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a46600.h"
#include "americas/src/sub_story/game/frontend/frontend_142a46620.h"
#include "americas/src/sub_story/game/frontend/frontend_142a46630.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4d8e0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4d8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4d920.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4d930.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4dcc0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4dcd0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4dd00.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4dd10.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4dd20.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4dd70.h"
#include "americas/src/sub_story/game/streaming/streaming_142a4dd80.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4ddb0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4ddc0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4ddd0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4de00.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4de10.h"
#include "americas/src/sub_story/game/streaming/streaming_142a4de40.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4de70.h"
#include "americas/src/sub_story/game/streaming/streaming_142a4de80.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4dea0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4deb0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4dec0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4df00.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4df10.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4df50.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4df70.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4df80.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4df90.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ac2f0.h"
#include "americas/src/sub_story/game/system/system_145eaaee0.h"
#include "americas/src/sub_story/game/system/system_145eaaf40.h"
#include "americas/src/sub_story/game/stats/stats_145ec04d0.h"
#include "americas/src/sub_story/game/stats/stats_145ec04e0.h"
#include "americas/src/sub_story/game/stats/stats_145ec0500.h"
#include "americas/src/sub_story/game/stats/stats_145ec0520.h"
#include "americas/src/sub_story/game/stats/stats_145ec0540.h"

uint64_t sub_1459edbf0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14696c818));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14696c818)), ((uint64_t)(sub_142a4d8e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a4d8f0)), ((uint64_t)(sub_142a4d920)), ((uint64_t)(sub_142a4d930)));
        *(uint64_u *)&g_14696c405 = sub_1459edcb0();
        *(uint64_u *)&g_14696c4a1 = sub_1459edcc0();
        *(uint64_u *)&g_14696c53d = sub_1459edcd0();
        *(uint64_u *)&g_14696c5d9 = sub_1459edce0();
        *(uint64_u *)&g_14696c675 = sub_1459edcf0();
        *(uint64_u *)&g_14696c6d1 = sub_1459edd00();
        *(uint64_u *)&g_14696c755 = sub_1459edd10();
        sub_141be6350(&g_14696c371, ((void *)("initValue")), ((void *)("minimap_v2")));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459edcb0(void)
{
    return sub_1459ee090();
}

uint64_t sub_1459edcc0(void)
{
    return sub_1459edf40();
}

uint64_t sub_1459edcd0(void)
{
    return sub_1459ede10();
}

uint64_t sub_1459edce0(void)
{
    return sub_1459edd20();
}

uint64_t sub_1459edcf0(void)
{
    return sub_1459eded0();
}

uint64_t sub_1459edd00(void)
{
    return sub_1459edd70();
}

uint64_t sub_1459edd10(void)
{
    return sub_1459eddc0();
}

uint64_t sub_1459edd20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14696b670));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14696b670)), ((uint64_t)(sub_142a4de00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a4de10)), ((uint64_t)(sub_145ec0500)), ((uint64_t)(sub_142a4de40)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459edd70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14696c248));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14696c248)), ((uint64_t)(sub_142a4dd00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a4ac0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459eddc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14696c328));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14696c328)), ((uint64_t)(sub_142a4dcc0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a4dcd0)), ((uint64_t)(sub_145ec04d0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ede10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14696b3e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14696b3e0)), ((uint64_t)(sub_142a4de70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab450)), ((uint64_t)(sub_145eaaee0)), ((uint64_t)(sub_142a4de80)));
        *(uint64_u *)&g_14696b361 = sub_1459ede70();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ede70(void)
{
    return sub_1459ede80();
}

uint64_t sub_1459ede80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14696b2d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14696b2d8)), ((uint64_t)(sub_142a4dea0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab860)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459eded0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14696c160));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14696c160)), ((uint64_t)(sub_142a4dd10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_142a4dd20)));
        *(uint64_u *)&g_14696c0e7 = sub_1459edf30();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459edf30(void)
{
    return sub_1459ee100();
}

uint64_t sub_1459edf40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14696b170));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14696b170)), ((uint64_t)(sub_142a4deb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a4dec0)), ((uint64_t)(sub_145ec0520)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_14696b0d7 = sub_1459edfb0();
        *(uint64_u *)&g_14696b133 = sub_1459edfb0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459edfb0(void)
{
    return sub_1459edfc0();
}

uint64_t sub_1459edfc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14696b058));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14696b058)), ((uint64_t)(sub_142a4df00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a4df10)), ((uint64_t)(sub_142a4df50)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_14696af65 = sub_1459ee020();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ee020(void)
{
    return sub_1459ee030();
}

uint64_t sub_1459ee030(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14696af18));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14696af18)), ((uint64_t)(sub_142a4df70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fc1d60)), ((uint64_t)(sub_1423cde50)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_14696aeb3, 0x6e3c5c6b, 80, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ee090(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14696ae70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14696ae70)), ((uint64_t)(sub_142a4df80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a4df90)), ((uint64_t)(sub_145ec0540)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_14696ada7, 0x6e3c5c6b, 64, sub_140004380);
        sub_141293be0(&g_14696ae0f, 0x6e3c5c6b);
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ee100(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14696c048));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14696c048)), ((uint64_t)(sub_142a4dd70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a4dd80)), ((uint64_t)(sub_1459ac2f0)), ((uint64_t)(sub_142a4ddb0)));
        *(uint64_u *)&g_14696bda3 = sub_1459ee190();
        *(uint64_u *)&g_14696be3f = sub_1459ee1a0();
        *(uint64_u *)&g_14696bf03 = sub_1459ee1b0();
        *(uint64_u *)&g_14696bfcb = sub_1459ee1c0();
        sub_141293be0(&g_14696bca3, 0xfc429ad3);
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ee190(void)
{
    return sub_1459ee1d0();
}

uint64_t sub_1459ee1a0(void)
{
    return sub_1459ee2c0();
}

uint64_t sub_1459ee1b0(void)
{
    return sub_1459ee220();
}

uint64_t sub_1459ee1c0(void)
{
    return sub_1459ee270();
}

uint64_t sub_1459ee1d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14696b978));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14696b978)), ((uint64_t)(sub_142a4ddc0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a4ddd0)), ((uint64_t)(sub_145ec04e0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ee220(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469728d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469728d8)), ((uint64_t)(sub_142a46630)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a5490)), ((uint64_t)(sub_145955790)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ee270(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146972958));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146972958)), ((uint64_t)(sub_142a46620)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420782a0)), ((uint64_t)(sub_145eaaf40)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ee2c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146972a60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146972a60)), ((uint64_t)(sub_142a465c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a465d0)), ((uint64_t)(sub_142a46600)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
