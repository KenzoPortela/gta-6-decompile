#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145afebc0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/script/script_142892280.h"
#include "americas/src/sub_story/game/script/script_1428922c0.h"
#include "americas/src/sub_story/game/script/script_1428922f0.h"
#include "americas/src/sub_story/game/script/script_142892450.h"
#include "americas/src/sub_story/game/script/script_142892460.h"
#include "americas/src/sub_story/game/script/script_1428924a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ed730.h"

uint64_t sub_145afebc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a75f68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a75f68)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142892280)), ((uint64_t)(sub_1428922c0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_14692df64 = sub_1458ed820();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145afec30());
    }
    return (uint64_t)v1;
}

uint64_t sub_145afec30(void)
{
    return sub_145afec40();
}

uint64_t sub_145afec40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a75f48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a75f48)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142892460)), ((uint64_t)(sub_1428924a0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458ed810());
    }
    return (uint64_t)v1;
}
