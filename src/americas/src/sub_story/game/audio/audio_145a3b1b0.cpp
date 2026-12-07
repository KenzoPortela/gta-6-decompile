#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a3b1b0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/script/script_143e54e00.h"
#include "americas/src/sub_story/game/camera/camera_143e55410.h"
#include "americas/src/sub_story/game/camera/camera_143e55440.h"
#include "americas/src/sub_story/game/camera/camera_143e55450.h"
#include "americas/src/sub_story/game/camera/camera_143e55480.h"

uint64_t sub_145a3b1b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c5a7d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c5a7d8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e54e00)), ((uint64_t)(sub_143e54e30)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146c5a75b = sub_145a3b210();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a3b210(void)
{
    return sub_145a3b220();
}

uint64_t sub_145a3b220(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c5a6e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c5a6e8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e55340)), ((uint64_t)(sub_143e55380)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146c5a6ad = sub_145a3b280();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a3b280(void)
{
    return sub_145a3b290();
}

uint64_t sub_145a3b290(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c5a630));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c5a630)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e55410)), ((uint64_t)(sub_143e55440)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146c5a5f1 = sub_145a3b2f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a3b2f0(void)
{
    return sub_145a3b300();
}

uint64_t sub_145a3b300(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c5a500));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c5a500)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e55450)), ((uint64_t)(sub_143e55480)), ((uint64_t)(sub_140c10490)));
    }
    return (uint64_t)v1;
}
