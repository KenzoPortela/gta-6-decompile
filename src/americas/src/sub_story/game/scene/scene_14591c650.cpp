#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14591c650.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/physics/physics_1420ab8e0.h"
#include "americas/src/sub_story/game/physics/physics_1420ab930.h"
#include "americas/src/sub_story/game/physics/physics_1420ab980.h"
#include "americas/src/sub_story/game/physics/physics_1420ab9d0.h"
#include "americas/src/sub_story/game/physics/physics_1420aba20.h"
#include "americas/src/sub_story/game/physics/physics_1420aba70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/animation/animation_142222a90.h"
#include "americas/src/sub_story/game/peds/peds_1424a5490.h"
#include "americas/src/sub_story/game/peds/peds_14281ef80.h"
#include "americas/src/sub_story/game/task/ai_1440534d0.h"
#include "americas/src/sub_story/game/task/ai_144053600.h"
#include "americas/src/sub_story/game/task/ai_144053610.h"
#include "americas/src/sub_story/game/task/ai_144053630.h"
#include "americas/src/sub_story/game/task/ai_144053660.h"
#include "americas/src/sub_story/game/task/ai_144053670.h"
#include "americas/src/sub_story/game/task/ai_144053680.h"
#include "americas/src/sub_story/game/task/ai_144053690.h"
#include "americas/src/sub_story/game/task/ai_1440536d0.h"
#include "americas/src/sub_story/game/task/ai_1440536e0.h"
#include "americas/src/sub_story/game/task/ai_144053720.h"
#include "americas/src/sub_story/game/task/ai_144053730.h"
#include "americas/src/sub_story/game/task/ai_144053740.h"
#include "americas/src/sub_story/game/task/ai_144053750.h"
#include "americas/src/sub_story/game/task/ai_144053760.h"
#include "americas/src/sub_story/game/task/ai_1440537b0.h"
#include "americas/src/sub_story/game/task/ai_1440537c0.h"
#include "americas/src/sub_story/game/network/network_145c8fdf0.h"
#include "americas/src/sub_story/game/text/text_145de1c60.h"
#include "americas/src/sub_story/game/text/text_145de1c80.h"
#include "americas/src/sub_story/game/text/text_145de1ca0.h"
#include "americas/src/sub_story/game/text/text_145de1cf0.h"
#include "americas/src/sub_story/game/network/network_145f024c0.h"
#include "americas/src/sub_story/game/network/network_145f024d0.h"
#include "americas/src/sub_story/game/network/network_145f024e0.h"
#include "americas/src/sub_story/game/network/network_145f024f0.h"
#include "americas/src/sub_story/game/network/network_145f02500.h"
#include "americas/src/sub_story/game/network/network_145f02510.h"
#include "americas/src/sub_story/game/network/network_145f02520.h"
#include "americas/src/sub_story/game/network/network_145f02530.h"
#include "americas/src/sub_story/game/network/network_145f02540.h"

uint64_t sub_14591c650(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c81a30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c81a30)), ((uint64_t)(sub_145f024c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1440534d0)), ((uint64_t)(sub_144053500)), ((uint64_t)(sub_144053510)));
        *(uint64_u *)&g_146c81053 = sub_14591c740();
        *(uint64_u *)&g_146c8111b = sub_14591c750();
        *(uint64_u *)&g_146c811e3 = sub_14591c760();
        *(uint64_u *)&g_146c812ab = sub_14591c770();
        *(uint64_u *)&g_146c81373 = sub_14591c780();
        *(uint64_u *)&g_146c8143b = sub_14591c790();
        *(uint64_u *)&g_146c81503 = sub_14591c7a0();
        *(uint64_u *)&g_146c815cb = sub_14591c7b0();
        *(uint64_u *)&g_146c81693 = sub_14591c7c0();
        *(uint64_u *)&g_146c8175b = sub_14591c7d0();
        *(uint64_u *)&g_146c81823 = sub_14591c7e0();
        *(uint64_u *)&g_146c818eb = sub_14591c7f0();
        *(uint64_u *)&g_146c819b3 = sub_14591c800();
    }
    return (uint64_t)v1;
}

uint64_t sub_14591c740(void)
{
    return sub_14591c810();
}

uint64_t sub_14591c750(void)
{
    return sub_14591ca40();
}

uint64_t sub_14591c760(void)
{
    return sub_14591caa0();
}

uint64_t sub_14591c770(void)
{
    return sub_14591cb00();
}

uint64_t sub_14591c780(void)
{
    return sub_14591cb60();
}

uint64_t sub_14591c790(void)
{
    return sub_14591cbc0();
}

uint64_t sub_14591c7a0(void)
{
    return sub_14591cc20();
}

uint64_t sub_14591c7b0(void)
{
    return sub_14591cc80();
}

uint64_t sub_14591c7c0(void)
{
    return sub_14591cce0();
}

uint64_t sub_14591c7d0(void)
{
    return sub_14591cd40();
}

uint64_t sub_14591c7e0(void)
{
    return sub_14591ce00();
}

uint64_t sub_14591c7f0(void)
{
    return sub_14591ce60();
}

uint64_t sub_14591c800(void)
{
    return sub_14591cec0();
}

uint64_t sub_14591c810(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c7fcf0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c7fcf0)), ((uint64_t)(sub_144053740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420aba70)), ((uint64_t)(sub_144053630)), ((uint64_t)(sub_144053660)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14591c870());
    }
    return (uint64_t)v1;
}

uint64_t sub_14591c870(void)
{
    return sub_14591c880();
}

uint64_t sub_14591c880(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c7f228));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c7f228)), ((uint64_t)(sub_144053750)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144053760)), ((uint64_t)(sub_144053630)), ((uint64_t)(sub_144053660)));
        *(uint64_u *)&g_146c7efeb = sub_14591c910();
        *(uint64_u *)&g_146c7f087 = sub_14591c910();
        *(uint64_u *)&g_146c7f14b = sub_14591c920();
        *(uint64_u *)&g_146c7f1eb = sub_14591c930();
    }
    return (uint64_t)v1;
}

uint64_t sub_14591c910(void)
{
    return sub_14591c940();
}

uint64_t sub_14591c920(void)
{
    return sub_14591c9e0();
}

uint64_t sub_14591c930(void)
{
    return sub_14591c990();
}

uint64_t sub_14591c940(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c7ece8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c7ece8)), ((uint64_t)(sub_1440537b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14281ef80)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14591c990(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c7ec38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c7ec38)), ((uint64_t)(sub_1440537c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a5490)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14591c9e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c7edb0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c7edb0)), ((uint64_t)(sub_145f02540)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145c8fdf0)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_141fc3d20)));
        *(uint64_u *)&g_146c7ed37 = sub_14591c910();
    }
    return (uint64_t)v1;
}

uint64_t sub_14591ca40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c80020));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c80020)), ((uint64_t)(sub_144053730)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420aba20)), ((uint64_t)(sub_144053630)), ((uint64_t)(sub_144053660)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14591c870());
    }
    return (uint64_t)v1;
}

uint64_t sub_14591caa0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c801e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c801e0)), ((uint64_t)(sub_144053720)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab9d0)), ((uint64_t)(sub_144053630)), ((uint64_t)(sub_144053660)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14591c870());
    }
    return (uint64_t)v1;
}

uint64_t sub_14591cb00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c803e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c803e8)), ((uint64_t)(sub_1440536d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab980)), ((uint64_t)(sub_1440536e0)), ((uint64_t)(sub_144053660)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14591c870());
    }
    return (uint64_t)v1;
}

uint64_t sub_14591cb60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c806d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c806d8)), ((uint64_t)(sub_144053680)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab930)), ((uint64_t)(sub_144053690)), ((uint64_t)(sub_144053660)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14591c870());
    }
    return (uint64_t)v1;
}

uint64_t sub_14591cbc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c808d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c808d0)), ((uint64_t)(sub_144053670)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab8e0)), ((uint64_t)(sub_144053630)), ((uint64_t)(sub_144053660)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14591c870());
    }
    return (uint64_t)v1;
}

uint64_t sub_14591cc20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c80910));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c80910)), ((uint64_t)(sub_145f02530)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de1ca0)), ((uint64_t)(sub_144053630)), ((uint64_t)(sub_144053660)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14591c870());
    }
    return (uint64_t)v1;
}

uint64_t sub_14591cc80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c80a48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c80a48)), ((uint64_t)(sub_145f02520)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de1cf0)), ((uint64_t)(sub_144053630)), ((uint64_t)(sub_144053660)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14591c870());
    }
    return (uint64_t)v1;
}

uint64_t sub_14591cce0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c80a80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c80a80)), ((uint64_t)(sub_145f02510)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de1ca0)), ((uint64_t)(sub_144053630)), ((uint64_t)(sub_144053660)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14591c870());
    }
    return (uint64_t)v1;
}

uint64_t sub_14591cd40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c80f38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c80f38)), ((uint64_t)(sub_145f02500)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de1c80)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14591cda0());
    }
    return (uint64_t)v1;
}

uint64_t sub_14591cda0(void)
{
    return sub_14591cdb0();
}

uint64_t sub_14591cdb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c80e40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c80e40)), ((uint64_t)(sub_144053600)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144053610)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14591ce00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c80f90));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c80f90)), ((uint64_t)(sub_145f024f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de1c80)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14591cda0());
    }
    return (uint64_t)v1;
}

uint64_t sub_14591ce60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c80fb0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c80fb0)), ((uint64_t)(sub_145f024e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de1c60)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14591cda0());
    }
    return (uint64_t)v1;
}

uint64_t sub_14591cec0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c80fd0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c80fd0)), ((uint64_t)(sub_145f024d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de1c60)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14591cda0());
    }
    return (uint64_t)v1;
}
