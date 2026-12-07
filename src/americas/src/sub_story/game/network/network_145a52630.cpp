#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145a52630.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/camera/camera_14037fbe0.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_141569e30.h"
#include "americas/src/sub_story/game/peds/peds_141a81c30.h"
#include "americas/src/sub_story/game/peds/peds_1424a4ac0.h"
#include "americas/src/sub_story/game/streaming/streaming_14494f8c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14494f920.h"
#include "americas/src/sub_story/game/streaming/streaming_14494f930.h"
#include "americas/src/sub_story/game/streaming/streaming_14494f970.h"
#include "americas/src/sub_story/game/streaming/streaming_14494f990.h"
#include "americas/src/sub_story/game/streaming/streaming_14494f9b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14494f9c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14494f9d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14494fa00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145901ef0.h"

uint64_t sub_145a52630(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146db1b08));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146db1b08)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141a81c30)), ((uint64_t)(sub_14494f8c0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146db1703 = sub_145a526c0();
        *(uint64_u *)&g_146db175f = sub_145a526d0();
        *(uint64_u *)&g_146db1a77 = sub_145a526e0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141569e30());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a526c0(void)
{
    return sub_145a52740();
}

uint64_t sub_145a526d0(void)
{
    return sub_145a526f0();
}

uint64_t sub_145a526e0(void)
{
    return sub_145a52790();
}

uint64_t sub_145a526f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146db1318));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146db1318)), ((uint64_t)(sub_14494f9c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14494f9d0)), ((uint64_t)(sub_14494fa00)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a52740(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146db1440));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146db1440)), ((uint64_t)(sub_14494f9b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a4ac0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a52790(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146db1670));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146db1670)), ((uint64_t)(sub_14494f920)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14494f930)), ((uint64_t)(sub_14494f970)), ((uint64_t)(sub_14494f990)));
        *(uint64_u *)&g_146db1635 = sub_145902290();
    }
    return (uint64_t)v1;
}
