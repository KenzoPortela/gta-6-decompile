#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1459ece60.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a982a0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_14159d770.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e5dd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e5e60.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e60f0.h"
#include "americas/src/sub_story/game/weapons/weapons_1422ec540.h"
#include "americas/src/sub_story/game/network/network_1458128d0.h"
#include "americas/src/sub_story/game/scene/scene_1458be800.h"
#include "americas/src/sub_story/game/script/script_145ca0750.h"

uint64_t sub_1459ece60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14685f228));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14685f228)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145ca0750)), ((uint64_t)(sub_1422e60f0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459ecec0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ecec0(void)
{
    return sub_1459eced0();
}

uint64_t sub_1459eced0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14685e228));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14685e228)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1458128d0)), ((uint64_t)(sub_1422ec540)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459ecf30());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ecf30(void)
{
    return sub_1459ecf40();
}

uint64_t sub_1459ecf40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14685f3f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14685f3f8)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422e5dd0)), ((uint64_t)(sub_1422e5e20)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_14685f363 = sub_1458be8f0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14159d770());
    }
    return (uint64_t)v1;
}
