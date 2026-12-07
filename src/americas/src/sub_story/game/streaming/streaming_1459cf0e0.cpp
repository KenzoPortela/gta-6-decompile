#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459cf0e0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/scene/scene_14095c7a0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/audio/audio_140a64a20.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddc680.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419ab0c0.h"
#include "americas/src/sub_story/game/network/network_141bfde90.h"
#include "americas/src/sub_story/game/peds/peds_141fab810.h"
#include "americas/src/sub_story/game/audio/audio_1422d2be0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a1860.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a2360.h"
#include "americas/src/sub_story/game/vfx/vfx_142513000.h"
#include "americas/src/sub_story/game/streaming/streaming_142acfbf0.h"
#include "americas/src/sub_story/game/renderer/renderer_142ad6f00.h"
#include "americas/src/sub_story/game/peds/peds_14302b2a0.h"
#include "americas/src/sub_story/game/audio/audio_1443e2840.h"
#include "americas/src/sub_story/game/audio/audio_1443e28b0.h"
#include "americas/src/sub_story/game/audio/audio_1443e28f0.h"
#include "americas/src/sub_story/game/audio/audio_1443e2930.h"
#include "americas/src/sub_story/game/renderer/renderer_14578fc30.h"
#include "americas/src/sub_story/game/stats/stats_1457d7100.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d74e0.h"
#include "americas/src/sub_story/game/task/ai_14581c8f0.h"
#include "americas/src/sub_story/game/audio/audio_145823b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1458da170.h"
#include "americas/src/sub_story/game/network/network_1459170a0.h"
#include "americas/src/sub_story/game/network/network_14597d180.h"
#include "americas/src/sub_story/game/peds/peds_1459dcee0.h"
#include "americas/src/sub_story/game/task/ai_145d279e0.h"
#include "americas/src/sub_story/game/audio/audio_145e46520.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed1d60.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed1d70.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed1d80.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed1d90.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed1da0.h"
#include "americas/src/sub_story/game/audio/audio_145f0c780.h"

uint64_t sub_1459cf0e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a9dd30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a9dd30)), ((uint64_t)(sub_145ed1d60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a2e40)), ((uint64_t)(sub_142513d50)), ((uint64_t)(sub_14302b2b0)));
        *(uint64_u *)&g_146a9dc99 = sub_1459cf150();
        *(uint64_u *)&g_146a9dcf5 = sub_1459cf160();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459cf150(void)
{
    return sub_1459cf490();
}

uint64_t sub_1459cf160(void)
{
    return sub_1459cf170();
}

uint64_t sub_1459cf170(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a9dc38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a9dc38)), ((uint64_t)(sub_145ed1d70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14597d180)), ((uint64_t)(sub_14302b2c0)), ((uint64_t)(sub_14302b2d0)));
        *(uint64_u *)&g_146a9d8b3 = sub_141bfde90();
        *(uint64_u *)&g_146a9d97b = sub_1459cf200();
        *(uint64_u *)&g_146a9da1b = sub_1459cf210();
        *(uint64_u *)&g_146a9db5e = sub_1459cf220();
        *(uint64_u *)&g_146a9dbfa = sub_1459cf230();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459cf200(void)
{
    return sub_1459cf3c0();
}

uint64_t sub_1459cf210(void)
{
    return sub_1459cf240();
}

uint64_t sub_1459cf220(void)
{
    return sub_1459cf2a0();
}

uint64_t sub_1459cf230(void)
{
    return sub_1459cf300();
}

uint64_t sub_1459cf240(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a9c820));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a9c820)), ((uint64_t)(sub_145ed1da0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1458da170)), ((uint64_t)(sub_14302b680)), ((uint64_t)(sub_1422d2be0)));
        *(uint64_u *)&g_146a9c72b = sub_140435740();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459cf2a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a9d180));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a9d180)), ((uint64_t)(sub_145ed1d90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145823b40)), ((uint64_t)(sub_14302b350)), ((uint64_t)(sub_1422d2be0)));
        *(uint64_u *)&g_146a9d0e9 = sub_140435740();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459cf300(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a9d2a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a9d2a0)), ((uint64_t)(sub_14302b300)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14302b310)), ((uint64_t)(sub_14302b340)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146a9d268 = sub_1459cf360();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459cf360(void)
{
    return sub_1459cf370();
}

uint64_t sub_1459cf370(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a9d060));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a9d060)), ((uint64_t)(sub_14302b360)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14302b370)), ((uint64_t)(sub_14302b3a0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459cf3c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d2f7c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d2f7c0)), ((uint64_t)(sub_145f0c780)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145e46520)), ((uint64_t)(sub_142acfbf0)), ((uint64_t)(sub_1443e2840)));
        *(uint64_u *)&g_146d2f744 = sub_1459cf420();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459cf420(void)
{
    return sub_1459cf430();
}

uint64_t sub_1459cf430(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d2f038));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d2f038)), ((uint64_t)(sub_1443e28f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ad6f00)), ((uint64_t)(sub_14578fc30)), ((uint64_t)(sub_1422d2be0)));
        *(uint64_u *)&g_146d2effc = sub_140435740();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459cf490(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a9d790));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a9d790)), ((uint64_t)(sub_145ed1d80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14581c8f0)), ((uint64_t)(sub_14302b2e0)), ((uint64_t)(sub_14302b2f0)));
        *(uint64_u *)&g_146a9d325 = sub_1459cf570();
        *(uint64_u *)&g_146a9d3ed = sub_1459cf580();
        *(uint64_u *)&g_146a9d4b5 = sub_1459cf590();
        *(uint64_u *)&g_146a9d57d = sub_1459dd560();
        *(uint64_u *)&g_146a9d645 = sub_1459cf5a0();
        *(uint64_u *)&g_146a9d70d = sub_141bfde90();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_1459cf5b0(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459cf570(void)
{
    return sub_1459cf690();
}

uint64_t sub_1459cf580(void)
{
    return sub_1459cf730();
}

uint64_t sub_1459cf590(void)
{
    return sub_1459cf800();
}

uint64_t sub_1459cf5a0(void)
{
    return sub_1459cf5c0();
}

void sub_1459cf5b0(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_145d279e0;
    return;
}

uint64_t sub_1459cf5c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d2f3d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d2f3d0)), ((uint64_t)(sub_1443e28b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a20e0)), ((uint64_t)(sub_140ddc680)), ((uint64_t)(sub_1443e2840)));
        *(uint64_u *)&g_146d2f351 = sub_1459cf620();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459cf620(void)
{
    return sub_1459cf630();
}

uint64_t sub_1459cf630(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d2ed48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d2ed48)), ((uint64_t)(sub_1443e2930)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fab810)), ((uint64_t)(sub_14095c7a0)), ((uint64_t)(sub_1422d2be0)));
        *(uint64_u *)&g_146d2ed09 = sub_140435740();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459cf690(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a9ca18));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a9ca18)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1419ab0c0)), ((uint64_t)(sub_14302b610)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a9c8af = sub_140435740();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459cf700());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459cf700(void)
{
    return ((uint64_t)(sub_1459cf710()));
}

struct class_14659e650 *sub_1459cf710(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a9c690));
    if (v1 == NULL) {
        return sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a9c690)), ((uint64_t)(sub_140a64340)));
    }
    return v1;
}

uint64_t sub_1459cf730(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a9cbb0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a9cbb0)), ((uint64_t)(sub_1457d7100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1459170a0)), ((uint64_t)(sub_14302b580)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a9cb33 = sub_1459cf7a0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459cf700());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459cf7a0(void)
{
    return sub_1459cf7b0();
}

uint64_t sub_1459cf7b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a9cae8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a9cae8)), ((uint64_t)(sub_14302b5c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14302b5d0)), ((uint64_t)(sub_14302b600)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459cf800(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a9cf18));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a9cf18)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14302b3b0)), ((uint64_t)(sub_14302b400)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a9cdf1 = sub_1459cf880();
        *(uint64_u *)&g_146a9ce8d = sub_1459cf890();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459cf700());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459cf880(void)
{
    return sub_1459cf8a0();
}

uint64_t sub_1459cf890(void)
{
    return sub_1459cf8f0();
}

uint64_t sub_1459cf8a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a9cca0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a9cca0)), ((uint64_t)(sub_14302b510)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14302b520)), ((uint64_t)(sub_14302b550)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459cf8f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a9cd98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a9cd98)), ((uint64_t)(sub_14302b4c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14302b4d0)), ((uint64_t)(sub_14302b500)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
