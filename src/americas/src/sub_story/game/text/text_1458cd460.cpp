#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458cd460.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/animation/animation_140a643e0.h"
#include "americas/src/sub_story/game/scene/scene_140a64530.h"
#include "americas/src/sub_story/game/animation/animation_140a64670.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_140d6a8d0.h"
#include "americas/src/sub_story/game/peds/peds_141038260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113bc00.h"
#include "americas/src/sub_story/game/renderer/renderer_14118e7b0.h"
#include "americas/src/sub_story/game/script/script_14154b150.h"
#include "americas/src/sub_story/game/scene/scene_1415814e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167de30.h"
#include "americas/src/sub_story/game/renderer/renderer_14175ae00.h"
#include "americas/src/sub_story/game/peds/peds_1417ac600.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd0410.h"
#include "americas/src/sub_story/game/stats/stats_141fedaf0.h"
#include "americas/src/sub_story/game/stats/stats_141fedb50.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff6c30.h"
#include "americas/src/sub_story/game/renderer/renderer_1420782a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/task/ai_14235e6e0.h"
#include "americas/src/sub_story/game/task/ai_14235ed90.h"
#include "americas/src/sub_story/game/vfx/vfx_142513000.h"
#include "americas/src/sub_story/game/camera/camera_142fcd070.h"
#include "americas/src/sub_story/game/stats/stats_142fce040.h"
#include "americas/src/sub_story/game/stats/stats_142fce050.h"
#include "americas/src/sub_story/game/streaming/streaming_142fce950.h"
#include "americas/src/sub_story/game/stats/stats_142fcee30.h"
#include "americas/src/sub_story/game/stats/stats_142fcee40.h"
#include "americas/src/sub_story/game/stats/stats_142fcf0e0.h"
#include "americas/src/sub_story/game/stats/stats_142fcf0f0.h"
#include "americas/src/sub_story/game/stats/stats_142fcf120.h"
#include "americas/src/sub_story/game/stats/stats_142fcf130.h"
#include "americas/src/sub_story/game/scene/scene_142fcf140.h"
#include "americas/src/sub_story/game/scene/scene_142fcf180.h"
#include "americas/src/sub_story/game/scene/scene_142fcf1c0.h"
#include "americas/src/sub_story/game/scene/scene_142fcf1f0.h"
#include "americas/src/sub_story/game/scene/scene_142fcf200.h"
#include "americas/src/sub_story/game/renderer/renderer_142fcf280.h"
#include "americas/src/sub_story/game/renderer/renderer_142fcf290.h"
#include "americas/src/sub_story/game/renderer/renderer_142fcf2a0.h"
#include "americas/src/sub_story/game/renderer/renderer_142fcf2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_142fcf2c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142fcfc70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142fcfc80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142fcfcb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142fcfcc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142fcfcd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142fcfce0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142fcfcf0.h"
#include "americas/src/sub_story/game/physics/physics_142fd0970.h"
#include "americas/src/sub_story/game/physics/physics_142fd0980.h"
#include "americas/src/sub_story/game/physics/physics_142fd0990.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143048f90.h"
#include "americas/src/sub_story/game/camera/camera_143049060.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143049070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1430490a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c5aa0.h"
#include "americas/src/sub_story/game/stats/stats_1457d31c0.h"
#include "americas/src/sub_story/game/stats/stats_1457d7100.h"
#include "americas/src/sub_story/game/stats/stats_1457d71e0.h"
#include "americas/src/sub_story/game/stats/stats_1457d7220.h"
#include "americas/src/sub_story/game/network/network_145861ab0.h"
#include "americas/src/sub_story/game/network/network_145861b10.h"
#include "americas/src/sub_story/game/animation/animation_145cad390.h"
#include "americas/src/sub_story/game/task/ai_145d25fa0.h"
#include "americas/src/sub_story/game/task/ai_145d26010.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed15a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed15b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed16d0.h"

uint64_t sub_1458cd460(void)
{
    return sub_1458cd470();
}

uint64_t sub_1458cd470(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a86f80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a86f80)), ((uint64_t)(sub_140a64340)));
        *(uint64_u *)&g_146a85e39 = sub_1458cd610();
        *(uint64_u *)&g_146a85e95 = sub_1417ac600();
        *(uint64_u *)&g_146a85ef1 = sub_1417ac600();
        *(uint64_u *)&g_146a86155 = sub_1458cd620();
        *(uint64_u *)&g_146a861d9 = sub_140435740();
        *(uint64_u *)&g_146a86540 = sub_140435740();
        *(uint64_u *)&g_146a8659c = sub_1458cdb60();
        *(uint64_u *)&g_146a865f8 = sub_145861ab0();
        *(uint64_u *)&g_146a86694 = sub_1458cd630();
        *(uint64_u *)&g_146a8675c = sub_1458cd5d0();
        *(uint64_u *)&g_146a86808 = sub_1458cd640();
        *(uint64_u *)&g_146a8690c = sub_1458cd650();
        *(uint64_u *)&g_146a86968 = sub_1458cd5b0();
        *(uint64_u *)&g_146a869ec = sub_1458cd5c0();
        *(uint64_u *)&g_146a86a48 = sub_1458cd5c0();
        *(uint64_u *)&g_146a86aa4 = sub_1458cd660();
        *(uint64_u *)&g_146a86bf8 = sub_1458cdce0();
        *(uint64_u *)&g_146a86c54 = sub_1458cd670();
        *(uint64_u *)&g_146a86e3f = sub_1458cd680();
        *(uint64_u *)&g_146a86e9b = sub_1458cd5e0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14167de30());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458cd5b0(void)
{
    return ((uint64_t)(sub_1458cd5f0()));
}

uint64_t sub_1458cd5c0(void)
{
    return sub_1458cd690();
}

uint64_t sub_1458cd5d0(void)
{
    return sub_1458cd700();
}

uint64_t sub_1458cd5e0(void)
{
    return sub_1458cd750();
}

struct class_14659e650 *sub_1458cd5f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a92340));
    if (v1 == NULL) {
        return sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a92340)), ((uint64_t)(sub_1457d31c0)));
    }
    return v1;
}

uint64_t sub_1458cd610(void)
{
    return sub_1458cd820();
}

uint64_t sub_1458cd620(void)
{
    return sub_1458cd870();
}

uint64_t sub_1458cd630(void)
{
    return sub_1458cdae0();
}

uint64_t sub_1458cd640(void)
{
    return sub_1458cdc20();
}

uint64_t sub_1458cd650(void)
{
    return sub_1458cda80();
}

uint64_t sub_1458cd660(void)
{
    return sub_1458cd8c0();
}

uint64_t sub_1458cd670(void)
{
    return sub_1458cd910();
}

uint64_t sub_1458cd680(void)
{
    return sub_1458cd960();
}

uint64_t sub_1458cd690(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a85318));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a85318)), ((uint64_t)(sub_142fcf0e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142fcf0f0)), ((uint64_t)(sub_142fcf120)), ((uint64_t)(sub_142fcf130)));
        *(uint64_u *)&g_146a8523b = sub_1458cd6f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458cd6f0(void)
{
    return sub_1458cd9b0();
}

uint64_t sub_1458cd700(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a884d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a884d8)), ((uint64_t)(sub_145ed15a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145cad390)), ((uint64_t)(sub_14235ed90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458cd750(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ab01c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ab01c0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14113bc00)), ((uint64_t)(sub_143048f90)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146aa28f5 = sub_1458cd7c0();
        *(uint64_u *)&g_146aa2951 = sub_1458cd7c0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458cd7c0(void)
{
    return sub_1458cd7d0();
}

uint64_t sub_1458cd7d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aa28a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aa28a0)), ((uint64_t)(sub_143049060)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143049070)), ((uint64_t)(sub_1430490a0)), ((uint64_t)(sub_14235e6e0)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458cd820(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a81a28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a81a28)), ((uint64_t)(sub_142fd0980)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142fd0990)), ((uint64_t)(sub_142fd09c0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458cd870(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a82578));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a82578)), ((uint64_t)(sub_142fcfc70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142fcfc80)), ((uint64_t)(sub_142fcfcb0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458cd8c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a84e90));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a84e90)), ((uint64_t)(sub_142fcf1f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1415814e0)), ((uint64_t)(sub_142fcf200)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458cd910(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a85ad8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a85ad8)), ((uint64_t)(sub_145ed15b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d25fa0)), ((uint64_t)(sub_142513d50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458cd960(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a89788));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a89788)), ((uint64_t)(sub_142fce040)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14175ae00)), ((uint64_t)(sub_142fce050)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458cd9b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a85148));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a85148)), ((uint64_t)(sub_1457d7100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145861b10)), ((uint64_t)(sub_142fcf140)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a850ad = sub_1458cda10();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458cda10(void)
{
    return sub_1458cda20();
}

uint64_t sub_1458cda20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a85038));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a85038)), ((uint64_t)(sub_1457d7100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142fcf180)), ((uint64_t)(sub_142fcf1c0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14167de30());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458cda80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a84900));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a84900)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14154b150)), ((uint64_t)(sub_142fcf280)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14167de30());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458cdae0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a82380));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a82380)), ((uint64_t)(sub_142fcfcc0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_140d6a8d0)), ((uint64_t)(sub_142fcfcd0)), ((uint64_t)(sub_142fcfce0)));
        *(uint64_u *)&g_146a820a9 = sub_140435740();
        *(uint64_u *)&g_146a82185 = sub_1458cdb60();
        *(uint64_u *)&g_146a82285 = sub_1458cdb70();
        *(uint64_u *)&g_146a822e1 = sub_1458cdb70();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458cdb60(void)
{
    return sub_1458cdb80();
}

uint64_t sub_1458cdb70(void)
{
    return sub_1458cdbd0();
}

uint64_t sub_1458cdb80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a81b48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a81b48)), ((uint64_t)(sub_145ed16d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d26010)), ((uint64_t)(sub_142fd0970)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458cdbd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a82010));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a82010)), ((uint64_t)(sub_142fcfcf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fedb50)), ((uint64_t)(sub_1422071a0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458cdc20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a84748));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a84748)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14118e7b0)), ((uint64_t)(sub_142fcf290)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a8423f = sub_1458cdcc0();
        *(uint64_u *)&g_146a8429b = sub_1458cdcc0();
        *(uint64_u *)&g_146a8439b = sub_1458cdcd0();
        *(uint64_u *)&g_146a84437 = sub_1458cdcd0();
        *(uint64_u *)&g_146a846d2 = sub_1458cdce0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14167de30());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458cdcc0(void)
{
    return sub_1458cdcf0();
}

uint64_t sub_1458cdcd0(void)
{
    return sub_1458cdd60();
}

uint64_t sub_1458cdce0(void)
{
    return sub_1458cddb0();
}

uint64_t sub_1458cdcf0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a84038));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a84038)), ((uint64_t)(sub_142fcf2b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fedaf0)), ((uint64_t)(sub_141fd0410)), ((uint64_t)(sub_142fcf2c0)));
        *(uint64_u *)&g_146a83f9f = sub_1458cdd50();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458cdd50(void)
{
    return sub_1458cde00();
}

uint64_t sub_1458cdd60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a840f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a840f8)), ((uint64_t)(sub_142fcf2a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420782a0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458cddb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a85990));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a85990)), ((uint64_t)(sub_142fcee30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141038260)), ((uint64_t)(sub_142fcee40)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458cde00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ab3050));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ab3050)), ((uint64_t)(sub_1430c5ad0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141ff6c30)), ((uint64_t)(sub_1430c5ae0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
