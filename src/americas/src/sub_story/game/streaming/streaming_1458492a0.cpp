#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458492a0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb3fd0.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb4190.h"
#include "americas/src/sub_story/game/script/script_1457e6b20.h"
#include "americas/src/sub_story/game/streaming/streaming_145849310.h"
#include "americas/src/sub_story/game/scene/scene_145ecea90.h"

uint64_t sub_1458492a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a529c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a529c8)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142eb3fd0)), ((uint64_t)(sub_145ecea90)), ((uint64_t)(sub_1457e6b20)));
        *(uint64_u *)&g_146a5294f = sub_145849310();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145849310());
    }
    return (uint64_t)v1;
}
