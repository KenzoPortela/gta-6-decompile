#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1459649f0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/camera/camera_14037fba0.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a0160.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/task/ai_141737990.h"
#include "americas/src/sub_story/game/streaming/streaming_141788350.h"
#include "americas/src/sub_story/game/peds/peds_1417ac600.h"
#include "americas/src/sub_story/game/animation/animation_141907480.h"
#include "americas/src/sub_story/game/network/network_14190fc90.h"
#include "americas/src/sub_story/game/vfx/vfx_141984140.h"
#include "americas/src/sub_story/game/network/network_141a47ec0.h"
#include "americas/src/sub_story/game/network/network_141bfde90.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6e880.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff780.h"
#include "americas/src/sub_story/game/renderer/renderer_1420782a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/streaming/streaming_1422224f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/task/ai_14235ed90.h"
#include "americas/src/sub_story/game/animation/animation_1423cdc50.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0cd0.h"
#include "americas/src/sub_story/game/system/system_1425c7080.h"
#include "americas/src/sub_story/game/scene/scene_143091e30.h"
#include "americas/src/sub_story/game/scene/scene_143093f70.h"
#include "americas/src/sub_story/game/scene/scene_143093f80.h"
#include "americas/src/sub_story/game/scene/scene_143093fb0.h"
#include "americas/src/sub_story/game/scene/scene_143093fc0.h"
#include "americas/src/sub_story/game/scene/scene_143093fd0.h"
#include "americas/src/sub_story/game/scene/scene_143093fe0.h"
#include "americas/src/sub_story/game/scene/scene_143094010.h"
#include "americas/src/sub_story/game/scene/scene_143094020.h"
#include "americas/src/sub_story/game/scene/scene_143094030.h"
#include "americas/src/sub_story/game/scene/scene_143094040.h"
#include "americas/src/sub_story/game/scene/scene_143094050.h"
#include "americas/src/sub_story/game/scene/scene_1430947b0.h"
#include "americas/src/sub_story/game/scene/scene_1430947c0.h"
#include "americas/src/sub_story/game/animation/animation_143095220.h"
#include "americas/src/sub_story/game/animation/animation_143095230.h"
#include "americas/src/sub_story/game/animation/animation_143095240.h"
#include "americas/src/sub_story/game/animation/animation_143095250.h"
#include "americas/src/sub_story/game/animation/animation_143095260.h"
#include "americas/src/sub_story/game/animation/animation_143095320.h"
#include "americas/src/sub_story/game/animation/animation_143095330.h"
#include "americas/src/sub_story/game/animation/animation_143095340.h"
#include "americas/src/sub_story/game/animation/animation_143095350.h"
#include "americas/src/sub_story/game/animation/animation_143095360.h"
#include "americas/src/sub_story/game/animation/animation_143095370.h"
#include "americas/src/sub_story/game/animation/animation_143095380.h"
#include "americas/src/sub_story/game/animation/animation_143095390.h"
#include "americas/src/sub_story/game/network/network_145817890.h"
#include "americas/src/sub_story/game/audio/audio_145820a90.h"
#include "americas/src/sub_story/game/animation/animation_14582a630.h"
#include "americas/src/sub_story/game/animation/animation_145832cd0.h"
#include "americas/src/sub_story/game/animation/animation_145877990.h"
#include "americas/src/sub_story/game/text/text_1458cd460.h"
#include "americas/src/sub_story/game/network/network_145906b10.h"
#include "americas/src/sub_story/game/scene/scene_145917330.h"
#include "americas/src/sub_story/game/peds/peds_145927220.h"
#include "americas/src/sub_story/game/task/ai_145a6ae40.h"
#include "americas/src/sub_story/game/task/ai_145a91420.h"
#include "americas/src/sub_story/game/animation/animation_145d26040.h"
#include "americas/src/sub_story/game/peds/peds_145d29340.h"
#include "americas/src/sub_story/game/peds/peds_145d29390.h"
#include "americas/src/sub_story/game/peds/peds_145d293e0.h"
#include "americas/src/sub_story/game/audio/audio_145ea8320.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed2790.h"

uint64_t sub_1459649f0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ab0140));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ab0140)), ((uint64_t)(sub_143093d20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143093d30)), ((uint64_t)(sub_143093d60)), ((uint64_t)(sub_143093d70)));
        *(uint64_u *)&g_146aaf689 = sub_145964b30();
        *(uint64_u *)&g_146aaf751 = sub_145964b30();
        *(uint64_u *)&g_146aaf828 = sub_145964b40();
        *(uint64_u *)&g_146aaf8f0 = sub_145964b50();
        *(uint64_u *)&g_146aaf9b8 = sub_145964b60();
        *(uint64_u *)&g_146aafa80 = sub_145964b70();
        *(uint64_u *)&g_146aafb48 = sub_145964b80();
        *(uint64_u *)&g_146aafc10 = sub_145964b90();
        *(uint64_u *)&g_146aafcd8 = sub_145964ba0();
        *(uint64_u *)&g_146aafda0 = sub_145964bb0();
        *(uint64_u *)&g_146aafe68 = sub_145964bc0();
        *(uint64_u *)&g_146aaff30 = sub_145964bd0();
        *(uint64_u *)&g_146aafff8 = sub_145964be0();
        *(uint64_u *)&g_146ab00c0 = sub_141bfde90();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_145964bf0(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145964b30(void)
{
    return sub_145964c00();
}

uint64_t sub_145964b40(void)
{
    return sub_145964c50();
}

uint64_t sub_145964b50(void)
{
    return sub_145965290();
}

uint64_t sub_145964b60(void)
{
    return sub_145964f80();
}

uint64_t sub_145964b70(void)
{
    return sub_145965060();
}

uint64_t sub_145964b80(void)
{
    return sub_145964eb0();
}

uint64_t sub_145964b90(void)
{
    return sub_145964ff0();
}

uint64_t sub_145964ba0(void)
{
    return sub_145964ca0();
}

uint64_t sub_145964bb0(void)
{
    return sub_145964e40();
}

uint64_t sub_145964bc0(void)
{
    return sub_145964cf0();
}

uint64_t sub_145964bd0(void)
{
    return sub_145964de0();
}

uint64_t sub_145964be0(void)
{
    return sub_145964d80();
}

void sub_145964bf0(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_145d29340;
    return;
}

uint64_t sub_145964c00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aaeb00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aaeb00)), ((uint64_t)(sub_143093fd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_141fc3d20)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145964c50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aaf520));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aaf520)), ((uint64_t)(sub_143093dc0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_145ea8320)), ((uint64_t)(sub_141fc3d20)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145964ca0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aaf5f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aaf5f8)), ((uint64_t)(sub_143093d80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143093d90)), ((uint64_t)(sub_145820a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145964cf0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aacde8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aacde8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145877990)), ((uint64_t)(sub_143095350)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145964d50());
    }
    return (uint64_t)v1;
}

uint64_t sub_145964d50(void)
{
    return ((uint64_t)(sub_145964d60()));
}

struct class_14659e650 *sub_145964d60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aaca58));
    if (v1 == NULL) {
        return sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aaca58)), ((uint64_t)(sub_140a64340)));
    }
    return v1;
}

uint64_t sub_145964d80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aad198));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aad198)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143095260)), ((uint64_t)(sub_145832cd0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458cd5e0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145964de0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aad9b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aad9b0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145a91420)), ((uint64_t)(sub_1430947b0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145964d50());
    }
    return (uint64_t)v1;
}

uint64_t sub_145964e40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aaf060));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aaf060)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145a6ae40)), ((uint64_t)(sub_143093fb0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146aaefc5 = sub_145927400();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145964d50());
    }
    return (uint64_t)v1;
}

uint64_t sub_145964eb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aaf290));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aaf290)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143093f00)), ((uint64_t)(sub_145817890)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146aaf225 = sub_145964f20();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459650e0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145964f20(void)
{
    return sub_145964f30();
}

uint64_t sub_145964f30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aae028));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aae028)), ((uint64_t)(sub_143094050)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420782a0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145964f80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aaf380));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aaf380)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d293e0)), ((uint64_t)(sub_143093e60)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146aaf2dd = sub_145965410();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145964d50());
    }
    return (uint64_t)v1;
}

uint64_t sub_145964ff0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aaf488));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aaf488)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d29390)), ((uint64_t)(sub_143093dd0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146aaf3d1 = sub_145965410();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145964d50());
    }
    return (uint64_t)v1;
}

uint64_t sub_145965060(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aaf1c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aaf1c8)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143093f80)), ((uint64_t)(sub_141788350)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146aaf0b9 = sub_1459173a0();
        sub_141293be0(&g_146aaf121, 0x1b7fa700);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459650e0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459650e0(void)
{
    return sub_1459650f0();
}

uint64_t sub_1459650f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aaef20));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aaef20)), ((uint64_t)(sub_140979f70)));
        *(uint64_u *)&g_146aaecd4 = sub_145965320();
        *(uint64_u *)&g_146aaed30 = sub_145965160();
        *(uint64_u *)&g_146aaed8c = sub_145965170();
        *(uint64_u *)&g_146aaede8 = sub_145965180();
        *(uint64_u *)&g_146aaeebb = sub_145965410();
    }
    return (uint64_t)v1;
}

uint64_t sub_145965160(void)
{
    return sub_145965190();
}

uint64_t sub_145965170(void)
{
    return sub_1459651e0();
}

uint64_t sub_145965180(void)
{
    return sub_145965230();
}

uint64_t sub_145965190(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aad258));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aad258)), ((uint64_t)(sub_143095240)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141907480)), ((uint64_t)(sub_143095250)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459651e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aad370));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aad370)), ((uint64_t)(sub_143095220)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14582a630)), ((uint64_t)(sub_143095230)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145965230(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aacc40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aacc40)), ((uint64_t)(sub_143095370)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141a47ec0)), ((uint64_t)(sub_143095380)), ((uint64_t)(sub_143095390)));
        *(uint64_u *)&g_146aacacd = sub_145906d60();
    }
    return (uint64_t)v1;
}

uint64_t sub_145965290(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_146aaea50));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_146aaea50)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143093fe0)), ((uint64_t)(sub_14190fc90)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146aae848 = sub_145965320();
        *(uint64_u *)&g_146aae9bb = sub_145965330();
        sub_141293be0(&g_146aae977, 0x1b7fa700);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145965340());
    }
    return (uint64_t)v1;
}

uint64_t sub_145965320(void)
{
    return sub_145965350();
}

uint64_t sub_145965330(void)
{
    return sub_145965490();
}

uint64_t sub_145965340(void)
{
    return sub_1459653d0();
}

uint64_t sub_145965350(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aad020));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aad020)), ((uint64_t)(sub_143095330)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141984140)), ((uint64_t)(sub_143095340)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146aace75 = sub_1417ac600();
        *(uint64_u *)&g_146aaced1 = sub_1417ac600();
        *(uint64_u *)&g_146aacf2d = sub_1417ac600();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459653d0(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_146aae7b0));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_146aae7b0)), ((uint64_t)(sub_14067edf0)));
        *(uint64_u *)&g_146aae775 = sub_145965410();
    }
    return (uint64_t)v1;
}

uint64_t sub_145965410(void)
{
    return sub_145965420();
}

uint64_t sub_145965420(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aae650));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aae650)), ((uint64_t)(sub_143094010)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1425c7080)), ((uint64_t)(sub_1410a0160)), ((uint64_t)(sub_143094020)));
        *(uint64_u *)&g_146aae615 = sub_145965480();
    }
    return (uint64_t)v1;
}

uint64_t sub_145965480(void)
{
    return sub_145965550();
}

uint64_t sub_145965490(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aae2e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aae2e0)), ((uint64_t)(sub_143094030)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_1422a4070)));
        *(uint64_u *)&g_146aae262 = sub_1459654f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459654f0(void)
{
    return sub_145965500();
}

uint64_t sub_145965500(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aae1d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aae1d8)), ((uint64_t)(sub_143094040)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423cdc50)), ((uint64_t)(sub_141f6e880)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145965550(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aae390));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aae390)), ((uint64_t)(sub_145ed2790)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d26040)), ((uint64_t)(sub_14235ed90)), ((uint64_t)(sub_1424a0cd0)));
        *(uint64_u *)&g_146aae329 = sub_140435740();
    }
    return (uint64_t)v1;
}
