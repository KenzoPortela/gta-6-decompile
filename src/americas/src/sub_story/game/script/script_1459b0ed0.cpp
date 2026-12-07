#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1459b0ed0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/animation/animation_14136ccb0.h"
#include "americas/src/sub_story/game/system/system_141f7af20.h"
#include "americas/src/sub_story/game/scene/scene_141fe8860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/control/control_14224cf00.h"
#include "americas/src/sub_story/game/task/ai_14235e990.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0150.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0180.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0950.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a2360.h"
#include "americas/src/sub_story/game/peds/peds_1424a5490.h"
#include "americas/src/sub_story/game/task/ai_142644a20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281b620.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281b650.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281b660.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281d2d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281d2e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281d2f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281d300.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281d310.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281d320.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281d330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281d340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281d350.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281d360.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281d390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281d3b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281d3c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281d3d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281d400.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281d4b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281d4c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281d4f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281d500.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281d510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281d520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281d550.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281d5c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281d5d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281d5e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281d610.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281d6f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281d700.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281d710.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281d760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281d790.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281d7a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281d7b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281d7c0.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/system/system_145eb30a0.h"
#include "americas/src/sub_story/game/physics/physics_145ebc620.h"
#include "americas/src/sub_story/game/physics/physics_145ebc660.h"
#include "americas/src/sub_story/game/physics/physics_145ebcfd0.h"

uint64_t sub_1459b0ed0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146928e38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146928e38)), ((uint64_t)(sub_145ebc660)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14281b620)), ((uint64_t)(sub_14281b650)), ((uint64_t)(sub_14281b660)));
        *(uint64_u *)&g_146928559 = sub_1459b0fd0();
        *(uint64_u *)&g_146928621 = sub_1459b0fe0();
        *(uint64_u *)&g_1469286e9 = sub_1459b0ff0();
        *(uint64_u *)&g_146928789 = sub_1459b1000();
        *(uint64_u *)&g_14692884d = sub_1459b0fc0();
        *(uint64_u *)&g_146928915 = sub_1459b1010();
        *(uint64_u *)&g_1469289dd = sub_1459b1020();
        *(uint64_u *)&g_146928aa5 = sub_1459b1030();
        *(uint64_u *)&g_146928b45 = sub_1459b1040();
        *(uint64_u *)&g_146928be1 = sub_1459b1050();
        *(uint64_u *)&g_146928c3d = sub_1459b0fc0();
        *(uint64_u *)&g_146928c99 = sub_1459b0fc0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b0fc0(void)
{
    return sub_1459b1060();
}

uint64_t sub_1459b0fd0(void)
{
    return sub_1459b11f0();
}

uint64_t sub_1459b0fe0(void)
{
    return sub_1459b13e0();
}

uint64_t sub_1459b0ff0(void)
{
    return sub_1459b1370();
}

uint64_t sub_1459b1000(void)
{
    return sub_1459b12b0();
}

uint64_t sub_1459b1010(void)
{
    return sub_1459b1150();
}

uint64_t sub_1459b1020(void)
{
    return sub_1459b11a0();
}

uint64_t sub_1459b1030(void)
{
    return sub_1459b14a0();
}

uint64_t sub_1459b1040(void)
{
    return sub_1459b10b0();
}

uint64_t sub_1459b1050(void)
{
    return sub_1459b1100();
}

uint64_t sub_1459b1060(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146927188));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146927188)), ((uint64_t)(sub_14281d4f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14281d500)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b10b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469272f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469272f8)), ((uint64_t)(sub_14281d4b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14281d4c0)), ((uint64_t)(sub_145ebcfd0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b1100(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146927f40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146927f40)), ((uint64_t)(sub_14281d310)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14281d320)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b1150(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146928030));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146928030)), ((uint64_t)(sub_14281d300)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a0150)), ((uint64_t)(sub_1424a0180)), ((uint64_t)(sub_1421bdc40)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b11a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146928088));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146928088)), ((uint64_t)(sub_14281d2f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7af20)), ((uint64_t)(sub_145955790)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b11f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146926df0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146926df0)), ((uint64_t)(sub_14281d5d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14281d5e0)), ((uint64_t)(sub_145ebc620)), ((uint64_t)(sub_14281d610)));
        *(uint64_u *)&g_146926cb3 = sub_1459b1250();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b1250(void)
{
    return sub_1459b1260();
}

uint64_t sub_1459b1260(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146926c38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146926c38)), ((uint64_t)(sub_14281d6f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fe8860)), ((uint64_t)(sub_14224d3d0)), ((uint64_t)(sub_1424a2d90)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b12b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146927048));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146927048)), ((uint64_t)(sub_14281d510)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14281d520)), ((uint64_t)(sub_145eb3260)), ((uint64_t)(sub_14281d550)));
        *(uint64_u *)&g_146926f67 = sub_1459b1310();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b1310(void)
{
    return sub_1459b1320();
}

uint64_t sub_1459b1320(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146926f10));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146926f10)), ((uint64_t)(sub_14281d5c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a0950)), ((uint64_t)(sub_145eb3140)), ((uint64_t)(sub_1421bdc40)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b1370(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146927b68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146927b68)), ((uint64_t)(sub_14281d350)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14281d360)), ((uint64_t)(sub_14281d390)), ((uint64_t)(sub_14281d3b0)));
        *(uint64_u *)&g_146927aea = sub_1459b13d0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b13d0(void)
{
    return sub_1459b1560();
}

uint64_t sub_1459b13e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146927d40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146927d40)), ((uint64_t)(sub_14281d330)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_145eb3260)), ((uint64_t)(sub_14222fd30)));
        *(uint64_u *)&g_146927cc3 = sub_1459b1440();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b1440(void)
{
    return sub_1459b1450();
}

uint64_t sub_1459b1450(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146927c70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146927c70)), ((uint64_t)(sub_14281d340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235e990)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b14a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469282c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469282c8)), ((uint64_t)(sub_14281d2d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_145eb3260)), ((uint64_t)(sub_14222fd30)));
        *(uint64_u *)&g_14692824f = sub_1459b1500();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b1500(void)
{
    return sub_1459b1510();
}

uint64_t sub_1459b1510(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469281f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469281f0)), ((uint64_t)(sub_14281d2e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235e990)), ((uint64_t)(sub_145955790)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b1560(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146927880));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146927880)), ((uint64_t)(sub_14281d3c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14281d3d0)), ((uint64_t)(sub_14136ccb0)), ((uint64_t)(sub_14281d400)));
        *(uint64_u *)&g_1469273a5 = sub_1459b15e0();
        *(uint64_u *)&g_14692762d = sub_1459b15f0();
        *(uint64_u *)&g_1469276c9 = sub_1459b1600();
        *(uint64_u *)&g_146927801 = sub_1459b1610();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b15e0(void)
{
    return sub_1459b16c0();
}

uint64_t sub_1459b15f0(void)
{
    return sub_1459b1620();
}

uint64_t sub_1459b1600(void)
{
    return sub_1459b1670();
}

uint64_t sub_1459b1610(void)
{
    return sub_1459b1710();
}

uint64_t sub_1459b1620(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146926870));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146926870)), ((uint64_t)(sub_14281d7c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a5490)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b1670(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469268f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469268f8)), ((uint64_t)(sub_14281d7b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a5490)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b16c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146926b20));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146926b20)), ((uint64_t)(sub_14281d700)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14281d710)), ((uint64_t)(sub_14281d760)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b1710(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146926a70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146926a70)), ((uint64_t)(sub_14281d790)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_14222fd30)));
        *(uint64_u *)&g_1469269f7 = sub_1459b1770();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b1770(void)
{
    return sub_1459b1780();
}

uint64_t sub_1459b1780(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469269a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469269a8)), ((uint64_t)(sub_14281d7a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142644a20)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
