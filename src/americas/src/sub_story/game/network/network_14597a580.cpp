#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14597a580.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/renderer/renderer_1417bd7a0.h"
#include "americas/src/sub_story/game/stats/stats_1418be680.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6e880.h"
#include "americas/src/sub_story/game/scene/scene_141fe8860.h"
#include "americas/src/sub_story/game/stats/stats_141fedb20.h"
#include "americas/src/sub_story/game/audio/audio_1420cc970.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/control/control_14224cf00.h"
#include "americas/src/sub_story/game/network/network_14256d200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281ea20.h"
#include "americas/src/sub_story/game/streaming/streaming_14281ea30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281ea50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281ea60.h"
#include "americas/src/sub_story/game/streaming/streaming_14281ea90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281eaa0.h"
#include "americas/src/sub_story/game/frontend/frontend_14281eab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281eac0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281ead0.h"
#include "americas/src/sub_story/game/frontend/frontend_14281eb00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281eb10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281eb20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281eb50.h"
#include "americas/src/sub_story/game/streaming/streaming_14281eb60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281eb90.h"
#include "americas/src/sub_story/game/frontend/frontend_14281eba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281ebb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281ebc0.h"
#include "americas/src/sub_story/game/physics/physics_14281ebd0.h"
#include "americas/src/sub_story/game/peds/peds_1457b8000.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/scene/scene_145818ee0.h"
#include "americas/src/sub_story/game/physics/physics_145cd0450.h"
#include "americas/src/sub_story/game/physics/physics_145cd0480.h"
#include "americas/src/sub_story/game/stats/stats_145ea5e50.h"
#include "americas/src/sub_story/game/physics/physics_145ebd060.h"

uint64_t sub_14597a580(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146922cc8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146922cc8)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145cd0480)), ((uint64_t)(sub_14281ebd0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146922c8f = sub_14597a5f0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_14597a5f0(void)
{
    return sub_14597a600();
}

uint64_t sub_14597a600(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146923948));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146923948)), ((uint64_t)(sub_14281ea20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fe8860)), ((uint64_t)(sub_14224d3d0)), ((uint64_t)(sub_14281ea30)));
        *(uint64_u *)&g_14692382d = sub_14597a670();
        *(uint64_u *)&g_1469238c9 = sub_14597a680();
    }
    return (uint64_t)v1;
}

uint64_t sub_14597a670(void)
{
    return sub_14597a690();
}

uint64_t sub_14597a680(void)
{
    return sub_14597a7e0();
}

uint64_t sub_14597a690(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146923048));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146923048)), ((uint64_t)(sub_14281eb50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14256d200)), ((uint64_t)(sub_145ebd060)), ((uint64_t)(sub_14281eb60)));
        *(uint64_u *)&g_146922f2f = sub_14597a700();
        *(uint64_u *)&g_146922fcb = sub_14597a700();
    }
    return (uint64_t)v1;
}

uint64_t sub_14597a700(void)
{
    return sub_14597a710();
}

uint64_t sub_14597a710(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146922eb8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146922eb8)), ((uint64_t)(sub_14281eb90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420cc970)), ((uint64_t)(sub_145ea5e50)), ((uint64_t)(sub_14281eba0)));
        *(uint64_u *)&g_146922e39 = sub_14597a770();
    }
    return (uint64_t)v1;
}

uint64_t sub_14597a770(void)
{
    return sub_14597a780();
}

uint64_t sub_14597a780(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146922dc0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146922dc0)), ((uint64_t)(sub_14281ebb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fedb20)), ((uint64_t)(sub_141f6e880)), ((uint64_t)(sub_14281ebc0)));
        *(uint64_u *)&g_146922d35 = sub_140435740();
    }
    return (uint64_t)v1;
}

uint64_t sub_14597a7e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469237d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469237d8)), ((uint64_t)(sub_14281ea50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14281ea60)), ((uint64_t)(sub_1457b8000)), ((uint64_t)(sub_14281ea90)));
        *(uint64_u *)&g_146923685 = sub_140435740();
        *(uint64_u *)&g_1469236e1 = sub_14597a860();
        *(uint64_u *)&g_14692373d = sub_14597a860();
        *(uint64_u *)&g_146923799 = sub_14597a860();
    }
    return (uint64_t)v1;
}

uint64_t sub_14597a860(void)
{
    return sub_14597a870();
}

uint64_t sub_14597a870(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146923638));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146923638)), ((uint64_t)(sub_14281eaa0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145cd0450)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_14281eab0)));
        *(uint64_u *)&g_1469235bb = sub_14597a8d0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14597a8d0(void)
{
    return sub_14597a8e0();
}

uint64_t sub_14597a8e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146923560));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146923560)), ((uint64_t)(sub_14281eac0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14281ead0)), ((uint64_t)(sub_1418be680)), ((uint64_t)(sub_14281eb00)));
        *(uint64_u *)&g_14692336d = sub_140435740();
        *(uint64_u *)&g_1469233f1 = sub_14597a960();
        *(uint64_u *)&g_14692348d = sub_14597a960();
    }
    return (uint64_t)v1;
}

uint64_t sub_14597a960(void)
{
    return sub_14597a970();
}

uint64_t sub_14597a970(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469232e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469232e8)), ((uint64_t)(sub_14281eb10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14281eb20)), ((uint64_t)(sub_1417bd7a0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
