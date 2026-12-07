#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a89340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e1f9f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1418d2400.h"
#include "americas/src/sub_story/game/renderer/renderer_142f0dc40.h"
#include "americas/src/sub_story/game/renderer/renderer_142f0dc70.h"
#include "americas/src/sub_story/game/streaming/streaming_14333ac50.h"
#include "americas/src/sub_story/game/streaming/streaming_14333b490.h"
#include "americas/src/sub_story/game/streaming/streaming_14333b4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14333f610.h"
#include "americas/src/sub_story/game/streaming/streaming_14333f8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14333f960.h"
#include "americas/src/sub_story/game/script/script_1457e6b20.h"
#include "americas/src/sub_story/game/vfx/vfx_1458a52d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b65f30.h"
#include "americas/src/sub_story/game/streaming/streaming_145edabf0.h"

uint64_t sub_145a89340(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b14318));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b14318)), ((uint64_t)(sub_14333b490)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142f0dc40)), ((uint64_t)(sub_142f0dc70)), ((uint64_t)(sub_14333b4a0)));
        *(uint64_u *)&g_146b14167 = sub_145a893c0();
        *(uint64_u *)&g_146b14203 = sub_1458a52d0();
        *(uint64_u *)&g_146b1429f = sub_1418d2400();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a893c0(void)
{
    return sub_145a893d0();
}

uint64_t sub_145a893d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b134c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b134c8)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14333f610)), ((uint64_t)(sub_145b65f30)), ((uint64_t)(sub_1457e6b20)));
        *(uint64_u *)&g_146b1310f = sub_145a89440();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e1f9f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a89440(void)
{
    return sub_145a89450();
}

uint64_t sub_145a89450(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b12f18));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b12f18)), ((uint64_t)(sub_145edabf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14333f960)), ((uint64_t)(sub_14333f990)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
