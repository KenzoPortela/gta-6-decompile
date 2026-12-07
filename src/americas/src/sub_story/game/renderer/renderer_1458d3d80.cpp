#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1458d3d80.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/frontend/frontend_14067f040.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/script/script_14089b4f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a982a0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ecab0.h"
#include "americas/src/sub_story/game/peds/peds_141facec0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd22a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420782a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/task/ai_142cbb600.h"
#include "americas/src/sub_story/game/task/ai_142cbb610.h"
#include "americas/src/sub_story/game/task/ai_142cbb620.h"
#include "americas/src/sub_story/game/task/ai_142cbb650.h"
#include "americas/src/sub_story/game/task/ai_142cbb660.h"
#include "americas/src/sub_story/game/task/ai_142cbb670.h"
#include "americas/src/sub_story/game/renderer/renderer_144397570.h"
#include "americas/src/sub_story/game/renderer/renderer_144397640.h"
#include "americas/src/sub_story/game/network/network_14583b130.h"
#include "americas/src/sub_story/game/network/network_145895800.h"
#include "americas/src/sub_story/game/text/text_1458a7570.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8b2e0.h"

uint64_t sub_1458d3d80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ceab40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ceab40)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145a8b2e0)), ((uint64_t)(sub_144397570)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458d3de0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d3de0(void)
{
    return sub_1458d3df0();
}

uint64_t sub_1458d3df0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ceaa80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ceaa80)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1458a7570)), ((uint64_t)(sub_144397640)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146cea7b4 = sub_1458d3ed0();
        *(uint64_u *)&g_146cea838 = sub_1458d3ed0();
        *(uint64_u *)&g_146cea8bc = sub_145895800();
        *(uint64_u *)&g_146cea940 = sub_145895810();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1413ecab0());
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_1458d3ee0(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d3ed0(void)
{
    return sub_1458d3ef0();
}

void sub_1458d3ee0(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_14583b130;
    return;
}

uint64_t sub_1458d3ef0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a08170));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a08170)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd22a0)), ((uint64_t)(sub_142cbb600)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a07f45 = sub_1458d3f70();
        *(uint64_u *)&g_146a08035 = sub_1458d3f80();
        *(uint64_u *)&g_146a080d1 = sub_1458d3f90();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d3f70(void)
{
    return sub_1458d3ff0();
}

uint64_t sub_1458d3f80(void)
{
    return sub_1458d4080();
}

uint64_t sub_1458d3f90(void)
{
    return sub_1458d3fa0();
}

uint64_t sub_1458d3fa0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a07c38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a07c38)), ((uint64_t)(sub_142cbb660)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141facec0)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d3ff0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a07ea8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a07ea8)), ((uint64_t)(sub_142cbb610)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142cbb620)), ((uint64_t)(sub_14089b4f0)), ((uint64_t)(sub_142cbb650)));
        *(uint64_u *)&g_146a07cbf = sub_1458d4050();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d4050(void)
{
    return ((uint64_t)(sub_1458d4060()));
}

struct class_14659e650 *sub_1458d4060(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a081b0));
    if (v1 == NULL) {
        return sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a081b0)), ((uint64_t)(sub_1407b9740)));
    }
    return v1;
}

uint64_t sub_1458d4080(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a07b90));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a07b90)), ((uint64_t)(sub_142cbb670)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420782a0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146a07b6d, 0xe4b1cf68, 80, sub_140004380);
    }
    return (uint64_t)v1;
}
