#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ad980.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c90520.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/peds/peds_141440680.h"
#include "americas/src/sub_story/game/peds/peds_141facec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420782a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c3960.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c43c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c43f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c4400.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c4410.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c4460.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c4470.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c4490.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c45a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c45b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c4670.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c4680.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c46f0.h"
#include "americas/src/sub_story/game/scene/scene_1448c4730.h"
#include "americas/src/sub_story/game/scene/scene_1448c4740.h"
#include "americas/src/sub_story/game/scene/scene_1448c4750.h"
#include "americas/src/sub_story/game/scene/scene_1448c4780.h"
#include "americas/src/sub_story/game/scene/scene_1448c4790.h"
#include "americas/src/sub_story/game/scene/scene_1448c47a0.h"
#include "americas/src/sub_story/game/scene/scene_1448c47d0.h"
#include "americas/src/sub_story/game/scene/scene_1448c47e0.h"
#include "americas/src/sub_story/game/scene/scene_1448c4810.h"
#include "americas/src/sub_story/game/scene/scene_1448c4820.h"
#include "americas/src/sub_story/game/scene/scene_1448c4850.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c4bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c4c60.h"
#include "americas/src/sub_story/game/task/ai_145765780.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/system/system_14594bd40.h"
#include "americas/src/sub_story/game/task/ai_145e7dc60.h"
#include "americas/src/sub_story/game/task/ai_145e7dc90.h"
#include "americas/src/sub_story/game/task/ai_145e7dca0.h"

uint64_t sub_1459ad980(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd7ee8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd7ee8)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448c4bc0)), ((uint64_t)(sub_1448c4bf0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459ad9e0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ad9e0(void)
{
    return sub_1459ad9f0();
}

uint64_t sub_1459ad9f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd8008));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd8008)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448c43c0)), ((uint64_t)(sub_1448c43f0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146d94345 = sub_1459adac0();
        *(uint64_u *)&g_146d943e1 = sub_1459adad0();
        *(uint64_u *)&g_146d9447d = sub_1459adae0();
        *(uint64_u *)&g_146d94519 = sub_1459adaf0();
        *(uint64_u *)&g_146d945b5 = sub_1459adb00();
        *(uint64_u *)&g_146d94651 = sub_1459adb10();
        *(uint64_u *)&g_146d946ed = sub_1459adb20();
        *(uint64_u *)&g_146d94789 = sub_1459adb30();
        *(uint64_u *)&g_146d94825 = sub_1459adb40();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140c90520());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459adac0(void)
{
    return sub_1459adb50();
}

uint64_t sub_1459adad0(void)
{
    return sub_1459adbf0();
}

uint64_t sub_1459adae0(void)
{
    return sub_1459add10();
}

uint64_t sub_1459adaf0(void)
{
    return sub_1459adcb0();
}

uint64_t sub_1459adb00(void)
{
    return sub_1459add70();
}

uint64_t sub_1459adb10(void)
{
    return sub_1459ade30();
}

uint64_t sub_1459adb20(void)
{
    return sub_1459adea0();
}

uint64_t sub_1459adb30(void)
{
    return sub_1459adba0();
}

uint64_t sub_1459adb40(void)
{
    return sub_1459addd0();
}

uint64_t sub_1459adb50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d94168));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d94168)), ((uint64_t)(sub_1448c4470)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420782a0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459adba0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d94210));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d94210)), ((uint64_t)(sub_1448c4460)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141facec0)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459adbf0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d93c10));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d93c10)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448c47e0)), ((uint64_t)(sub_145e7dca0)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459adc50());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459adc50(void)
{
    return sub_1459adc60();
}

uint64_t sub_1459adc60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d93bb0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d93bb0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448c4820)), ((uint64_t)(sub_1448c4850)), ((uint64_t)(sub_140c10490)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459adcb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d93c60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d93c60)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448c47a0)), ((uint64_t)(sub_145e7dc90)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459adc50());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459add10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d93cb0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d93cb0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448c4750)), ((uint64_t)(sub_1448c4780)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459adc50());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459add70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd8058));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd8058)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448c46f0)), ((uint64_t)(sub_145e7dc60)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459adc50());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459addd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d94268));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d94268)), ((uint64_t)(sub_1448c4400)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448c4410)), ((uint64_t)(sub_1448c4440)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146d94243, 0x66e58d41, 64, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ade30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d93de8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d93de8)), ((uint64_t)(sub_1448c4670)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448c4680)), ((uint64_t)(sub_1448c46b0)), ((uint64_t)(sub_1448c46c0)));
        *(uint64_u *)&g_146d93d28 = sub_14594c340();
        *(uint64_u *)&g_146d93dac = sub_141440680();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459adea0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd7fe0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd7fe0)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448c4490)), ((uint64_t)(sub_1448c44c0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146d93ffb = sub_141440680();
        *(uint64_u *)&g_146d94057 = sub_1459adf20();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145765780());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459adf20(void)
{
    return sub_1459adf30();
}

uint64_t sub_1459adf30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d93f70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d93f70)), ((uint64_t)(sub_1448c45a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448c45b0)), ((uint64_t)(sub_1448c45e0)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146d93e49, 0x7d0f14b0, 224, sub_140004380);
        sub_141293be0(&g_146d93e71, 0x89d3d38d);
        sub_141293be0(&g_146d93e99, 0xb7f21d1e);
        sub_141293be0(&g_146d93ec1, 0x151e12c4);
    }
    return (uint64_t)v1;
}
