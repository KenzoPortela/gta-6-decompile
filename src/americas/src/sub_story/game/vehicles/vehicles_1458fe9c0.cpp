#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fe9c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141029f90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141139e30.h"
#include "americas/src/sub_story/game/scene/scene_141585360.h"
#include "americas/src/sub_story/game/weapons/weapons_144601070.h"
#include "americas/src/sub_story/game/weapons/weapons_1446012a0.h"
#include "americas/src/sub_story/game/scene/scene_1446012b0.h"
#include "americas/src/sub_story/game/scene/scene_144601300.h"
#include "americas/src/sub_story/game/network/network_144601310.h"
#include "americas/src/sub_story/game/scene/scene_144601340.h"
#include "americas/src/sub_story/game/scene/scene_144601350.h"
#include "americas/src/sub_story/game/scene/scene_144601360.h"
#include "americas/src/sub_story/game/scene/scene_144601390.h"
#include "americas/src/sub_story/game/scene/scene_1446013a0.h"
#include "americas/src/sub_story/game/scene/scene_1446013b0.h"
#include "americas/src/sub_story/game/scene/scene_1446013e0.h"
#include "americas/src/sub_story/game/scene/scene_1446013f0.h"
#include "americas/src/sub_story/game/scene/scene_144601400.h"
#include "americas/src/sub_story/game/scene/scene_144601430.h"

uint64_t sub_1458fe9c0(void)
{
    return sub_1458fe9d0();
}

uint64_t sub_1458fe9d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d652f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d652f0)), ((uint64_t)(sub_140979f70)));
        *(uint64_u *)&g_146d64f07 = sub_141585360();
        *(uint64_u *)&g_146d64f63 = sub_1458fea50();
        *(uint64_u *)&g_146d64ff3 = sub_1458fea60();
        *(uint64_u *)&g_146d6504f = sub_1458fea70();
        *(uint64_u *)&g_146d651ce = sub_141139e30();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f90());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458fea50(void)
{
    return sub_1458fead0();
}

uint64_t sub_1458fea60(void)
{
    return sub_1458fea80();
}

uint64_t sub_1458fea70(void)
{
    return sub_1458feb20();
}

uint64_t sub_1458fea80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d64dc8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d64dc8)), ((uint64_t)(sub_144601300)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144601310)), ((uint64_t)(sub_144601340)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458fead0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d64e98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d64e98)), ((uint64_t)(sub_1446012a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1446012b0)), ((uint64_t)(sub_1446012e0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458feb20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d64c50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d64c50)), ((uint64_t)(sub_144601350)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144601360)), ((uint64_t)(sub_144601390)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146d64bb9 = sub_1458feb90();
        *(uint64_u *)&g_146d64c15 = sub_1458feba0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458feb90(void)
{
    return sub_1458febb0();
}

uint64_t sub_1458feba0(void)
{
    return sub_1458fec00();
}

uint64_t sub_1458febb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d647d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d647d0)), ((uint64_t)(sub_1446013f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144601400)), ((uint64_t)(sub_144601430)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458fec00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d648c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d648c8)), ((uint64_t)(sub_1446013a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1446013b0)), ((uint64_t)(sub_1446013e0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
