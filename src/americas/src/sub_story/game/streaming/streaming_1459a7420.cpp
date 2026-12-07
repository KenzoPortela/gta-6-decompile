#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a7420.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/peds/peds_1409c5710.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795120.h"
#include "americas/src/sub_story/game/renderer/renderer_141973a80.h"
#include "americas/src/sub_story/game/renderer/renderer_141fa5240.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff7d50.h"
#include "americas/src/sub_story/game/network/network_1420ab450.h"
#include "americas/src/sub_story/game/animation/animation_142222a90.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4110.h"
#include "americas/src/sub_story/game/task/ai_14235c630.h"
#include "americas/src/sub_story/game/animation/animation_1423cdab0.h"
#include "americas/src/sub_story/game/animation/animation_1423cdae0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427241b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427241c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427244f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142724500.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427245c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427245d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142724610.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142724630.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142724670.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142724680.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142724690.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427246f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142724730.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142724830.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142724840.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427248a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427248b0.h"
#include "americas/src/sub_story/game/renderer/renderer_142724980.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427249f0.h"
#include "americas/src/sub_story/game/renderer/renderer_142724a20.h"
#include "americas/src/sub_story/game/renderer/renderer_142724a90.h"
#include "americas/src/sub_story/game/renderer/renderer_142724aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_142724ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_142724af0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ac340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ebaf60.h"

uint64_t sub_1459a7420(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14690afa0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14690afa0)), ((uint64_t)(sub_1427241b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1427241c0)), ((uint64_t)(sub_1427241f0)), ((uint64_t)(sub_142724200)));
        *(uint64_u *)&g_14690acbd = sub_1459a74a0();
        *(uint64_u *)&g_14690ad59 = sub_1459a7530();
        *(uint64_u *)&g_14690adf5 = sub_1459a74b0();
        *(uint64_u *)&g_14690af61 = sub_1459a74c0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a74a0(void)
{
    return sub_1459a74d0();
}

uint64_t sub_1459a74b0(void)
{
    return sub_1459a7810();
}

uint64_t sub_1459a74c0(void)
{
    return sub_1459a7590();
}

uint64_t sub_1459a74d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14690a3c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14690a3c0)), ((uint64_t)(sub_142724830)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab450)), ((uint64_t)(sub_1422a4110)), ((uint64_t)(sub_142724840)));
        *(uint64_u *)&g_14690a345 = sub_1459a7530();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a7530(void)
{
    return sub_1459a7540();
}

uint64_t sub_1459a7540(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14690a298));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14690a298)), ((uint64_t)(sub_1427248a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1427248b0)), ((uint64_t)(sub_1427248e0)), ((uint64_t)(sub_1427248f0)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a7590(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146909f70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146909f70)), ((uint64_t)(sub_145ebaf60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423cdab0)), ((uint64_t)(sub_1423cdae0)), ((uint64_t)(sub_142724980)));
        *(uint64_u *)&g_146909def = sub_1459a7600();
        *(uint64_u *)&g_146909ef3 = sub_1459a7610();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a7600(void)
{
    return sub_1459a7670();
}

uint64_t sub_1459a7610(void)
{
    return sub_1459a7620();
}

uint64_t sub_1459a7620(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146909b40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146909b40)), ((uint64_t)(sub_142724a90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142724aa0)), ((uint64_t)(sub_141fa5240)), ((uint64_t)(sub_14235dac0)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a7670(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146909d88));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146909d88)), ((uint64_t)(sub_141795160)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1427249f0)), ((uint64_t)(sub_1458ac340)), ((uint64_t)(sub_142724a20)));
        *(uint64_u *)&g_146909be9 = sub_1459a76f0();
        *(uint64_u *)&g_146909d4b = sub_1459a76e0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a76e0(void)
{
    return sub_1459a7700();
}

uint64_t sub_1459a76f0(void)
{
    return sub_1459a7770();
}

uint64_t sub_1459a7700(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14690a778));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14690a778)), ((uint64_t)(sub_1427245c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1427245d0)), ((uint64_t)(sub_142724610)), ((uint64_t)(sub_142724630)));
        *(uint64_u *)&g_14690a6d5 = sub_1459a7760();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a7760(void)
{
    return sub_1459a77c0();
}

uint64_t sub_1459a7770(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146909ab0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146909ab0)), ((uint64_t)(sub_142724ae0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142724af0)), ((uint64_t)(sub_1409c5710)), ((uint64_t)(sub_14235dac0)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a77c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14690a688));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14690a688)), ((uint64_t)(sub_142724670)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141ff7d50)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a7810(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14690ab70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14690ab70)), ((uint64_t)(sub_1427244f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142724500)), ((uint64_t)(sub_142724530)), ((uint64_t)(sub_142724540)));
        *(uint64_u *)&g_14690a7ff = sub_1459a7880();
        *(uint64_u *)&g_14690ab06 = sub_1459a76e0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a7880(void)
{
    return sub_1459a7890();
}

uint64_t sub_1459a7890(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14690a5f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14690a5f8)), ((uint64_t)(sub_142724680)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142724690)), ((uint64_t)(sub_1427246f0)), ((uint64_t)(sub_142724730)));
    }
    return (uint64_t)v1;
}
