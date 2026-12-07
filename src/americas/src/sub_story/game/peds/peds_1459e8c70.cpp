#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459e8c70.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_1409aeac0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/script/script_141f93a50.h"
#include "americas/src/sub_story/game/audio/audio_14207a020.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_142222320.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c5d70.h"
#include "americas/src/sub_story/game/renderer/renderer_143253de0.h"
#include "americas/src/sub_story/game/audio/audio_143b5d170.h"
#include "americas/src/sub_story/game/audio/audio_143b602f0.h"
#include "americas/src/sub_story/game/audio/audio_143b60330.h"
#include "americas/src/sub_story/game/audio/audio_143b60340.h"
#include "americas/src/sub_story/game/audio/audio_143b60410.h"
#include "americas/src/sub_story/game/audio/audio_143b60420.h"
#include "americas/src/sub_story/game/renderer/renderer_14589c9f0.h"

uint64_t sub_1459e8c70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c108a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c108a8)), ((uint64_t)(sub_1409aeac0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14207a020)), ((uint64_t)(sub_143b600a0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146c1082b = sub_1459e8ce0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14589cae0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e8ce0(void)
{
    return sub_1459e8cf0();
}

uint64_t sub_1459e8cf0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c107d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c107d8)), ((uint64_t)(sub_143b60330)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143257ba0)), ((uint64_t)(sub_143257be0)), ((uint64_t)(sub_143b60340)));
        *(uint64_u *)&g_146c1079d = sub_1459e8d60();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(2);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e8d60(void)
{
    return sub_1459e8d70();
}

uint64_t sub_1459e8d70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c10518));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c10518)), ((uint64_t)(sub_143b60420)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_142222320)));
        *(uint64_u *)&g_146c10499 = sub_1459e8dd0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e8dd0(void)
{
    return sub_1459e8de0();
}

uint64_t sub_1459e8de0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c105a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c105a0)), ((uint64_t)(sub_143b60410)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f93a50)), ((uint64_t)(sub_1425c5d70)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
