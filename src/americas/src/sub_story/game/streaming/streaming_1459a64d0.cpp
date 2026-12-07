#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a64d0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/physics/physics_1416b5a80.h"
#include "americas/src/sub_story/game/renderer/renderer_141806640.h"
#include "americas/src/sub_story/game/renderer/renderer_142057ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420782a0.h"
#include "americas/src/sub_story/game/network/network_1420ab780.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/frontend/frontend_14224a040.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281e9b0.h"
#include "americas/src/sub_story/game/audio/audio_142a95c10.h"
#include "americas/src/sub_story/game/peds/peds_1431c7690.h"
#include "americas/src/sub_story/game/peds/peds_1431c76f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1437a2600.h"
#include "americas/src/sub_story/game/renderer/renderer_1437a2680.h"
#include "americas/src/sub_story/game/renderer/renderer_1437a2690.h"
#include "americas/src/sub_story/game/renderer/renderer_1437a26c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1437a26d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1437a2700.h"
#include "americas/src/sub_story/game/renderer/renderer_1437a2710.h"
#include "americas/src/sub_story/game/renderer/renderer_1437a2740.h"
#include "americas/src/sub_story/game/renderer/renderer_1437a2760.h"
#include "americas/src/sub_story/game/renderer/renderer_1437a2800.h"
#include "americas/src/sub_story/game/renderer/renderer_1437a2810.h"
#include "americas/src/sub_story/game/renderer/renderer_1437a28d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1437a28e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1437a2910.h"
#include "americas/src/sub_story/game/renderer/renderer_1437a2980.h"
#include "americas/src/sub_story/game/renderer/renderer_1437a2990.h"
#include "americas/src/sub_story/game/renderer/renderer_1437a29a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1437a29d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1437a29e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1437a2a10.h"
#include "americas/src/sub_story/game/renderer/renderer_1437a2a20.h"
#include "americas/src/sub_story/game/renderer/renderer_1437a2a30.h"
#include "americas/src/sub_story/game/renderer/renderer_1437a2a60.h"
#include "americas/src/sub_story/game/renderer/renderer_1437a2a80.h"
#include "americas/src/sub_story/game/renderer/renderer_1437a2a90.h"
#include "americas/src/sub_story/game/renderer/renderer_1437a2b00.h"
#include "americas/src/sub_story/game/peds/peds_145ef3fa0.h"

uint64_t sub_1459a64d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bbb010));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bbb010)), ((uint64_t)(sub_145ef3fa0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431c7690)), ((uint64_t)(sub_1431c76f0)), ((uint64_t)(sub_1437a2600)));
        *(uint64_u *)&g_146bbac99 = sub_1459a6550();
        *(uint64_u *)&g_146bbad61 = sub_1459a6560();
        *(uint64_u *)&g_146bbae29 = sub_1459a6570();
        *(uint64_u *)&g_146bbaef1 = sub_1459a6580();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a6550(void)
{
    return sub_1459a66a0();
}

uint64_t sub_1459a6560(void)
{
    return sub_1459a6630();
}

uint64_t sub_1459a6570(void)
{
    return sub_1459a6590();
}

uint64_t sub_1459a6580(void)
{
    return sub_1459a65e0();
}

uint64_t sub_1459a6590(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bba870));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bba870)), ((uint64_t)(sub_1437a26c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1437a26d0)), ((uint64_t)(sub_142057ba0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a65e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bbab98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bbab98)), ((uint64_t)(sub_1437a2680)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1437a2690)), ((uint64_t)(sub_14180c470)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a6630(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb9a20));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb9a20)), ((uint64_t)(sub_1437a2800)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab780)), ((uint64_t)(sub_142a95c10)), ((uint64_t)(sub_1437a2810)));
        *(uint64_u *)&g_146bb999d = sub_1459a6690();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a6690(void)
{
    return sub_1459a67d0();
}

uint64_t sub_1459a66a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb9b68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb9b68)), ((uint64_t)(sub_1437a2700)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1437a2710)), ((uint64_t)(sub_1437a2740)), ((uint64_t)(sub_1437a2760)));
        *(uint64_u *)&g_146bb9ae7 = sub_1459a6700();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a6700(void)
{
    return sub_1459a6710();
}

uint64_t sub_1459a6710(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb8b40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb8b40)), ((uint64_t)(sub_1437a2a20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1437a2a30)), ((uint64_t)(sub_1437a2a60)), ((uint64_t)(sub_14281e9b0)));
        *(uint64_u *)&g_146bb896f = sub_1459a6770();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a6770(void)
{
    return sub_1459a6780();
}

uint64_t sub_1459a6780(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb88b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb88b8)), ((uint64_t)(sub_1437a2a80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1437a2a90)), ((uint64_t)(sub_1437a2b00)), ((uint64_t)(sub_14224a040)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a67d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb9878));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb9878)), ((uint64_t)(sub_1437a28d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1437a28e0)), ((uint64_t)(sub_1416b5a80)), ((uint64_t)(sub_1437a2910)));
        *(uint64_u *)&g_146bb9181 = sub_1459a6770();
        *(uint64_u *)&g_146bb921d = sub_1459a6870();
        *(uint64_u *)&g_146bb97e1 = sub_1459a6880();
        *(uint64_u *)&g_146bb983d = sub_1459a6860();
        sub_141293be0(&g_146bb929d, 0xa70bd30c);
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a6860(void)
{
    return sub_1459a6890();
}

uint64_t sub_1459a6870(void)
{
    return sub_1459a6930();
}

uint64_t sub_1459a6880(void)
{
    return sub_1459a68e0();
}

uint64_t sub_1459a6890(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb8e80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb8e80)), ((uint64_t)(sub_1437a29d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1437a29e0)), ((uint64_t)(sub_1437a2a10)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a68e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb9010));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb9010)), ((uint64_t)(sub_1437a2990)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1437a29a0)), ((uint64_t)(sub_1422071a0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a6930(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb90a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb90a0)), ((uint64_t)(sub_1437a2980)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420782a0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
