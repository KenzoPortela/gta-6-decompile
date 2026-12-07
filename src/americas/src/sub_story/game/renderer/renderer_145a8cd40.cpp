#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8cd40.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c49f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff780.h"
#include "americas/src/sub_story/game/streaming/streaming_1422224f0.h"
#include "americas/src/sub_story/game/scene/scene_142e5e5b0.h"
#include "americas/src/sub_story/game/scene/scene_142e5e810.h"
#include "americas/src/sub_story/game/scene/scene_142e5e920.h"
#include "americas/src/sub_story/game/scene/scene_142e5ea80.h"
#include "americas/src/sub_story/game/scene/scene_142e5ea90.h"
#include "americas/src/sub_story/game/script/script_1457e6b20.h"
#include "americas/src/sub_story/game/system/system_145978ad0.h"
#include "americas/src/sub_story/game/audio/audio_1459c2990.h"

uint64_t sub_145a8cd40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a3a4e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a3a4e8)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e5e5b0)), ((uint64_t)(sub_1459c2990)), ((uint64_t)(sub_1457e6b20)));
        *(uint64_u *)&g_146a3a470 = sub_145a8cdb0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1417c49f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a8cdb0(void)
{
    return sub_145a8cdc0();
}

uint64_t sub_145a8cdc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a3a3c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a3a3c8)), ((uint64_t)(sub_142e5e9a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e5e9b0)), ((uint64_t)(sub_142e5e9e0)), ((uint64_t)(sub_142e5e9f0)));
        *(uint64_u *)&g_146a3a334 = sub_145978c30();
        *(uint64_u *)&g_146a3a390 = sub_145a8ce30();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a8ce30(void)
{
    return sub_145a8ce40();
}

uint64_t sub_145a8ce40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a3a0a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a3a0a8)), ((uint64_t)(sub_142e5ea80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_142e5ea90)));
        *(uint64_u *)&g_146a3a027 = sub_145978bc0();
    }
    return (uint64_t)v1;
}
