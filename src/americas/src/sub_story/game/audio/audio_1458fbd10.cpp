#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458fbd10.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_141196ac0.h"
#include "americas/src/sub_story/game/audio/audio_1411c26f0.h"
#include "americas/src/sub_story/game/audio/audio_14134a5f0.h"
#include "americas/src/sub_story/game/audio/audio_141fc6c70.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_142222420.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fd5c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fd5f0.h"
#include "americas/src/sub_story/game/animation/animation_142b6e870.h"
#include "americas/src/sub_story/game/animation/animation_142b78700.h"
#include "americas/src/sub_story/game/animation/animation_142b78730.h"
#include "americas/src/sub_story/game/animation/animation_142b78740.h"
#include "americas/src/sub_story/game/animation/animation_142b78750.h"
#include "americas/src/sub_story/game/animation/animation_142b78780.h"
#include "americas/src/sub_story/game/stats/stats_1457d7100.h"
#include "americas/src/sub_story/game/streaming/streaming_145849c90.h"
#include "americas/src/sub_story/game/streaming/streaming_145849d20.h"
#include "americas/src/sub_story/game/animation/animation_145ec3120.h"

uint64_t sub_1458fbd10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469bcdd8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469bcdd8)), ((uint64_t)(sub_145ec3120)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_142b78310)));
        *(uint64_u *)&g_1469bcd57 = sub_1458fbd70();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458fbd70(void)
{
    return sub_1458fbd80();
}

uint64_t sub_1458fbd80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469bccd0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469bccd0)), ((uint64_t)(sub_142b78340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142b78350)), ((uint64_t)(sub_142222420)), ((uint64_t)(sub_142b78390)));
        *(uint64_u *)&g_1469bc95f = sub_145849c90();
        *(uint64_u *)&g_1469bc9fb = sub_1458fbfe0();
        *(uint64_u *)&g_1469bcabf = sub_1458fbe10();
        *(uint64_u *)&g_1469bcb87 = sub_1458fbe20();
        *(uint64_u *)&g_1469bcc4f = sub_1458fbe30();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458fbe10(void)
{
    return sub_1458fbe40();
}

uint64_t sub_1458fbe20(void)
{
    return sub_1458fbf60();
}

uint64_t sub_1458fbe30(void)
{
    return sub_1458fbf00();
}

uint64_t sub_1458fbe40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469bbdc8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469bbdc8)), ((uint64_t)(sub_142b786d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14134a5f0)), ((uint64_t)(sub_142b786e0)), ((uint64_t)(sub_142b786f0)));
        *(uint64_u *)&g_1469bb988 = sub_1458fbea0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458fbea0(void)
{
    return sub_1458fbeb0();
}

uint64_t sub_1458fbeb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469bb6b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469bb6b8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142b78700)), ((uint64_t)(sub_142b78730)), ((uint64_t)(sub_140c10490)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458fbf00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469bc828));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469bc828)), ((uint64_t)(sub_142b783a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142b783b0)), ((uint64_t)(sub_1411c26f0)), ((uint64_t)(sub_142b783e0)));
        *(uint64_u *)&g_1469bc641 = sub_145849d20();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458fbf60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469bc4c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469bc4c0)), ((uint64_t)(sub_142b783f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423fd5c0)), ((uint64_t)(sub_1423fd5f0)), ((uint64_t)(sub_142b78400)));
        *(uint64_u *)&g_1469bc26f = sub_145849c90();
        *(uint64_u *)&g_1469bc30b = sub_1458fbfe0();
        *(uint64_u *)&g_1469bc3a7 = sub_1458fbff0();
        *(uint64_u *)&g_1469bc443 = sub_1458fbff0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458fbfe0(void)
{
    return sub_1458fc000();
}

uint64_t sub_1458fbff0(void)
{
    return sub_1458fc050();
}

uint64_t sub_1458fc000(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469bb308));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469bb308)), ((uint64_t)(sub_1457d7100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142b78800)), ((uint64_t)(sub_142b78830)), ((uint64_t)(sub_140c10490)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458fc050(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469bb4d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469bb4d0)), ((uint64_t)(sub_142b78740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142b78750)), ((uint64_t)(sub_141196ac0)), ((uint64_t)(sub_142b78780)));
        *(uint64_u *)&g_1469bb3cf = sub_145849c90();
    }
    return (uint64_t)v1;
}
