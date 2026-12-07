#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1459b5080.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/peds/peds_1414aa200.h"
#include "americas/src/sub_story/game/renderer/renderer_141801420.h"
#include "americas/src/sub_story/game/network/network_14180fdd0.h"
#include "americas/src/sub_story/game/task/ai_141904550.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f70100.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f7aec0.h"
#include "americas/src/sub_story/game/peds/peds_141fa9230.h"
#include "americas/src/sub_story/game/audio/audio_142041a30.h"
#include "americas/src/sub_story/game/audio/audio_142041a40.h"
#include "americas/src/sub_story/game/audio/audio_142041a70.h"
#include "americas/src/sub_story/game/renderer/renderer_1420782a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/frontend/frontend_14224a8a0.h"
#include "americas/src/sub_story/game/peds/peds_1422740e0.h"
#include "americas/src/sub_story/game/peds/peds_142274150.h"
#include "americas/src/sub_story/game/task/ai_14235e6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0cd0.h"
#include "americas/src/sub_story/game/vfx/vfx_142513000.h"
#include "americas/src/sub_story/game/peds/peds_1427d1320.h"
#include "americas/src/sub_story/game/task/ai_142ac5ed0.h"
#include "americas/src/sub_story/game/text/text_142ac6650.h"
#include "americas/src/sub_story/game/streaming/streaming_142aca980.h"
#include "americas/src/sub_story/game/script/script_142aeb860.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cc270.h"
#include "americas/src/sub_story/game/network/network_1436ccc40.h"
#include "americas/src/sub_story/game/network/network_1436ccc70.h"
#include "americas/src/sub_story/game/network/network_1436ccc80.h"
#include "americas/src/sub_story/game/network/network_1436ccd30.h"
#include "americas/src/sub_story/game/network/network_1436cd060.h"
#include "americas/src/sub_story/game/network/network_1436cd070.h"
#include "americas/src/sub_story/game/animation/animation_14574f970.h"
#include "americas/src/sub_story/game/stats/stats_1457e22a0.h"
#include "americas/src/sub_story/game/task/ai_1457f5950.h"
#include "americas/src/sub_story/game/task/ai_1457f5f90.h"
#include "americas/src/sub_story/game/audio/audio_145821f20.h"
#include "americas/src/sub_story/game/network/network_145861ca0.h"
#include "americas/src/sub_story/game/animation/animation_145caf580.h"
#include "americas/src/sub_story/game/script/script_145ceb240.h"
#include "americas/src/sub_story/game/script/script_145ceb320.h"
#include "americas/src/sub_story/game/physics/physics_145d734c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ee3690.h"
#include "americas/src/sub_story/game/renderer/renderer_145ee36a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ee36b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ee36c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ee36d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ee36e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ee36f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ee3700.h"

uint64_t sub_1459b5080(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b81fb8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b81fb8)), ((uint64_t)(sub_145ee3690)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1436ccc40)), ((uint64_t)(sub_1436ccc70)), ((uint64_t)(sub_1436ccc80)));
        *(uint64_u *)&g_146b81846 = sub_1459b5190();
        *(uint64_u *)&g_146b818e6 = sub_1459b51a0();
        *(uint64_u *)&g_146b8196a = sub_1459b53b0();
        *(uint64_u *)&g_146b81a9a = sub_1459b51b0();
        *(uint64_u *)&g_146b81b3a = sub_1459b51c0();
        *(uint64_u *)&g_146b81bd6 = sub_1459b51d0();
        *(uint64_u *)&g_146b81c72 = sub_1459b51e0();
        *(uint64_u *)&g_146b81d36 = sub_1459b51f0();
        *(uint64_u *)&g_146b81dfe = sub_1459b5200();
        *(uint64_u *)&g_146b81e9e = sub_1459b55e0();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_14574f970(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b5190(void)
{
    return sub_1459b5260();
}

uint64_t sub_1459b51a0(void)
{
    return sub_1459b52b0();
}

uint64_t sub_1459b51b0(void)
{
    return sub_1459b5350();
}

uint64_t sub_1459b51c0(void)
{
    return sub_1459b5210();
}

uint64_t sub_1459b51d0(void)
{
    return sub_1459b5420();
}

uint64_t sub_1459b51e0(void)
{
    return sub_1459b5480();
}

uint64_t sub_1459b51f0(void)
{
    return sub_1459b54e0();
}

uint64_t sub_1459b5200(void)
{
    return sub_1459b5300();
}

uint64_t sub_1459b5210(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b7f498));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b7f498)), ((uint64_t)(sub_1436cd070)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14180fdd0)), ((uint64_t)(sub_142041a70)), ((uint64_t)(sub_14235e6e0)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b5260(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b7f670));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b7f670)), ((uint64_t)(sub_1436cd060)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422740e0)), ((uint64_t)(sub_145ee3700)), ((uint64_t)(sub_142274150)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b52b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b7f978));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b7f978)), ((uint64_t)(sub_1436cd000)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142aebd30)), ((uint64_t)(sub_142ac5ed0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b5300(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b81678));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b81678)), ((uint64_t)(sub_1436ccdb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1436ccdc0)), ((uint64_t)(sub_1436ccdf0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b5350(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b7f920));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b7f920)), ((uint64_t)(sub_1436cd010)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1436cd020)), ((uint64_t)(sub_145861ca0)), ((uint64_t)(sub_1436cd050)));
        *(uint64_u *)&g_146b7f8a1 = sub_1459b53b0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b53b0(void)
{
    return sub_1459b53c0();
}

uint64_t sub_1459b53c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b7f7f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b7f7f0)), ((uint64_t)(sub_145ee36f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1457f5f90)), ((uint64_t)(sub_145d734c0)), ((uint64_t)(sub_1424a0cd0)));
        *(uint64_u *)&g_146b7f6cd = sub_140435740();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b5420(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b7fb18));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b7fb18)), ((uint64_t)(sub_1436ccf60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1425142e0)), ((uint64_t)(sub_145caf580)), ((uint64_t)(sub_1424a0cd0)));
        *(uint64_u *)&g_146b7fab1 = sub_140435740();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b5480(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b817a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b817a8)), ((uint64_t)(sub_1436ccda0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141801420)), ((uint64_t)(sub_142041a30)), ((uint64_t)(sub_1432cc270)));
        *(uint64_u *)&g_146b81703 = sub_140435740();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b54e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b81458));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b81458)), ((uint64_t)(sub_1436cce30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1436cce40)), ((uint64_t)(sub_1414aa200)), ((uint64_t)(sub_1436cce70)));
        *(uint64_u *)&g_146b8092d = sub_1459b55f0();
        *(uint64_u *)&g_146b80ba2 = sub_1459b5600();
        *(uint64_u *)&g_146b80d78 = sub_1459b5610();
        *(uint64_u *)&g_146b80dd4 = sub_1459b5620();
        *(uint64_u *)&g_146b80e30 = sub_1459b55e0();
        *(uint64_u *)&g_146b80eb8 = sub_140435740();
        *(uint64_u *)&g_146b80f14 = sub_140435740();
        *(uint64_u *)&g_146b81004 = sub_1459b5630();
        *(uint64_u *)&g_146b81060 = sub_1459b5640();
        *(uint64_u *)&g_146b810bc = sub_1459b5650();
        *(uint64_u *)&g_146b81118 = sub_1459b5660();
        *(uint64_u *)&g_146b81174 = sub_1459b53b0();
        *(uint64_u *)&g_146b811d0 = sub_1459b5670();
        sub_141293be0(&g_146b813d3, 0x4bf330c7);
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b55e0(void)
{
    return sub_1459b5680();
}

uint64_t sub_1459b55f0(void)
{
    return sub_1459b58c0();
}

uint64_t sub_1459b5600(void)
{
    return sub_1459b56e0();
}

uint64_t sub_1459b5610(void)
{
    return sub_1459b5970();
}

uint64_t sub_1459b5620(void)
{
    return sub_1459b5820();
}

uint64_t sub_1459b5630(void)
{
    return sub_1459b5780();
}

uint64_t sub_1459b5640(void)
{
    return sub_1459b57d0();
}

uint64_t sub_1459b5650(void)
{
    return sub_1459b5870();
}

uint64_t sub_1459b5660(void)
{
    return sub_1459b5910();
}

uint64_t sub_1459b5670(void)
{
    return sub_1459b5730();
}

uint64_t sub_1459b5680(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b80520));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b80520)), ((uint64_t)(sub_1436cceb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141904550)), ((uint64_t)(sub_1436ccec0)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146b80476, 0x576114cf, 192, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b56e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b7fd98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b7fd98)), ((uint64_t)(sub_1436ccf10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142041a40)), ((uint64_t)(sub_1436ccf20)), ((uint64_t)(sub_1436ccf30)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b5730(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b7fe28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b7fe28)), ((uint64_t)(sub_1436ccf00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7aec0)), ((uint64_t)(sub_141f70100)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b5780(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b7ffc0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b7ffc0)), ((uint64_t)(sub_145ee36e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145ceb320)), ((uint64_t)(sub_1436ccef0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b57d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b80060));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b80060)), ((uint64_t)(sub_1436ccee0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14224a8a0)), ((uint64_t)(sub_141fa9230)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b5820(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b802f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b802f0)), ((uint64_t)(sub_145ee36c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1457f5950)), ((uint64_t)(sub_142aca980)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b5870(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b805c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b805c8)), ((uint64_t)(sub_145ee36b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145ceb240)), ((uint64_t)(sub_1427d1380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b58c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b80868));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b80868)), ((uint64_t)(sub_1436cce90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420782a0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b5910(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b807d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b807d8)), ((uint64_t)(sub_145ee36a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1457e22a0)), ((uint64_t)(sub_142ac6650)), ((uint64_t)(sub_1436ccea0)));
        *(uint64_u *)&g_146b8079b = sub_140435740();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b5970(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b80118));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b80118)), ((uint64_t)(sub_145ee36d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145821f20)), ((uint64_t)(sub_1436cced0)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146b800bb, 0x39dd20a5, 208, sub_140004380);
    }
    return (uint64_t)v1;
}
