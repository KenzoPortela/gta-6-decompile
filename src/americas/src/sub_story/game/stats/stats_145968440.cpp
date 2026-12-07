#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145968440.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/system/system_141f7a630.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff6ce0.h"
#include "americas/src/sub_story/game/task/ai_142022260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/task/ai_14235e990.h"
#include "americas/src/sub_story/game/task/ai_14235eaf0.h"
#include "americas/src/sub_story/game/peds/peds_1424a4ac0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c41f0.h"
#include "americas/src/sub_story/game/task/ai_142643c70.h"
#include "americas/src/sub_story/game/task/ai_1426454d0.h"
#include "americas/src/sub_story/game/scene/scene_142645800.h"
#include "americas/src/sub_story/game/scene/scene_142645810.h"
#include "americas/src/sub_story/game/scene/scene_142645820.h"
#include "americas/src/sub_story/game/scene/scene_142645830.h"
#include "americas/src/sub_story/game/scene/scene_142645840.h"
#include "americas/src/sub_story/game/scene/scene_142645850.h"
#include "americas/src/sub_story/game/scene/scene_142645860.h"
#include "americas/src/sub_story/game/scene/scene_142645870.h"
#include "americas/src/sub_story/game/scene/scene_142645880.h"
#include "americas/src/sub_story/game/scene/scene_142645890.h"
#include "americas/src/sub_story/game/scene/scene_1426458a0.h"
#include "americas/src/sub_story/game/scene/scene_1426458b0.h"
#include "americas/src/sub_story/game/scene/scene_1426458c0.h"
#include "americas/src/sub_story/game/scene/scene_1426458d0.h"
#include "americas/src/sub_story/game/scene/scene_1426458e0.h"
#include "americas/src/sub_story/game/peds/peds_1426458f0.h"
#include "americas/src/sub_story/game/peds/peds_142645900.h"
#include "americas/src/sub_story/game/peds/peds_142645910.h"
#include "americas/src/sub_story/game/peds/peds_142645920.h"
#include "americas/src/sub_story/game/peds/peds_142645930.h"
#include "americas/src/sub_story/game/peds/peds_142645940.h"
#include "americas/src/sub_story/game/peds/peds_142645950.h"
#include "americas/src/sub_story/game/peds/peds_142645960.h"
#include "americas/src/sub_story/game/peds/peds_142645970.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/scene/scene_1458184d0.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/system/system_145ba7b70.h"

uint64_t sub_145968440(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d77930));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d77930)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145ba7b70)), ((uint64_t)(sub_142645800)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1468e03a1 = sub_145968550();
        *(uint64_u *)&g_1468e03fd = sub_145968560();
        *(uint64_u *)&g_1468e0459 = sub_145968570();
        *(uint64_u *)&g_1468e04b5 = sub_145968580();
        *(uint64_u *)&g_1468e0511 = sub_145968590();
        *(uint64_u *)&g_1468e056d = sub_1459685a0();
        *(uint64_u *)&g_1468e05c9 = sub_1459685b0();
        *(uint64_u *)&g_1468e0625 = sub_1459685c0();
        *(uint64_u *)&g_1468e0681 = sub_1459685d0();
        *(uint64_u *)&g_1468e06dd = sub_1459685e0();
        *(uint64_u *)&g_1468e0739 = sub_1459685f0();
        *(uint64_u *)&g_1468e0795 = sub_145968600();
        *(uint64_u *)&g_1468e07f1 = sub_145968610();
        *(uint64_u *)&g_1468e084d = sub_145968620();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145968550(void)
{
    return sub_145968630();
}

uint64_t sub_145968560(void)
{
    return sub_145968680();
}

uint64_t sub_145968570(void)
{
    return sub_1459686d0();
}

uint64_t sub_145968580(void)
{
    return sub_145968720();
}

uint64_t sub_145968590(void)
{
    return sub_145968770();
}

uint64_t sub_1459685a0(void)
{
    return sub_1459687c0();
}

uint64_t sub_1459685b0(void)
{
    return sub_145968810();
}

uint64_t sub_1459685c0(void)
{
    return sub_145968a60();
}

uint64_t sub_1459685d0(void)
{
    return sub_145968860();
}

uint64_t sub_1459685e0(void)
{
    return sub_145968c00();
}

uint64_t sub_1459685f0(void)
{
    return sub_1459688b0();
}

uint64_t sub_145968600(void)
{
    return sub_145968950();
}

uint64_t sub_145968610(void)
{
    return sub_145968900();
}

uint64_t sub_145968620(void)
{
    return sub_1459689a0();
}

uint64_t sub_145968630(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468de118));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468de118)), ((uint64_t)(sub_142645970)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235eaf0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145968680(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468de1e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468de1e8)), ((uint64_t)(sub_142645960)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7a630)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459686d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468de388));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468de388)), ((uint64_t)(sub_142645950)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141ff6ce0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145968720(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468de4b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468de4b8)), ((uint64_t)(sub_142645940)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a4ac0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145968770(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468de8f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468de8f8)), ((uint64_t)(sub_142645930)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142643c70)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459687c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468dea28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468dea28)), ((uint64_t)(sub_142645920)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7a630)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145968810(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468deb10));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468deb10)), ((uint64_t)(sub_142645910)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235e990)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145968860(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468dfe90));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468dfe90)), ((uint64_t)(sub_142645860)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a4ac0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459688b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468dff80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468dff80)), ((uint64_t)(sub_142645850)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235e990)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145968900(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468e00c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468e00c8)), ((uint64_t)(sub_142645840)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142022260)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145968950(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468e0188));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468e0188)), ((uint64_t)(sub_142645830)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7a630)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459689a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468e0340));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468e0340)), ((uint64_t)(sub_142645810)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_141fc3d20)));
        *(uint64_u *)&g_1468e02c3 = sub_145968a00();
    }
    return (uint64_t)v1;
}

uint64_t sub_145968a00(void)
{
    return sub_145968a10();
}

uint64_t sub_145968a10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468e0270));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468e0270)), ((uint64_t)(sub_142645820)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235e990)), ((uint64_t)(sub_145955790)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145968a60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468decb8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468decb8)), ((uint64_t)(sub_1426458f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142645900)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_1468deb69 = sub_145968af0();
        *(uint64_u *)&g_1468debc5 = sub_145968ae0();
        *(uint64_u *)&g_1468dec21 = sub_145968ae0();
        *(uint64_u *)&g_1468dec7d = sub_145968b00();
    }
    return (uint64_t)v1;
}

uint64_t sub_145968ae0(void)
{
    return sub_145968b10();
}

uint64_t sub_145968af0(void)
{
    return sub_145968b60();
}

uint64_t sub_145968b00(void)
{
    return sub_145968bb0();
}

uint64_t sub_145968b10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468df038));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468df038)), ((uint64_t)(sub_1426458e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1426454d0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145968b60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468df2b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468df2b0)), ((uint64_t)(sub_1426458d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1425c55f0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145968bb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468df480));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468df480)), ((uint64_t)(sub_1426458c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141ff6ce0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145968c00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468dfd28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468dfd28)), ((uint64_t)(sub_142645870)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142645880)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_1468dfbdb = sub_145968c80();
        *(uint64_u *)&g_1468dfc37 = sub_145968c80();
        *(uint64_u *)&g_1468dfc93 = sub_145968d10();
        *(uint64_u *)&g_1468dfcef = sub_145968d10();
    }
    return (uint64_t)v1;
}

uint64_t sub_145968c80(void)
{
    return sub_145968c90();
}

uint64_t sub_145968c90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468df790));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468df790)), ((uint64_t)(sub_142645890)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1426458a0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_1468df641 = sub_145968d10();
        *(uint64_u *)&g_1468df69d = sub_145968d10();
        *(uint64_u *)&g_1468df6f9 = sub_145968d10();
        *(uint64_u *)&g_1468df755 = sub_145968d10();
    }
    return (uint64_t)v1;
}

uint64_t sub_145968d10(void)
{
    return sub_145968d20();
}

uint64_t sub_145968d20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468df5e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468df5e0)), ((uint64_t)(sub_1426458b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142022260)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
