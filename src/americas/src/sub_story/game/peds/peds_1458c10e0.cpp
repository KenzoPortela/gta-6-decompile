#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458c10e0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd8320.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f70100.h"
#include "americas/src/sub_story/game/vfx/vfx_142513000.h"
#include "americas/src/sub_story/game/camera/camera_1437cfbc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14493fd40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14493fd50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144940120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144940130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144940160.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144940170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144940180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1449401b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1449401c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1449401d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144940200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144940210.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144940220.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144940250.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144940260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144940270.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1449402a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1449402b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1449402c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1449402d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144940300.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144940310.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144940320.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144940350.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144940360.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144940370.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1449403a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1449403b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1449403c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1449403f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144940400.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144940410.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144940440.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144940450.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144940460.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144940490.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1449404a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1449404b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1449404e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1449404f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144940500.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144940540.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144940570.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144940580.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1449405b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1449405c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1449405d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144940600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144940610.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144940620.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144940650.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144940660.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144940670.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1449406a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1449406b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144940df0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144940e00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144940e30.h"

uint64_t sub_1458c10e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dbd1f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dbd1f0)), ((uint64_t)(sub_14493fd40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14493fd50)), ((uint64_t)(sub_14493fd80)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146dbd0a1 = sub_1458c1160();
        *(uint64_u *)&g_146dbd0fd = sub_1458c1170();
        *(uint64_u *)&g_146dbd159 = sub_1458c1180();
        *(uint64_u *)&g_146dbd1b5 = sub_1458c1190();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458c1160(void)
{
    return sub_1458c11f0();
}

uint64_t sub_1458c1170(void)
{
    return sub_1458c1470();
}

uint64_t sub_1458c1180(void)
{
    return sub_1458c16e0();
}

uint64_t sub_1458c1190(void)
{
    return sub_1458c11a0();
}

uint64_t sub_1458c11a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dbd048));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dbd048)), ((uint64_t)(sub_144940120)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144940130)), ((uint64_t)(sub_144940160)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458c11f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dbb928));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dbb928)), ((uint64_t)(sub_1449404f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144940500)), ((uint64_t)(sub_144940540)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146dbb88d = sub_1458c1260();
        *(uint64_u *)&g_146dbb8e9 = sub_1458c1270();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458c1260(void)
{
    return sub_1458c1280();
}

uint64_t sub_1458c1270(void)
{
    return sub_1458c1340();
}

uint64_t sub_1458c1280(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dbb4f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dbb4f8)), ((uint64_t)(sub_144940660)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144940670)), ((uint64_t)(sub_1449406a0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146dbb4b9 = sub_1458c12e0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458c12e0(void)
{
    return sub_1458c12f0();
}

uint64_t sub_1458c12f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dbb438));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dbb438)), ((uint64_t)(sub_1449406b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142514210)), ((uint64_t)(sub_141f70100)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458c1340(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dbb828));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dbb828)), ((uint64_t)(sub_144940570)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144940580)), ((uint64_t)(sub_1449405b0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146dbb791 = sub_1458c13b0();
        *(uint64_u *)&g_146dbb7ed = sub_1458c13c0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458c13b0(void)
{
    return sub_1458c13d0();
}

uint64_t sub_1458c13c0(void)
{
    return sub_1458c1420();
}

uint64_t sub_1458c13d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dbb5a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dbb5a8)), ((uint64_t)(sub_144940610)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144940620)), ((uint64_t)(sub_144940650)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458c1420(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dbb630));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dbb630)), ((uint64_t)(sub_1449405c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1449405d0)), ((uint64_t)(sub_144940600)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458c1470(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dbc7e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dbc7e8)), ((uint64_t)(sub_144940310)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144940320)), ((uint64_t)(sub_144940350)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146dbc63d = sub_1458c1500();
        *(uint64_u *)&g_146dbc699 = sub_1458c1510();
        *(uint64_u *)&g_146dbc6f5 = sub_1458c1520();
        *(uint64_u *)&g_146dbc751 = sub_1458c1530();
        *(uint64_u *)&g_146dbc7ad = sub_1458c1540();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458c1500(void)
{
    return sub_1458c1550();
}

uint64_t sub_1458c1510(void)
{
    return sub_1458c15a0();
}

uint64_t sub_1458c1520(void)
{
    return sub_1458c15f0();
}

uint64_t sub_1458c1530(void)
{
    return sub_1458c1640();
}

uint64_t sub_1458c1540(void)
{
    return sub_1458c1690();
}

uint64_t sub_1458c1550(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dbbc60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dbbc60)), ((uint64_t)(sub_1449404a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1449404b0)), ((uint64_t)(sub_1449404e0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458c15a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dbbe60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dbbe60)), ((uint64_t)(sub_144940450)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144940460)), ((uint64_t)(sub_144940490)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458c15f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dbbfe8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dbbfe8)), ((uint64_t)(sub_144940400)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144940410)), ((uint64_t)(sub_144940440)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458c1640(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dbc278));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dbc278)), ((uint64_t)(sub_1449403b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1449403c0)), ((uint64_t)(sub_1449403f0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458c1690(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dbc3e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dbc3e0)), ((uint64_t)(sub_144940360)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144940370)), ((uint64_t)(sub_1449403a0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458c16e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dbcf30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dbcf30)), ((uint64_t)(sub_144940170)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144940180)), ((uint64_t)(sub_1449401b0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146dbcd27 = sub_1458c1780();
        *(uint64_u *)&g_146dbcd83 = sub_1458c1790();
        *(uint64_u *)&g_146dbcddf = sub_1458c17a0();
        *(uint64_u *)&g_146dbce3b = sub_1458c17b0();
        *(uint64_u *)&g_146dbce97 = sub_1458c17c0();
        *(uint64_u *)&g_146dbcef3 = sub_1458c17d0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458c1780(void)
{
    return sub_1458c17e0();
}

uint64_t sub_1458c1790(void)
{
    return sub_1458c1830();
}

uint64_t sub_1458c17a0(void)
{
    return sub_1458c1880();
}

uint64_t sub_1458c17b0(void)
{
    return sub_1458c18d0();
}

uint64_t sub_1458c17c0(void)
{
    return sub_1458c1920();
}

uint64_t sub_1458c17d0(void)
{
    return sub_1458c1980();
}

uint64_t sub_1458c17e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dbc9b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dbc9b8)), ((uint64_t)(sub_1449402c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1449402d0)), ((uint64_t)(sub_144940300)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458c1830(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dbca28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dbca28)), ((uint64_t)(sub_1449402b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1437cffc0)), ((uint64_t)(sub_1437cfff0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458c1880(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dbcaa8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dbcaa8)), ((uint64_t)(sub_144940260)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144940270)), ((uint64_t)(sub_1449402a0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458c18d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dbcbb8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dbcbb8)), ((uint64_t)(sub_144940210)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144940220)), ((uint64_t)(sub_144940250)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458c1920(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dbcca0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dbcca0)), ((uint64_t)(sub_1449401c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1449401d0)), ((uint64_t)(sub_144940200)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146dbcc13 = sub_141bd8320();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458c1980(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dba828));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dba828)), ((uint64_t)(sub_144940df0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144940e00)), ((uint64_t)(sub_144940e30)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146dba565 = sub_141bd8320();
        *(uint64_u *)&g_146dba5c1 = sub_141bd8320();
        *(uint64_u *)&g_146dba61d = sub_141bd8320();
        *(uint64_u *)&g_146dba679 = sub_141bd8320();
        *(uint64_u *)&g_146dba6d5 = sub_141bd8320();
        *(uint64_u *)&g_146dba731 = sub_141bd8320();
        *(uint64_u *)&g_146dba78d = sub_141bd8320();
        *(uint64_u *)&g_146dba7e9 = sub_141bd8320();
    }
    return (uint64_t)v1;
}
