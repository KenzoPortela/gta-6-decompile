#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1459b9130.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_14235e990.h"
#include "americas/src/sub_story/game/system/system_1425ca1b0.h"
#include "americas/src/sub_story/game/system/system_1425ca1c0.h"
#include "americas/src/sub_story/game/system/system_1425ca200.h"
#include "americas/src/sub_story/game/system/system_1425ca210.h"
#include "americas/src/sub_story/game/system/system_1425ca240.h"
#include "americas/src/sub_story/game/system/system_1425ca250.h"
#include "americas/src/sub_story/game/system/system_1425ca260.h"
#include "americas/src/sub_story/game/system/system_1425ca2b0.h"
#include "americas/src/sub_story/game/system/system_1425ca2e0.h"
#include "americas/src/sub_story/game/network/network_14587a1e0.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/scene/scene_145cb4040.h"

uint64_t sub_1459b9130(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468b9100));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468b9100)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14587a1e0)), ((uint64_t)(sub_1425ca1c0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459b9190());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b9190(void)
{
    return sub_1459b91a0();
}

uint64_t sub_1459b91a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468b8ff8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468b8ff8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1425ca210)), ((uint64_t)(sub_1425ca240)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1468b8f49 = sub_1459b9200();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b9200(void)
{
    return sub_1459b9210();
}

uint64_t sub_1459b9210(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468b8ce8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468b8ce8)), ((uint64_t)(sub_1425ca250)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1425ca260)), ((uint64_t)(sub_145cb4040)), ((uint64_t)(sub_1425ca2b0)));
        *(uint64_u *)&g_1468b8c6b = sub_1459b9270();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b9270(void)
{
    return sub_1459b9280();
}

uint64_t sub_1459b9280(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468b8b70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468b8b70)), ((uint64_t)(sub_1425ca2e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235e990)), ((uint64_t)(sub_145955790)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
