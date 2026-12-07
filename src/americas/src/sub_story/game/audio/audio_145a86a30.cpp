#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a86a30.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14128d770.h"
#include "americas/src/sub_story/game/network/network_14135a7f0.h"
#include "americas/src/sub_story/game/network/network_1427d5cf0.h"
#include "americas/src/sub_story/game/network/network_1427d5d30.h"
#include "americas/src/sub_story/game/network/network_1427d61e0.h"
#include "americas/src/sub_story/game/network/network_1427d6250.h"
#include "americas/src/sub_story/game/script/script_145ccf100.h"

uint64_t sub_145a86a30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14691a2d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14691a2d8)), ((uint64_t)(sub_14128d770)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145ccf100)), ((uint64_t)(sub_1427d5cf0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a86a90());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a86a90(void)
{
    return sub_145a86aa0();
}

uint64_t sub_145a86aa0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14691a2b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14691a2b8)), ((uint64_t)(sub_14128d770)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1427d6150)), ((uint64_t)(sub_1427d61a0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_14691a27b = sub_14135a7f0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a86b10());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a86b10(void)
{
    return sub_145a86b20();
}

uint64_t sub_145a86b20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14691a238));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14691a238)), ((uint64_t)(sub_14128d770)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1427d61e0)), ((uint64_t)(sub_1427d6220)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14135a7f0());
    }
    return (uint64_t)v1;
}
