#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459c3860.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_141fc1ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff780.h"
#include "americas/src/sub_story/game/network/network_1420ab7b0.h"
#include "americas/src/sub_story/game/network/network_1420ab7e0.h"
#include "americas/src/sub_story/game/network/network_1420ab810.h"
#include "americas/src/sub_story/game/network/network_1420ab860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422224f0.h"
#include "americas/src/sub_story/game/animation/animation_142222a90.h"
#include "americas/src/sub_story/game/control/control_14224cf00.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/peds/peds_14302b2a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431700f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1440513d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1440524f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144052870.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144052880.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144052890.h"
#include "americas/src/sub_story/game/peds/peds_145876dd0.h"
#include "americas/src/sub_story/game/weapons/weapons_145ca0a70.h"
#include "americas/src/sub_story/game/text/text_145de1bb0.h"
#include "americas/src/sub_story/game/network/network_145f023f0.h"
#include "americas/src/sub_story/game/network/network_145f02400.h"
#include "americas/src/sub_story/game/network/network_145f02410.h"

uint64_t sub_1459c3860(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c87110));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c87110)), ((uint64_t)(sub_145f023f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1440527b0)), ((uint64_t)(sub_14302b2e0)), ((uint64_t)(sub_1440527e0)));
        *(uint64_u *)&g_146c86ca9 = sub_1459c3900();
        *(uint64_u *)&g_146c86d71 = sub_1459c3910();
        *(uint64_u *)&g_146c86e39 = sub_1459c3920();
        *(uint64_u *)&g_146c86f01 = sub_1459c3930();
        *(uint64_u *)&g_146c86fc9 = sub_1459c3940();
        *(uint64_u *)&g_146c87091 = sub_1459c3950();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c3900(void)
{
    return sub_1459c3aa0();
}

uint64_t sub_1459c3910(void)
{
    return sub_1459c3b60();
}

uint64_t sub_1459c3920(void)
{
    return sub_1459c3960();
}

uint64_t sub_1459c3930(void)
{
    return sub_1459c39b0();
}

uint64_t sub_1459c3940(void)
{
    return sub_1459c3a00();
}

uint64_t sub_1459c3950(void)
{
    return sub_1459c3a50();
}

uint64_t sub_1459c3960(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c86978));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c86978)), ((uint64_t)(sub_144052810)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab7e0)), ((uint64_t)(sub_14224d3d0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c39b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c86a78));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c86a78)), ((uint64_t)(sub_145f02400)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de1bb0)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c3a00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c86b58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c86b58)), ((uint64_t)(sub_144052800)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab7b0)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c3a50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c86c30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c86c30)), ((uint64_t)(sub_1440527f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_1422a4070)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c3aa0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c85f80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c85f80)), ((uint64_t)(sub_145f02410)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145ca0a70)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_1431700f0)));
        *(uint64_u *)&g_146c85eff = sub_1459c3b00();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c3b00(void)
{
    return sub_1459c3b10();
}

uint64_t sub_1459c3b10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c85e90));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c85e90)), ((uint64_t)(sub_144052890)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fc1ce0)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c3b60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c866d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c866d8)), ((uint64_t)(sub_144052820)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab810)), ((uint64_t)(sub_144052830)), ((uint64_t)(sub_144052860)));
        *(uint64_u *)&g_146c862cb = sub_1459c3bf0();
        *(uint64_u *)&g_146c8636b = sub_145876dd0();
        *(uint64_u *)&g_146c8665b = sub_1459c3be0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c3be0(void)
{
    return sub_1459c3c00();
}

uint64_t sub_1459c3bf0(void)
{
    return sub_1459c3c50();
}

uint64_t sub_1459c3c00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c860e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c860e0)), ((uint64_t)(sub_144052880)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1440513d0)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c3c50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c86200));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c86200)), ((uint64_t)(sub_144052870)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab860)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
