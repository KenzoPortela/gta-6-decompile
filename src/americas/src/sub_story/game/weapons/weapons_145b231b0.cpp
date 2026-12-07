#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145b231b0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_141569e30.h"
#include "americas/src/sub_story/game/control/control_141a1aea0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bdfc10.h"
#include "americas/src/sub_story/game/peds/peds_1424a4ac0.h"
#include "americas/src/sub_story/game/streaming/streaming_14494f7f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14494f800.h"
#include "americas/src/sub_story/game/streaming/streaming_1457f6da0.h"
#include "americas/src/sub_story/game/camera/camera_145a07890.h"

uint64_t sub_145b231b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146db3000));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146db3000)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145a07890)), ((uint64_t)(sub_14494f7f0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146db2827 = sub_141a1aea0();
        *(uint64_u *)&g_146db2883 = sub_141a1aea0();
        *(uint64_u *)&g_146db28df = sub_141a1aea0();
        *(uint64_u *)&g_146db293b = sub_141bdfc10();
        *(uint64_u *)&g_146db2997 = sub_145b23250();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141569e30());
    }
    return (uint64_t)v1;
}

uint64_t sub_145b23250(void)
{
    return sub_145b23260();
}

uint64_t sub_145b23260(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146db2780));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146db2780)), ((uint64_t)(sub_14494f800)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a4ac0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
