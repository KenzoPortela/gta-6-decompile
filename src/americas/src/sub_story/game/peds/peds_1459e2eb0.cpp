#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459e2eb0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141788c40.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd8320.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f70100.h"
#include "americas/src/sub_story/game/renderer/renderer_141fdc4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff780.h"
#include "americas/src/sub_story/game/streaming/streaming_1422224f0.h"
#include "americas/src/sub_story/game/control/control_1422f2ca0.h"
#include "americas/src/sub_story/game/vfx/vfx_142513000.h"
#include "americas/src/sub_story/game/script/script_142aea6c0.h"
#include "americas/src/sub_story/game/animation/animation_142b96f10.h"
#include "americas/src/sub_story/game/scene/scene_142e5aa10.h"
#include "americas/src/sub_story/game/system/system_14378c5c0.h"
#include "americas/src/sub_story/game/system/system_14378c5f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1449406c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1449406d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144940b60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144940da0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144940db0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144940de0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144940e40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144940e50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144940e80.h"
#include "americas/src/sub_story/game/renderer/renderer_144940e90.h"
#include "americas/src/sub_story/game/renderer/renderer_144940ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_144940eb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144940ec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144940ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144940f00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144940f10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144940f40.h"
#include "americas/src/sub_story/game/renderer/renderer_144940f50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144940f60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144940f90.h"
#include "americas/src/sub_story/game/renderer/renderer_144940fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_144940fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144940fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_144940ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_144941000.h"
#include "americas/src/sub_story/game/renderer/renderer_144941010.h"
#include "americas/src/sub_story/game/renderer/renderer_144941040.h"
#include "americas/src/sub_story/game/renderer/renderer_144941050.h"
#include "americas/src/sub_story/game/renderer/renderer_144941060.h"
#include "americas/src/sub_story/game/renderer/renderer_144941090.h"
#include "americas/src/sub_story/game/renderer/renderer_1449410a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1449410b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1449410c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1449410d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144941100.h"
#include "americas/src/sub_story/game/renderer/renderer_144941110.h"
#include "americas/src/sub_story/game/renderer/renderer_144941120.h"
#include "americas/src/sub_story/game/renderer/renderer_144941150.h"
#include "americas/src/sub_story/game/renderer/renderer_144941160.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144941170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1449411a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1449411b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1449411c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1449411f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144941200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144941210.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144941240.h"
#include "americas/src/sub_story/game/renderer/renderer_144941250.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144941260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144941290.h"
#include "americas/src/sub_story/game/renderer/renderer_1449412a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1449412b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1449412e0.h"
#include "americas/src/sub_story/game/animation/animation_1449412f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144941300.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144941330.h"
#include "americas/src/sub_story/game/animation/animation_144941340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144941350.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144941380.h"
#include "americas/src/sub_story/game/animation/animation_144941390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1449413a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1449413d0.h"
#include "americas/src/sub_story/game/animation/animation_1449413e0.h"
#include "americas/src/sub_story/game/animation/animation_1449413f0.h"
#include "americas/src/sub_story/game/animation/animation_144941400.h"
#include "americas/src/sub_story/game/animation/animation_144941430.h"
#include "americas/src/sub_story/game/peds/peds_14584c180.h"

uint64_t sub_1459e2eb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dbb318));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dbb318)), ((uint64_t)(sub_1449406c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1449406d0)), ((uint64_t)(sub_144940700)), ((uint64_t)(sub_144940710)));
        *(uint64_u *)&g_146dbad67 = sub_1459e2fc0();
        *(uint64_u *)&g_146dbadc3 = sub_1459e2fd0();
        *(uint64_u *)&g_146dbae1f = sub_1459e2fe0();
        *(uint64_u *)&g_146dbae7b = sub_1459e2ff0();
        *(uint64_u *)&g_146dbaed7 = sub_1459e3000();
        *(uint64_u *)&g_146dbaf33 = sub_1459e3010();
        *(uint64_u *)&g_146dbaf8f = sub_1459e3020();
        *(uint64_u *)&g_146dbafeb = sub_1459e3030();
        *(uint64_u *)&g_146dbb047 = sub_1459e3040();
        *(uint64_u *)&g_146dbb0a3 = sub_1459e3050();
        *(uint64_u *)&g_146dbb0ff = sub_1459e3060();
        *(uint64_u *)&g_146dbb15b = sub_1459e3070();
        *(uint64_u *)&g_146dbb1b7 = sub_1459e3080();
        *(uint64_u *)&g_146dbb213 = sub_1459e3090();
        *(uint64_u *)&g_146dbb26f = sub_1459e30a0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e2fc0(void)
{
    return sub_1459e3610();
}

uint64_t sub_1459e2fd0(void)
{
    return sub_1459e30b0();
}

uint64_t sub_1459e2fe0(void)
{
    return sub_1459e3100();
}

uint64_t sub_1459e2ff0(void)
{
    return sub_1459e3150();
}

uint64_t sub_1459e3000(void)
{
    return sub_1459e31a0();
}

uint64_t sub_1459e3010(void)
{
    return sub_1459e31f0();
}

uint64_t sub_1459e3020(void)
{
    return sub_1459e3240();
}

uint64_t sub_1459e3030(void)
{
    return sub_1459e3290();
}

uint64_t sub_1459e3040(void)
{
    return sub_1459e32e0();
}

uint64_t sub_1459e3050(void)
{
    return sub_1459e33d0();
}

uint64_t sub_1459e3060(void)
{
    return sub_1459e3470();
}

uint64_t sub_1459e3070(void)
{
    return sub_1459e3420();
}

uint64_t sub_1459e3080(void)
{
    return sub_1459e3380();
}

uint64_t sub_1459e3090(void)
{
    return sub_1459e3330();
}

uint64_t sub_1459e30a0(void)
{
    return sub_1459e3540();
}

uint64_t sub_1459e30b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146db94b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146db94b8)), ((uint64_t)(sub_1449410b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14378c5c0)), ((uint64_t)(sub_14378c5f0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e3100(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146db9540));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146db9540)), ((uint64_t)(sub_1449410a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e5aa10)), ((uint64_t)(sub_142aea6c0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e3150(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146db9848));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146db9848)), ((uint64_t)(sub_144941050)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144941060)), ((uint64_t)(sub_144941090)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e31a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146db9930));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146db9930)), ((uint64_t)(sub_144941040)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14378c5c0)), ((uint64_t)(sub_14378c5f0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e31f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146db9b28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146db9b28)), ((uint64_t)(sub_144941000)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144941010)), ((uint64_t)(sub_141fdc4f0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e3240(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146db9c28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146db9c28)), ((uint64_t)(sub_144940ff0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142514210)), ((uint64_t)(sub_141f70100)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e3290(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146db9f08));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146db9f08)), ((uint64_t)(sub_144940fa0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144940fb0)), ((uint64_t)(sub_144940fe0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e32e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dba048));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dba048)), ((uint64_t)(sub_144940f50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144940f60)), ((uint64_t)(sub_144940f90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e3330(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dba108));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dba108)), ((uint64_t)(sub_144940f00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144940f10)), ((uint64_t)(sub_144940f40)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e3380(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dba2d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dba2d0)), ((uint64_t)(sub_144940eb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144940ec0)), ((uint64_t)(sub_144940ef0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e33d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dba3a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dba3a0)), ((uint64_t)(sub_144940ea0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14378c5c0)), ((uint64_t)(sub_14378c5f0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e3420(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dba950));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dba950)), ((uint64_t)(sub_144940da0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144940db0)), ((uint64_t)(sub_144940de0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e3470(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dba510));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dba510)), ((uint64_t)(sub_144940e40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144940e50)), ((uint64_t)(sub_144940e80)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146dba4d7 = sub_1459e34d0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e34d0(void)
{
    return sub_1459e34e0();
}

uint64_t sub_1459e34e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dba488));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dba488)), ((uint64_t)(sub_144940e90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144940e50)), ((uint64_t)(sub_144940e80)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146dba44b = sub_141bd8320();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e3540(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dbad00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dbad00)), ((uint64_t)(sub_144940b40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_144940b50)));
        *(uint64_u *)&g_146dbac7f = sub_1459e35a0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e35a0(void)
{
    return sub_1459e35b0();
}

uint64_t sub_1459e35b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dbac10));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dbac10)), ((uint64_t)(sub_144940b60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_1422f2ca0)));
        *(uint64_u *)&g_146dbab93 = sub_14584c180();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e3610(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146db93b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146db93b0)), ((uint64_t)(sub_1449410c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1449410d0)), ((uint64_t)(sub_144941100)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146db9203 = sub_1459e36a0();
        *(uint64_u *)&g_146db925f = sub_1459e36b0();
        *(uint64_u *)&g_146db92bb = sub_1459e36c0();
        *(uint64_u *)&g_146db9317 = sub_1459e36d0();
        *(uint64_u *)&g_146db9373 = sub_1459e36e0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e36a0(void)
{
    return sub_1459e37e0();
}

uint64_t sub_1459e36b0(void)
{
    return sub_1459e3740();
}

uint64_t sub_1459e36c0(void)
{
    return sub_1459e3910();
}

uint64_t sub_1459e36d0(void)
{
    return sub_1459e3790();
}

uint64_t sub_1459e36e0(void)
{
    return sub_1459e36f0();
}

uint64_t sub_1459e36f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146db7c50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146db7c50)), ((uint64_t)(sub_1449413f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144941400)), ((uint64_t)(sub_144941430)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e3740(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146db8ce8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146db8ce8)), ((uint64_t)(sub_144941160)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144941170)), ((uint64_t)(sub_1449411a0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e3790(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146db8e60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146db8e60)), ((uint64_t)(sub_144941110)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144941120)), ((uint64_t)(sub_144941150)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e37e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146db8ba8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146db8ba8)), ((uint64_t)(sub_1449411b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1449411c0)), ((uint64_t)(sub_1449411f0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146db8b17 = sub_1459e3840();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e3840(void)
{
    return sub_1459e3850();
}

uint64_t sub_1459e3850(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146db8aa0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146db8aa0)), ((uint64_t)(sub_144941200)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144941210)), ((uint64_t)(sub_144941240)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146db8a61 = sub_1459e38b0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e38b0(void)
{
    return sub_1459e38c0();
}

uint64_t sub_1459e38c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146db8818));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146db8818)), ((uint64_t)(sub_144941250)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144941260)), ((uint64_t)(sub_144941290)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e3910(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146db8718));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146db8718)), ((uint64_t)(sub_1449412a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1449412b0)), ((uint64_t)(sub_1449412e0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146db8623 = sub_1459e3990();
        *(uint64_u *)&g_146db867f = sub_1459e39a0();
        *(uint64_u *)&g_146db86db = sub_1459e39b0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e3990(void)
{
    return sub_1459e3a60();
}

uint64_t sub_1459e39a0(void)
{
    return sub_1459e39c0();
}

uint64_t sub_1459e39b0(void)
{
    return sub_1459e3a10();
}

uint64_t sub_1459e39c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146db7cf0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146db7cf0)), ((uint64_t)(sub_1449413e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142b96f10)), ((uint64_t)(sub_141788c40)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e3a10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146db8298));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146db8298)), ((uint64_t)(sub_1449412f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144941300)), ((uint64_t)(sub_144941330)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e3a60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146db81f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146db81f0)), ((uint64_t)(sub_144941340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144941350)), ((uint64_t)(sub_144941380)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146db81b3 = sub_1459e3ac0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e3ac0(void)
{
    return sub_1459e3ad0();
}

uint64_t sub_1459e3ad0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146db7f70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146db7f70)), ((uint64_t)(sub_144941390)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1449413a0)), ((uint64_t)(sub_1449413d0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
