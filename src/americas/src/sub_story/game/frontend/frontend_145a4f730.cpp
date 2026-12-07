#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a4f730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/system/system_141946150.h"
#include "americas/src/sub_story/game/renderer/renderer_141c1a020.h"
#include "americas/src/sub_story/game/renderer/renderer_144055170.h"
#include "americas/src/sub_story/game/renderer/renderer_144055180.h"
#include "americas/src/sub_story/game/renderer/renderer_1440551b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1440551c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1440552a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1440552b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1440552e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1440552f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144055300.h"
#include "americas/src/sub_story/game/renderer/renderer_144055330.h"
#include "americas/src/sub_story/game/renderer/renderer_144055340.h"
#include "americas/src/sub_story/game/renderer/renderer_144055350.h"
#include "americas/src/sub_story/game/renderer/renderer_144055380.h"
#include "americas/src/sub_story/game/renderer/renderer_144055390.h"
#include "americas/src/sub_story/game/system/system_1440553a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1440553d0.h"
#include "americas/src/sub_story/game/vfx/vfx_144055400.h"
#include "americas/src/sub_story/game/system/system_144055410.h"
#include "americas/src/sub_story/game/system/system_144055440.h"
#include "americas/src/sub_story/game/system/system_144055450.h"
#include "americas/src/sub_story/game/system/system_144055460.h"
#include "americas/src/sub_story/game/system/system_144055490.h"
#include "americas/src/sub_story/game/system/system_1440554a0.h"
#include "americas/src/sub_story/game/system/system_1440554b0.h"
#include "americas/src/sub_story/game/system/system_1440554e0.h"
#include "americas/src/sub_story/game/system/system_1440554f0.h"
#include "americas/src/sub_story/game/system/system_144055500.h"
#include "americas/src/sub_story/game/renderer/renderer_145831cd0.h"
#include "americas/src/sub_story/game/text/text_145de1d70.h"

uint64_t sub_145a4f730(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c78238));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c78238)), ((uint64_t)(sub_144055170)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144055180)), ((uint64_t)(sub_1440551b0)), ((uint64_t)(sub_1440551c0)));
        *(uint64_u *)&g_146c77fe1 = sub_145a4f7d0();
        *(uint64_u *)&g_146c7807d = sub_145a4f7e0();
        *(uint64_u *)&g_146c780d9 = sub_145a4f7f0();
        *(uint64_u *)&g_146c7819d = sub_145a4f800();
        *(uint64_u *)&g_146c781f9 = sub_145a4f810();
        sub_141293be0(&g_146c78159, 0x1d632ba1);
    }
    return (uint64_t)v1;
}

uint64_t sub_145a4f7d0(void)
{
    return sub_145a4f910();
}

uint64_t sub_145a4f7e0(void)
{
    return sub_145a4f8c0();
}

uint64_t sub_145a4f7f0(void)
{
    return sub_145a4fb70();
}

uint64_t sub_145a4f800(void)
{
    return sub_145a4f820();
}

uint64_t sub_145a4f810(void)
{
    return sub_145a4f870();
}

uint64_t sub_145a4f820(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c77930));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c77930)), ((uint64_t)(sub_144055340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144055350)), ((uint64_t)(sub_144055380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a4f870(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c77b30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c77b30)), ((uint64_t)(sub_1440552f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144055300)), ((uint64_t)(sub_144055330)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a4f8c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c77f40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c77f40)), ((uint64_t)(sub_1440552a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1440552b0)), ((uint64_t)(sub_1440552e0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a4f910(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c77810));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c77810)), ((uint64_t)(sub_144055390)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1440553a0)), ((uint64_t)(sub_141946150)), ((uint64_t)(sub_1440553d0)));
        *(uint64_u *)&g_146c77719 = sub_145a4f9e0();
        *(uint64_u *)&g_146c77775 = sub_145a4f9f0();
        *(uint64_u *)&g_146c777d1 = sub_145a4fa00();
        sub_141293be0(&g_146c77641, 0x1d632ba1);
        ((struct class_14659e650 *)(v1))->sub_1410424f0(3);
        local_20 = 0;
        sub_145a4fa10(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a4f9e0(void)
{
    return sub_145a4fa20();
}

uint64_t sub_145a4f9f0(void)
{
    return sub_145a4fa90();
}

uint64_t sub_145a4fa00(void)
{
    return sub_145a4fb00();
}

void sub_145a4fa10(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_141c1a020;
    return;
}

uint64_t sub_145a4fa20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c77368));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c77368)), ((uint64_t)(sub_1440554a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1440554b0)), ((uint64_t)(sub_1440554e0)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1410424f0(2, (uint64_t)(224), (uint64_t)(sub_140004380));
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a4fa90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c77508));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c77508)), ((uint64_t)(sub_144055450)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144055460)), ((uint64_t)(sub_144055490)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1410424f0(2, (uint64_t)(144), (uint64_t)(sub_140004380));
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a4fb00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c77600));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c77600)), ((uint64_t)(sub_144055400)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144055410)), ((uint64_t)(sub_144055440)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1410424f0(2, (uint64_t)(64), (uint64_t)(sub_140004380));
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a4fb70(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c77040));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c77040)), ((uint64_t)(sub_1440554f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144055500)), ((uint64_t)(sub_145831cd0)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146c76c7f, 0x1d632ba1, 208, sub_140004380);
        sub_141293be0(&g_146c76fca, 0x1d632ba1);
        sub_141293be0(&g_146c76ff2, 0x1d632ba1);
        sub_141293be0(&g_146c7701a, 0x1d632ba1);
        ((struct class_14659e650 *)(v1))->sub_1410424f0(3);
        local_20 = 0;
        sub_145a4fc50(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

void sub_145a4fc50(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_145de1d70;
    return;
}
