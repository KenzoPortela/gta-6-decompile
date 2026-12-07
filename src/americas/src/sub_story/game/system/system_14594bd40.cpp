#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14594bd40.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/text/text_14042ab30.h"
#include "americas/src/sub_story/game/renderer/renderer_14042aba0.h"
#include "americas/src/sub_story/game/audio/audio_140633160.h"
#include "americas/src/sub_story/game/audio/audio_140633460.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/audio/audio_14067eed0.h"
#include "americas/src/sub_story/game/task/ai_14068e8f0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c90520.h"
#include "americas/src/sub_story/game/audio/audio_140d859a0.h"
#include "americas/src/sub_story/game/network/network_1411913c0.h"
#include "americas/src/sub_story/game/peds/peds_141440680.h"
#include "americas/src/sub_story/game/network/network_141917f20.h"
#include "americas/src/sub_story/game/audio/audio_141f6e870.h"
#include "americas/src/sub_story/game/audio/audio_141fefc70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134b90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134e20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143135020.h"
#include "americas/src/sub_story/game/streaming/streaming_1448c3280.h"
#include "americas/src/sub_story/game/streaming/streaming_1448c3380.h"
#include "americas/src/sub_story/game/task/ai_1448c6060.h"
#include "americas/src/sub_story/game/task/ai_1448c6070.h"
#include "americas/src/sub_story/game/task/ai_1448c60a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c8d80.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d3b60.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d3b90.h"
#include "americas/src/sub_story/game/renderer/renderer_144ca5c40.h"
#include "americas/src/sub_story/game/renderer/renderer_144ca5c50.h"
#include "americas/src/sub_story/game/renderer/renderer_144ca5cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ca6bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ca6c60.h"
#include "americas/src/sub_story/game/renderer/renderer_144ca6c90.h"
#include "americas/src/sub_story/game/renderer/renderer_144ca6e20.h"
#include "americas/src/sub_story/game/renderer/renderer_144ca6e50.h"
#include "americas/src/sub_story/game/network/network_144ca8590.h"
#include "americas/src/sub_story/game/network/network_144ca8d10.h"
#include "americas/src/sub_story/game/network/network_144ca8d40.h"
#include "americas/src/sub_story/game/network/network_144ca8d70.h"
#include "americas/src/sub_story/game/network/network_144ca8d80.h"
#include "americas/src/sub_story/game/text/text_144ca8e00.h"
#include "americas/src/sub_story/game/text/text_144ca8e30.h"
#include "americas/src/sub_story/game/network/network_144ca8e60.h"
#include "americas/src/sub_story/game/task/ai_145765780.h"
#include "americas/src/sub_story/game/renderer/renderer_145774760.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14583d830.h"
#include "americas/src/sub_story/game/audio/audio_1458b7960.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458ffd20.h"
#include "americas/src/sub_story/game/system/system_145949f70.h"
#include "americas/src/sub_story/game/renderer/renderer_145964090.h"
#include "americas/src/sub_story/game/audio/audio_14597fe40.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8c0f0.h"
#include "americas/src/sub_story/game/peds/peds_145b5f3c0.h"
#include "americas/src/sub_story/game/network/network_145e7de90.h"
#include "americas/src/sub_story/game/renderer/renderer_145e9ab20.h"
#include "americas/src/sub_story/game/renderer/renderer_145e9ab30.h"
#include "americas/src/sub_story/game/renderer/renderer_145e9ab50.h"
#include "americas/src/sub_story/game/renderer/renderer_145e9ab60.h"
#include "americas/src/sub_story/game/renderer/renderer_145e9ab70.h"
#include "americas/src/sub_story/game/renderer/renderer_145e9ab80.h"
#include "americas/src/sub_story/game/peds/peds_145f39c00.h"
#include "americas/src/sub_story/game/peds/peds_145f39c30.h"
#include "americas/src/sub_story/game/peds/peds_145f39df0.h"

uint64_t sub_14594bd40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd7610));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd7610)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448c8d80)), ((uint64_t)(sub_145a8c0f0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d8db0b = sub_14594bdf0();
        *(uint64_u *)&g_146d8dbf6 = sub_14594be00();
        *(uint64_u *)&g_146d8dc92 = sub_141440680();
        *(uint64_u *)&g_146d8dd46 = sub_141440680();
        *(uint64_u *)&g_146d8dda2 = sub_14594a1b0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14594bde0());
    }
    return (uint64_t)v1;
}

uint64_t sub_14594bde0(void)
{
    return sub_14594be10();
}

uint64_t sub_14594bdf0(void)
{
    return sub_14594c210();
}

uint64_t sub_14594be00(void)
{
    return sub_14594c5d0();
}

uint64_t sub_14594be10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd6420));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd6420)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141917f20)), ((uint64_t)(sub_145e7de90)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d921d1 = sub_145765780();
        *(uint64_u *)&g_146d9241b = sub_145964140();
        *(uint64_u *)&g_146d92477 = sub_145774760();
        *(uint64_u *)&g_146d924d3 = sub_14594bf00();
        *(uint64_u *)&g_146d9252f = sub_14594bf40();
        *(uint64_u *)&g_146d9258b = sub_1458b7a80();
        *(uint64_u *)&g_146d925e7 = sub_14594bf10();
        *(uint64_u *)&g_146d92643 = sub_14594bf20();
        *(uint64_u *)&g_146d9269f = sub_14594bf50();
        *(uint64_u *)&g_146d926fb = sub_14594bf60();
        *(uint64_u *)&g_146d92757 = sub_14594bf70();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14594bf30());
    }
    return (uint64_t)v1;
}

uint64_t sub_14594bf00(void)
{
    return sub_14594c270();
}

uint64_t sub_14594bf10(void)
{
    return sub_14594c040();
}

uint64_t sub_14594bf20(void)
{
    return sub_14594bf80();
}

uint64_t sub_14594bf30(void)
{
    return sub_14594bfd0();
}

uint64_t sub_14594bf40(void)
{
    return sub_14594c1b0();
}

uint64_t sub_14594bf50(void)
{
    return sub_14594c150();
}

uint64_t sub_14594bf60(void)
{
    return sub_14594c0b0();
}

uint64_t sub_14594bf70(void)
{
    return sub_14594c100();
}

uint64_t sub_14594bf80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de9138));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de9138)), ((uint64_t)(sub_145f39c30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca6bc0)), ((uint64_t)(sub_144ca6bf0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14594bfd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd61a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd61a8)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448d3b60)), ((uint64_t)(sub_1448d3b90)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146d84ffd = sub_145765780();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140c90520());
    }
    return (uint64_t)v1;
}

uint64_t sub_14594c040(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de5a70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de5a70)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca8e60)), ((uint64_t)(sub_145e9ab80)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146de59db = sub_145765780();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1411913c0());
    }
    return (uint64_t)v1;
}

uint64_t sub_14594c0b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dea5e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dea5e8)), ((uint64_t)(sub_145f39c00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca5cb0)), ((uint64_t)(sub_144ca5ce0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14594c100(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dea6d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dea6d8)), ((uint64_t)(sub_144ca5c40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca5c50)), ((uint64_t)(sub_144ca5c80)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14594c150(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d92160));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d92160)), ((uint64_t)(sub_1448c6060)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448c6070)), ((uint64_t)(sub_1448c60a0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146d92121 = sub_140d859a0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14594c1b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de5be8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de5be8)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca8d80)), ((uint64_t)(sub_14597fe40)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1411913c0());
    }
    return (uint64_t)v1;
}

uint64_t sub_14594c210(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de8270));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de8270)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca6e20)), ((uint64_t)(sub_145e9ab30)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458ffd20());
    }
    return (uint64_t)v1;
}

uint64_t sub_14594c270(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de8ae8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de8ae8)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca6c60)), ((uint64_t)(sub_145e9ab20)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146de841b = sub_145765780();
        *(uint64_u *)&g_146de8477 = sub_14594c340();
        *(uint64_u *)&g_146de84d3 = sub_14594c350();
        *(uint64_u *)&g_146de852f = sub_14594c360();
        *(uint64_u *)&g_146de8683 = sub_14594c340();
        *(uint64_u *)&g_146de87dd = sub_14594c370();
        *(uint64_u *)&g_146de8865 = sub_14594c380();
        *(uint64_u *)&g_146de88c1 = sub_14594c390();
        *(uint64_u *)&g_146de891d = sub_145964140();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1411913c0());
    }
    return (uint64_t)v1;
}

uint64_t sub_14594c340(void)
{
    return sub_14594c3a0();
}

uint64_t sub_14594c350(void)
{
    return sub_14594c450();
}

uint64_t sub_14594c360(void)
{
    return sub_14594c570();
}

uint64_t sub_14594c370(void)
{
    return sub_14594c510();
}

uint64_t sub_14594c380(void)
{
    return sub_14594c400();
}

uint64_t sub_14594c390(void)
{
    return sub_14594c4b0();
}

uint64_t sub_14594c3a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146df5930));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146df5930)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca8e30)), ((uint64_t)(sub_145f39df0)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14583d830());
    }
    return (uint64_t)v1;
}

uint64_t sub_14594c400(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de5ce0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de5ce0)), ((uint64_t)(sub_144ca8d70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fefc70)), ((uint64_t)(sub_141f6e870)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14594c450(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de5b30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de5b30)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca8e00)), ((uint64_t)(sub_145e9ab70)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1411913c0());
    }
    return (uint64_t)v1;
}

uint64_t sub_14594c4b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de5da0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de5da0)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca8d40)), ((uint64_t)(sub_145e9ab60)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1411913c0());
    }
    return (uint64_t)v1;
}

uint64_t sub_14594c510(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de5e28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de5e28)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca8d10)), ((uint64_t)(sub_145e9ab50)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1411913c0());
    }
    return (uint64_t)v1;
}

uint64_t sub_14594c570(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de8398));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de8398)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca6c90)), ((uint64_t)(sub_144ca6cc0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1411913c0());
    }
    return (uint64_t)v1;
}

uint64_t sub_14594c5d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de64f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de64f0)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca8590)), ((uint64_t)(sub_145b5f3c0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146de634f = sub_141440680();
        *(uint64_u *)&g_146de64b6 = sub_14594a1b0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14594c340());
    }
    return (uint64_t)v1;
}
