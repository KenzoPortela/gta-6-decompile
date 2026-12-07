#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145b15860.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a982a0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_1415a14d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141980190.h"
#include "americas/src/sub_story/game/audio/audio_141fcca60.h"
#include "americas/src/sub_story/game/streaming/streaming_142beb860.h"
#include "americas/src/sub_story/game/streaming/streaming_142beb910.h"
#include "americas/src/sub_story/game/streaming/streaming_142beb920.h"
#include "americas/src/sub_story/game/streaming/streaming_142beb950.h"

uint64_t sub_145b15860(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c7ab0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c7ab0)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fcca60)), ((uint64_t)(sub_142beb860)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1469c7a37 = sub_145b158d0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141980190());
    }
    return (uint64_t)v1;
}

uint64_t sub_145b158d0(void)
{
    return sub_145b158e0();
}

uint64_t sub_145b158e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c79e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c79e8)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142beb920)), ((uint64_t)(sub_1415a14d0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1469c7986 = sub_141980190();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141980190());
    }
    return (uint64_t)v1;
}
