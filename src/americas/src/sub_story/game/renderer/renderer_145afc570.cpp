#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145afc570.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_141345460.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/scene/scene_14238d320.h"
#include "americas/src/sub_story/game/streaming/streaming_1428c3840.h"
#include "americas/src/sub_story/game/streaming/streaming_1428c3930.h"
#include "americas/src/sub_story/game/streaming/streaming_1428c3940.h"

uint64_t sub_145afc570(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14693d810));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14693d810)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428c3840)), ((uint64_t)(sub_1428c3880)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_14693d791 = sub_145afc5e0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141345460());
    }
    return (uint64_t)v1;
}

uint64_t sub_145afc5e0(void)
{
    return sub_145afc5f0();
}

uint64_t sub_145afc5f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14693d720));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14693d720)), ((uint64_t)(sub_1428c3940)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_14238d320)));
        *(uint64_u *)&g_14693d6a3 = sub_141345460();
    }
    return (uint64_t)v1;
}
