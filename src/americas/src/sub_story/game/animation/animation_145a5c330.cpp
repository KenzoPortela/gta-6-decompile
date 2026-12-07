#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a5c330.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/camera/camera_140e9e2c0.h"
#include "americas/src/sub_story/game/peds/peds_1432db930.h"
#include "americas/src/sub_story/game/peds/peds_1432db960.h"
#include "americas/src/sub_story/game/peds/peds_1432dba10.h"
#include "americas/src/sub_story/game/peds/peds_1432dbae0.h"
#include "americas/src/sub_story/game/peds/peds_1432dbaf0.h"
#include "americas/src/sub_story/game/peds/peds_1432dbb00.h"
#include "americas/src/sub_story/game/peds/peds_1432dbb30.h"
#include "americas/src/sub_story/game/audio/audio_1458bd930.h"

uint64_t sub_145a5c330(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bcac58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bcac58)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432db930)), ((uint64_t)(sub_1432db960)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146aee6dd = sub_145a5c390();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5c390(void)
{
    return sub_145a5c3a0();
}

uint64_t sub_145a5c3a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bcac78));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bcac78)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432dba10)), ((uint64_t)(sub_140e9e2c0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146aee614 = sub_145a5c400();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5c400(void)
{
    return sub_145a5c410();
}

uint64_t sub_145a5c410(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bcaee0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bcaee0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432dbb00)), ((uint64_t)(sub_1432dbb30)), ((uint64_t)(sub_140c10490)));
    }
    return (uint64_t)v1;
}
