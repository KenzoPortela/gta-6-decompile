#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145afcff0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a982a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a984e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_141731da0.h"
#include "americas/src/sub_story/game/system/system_141f7adb0.h"
#include "americas/src/sub_story/game/peds/peds_141fa9230.h"
#include "americas/src/sub_story/game/scene/scene_141fe7550.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0cd0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef1510.h"
#include "americas/src/sub_story/game/text/text_14582d220.h"

uint64_t sub_145afcff0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a72658));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a72658)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fe7550)), ((uint64_t)(sub_142ef25c0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a7261b = sub_145afd060();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141731da0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145afd060(void)
{
    return sub_145afd070();
}

uint64_t sub_145afd070(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a72580));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a72580)), ((uint64_t)(sub_142ef26f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7adb0)), ((uint64_t)(sub_141fa9230)), ((uint64_t)(sub_1424a0cd0)));
        *(uint64_u *)&g_146a72543 = sub_14582d220();
    }
    return (uint64_t)v1;
}
