#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a86790.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14128d770.h"
#include "americas/src/sub_story/game/network/network_14135a7f0.h"
#include "americas/src/sub_story/game/script/script_1427d9a30.h"
#include "americas/src/sub_story/game/script/script_1427d9a40.h"
#include "americas/src/sub_story/game/script/script_1427d9ad0.h"
#include "americas/src/sub_story/game/script/script_1427d9ff0.h"
#include "americas/src/sub_story/game/script/script_1427da060.h"

uint64_t sub_145a86790(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146919d88));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146919d88)), ((uint64_t)(class_1462f5e00__vf24)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1427d9a40)), ((uint64_t)(sub_1427d9a90)), ((uint64_t)(sub_1427d9ad0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a867f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a867f0(void)
{
    return sub_145a86800();
}

uint64_t sub_145a86800(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146919d68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146919d68)), ((uint64_t)(sub_14128d770)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1427d9f60)), ((uint64_t)(sub_1427d9fb0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146919d2b = sub_14135a7f0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a86870());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a86870(void)
{
    return sub_145a86880();
}

uint64_t sub_145a86880(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146919ce8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146919ce8)), ((uint64_t)(sub_14128d770)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1427d9ff0)), ((uint64_t)(sub_1427da030)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14135a7f0());
    }
    return (uint64_t)v1;
}
