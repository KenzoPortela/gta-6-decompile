#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2b6c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141029f80.h"
#include "americas/src/sub_story/game/peds/peds_141facec0.h"
#include "americas/src/sub_story/game/network/network_1420ab7b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/peds/peds_1424a5390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427245d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142724610.h"
#include "americas/src/sub_story/game/script/script_14287b1d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142880ba0.h"
#include "americas/src/sub_story/game/streaming/streaming_142880bb0.h"
#include "americas/src/sub_story/game/streaming/streaming_142880bc0.h"
#include "americas/src/sub_story/game/streaming/streaming_142880bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_142880be0.h"
#include "americas/src/sub_story/game/streaming/streaming_142880bf0.h"
#include "americas/src/sub_story/game/streaming/streaming_142880c00.h"
#include "americas/src/sub_story/game/streaming/streaming_142880c10.h"
#include "americas/src/sub_story/game/streaming/streaming_142880c20.h"
#include "americas/src/sub_story/game/streaming/streaming_142880c30.h"
#include "americas/src/sub_story/game/streaming/streaming_142880c40.h"
#include "americas/src/sub_story/game/renderer/renderer_1457746e0.h"

uint64_t sub_145a2b6c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469376f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469376f0)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14287f450)), ((uint64_t)(sub_14287f480)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a2b720());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a2b720(void)
{
    return sub_145a2b730();
}

uint64_t sub_145a2b730(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469376a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469376a8)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142880ae0)), ((uint64_t)(sub_142880b10)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146937087 = sub_145a2b810();
        *(uint64_u *)&g_146937123 = sub_145a2b820();
        *(uint64_u *)&g_1469371bf = sub_145a2b830();
        *(uint64_u *)&g_14693725b = sub_145a2b840();
        *(uint64_u *)&g_1469372f7 = sub_145a2b850();
        *(uint64_u *)&g_146937393 = sub_145a2b860();
        *(uint64_u *)&g_14693742f = sub_145a2b870();
        *(uint64_u *)&g_1469374cb = sub_145a2b880();
        *(uint64_u *)&g_146937567 = sub_145a2b890();
        *(uint64_u *)&g_146937603 = sub_145a2b8a0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f80());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a2b810(void)
{
    return sub_145a2b8b0();
}

uint64_t sub_145a2b820(void)
{
    return sub_145a2b910();
}

uint64_t sub_145a2b830(void)
{
    return sub_145a2b970();
}

uint64_t sub_145a2b840(void)
{
    return sub_145a2b9d0();
}

uint64_t sub_145a2b850(void)
{
    return sub_145a2ba30();
}

uint64_t sub_145a2b860(void)
{
    return sub_145a2ba90();
}

uint64_t sub_145a2b870(void)
{
    return sub_145a2baf0();
}

uint64_t sub_145a2b880(void)
{
    return sub_145a2bb50();
}

uint64_t sub_145a2b890(void)
{
    return sub_145a2bbb0();
}

uint64_t sub_145a2b8a0(void)
{
    return sub_145a2bc10();
}

uint64_t sub_145a2b8b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469369c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469369c0)), ((uint64_t)(sub_142880c40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141facec0)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146936987 = sub_1457746e0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a2b910(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146936a70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146936a70)), ((uint64_t)(sub_142880c30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab7b0)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146936a09 = sub_1457746e0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a2b970(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146936b28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146936b28)), ((uint64_t)(sub_142880c20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab7b0)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146936abd = sub_1457746e0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a2b9d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146936be0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146936be0)), ((uint64_t)(sub_142880c10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab7b0)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146936b75 = sub_1457746e0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a2ba30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146936c90));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146936c90)), ((uint64_t)(sub_142880bf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1427245d0)), ((uint64_t)(sub_142724610)), ((uint64_t)(sub_142880c00)));
        *(uint64_u *)&g_146936c2d = sub_1457746e0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a2ba90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146936d48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146936d48)), ((uint64_t)(sub_142880be0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab7b0)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146936cdd = sub_1457746e0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a2baf0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146936e00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146936e00)), ((uint64_t)(sub_142880bd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab7b0)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146936d95 = sub_1457746e0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a2bb50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146936eb8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146936eb8)), ((uint64_t)(sub_142880bc0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab7b0)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146936e4d = sub_1457746e0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a2bbb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146936f70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146936f70)), ((uint64_t)(sub_142880bb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a5390)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146936f05 = sub_1457746e0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a2bc10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146937028));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146937028)), ((uint64_t)(sub_142880ba0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a5390)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146936fbd = sub_1457746e0();
    }
    return (uint64_t)v1;
}
