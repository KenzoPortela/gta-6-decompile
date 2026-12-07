#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a85c80.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c90520.h"
#include "americas/src/sub_story/game/audio/audio_140d859a0.h"
#include "americas/src/sub_story/game/task/ai_142127350.h"
#include "americas/src/sub_story/game/frontend/frontend_1448c5af0.h"
#include "americas/src/sub_story/game/frontend/frontend_1448c5f40.h"
#include "americas/src/sub_story/game/frontend/frontend_1448c5f50.h"
#include "americas/src/sub_story/game/frontend/frontend_1448c5fc0.h"
#include "americas/src/sub_story/game/frontend/frontend_1448c6020.h"
#include "americas/src/sub_story/game/frontend/frontend_1448c6050.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1459648f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e7de80.h"

uint64_t sub_145a85c80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd7cf0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd7cf0)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1459648f0)), ((uint64_t)(sub_145e7de80)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d92a59 = sub_145a85cf0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a85d00());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a85cf0(void)
{
    return sub_145a85d10();
}

uint64_t sub_145a85d00(void)
{
    return sub_145a85d70();
}

uint64_t sub_145a85d10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d929b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d929b0)), ((uint64_t)(sub_1448c5f40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448c5f50)), ((uint64_t)(sub_1448c5fc0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146d92972 = sub_140d859a0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a85d70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd7c50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd7c50)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448c6020)), ((uint64_t)(sub_1448c6050)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140c90520());
    }
    return (uint64_t)v1;
}
