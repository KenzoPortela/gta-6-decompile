#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1458be800.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a982a0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_14159d770.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e4b90.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e4ba0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e4bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e5e70.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e5f00.h"
#include "americas/src/sub_story/game/streaming/streaming_1422ea6b0.h"
#include "americas/src/sub_story/game/script/script_145ca0790.h"

uint64_t sub_1458be800(void)
{
    return sub_1458be810();
}

uint64_t sub_1458be810(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14685edd0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14685edd0)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145ca0790)), ((uint64_t)(sub_1422ea6b0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458be870());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458be870(void)
{
    return sub_1458be880();
}

uint64_t sub_1458be880(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14685f310));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14685f310)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422e5e70)), ((uint64_t)(sub_1422e5ec0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_14685f27b = sub_1458be8f0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14159d770());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458be8f0(void)
{
    return sub_1458be900();
}

uint64_t sub_1458be900(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14685f9f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14685f9f0)), ((uint64_t)(sub_1422e4b90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422e4ba0)), ((uint64_t)(sub_1422e4bd0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
