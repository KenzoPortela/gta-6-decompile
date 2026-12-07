#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459885e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/peds/peds_1409aeac0.h"
#include "americas/src/sub_story/game/physics/physics_1409aeb80.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417ac9c0.h"
#include "americas/src/sub_story/game/peds/peds_1417b1cc0.h"
#include "americas/src/sub_story/game/physics/physics_1443520c0.h"
#include "americas/src/sub_story/game/physics/physics_144352100.h"
#include "americas/src/sub_story/game/physics/physics_144352110.h"
#include "americas/src/sub_story/game/physics/physics_144352200.h"
#include "americas/src/sub_story/game/physics/physics_144352240.h"
#include "americas/src/sub_story/game/physics/physics_144352250.h"
#include "americas/src/sub_story/game/physics/physics_144352290.h"
#include "americas/src/sub_story/game/physics/physics_1443522a0.h"
#include "americas/src/sub_story/game/physics/physics_1443522e0.h"
#include "americas/src/sub_story/game/physics/physics_144352300.h"
#include "americas/src/sub_story/game/physics/physics_1443523b0.h"
#include "americas/src/sub_story/game/physics/physics_144352420.h"
#include "americas/src/sub_story/game/physics/physics_144352450.h"
#include "americas/src/sub_story/game/physics/physics_144352460.h"
#include "americas/src/sub_story/game/physics/physics_144352490.h"
#include "americas/src/sub_story/game/physics/physics_1443524a0.h"
#include "americas/src/sub_story/game/physics/physics_144352520.h"
#include "americas/src/sub_story/game/physics/physics_144352550.h"
#include "americas/src/sub_story/game/physics/physics_144352560.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/peds/peds_145961a20.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0d5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0d5d0.h"

uint64_t sub_1459885e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd5838));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd5838)), ((uint64_t)(sub_1409aeac0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144352250)), ((uint64_t)(sub_145e0d5a0)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145988640());
    }
    return (uint64_t)v1;
}

uint64_t sub_145988640(void)
{
    return sub_145988650();
}

uint64_t sub_145988650(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd9f48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd9f48)), ((uint64_t)(sub_1409aeac0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1417ac9c0)), ((uint64_t)(sub_145e0d5d0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146ce0687 = sub_1417b1cc0();
        *(uint64_u *)&g_146ce06e3 = sub_1459886d0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145961c80());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459886d0(void)
{
    return sub_1459886e0();
}

uint64_t sub_1459886e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ce05c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ce05c8)), ((uint64_t)(sub_144352290)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1443522a0)), ((uint64_t)(sub_1443522e0)), ((uint64_t)(sub_144352300)));
        *(uint64_u *)&g_146ce0457 = sub_145988760();
        *(uint64_u *)&g_146ce04f3 = sub_145988770();
        *(uint64_u *)&g_146ce058f = sub_145988780();
    }
    return (uint64_t)v1;
}

uint64_t sub_145988760(void)
{
    return sub_145988790();
}

uint64_t sub_145988770(void)
{
    return sub_145988990();
}

uint64_t sub_145988780(void)
{
    return sub_1459888c0();
}

uint64_t sub_145988790(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ce0288));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ce0288)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1443524a0)), ((uint64_t)(sub_1443524d0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459887f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459887f0(void)
{
    return sub_145988800();
}

uint64_t sub_145988800(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ce0118));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ce0118)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144352520)), ((uint64_t)(sub_144352550)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146ce00a8 = sub_145988860();
    }
    return (uint64_t)v1;
}

uint64_t sub_145988860(void)
{
    return sub_145988870();
}

uint64_t sub_145988870(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cdfff0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cdfff0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144352560)), ((uint64_t)(sub_144352590)), ((uint64_t)(sub_140c10490)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459888c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ce0380));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ce0380)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144352420)), ((uint64_t)(sub_144352450)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145988920());
    }
    return (uint64_t)v1;
}

uint64_t sub_145988920(void)
{
    return sub_145988930();
}

uint64_t sub_145988930(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ce02f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ce02f0)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144352460)), ((uint64_t)(sub_144352490)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459887f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145988990(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ce0408));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ce0408)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1443523b0)), ((uint64_t)(sub_1443523e0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145988920());
    }
    return (uint64_t)v1;
}
