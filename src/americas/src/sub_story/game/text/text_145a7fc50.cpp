#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145a7fc50.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_141910200.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ae6300.h"
#include "americas/src/sub_story/game/streaming/streaming_142ae6310.h"
#include "americas/src/sub_story/game/streaming/streaming_142ae6420.h"
#include "americas/src/sub_story/game/streaming/streaming_142ae6430.h"
#include "americas/src/sub_story/game/streaming/streaming_142ae6480.h"
#include "americas/src/sub_story/game/streaming/streaming_142ae6490.h"
#include "americas/src/sub_story/game/streaming/streaming_142ae64c0.h"
#include "americas/src/sub_story/game/text/text_145914ce0.h"
#include "americas/src/sub_story/game/physics/physics_145cd0450.h"
#include "americas/src/sub_story/game/audio/audio_145ea8320.h"

uint64_t sub_145a7fc50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c24558));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c24558)), ((uint64_t)(sub_142ae6300)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145cd0450)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_142ae6310)));
        *(uint64_u *)&g_146989667 = sub_145a7fcb0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a7fcb0(void)
{
    return sub_145a7fcc0();
}

uint64_t sub_145a7fcc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469895f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469895f8)), ((uint64_t)(sub_142ae6420)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_145ea8320)), ((uint64_t)(sub_142ae6430)));
        *(uint64_u *)&g_14698957b = sub_145a7fd20();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a7fd20(void)
{
    return sub_145a7fd30();
}

uint64_t sub_145a7fd30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146989528));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146989528)), ((uint64_t)(sub_142ae6480)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ae6490)), ((uint64_t)(sub_141910200)), ((uint64_t)(sub_142ae64c0)));
        *(uint64_u *)&g_14698945f = sub_145914e10();
        *(uint64_u *)&g_1469894ef = sub_140435740();
    }
    return (uint64_t)v1;
}
