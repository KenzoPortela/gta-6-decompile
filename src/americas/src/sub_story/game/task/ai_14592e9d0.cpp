#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14592e9d0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8f50.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/audio/audio_1410e9710.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/frontend/frontend_141293da0.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/animation/animation_14136d1c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141491980.h"
#include "americas/src/sub_story/game/weapons/weapons_14150bb50.h"
#include "americas/src/sub_story/game/task/ai_141736150.h"
#include "americas/src/sub_story/game/network/network_141851a10.h"
#include "americas/src/sub_story/game/system/system_141f7ade0.h"
#include "americas/src/sub_story/game/peds/peds_141fa9230.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb6e70.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb6f50.h"
#include "americas/src/sub_story/game/streaming/streaming_141fc1d00.h"
#include "americas/src/sub_story/game/audio/audio_141fccb80.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/frontend/frontend_14224a8a0.h"
#include "americas/src/sub_story/game/audio/audio_1422d2be0.h"
#include "americas/src/sub_story/game/vfx/vfx_142513000.h"
#include "americas/src/sub_story/game/task/ai_14295f020.h"
#include "americas/src/sub_story/game/task/ai_14295f050.h"
#include "americas/src/sub_story/game/task/ai_14295f060.h"
#include "americas/src/sub_story/game/stats/stats_1429604a0.h"
#include "americas/src/sub_story/game/stats/stats_1429604b0.h"
#include "americas/src/sub_story/game/stats/stats_1429609d0.h"
#include "americas/src/sub_story/game/stats/stats_1429609e0.h"
#include "americas/src/sub_story/game/stats/stats_142960a10.h"
#include "americas/src/sub_story/game/stats/stats_142960ac0.h"
#include "americas/src/sub_story/game/stats/stats_142960ad0.h"
#include "americas/src/sub_story/game/stats/stats_142960b00.h"
#include "americas/src/sub_story/game/stats/stats_142960b40.h"
#include "americas/src/sub_story/game/stats/stats_142960b50.h"
#include "americas/src/sub_story/game/stats/stats_142960b80.h"
#include "americas/src/sub_story/game/stats/stats_142960b90.h"
#include "americas/src/sub_story/game/physics/physics_142960bd0.h"
#include "americas/src/sub_story/game/stats/stats_142960ef0.h"
#include "americas/src/sub_story/game/stats/stats_142960f00.h"
#include "americas/src/sub_story/game/stats/stats_142960f30.h"
#include "americas/src/sub_story/game/stats/stats_1429610b0.h"
#include "americas/src/sub_story/game/audio/audio_1429610c0.h"
#include "americas/src/sub_story/game/stats/stats_1429610f0.h"
#include "americas/src/sub_story/game/stats/stats_142961100.h"
#include "americas/src/sub_story/game/stats/stats_142961130.h"
#include "americas/src/sub_story/game/stats/stats_142961140.h"
#include "americas/src/sub_story/game/stats/stats_142961150.h"
#include "americas/src/sub_story/game/stats/stats_142961180.h"
#include "americas/src/sub_story/game/stats/stats_142961190.h"
#include "americas/src/sub_story/game/stats/stats_1429611a0.h"
#include "americas/src/sub_story/game/stats/stats_1429611d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1429611e0.h"
#include "americas/src/sub_story/game/stats/stats_1429611f0.h"
#include "americas/src/sub_story/game/stats/stats_142961200.h"
#include "americas/src/sub_story/game/stats/stats_142961240.h"
#include "americas/src/sub_story/game/stats/stats_142961250.h"
#include "americas/src/sub_story/game/stats/stats_142961280.h"
#include "americas/src/sub_story/game/stats/stats_142961290.h"
#include "americas/src/sub_story/game/stats/stats_1429612c0.h"
#include "americas/src/sub_story/game/stats/stats_1429613a0.h"
#include "americas/src/sub_story/game/scene/scene_1429613b0.h"
#include "americas/src/sub_story/game/scene/scene_142961580.h"
#include "americas/src/sub_story/game/scene/scene_142961590.h"
#include "americas/src/sub_story/game/scene/scene_1429615c0.h"
#include "americas/src/sub_story/game/scene/scene_1429615d0.h"
#include "americas/src/sub_story/game/scene/scene_1429615e0.h"
#include "americas/src/sub_story/game/scene/scene_142961610.h"
#include "americas/src/sub_story/game/scene/scene_142961630.h"
#include "americas/src/sub_story/game/scene/scene_142961640.h"
#include "americas/src/sub_story/game/renderer/renderer_1457dc240.h"
#include "americas/src/sub_story/game/frontend/frontend_14580d350.h"
#include "americas/src/sub_story/game/audio/audio_145821e70.h"
#include "americas/src/sub_story/game/scene/scene_145854a80.h"
#include "americas/src/sub_story/game/network/network_14587cfe0.h"
#include "americas/src/sub_story/game/peds/peds_1458c2510.h"
#include "americas/src/sub_story/game/audio/audio_1458f7be0.h"
#include "americas/src/sub_story/game/task/ai_145925130.h"
#include "americas/src/sub_story/game/stats/stats_145ebeea0.h"
#include "americas/src/sub_story/game/stats/stats_145ebef10.h"

uint64_t sub_14592e9d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a1f8c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a1f8c0)), ((uint64_t)(sub_145ebeea0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14295f020)), ((uint64_t)(sub_14295f050)), ((uint64_t)(sub_14295f060)));
        *(uint64_u *)&g_14695040d = sub_14592ea90();
        *(uint64_u *)&g_146950469 = sub_14592eaa0();
        *(uint64_u *)&g_1469504c5 = sub_14592eab0();
        *(uint64_u *)&g_146950521 = sub_14592eac0();
        *(uint64_u *)&g_146950648 = sub_14592ead0();
        *(uint64_u *)&g_146950710 = sub_14592eae0();
        *(uint64_u *)&g_1469507d8 = sub_14592eaf0();
        *(uint64_u *)&g_1469508a0 = sub_1459251a0();
        *(uint64_u *)&g_146950968 = sub_14592eb00();
    }
    return (uint64_t)v1;
}

uint64_t sub_14592ea90(void)
{
    return sub_14592eb10();
}

uint64_t sub_14592eaa0(void)
{
    return sub_14592ef00();
}

uint64_t sub_14592eab0(void)
{
    return sub_14592f0e0();
}

uint64_t sub_14592eac0(void)
{
    return sub_14592f910();
}

uint64_t sub_14592ead0(void)
{
    return sub_14592ed30();
}

uint64_t sub_14592eae0(void)
{
    return sub_14592f620();
}

uint64_t sub_14592eaf0(void)
{
    return sub_14592f300();
}

uint64_t sub_14592eb00(void)
{
    return sub_14592eb60();
}

uint64_t sub_14592eb10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14694f008));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14694f008)), ((uint64_t)(sub_142960340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142960350)), ((uint64_t)(sub_142960380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14592eb60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14694ef88));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14694ef88)), ((uint64_t)(sub_142960390)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_1429603a0)));
        *(uint64_u *)&g_14694ef0b = sub_14592ebc0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14592ebc0(void)
{
    return sub_14592ebd0();
}

uint64_t sub_14592ebd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14694eec0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14694eec0)), ((uint64_t)(sub_1429603f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142960400)), ((uint64_t)(sub_141491980)), ((uint64_t)(sub_142960430)));
        *(uint64_u *)&g_14694ee29 = sub_140435740();
        *(uint64_u *)&g_14694ee85 = sub_14592ec40();
    }
    return (uint64_t)v1;
}

uint64_t sub_14592ec40(void)
{
    return sub_14592ec50();
}

uint64_t sub_14592ec50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14694edd8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14694edd8)), ((uint64_t)(sub_142960440)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142960450)), ((uint64_t)(sub_142960480)), ((uint64_t)(sub_142960490)));
        *(uint64_u *)&g_14694ecd3 = sub_140435740();
        *(uint64_u *)&g_14694ed2f = sub_14592ecc0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14592ecc0(void)
{
    return sub_14592ecd0();
}

uint64_t sub_14592ecd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14694ec80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14694ec80)), ((uint64_t)(sub_1429604a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429604b0)), ((uint64_t)(sub_141293da0)), ((uint64_t)(sub_1422d2be0)));
        *(uint64_u *)&g_14694ec43 = sub_1458f7be0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14592ed30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14694deb8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14694deb8)), ((uint64_t)(sub_142960ef0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142960f00)), ((uint64_t)(sub_141851a10)), ((uint64_t)(sub_142960f30)));
        *(uint64_u *)&g_14694dc0b = sub_14592edb0();
        *(uint64_u *)&g_14694dddd = sub_14592ee30();
        *(uint64_u *)&g_14694de39 = sub_14592edc0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14592edb0(void)
{
    return sub_14592f4a0();
}

uint64_t sub_14592edc0(void)
{
    return sub_14592edd0();
}

uint64_t sub_14592edd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14694db88));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14694db88)), ((uint64_t)(sub_1429610b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429610c0)), ((uint64_t)(sub_145821e70)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_14694db4c = sub_14592ee30();
    }
    return (uint64_t)v1;
}

uint64_t sub_14592ee30(void)
{
    return sub_14592ee40();
}

uint64_t sub_14592ee40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14694dab0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14694dab0)), ((uint64_t)(sub_1429610f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142961100)), ((uint64_t)(sub_142961130)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_14694da73 = sub_14592eea0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14592eea0(void)
{
    return sub_14592eeb0();
}

uint64_t sub_14592eeb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14694d8c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14694d8c0)), ((uint64_t)(sub_142961140)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142961150)), ((uint64_t)(sub_142961180)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14592ef00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14694fa50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14694fa50)), ((uint64_t)(sub_1429600d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429600e0)), ((uint64_t)(sub_142960110)), ((uint64_t)(sub_142960120)));
        *(uint64_u *)&g_14694f95f = sub_14592ef80();
        *(uint64_u *)&g_14694f9bb = sub_14592ef80();
        *(uint64_u *)&g_14694fa17 = sub_14592ef80();
    }
    return (uint64_t)v1;
}

uint64_t sub_14592ef80(void)
{
    return sub_14592ef90();
}

uint64_t sub_14592ef90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14694f910));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14694f910)), ((uint64_t)(sub_142960180)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142960190)), ((uint64_t)(sub_1429601d0)), ((uint64_t)(sub_142960200)));
        *(uint64_u *)&g_14694f835 = sub_14592f070();
        *(uint64_u *)&g_14694f891 = sub_14592f000();
    }
    return (uint64_t)v1;
}

uint64_t sub_14592f000(void)
{
    return sub_14592f010();
}

uint64_t sub_14592f010(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14694f7e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14694f7e8)), ((uint64_t)(sub_142960220)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142960230)), ((uint64_t)(sub_14587cfe0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_14694f7ac = sub_14592f070();
    }
    return (uint64_t)v1;
}

uint64_t sub_14592f070(void)
{
    return sub_14592f080();
}

uint64_t sub_14592f080(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14694f700));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14694f700)), ((uint64_t)(sub_142960260)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142960270)), ((uint64_t)(sub_1429602a0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_14694f4dd = sub_14592f380();
    }
    return (uint64_t)v1;
}

uint64_t sub_14592f0e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14694fe70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14694fe70)), ((uint64_t)(sub_14295ff80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14295ff90)), ((uint64_t)(sub_14295ffc0)), ((uint64_t)(sub_14295ffd0)));
        *(uint64_u *)&g_14694fcff = sub_14592f160();
        *(uint64_u *)&g_14694fd5b = sub_14592f170();
        *(uint64_u *)&g_14694fdee = sub_14592f180();
    }
    return (uint64_t)v1;
}

uint64_t sub_14592f160(void)
{
    return sub_14592f230();
}

uint64_t sub_14592f170(void)
{
    return sub_14592f1e0();
}

uint64_t sub_14592f180(void)
{
    return sub_14592f190();
}

uint64_t sub_14592f190(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14694fbb8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14694fbb8)), ((uint64_t)(sub_142960090)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429600a0)), ((uint64_t)(sub_1458c2510)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14592f1e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14694fca8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14694fca8)), ((uint64_t)(sub_142960050)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142960060)), ((uint64_t)(sub_142513d50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14592f230(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14694f448));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14694f448)), ((uint64_t)(sub_1429602b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429602c0)), ((uint64_t)(sub_1429602f0)), ((uint64_t)(sub_142960300)));
        *(uint64_u *)&g_14694f2af = sub_14592f380();
        *(uint64_u *)&g_14694f3c6 = sub_14592f2a0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14592f2a0(void)
{
    return sub_14592f2b0();
}

uint64_t sub_14592f2b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14694f090));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14694f090)), ((uint64_t)(sub_142960330)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fc1d00)), ((uint64_t)(sub_141fb6e70)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14592f300(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14694c2f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14694c2f8)), ((uint64_t)(sub_142961580)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142961590)), ((uint64_t)(sub_1410e9710)), ((uint64_t)(sub_1429615c0)));
        *(uint64_u *)&g_14694c1a7 = sub_14592f390();
        *(uint64_u *)&g_14694c203 = sub_14592f390();
        *(uint64_u *)&g_14694c25f = sub_14592f3a0();
        *(uint64_u *)&g_14694c2bb = sub_14592f380();
    }
    return (uint64_t)v1;
}

uint64_t sub_14592f380(void)
{
    return sub_14592f3b0();
}

uint64_t sub_14592f390(void)
{
    return sub_14592f400();
}

uint64_t sub_14592f3a0(void)
{
    return sub_14592f450();
}

uint64_t sub_14592f3b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14694bf58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14694bf58)), ((uint64_t)(sub_142961630)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fb6f50)), ((uint64_t)(sub_142961640)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14592f400(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14694c090));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14694c090)), ((uint64_t)(sub_1429615d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429615e0)), ((uint64_t)(sub_142961610)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14592f450(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14694cc00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14694cc00)), ((uint64_t)(sub_1429613a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14136d1c0)), ((uint64_t)(sub_1429613b0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14592f4a0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14694d3d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14694d3d0)), ((uint64_t)(sub_1429611f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7ade0)), ((uint64_t)(sub_141fccb80)), ((uint64_t)(sub_14222fd30)));
        *(uint64_u *)&g_14694d325 = sub_14592f540();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_14592f550(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_14592f540(void)
{
    return sub_14592f560();
}

void sub_14592f550(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_142961200;
    return;
}

uint64_t sub_14592f560(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14694d2d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14694d2d8)), ((uint64_t)(sub_142961240)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142961250)), ((uint64_t)(sub_1457dc240)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_14694d26d = sub_14592f5c0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14592f5c0(void)
{
    return sub_14592f5d0();
}

uint64_t sub_14592f5d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14694d210));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14694d210)), ((uint64_t)(sub_142961280)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142961290)), ((uint64_t)(sub_1429612c0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14592f620(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14694e318));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14694e318)), ((uint64_t)(sub_1429609d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429609e0)), ((uint64_t)(sub_141736150)), ((uint64_t)(sub_142960a10)));
        *(uint64_u *)&g_14694e23e = sub_14592f750();
        *(uint64_u *)&g_14694e29a = sub_14592f6d0();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_14592f6e0(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_14592f6d0(void)
{
    return sub_14592f6f0();
}

void sub_14592f6e0(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_14150bb80;
    return;
}

uint64_t sub_14592f6f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14694e1b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14694e1b8)), ((uint64_t)(sub_142960ac0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142960ad0)), ((uint64_t)(sub_145854a80)), ((uint64_t)(sub_142960b00)));
        *(uint64_u *)&g_14694e180 = sub_14592f750();
    }
    return (uint64_t)v1;
}

uint64_t sub_14592f750(void)
{
    return sub_14592f760();
}

uint64_t sub_14592f760(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14694e0f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14694e0f0)), ((uint64_t)(sub_142960b40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142960b50)), ((uint64_t)(sub_142960b80)), ((uint64_t)(sub_142960b90)));
        *(uint64_u *)&g_14694df56 = sub_14592f380();
        *(uint64_u *)&g_14694dfe9 = sub_14592f820();
        *(uint64_u *)&g_14694e089 = sub_14592f820();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_14592f830(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_14592f820(void)
{
    return sub_14592f840();
}

void sub_14592f830(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_142960bd0;
    return;
}

uint64_t sub_14592f840(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14694d7d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14694d7d8)), ((uint64_t)(sub_142961190)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429611a0)), ((uint64_t)(sub_1408e8f50)), ((uint64_t)(sub_1429611d0)));
        *(uint64_u *)&g_14694d5f3 = sub_14592f380();
        *(uint64_u *)&g_14694d799 = sub_14592f8b0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14592f8b0(void)
{
    return sub_14592f8c0();
}

uint64_t sub_14592f8c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14694d480));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14694d480)), ((uint64_t)(sub_145ebef10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14580d350)), ((uint64_t)(sub_1429611e0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14592f910(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146950390));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146950390)), ((uint64_t)(sub_14295fed0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14295fee0)), ((uint64_t)(sub_14295ff20)), ((uint64_t)(sub_14295ff50)));
        *(uint64_u *)&g_146950019 = sub_14592f9e0();
        *(uint64_u *)&g_146950075 = sub_14592f9e0();
        *(uint64_u *)&g_1469500d1 = sub_14592f9e0();
        *(uint64_u *)&g_14695012d = sub_14592f9e0();
        *(uint64_u *)&g_146950189 = sub_14592f9e0();
        *(uint64_u *)&g_1469501e5 = sub_14592f9e0();
        *(uint64_u *)&g_146950241 = sub_14592f9e0();
        *(uint64_u *)&g_14695029d = sub_14592f9e0();
        *(uint64_u *)&g_1469502f9 = sub_14592f9e0();
        *(uint64_u *)&g_146950355 = sub_14592f9e0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14592f9e0(void)
{
    return sub_14592f9f0();
}

uint64_t sub_14592f9f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14694ffc0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14694ffc0)), ((uint64_t)(sub_14295ff60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_14222fd30)));
        *(uint64_u *)&g_14694ff43 = sub_14592fa50();
    }
    return (uint64_t)v1;
}

uint64_t sub_14592fa50(void)
{
    return sub_14592fa60();
}

uint64_t sub_14592fa60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14694fef8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14694fef8)), ((uint64_t)(sub_14295ff70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14224a8a0)), ((uint64_t)(sub_141fa9230)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
