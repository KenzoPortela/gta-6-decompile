#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a6c240.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141029f80.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a22a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a22e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a2300.h"
#include "americas/src/sub_story/game/peds/peds_14276f220.h"
#include "americas/src/sub_story/game/script/script_1428906e0.h"
#include "americas/src/sub_story/game/script/script_142890710.h"
#include "americas/src/sub_story/game/script/script_142890720.h"
#include "americas/src/sub_story/game/script/script_142891440.h"
#include "americas/src/sub_story/game/script/script_142891450.h"
#include "americas/src/sub_story/game/script/script_1428914d0.h"

uint64_t sub_145a6c240(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_14692eb38;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_14692eb38, sub_1407e13d0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1428906e0, sub_142890710, sub_140c10490);
        *(uint64_u *)&g_14692ea9f = sub_145a6c2c0();
        *(uint64_u *)&g_14692eafb = sub_145a6c2d0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f80());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a6c2c0(void)
{
    return sub_145a6c2e0();
}

uint64_t sub_145a6c2d0(void)
{
    return sub_145a6c330();
}

uint64_t sub_145a6c2e0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_14692e7c8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_14692e7c8, sub_1428914d0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1424a22a0, sub_1424a22e0, sub_1424a2300);
    }
    return (uint64_t)v1;
}

uint64_t sub_145a6c330(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_14692ea18;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_14692ea18, sub_142891440);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14276f7d0, sub_14276f820, sub_142891450);
    }
    return (uint64_t)v1;
}
