#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459c6f90.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/system/system_141f7a630.h"
#include "americas/src/sub_story/game/peds/peds_141facec0.h"
#include "americas/src/sub_story/game/task/ai_142022260.h"
#include "americas/src/sub_story/game/task/ai_1420222b0.h"
#include "americas/src/sub_story/game/physics/physics_1420ab8d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/task/ai_14235e990.h"
#include "americas/src/sub_story/game/animation/animation_1423cde20.h"
#include "americas/src/sub_story/game/animation/animation_1423cde50.h"
#include "americas/src/sub_story/game/peds/peds_1424a4ac0.h"
#include "americas/src/sub_story/game/peds/peds_1424a5490.h"
#include "americas/src/sub_story/game/stats/stats_14256b890.h"
#include "americas/src/sub_story/game/peds/peds_143984900.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1440528a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144052e60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144052e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144052eb0.h"
#include "americas/src/sub_story/game/task/ai_144052ee0.h"
#include "americas/src/sub_story/game/task/ai_144052ef0.h"
#include "americas/src/sub_story/game/task/ai_144052f00.h"
#include "americas/src/sub_story/game/task/ai_144052f10.h"
#include "americas/src/sub_story/game/task/ai_144052f20.h"
#include "americas/src/sub_story/game/task/ai_144052f30.h"
#include "americas/src/sub_story/game/task/ai_144052f40.h"
#include "americas/src/sub_story/game/task/ai_144052f50.h"
#include "americas/src/sub_story/game/task/ai_144052f60.h"
#include "americas/src/sub_story/game/task/ai_144052f70.h"
#include "americas/src/sub_story/game/task/ai_144052f80.h"
#include "americas/src/sub_story/game/task/ai_144052f90.h"
#include "americas/src/sub_story/game/task/ai_144052fc0.h"
#include "americas/src/sub_story/game/task/ai_144052fd0.h"
#include "americas/src/sub_story/game/task/ai_144052fe0.h"
#include "americas/src/sub_story/game/task/ai_144052ff0.h"
#include "americas/src/sub_story/game/task/ai_144053000.h"
#include "americas/src/sub_story/game/task/ai_144053010.h"
#include "americas/src/sub_story/game/task/ai_144053070.h"
#include "americas/src/sub_story/game/task/ai_144053080.h"
#include "americas/src/sub_story/game/task/ai_144053090.h"
#include "americas/src/sub_story/game/renderer/renderer_145cad3c0.h"
#include "americas/src/sub_story/game/frontend/frontend_145ceb090.h"
#include "americas/src/sub_story/game/script/script_145ceb430.h"
#include "americas/src/sub_story/game/text/text_145de1be0.h"
#include "americas/src/sub_story/game/text/text_145de1c10.h"
#include "americas/src/sub_story/game/text/text_145de1c40.h"
#include "americas/src/sub_story/game/text/text_145de1c50.h"
#include "americas/src/sub_story/game/network/network_145f02430.h"
#include "americas/src/sub_story/game/network/network_145f02440.h"
#include "americas/src/sub_story/game/network/network_145f02450.h"
#include "americas/src/sub_story/game/network/network_145f02460.h"
#include "americas/src/sub_story/game/network/network_145f02470.h"
#include "americas/src/sub_story/game/network/network_145f02480.h"
#include "americas/src/sub_story/game/network/network_145f02490.h"
#include "americas/src/sub_story/game/network/network_145f024a0.h"

uint64_t sub_1459c6f90(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146c85c90;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146c85c90, sub_145f02430);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_144052d50, sub_144052d80, sub_144052d90);
        *(uint64_u *)&g_146c85427 = sub_1459c7070();
        *(uint64_u *)&g_146c854c3 = sub_1459c7070();
        *(uint64_u *)&g_146c8562a = sub_1459c7080();
        *(uint64_u *)&g_146c856f2 = sub_1459c7090();
        *(uint64_u *)&g_146c857ba = sub_1459c70a0();
        *(uint64_u *)&g_146c85882 = sub_1459c70b0();
        *(uint64_u *)&g_146c8594a = sub_1459c70c0();
        *(uint64_u *)&g_146c85a12 = sub_1459c70d0();
        *(uint64_u *)&g_146c85ae9 = sub_1459c70e0();
        *(uint64_u *)&g_146c85bb1 = sub_1459c70f0();
        *(uint64_u *)&g_146c85c51 = sub_1459c7100();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c7070(void)
{
    return sub_1459c7110();
}

uint64_t sub_1459c7080(void)
{
    return sub_1459c7160();
}

uint64_t sub_1459c7090(void)
{
    return sub_1459c71b0();
}

uint64_t sub_1459c70a0(void)
{
    return sub_1459c7200();
}

uint64_t sub_1459c70b0(void)
{
    return sub_1459c7250();
}

uint64_t sub_1459c70c0(void)
{
    return sub_1459c72a0();
}

uint64_t sub_1459c70d0(void)
{
    return sub_1459c72f0();
}

uint64_t sub_1459c70e0(void)
{
    return sub_1459c7340();
}

uint64_t sub_1459c70f0(void)
{
    return sub_1459c7390();
}

uint64_t sub_1459c7100(void)
{
    return sub_1459c73e0();
}

uint64_t sub_1459c7110(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146c83080;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146c83080, sub_145f02480);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_145de1c10, sub_1421bdc70, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c7160(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146c82c98;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146c82c98, sub_145f024a0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_145de1c50, sub_140004380, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c71b0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146c82fa8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146c82fa8, sub_145f02490);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_145de1c40, sub_140004380, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c7200(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146c83220;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146c83220, sub_145f02470);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_145cad3c0, sub_140004380, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c7250(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146c83628;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146c83628, sub_144053090);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1420ab8d0, sub_140004380, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c72a0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146c83718;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146c83718, sub_145f02460);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_145ceb090, sub_1422071a0, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c72f0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146c83798;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146c83798, sub_145f02450);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_145ceb430, sub_1421bdf50, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c7340(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146c83840;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146c83840, sub_144053080);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_141facec0, sub_1421bdc70, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c7390(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146c83b68;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146c83b68, sub_145f02440);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_145de1be0, sub_144053070, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c73e0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146c85380;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146c85380, sub_144052e60);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_144052e70, sub_144052eb0, sub_140004380);
        *(uint64_u *)&g_146c85063 = sub_1459c74a0();
        *(uint64_u *)&g_146c850bf = sub_1459c74b0();
        *(uint64_u *)&g_146c8511b = sub_1459c74c0();
        *(uint64_u *)&g_146c85177 = sub_1459c74d0();
        *(uint64_u *)&g_146c851d3 = sub_1459c74e0();
        *(uint64_u *)&g_146c8522f = sub_1459c74f0();
        *(uint64_u *)&g_146c8528b = sub_1459c7500();
        *(uint64_u *)&g_146c852e7 = sub_1459c7510();
        *(uint64_u *)&g_146c85343 = sub_1459c7520();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c74a0(void)
{
    return sub_1459c7530();
}

uint64_t sub_1459c74b0(void)
{
    return sub_1459c7580();
}

uint64_t sub_1459c74c0(void)
{
    return sub_1459c75d0();
}

uint64_t sub_1459c74d0(void)
{
    return sub_1459c7620();
}

uint64_t sub_1459c74e0(void)
{
    return sub_1459c7670();
}

uint64_t sub_1459c74f0(void)
{
    return sub_1459c76c0();
}

uint64_t sub_1459c7500(void)
{
    return sub_1459c7710();
}

uint64_t sub_1459c7510(void)
{
    return sub_1459c77b0();
}

uint64_t sub_1459c7520(void)
{
    return sub_1459c7760();
}

uint64_t sub_1459c7530(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146c83ea0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146c83ea0, sub_144053010);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_141f7a630, sub_140004380, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c7580(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146c83fa0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146c83fa0, sub_144053000);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1423cde20, sub_1423cde50, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c75d0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146c84060;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146c84060, sub_144052ff0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_141f7a630, sub_140004380, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c7620(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146c84118;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146c84118, sub_144052fe0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_141f7a630, sub_140004380, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c7670(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146c841d0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146c841d0, sub_144052fd0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_141f7a630, sub_140004380, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c76c0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146c84288;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146c84288, sub_144052fc0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_141f7a630, sub_140004380, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c7710(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146c844e8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146c844e8, sub_144052f80);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_144052f90, sub_14256ca10, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c7760(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146c84fa0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146c84fa0, sub_144052ee0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1424a4ac0, sub_140004380, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c77b0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146c84e78;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146c84e78, sub_144052ef0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_143984900, sub_140004380, sub_140004380);
        *(uint64_u *)&g_146c84bb5 = sub_1459c7870();
        *(uint64_u *)&g_146c84c11 = sub_1459c7880();
        *(uint64_u *)&g_146c84c6d = sub_1459c7890();
        *(uint64_u *)&g_146c84cc9 = sub_1459c78a0();
        *(uint64_u *)&g_146c84d25 = sub_1459c78b0();
        *(uint64_u *)&g_146c84d81 = sub_1459c78c0();
        *(uint64_u *)&g_146c84ddd = sub_1459c78d0();
        *(uint64_u *)&g_146c84e39 = sub_1459c78e0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c7870(void)
{
    return sub_1459c78f0();
}

uint64_t sub_1459c7880(void)
{
    return sub_1459c7940();
}

uint64_t sub_1459c7890(void)
{
    return sub_1459c7990();
}

uint64_t sub_1459c78a0(void)
{
    return sub_1459c79e0();
}

uint64_t sub_1459c78b0(void)
{
    return sub_1459c7a30();
}

uint64_t sub_1459c78c0(void)
{
    return sub_1459c7a80();
}

uint64_t sub_1459c78d0(void)
{
    return sub_1459c7ad0();
}

uint64_t sub_1459c78e0(void)
{
    return sub_1459c7b20();
}

uint64_t sub_1459c78f0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146c845f8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146c845f8, sub_144052f70);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14235e990, sub_140004380, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c7940(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146c846b0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146c846b0, sub_144052f60);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_141f7a630, sub_140004380, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c7990(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146c84738;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146c84738, sub_144052f50);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1424a5490, sub_140004380, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c79e0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146c847e8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146c847e8, sub_144052f40);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_141f7a630, sub_140004380, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c7a30(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146c84928;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146c84928, sub_144052f30);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142022260, sub_140004380, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c7a80(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146c84a48;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146c84a48, sub_144052f20);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1424a4ac0, sub_140004380, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c7ad0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146c84b08;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146c84b08, sub_144052f10);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_141f7a630, sub_140004380, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c7b20(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146c84b60;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146c84b60, sub_144052f00);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1420222b0, sub_140004380, sub_140004380);
    }
    return (uint64_t)v1;
}
