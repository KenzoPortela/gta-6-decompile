#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ed730.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0cd0.h"
#include "americas/src/sub_story/game/script/script_142891c20.h"
#include "americas/src/sub_story/game/script/script_142891c50.h"
#include "americas/src/sub_story/game/script/script_142892240.h"
#include "americas/src/sub_story/game/script/script_1428924c0.h"
#include "americas/src/sub_story/game/script/script_142892560.h"
#include "americas/src/sub_story/game/script/script_142892570.h"
#include "americas/src/sub_story/game/script/script_1428925b0.h"
#include "americas/src/sub_story/game/script/script_1428925d0.h"
#include "americas/src/sub_story/game/script/script_142892620.h"
#include "americas/src/sub_story/game/script/script_142892630.h"
#include "americas/src/sub_story/game/audio/audio_14581fde0.h"

uint64_t sub_1458ed730(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_14692deb0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_14692deb0, sub_1407e13d0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1428924c0, sub_142892500, sub_140c10490);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458ed790());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458ed790(void)
{
    return sub_1458ed7a0();
}

uint64_t sub_1458ed7a0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a76018;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146a76018, sub_1407e13d0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142892570, sub_1428925b0, sub_140c10490);
        *(uint64_u *)&g_14692de07 = sub_1458ed820();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458ed810());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458ed810(void)
{
    return sub_1458ed830();
}

uint64_t sub_1458ed820(void)
{
    return sub_1458ed880();
}

uint64_t sub_1458ed830(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_14692ddc0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_14692ddc0, sub_1407e13d0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1428925d0, sub_142892600, sub_140c10490);
    }
    return (uint64_t)v1;
}

uint64_t sub_1458ed880(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_14692dd68;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_14692dd68, sub_142892630);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142891c20, sub_142891c50, sub_1424a0cd0);
        *(uint64_u *)&g_14692dcda = sub_14581fde0();
    }
    return (uint64_t)v1;
}
