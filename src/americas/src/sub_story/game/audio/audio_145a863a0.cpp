#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a863a0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14128d770.h"
#include "americas/src/sub_story/game/network/network_14135a7f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1427e6f50.h"
#include "americas/src/sub_story/game/streaming/streaming_1427e6f60.h"
#include "americas/src/sub_story/game/frontend/frontend_1427e76d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1427e7700.h"

uint64_t sub_145a863a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146917580));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146917580)), ((uint64_t)(class_1462ed9f0__vf24)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1427e6f60)), ((uint64_t)(sub_1427e6f90)), ((uint64_t)(sub_1427e6fa0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a86400());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a86400(void)
{
    return sub_145a86410();
}

uint64_t sub_145a86410(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146917560));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146917560)), ((uint64_t)(sub_14128d770)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1427e7660)), ((uint64_t)(sub_1427e76a0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146917523 = sub_14135a7f0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a86480());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a86480(void)
{
    return sub_145a86490();
}

uint64_t sub_145a86490(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469174d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469174d8)), ((uint64_t)(sub_14128d770)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1427e76d0)), ((uint64_t)(sub_1427e7700)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14135a7f0());
    }
    return (uint64_t)v1;
}
