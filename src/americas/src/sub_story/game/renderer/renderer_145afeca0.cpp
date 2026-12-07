#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145afeca0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141029f80.h"
#include "americas/src/sub_story/game/script/script_142891c70.h"
#include "americas/src/sub_story/game/script/script_142891cb0.h"
#include "americas/src/sub_story/game/script/script_142891cd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ed730.h"

uint64_t sub_145afeca0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_14692e2f8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_14692e2f8, sub_1407e13d0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142891c70, sub_142891cb0, sub_140c10490);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145afed00());
    }
    return (uint64_t)v1;
}

uint64_t sub_145afed00(void)
{
    return sub_145afed10();
}

uint64_t sub_145afed10(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_14692e2d0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_14692e2d0, sub_1407e13d0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142891fe0, sub_142892020, sub_140c10490);
        *(uint64_u *)&g_14692e255 = sub_1458ed810();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f80());
    }
    return (uint64_t)v1;
}
