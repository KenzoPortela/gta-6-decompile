#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac7550.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1407e1620.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142c1d700.h"
#include "americas/src/sub_story/game/scene/scene_142c1d7a0.h"
#include "americas/src/sub_story/game/scene/scene_142c1d7b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14593d4a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a7a60.h"

uint64_t sub_145ac7550(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469eaaa0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469eaaa0)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c1d700)), ((uint64_t)(sub_1459a7a60)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_1469eaa24 = sub_145ac75c0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14593f380());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac75c0(void)
{
    return sub_145ac75d0();
}

uint64_t sub_145ac75d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469ea9a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469ea9a0)), ((uint64_t)(sub_142c1d7a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c1d7b0)), ((uint64_t)(sub_142c1d7e0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
