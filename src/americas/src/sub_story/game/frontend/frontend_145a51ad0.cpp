#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a51ad0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14128d770.h"
#include "americas/src/sub_story/game/network/network_1427df3d0.h"
#include "americas/src/sub_story/game/network/network_1427df440.h"
#include "americas/src/sub_story/game/network/network_1427df8d0.h"
#include "americas/src/sub_story/game/network/network_1427df900.h"
#include "americas/src/sub_story/game/renderer/renderer_1458ee770.h"

uint64_t sub_145a51ad0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146918ea8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146918ea8)), ((uint64_t)(sub_14128d770)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1427df3d0)), ((uint64_t)(sub_1427df410)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a51b30());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a51b30(void)
{
    return sub_145a51b40();
}

uint64_t sub_145a51b40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146918e88));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146918e88)), ((uint64_t)(sub_14128d770)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1427df8d0)), ((uint64_t)(sub_1427df900)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a51ba0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a51ba0(void)
{
    return sub_145a51bb0();
}

uint64_t sub_145a51bb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146918e28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146918e28)), ((uint64_t)(sub_14128d770)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458ee770());
    }
    return (uint64_t)v1;
}
