#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a3b670.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_143176550.h"
#include "americas/src/sub_story/game/scene/scene_143176560.h"
#include "americas/src/sub_story/game/scene/scene_143176590.h"
#include "americas/src/sub_story/game/renderer/renderer_1431765a0.h"
#include "americas/src/sub_story/game/renderer/renderer_143176690.h"
#include "americas/src/sub_story/game/renderer/renderer_1431766c0.h"
#include "americas/src/sub_story/game/renderer/renderer_143176d60.h"
#include "americas/src/sub_story/game/renderer/renderer_143176d70.h"
#include "americas/src/sub_story/game/renderer/renderer_143176de0.h"

uint64_t sub_145a3b670(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146abce70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146abce70)), ((uint64_t)(sub_143176550)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143176560)), ((uint64_t)(sub_143176590)), ((uint64_t)(sub_1431765a0)));
        *(uint64_u *)&g_146abce33 = sub_145a3b6d0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a3b6d0(void)
{
    return sub_145a3b6e0();
}

uint64_t sub_145a3b6e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146abcde8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146abcde8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143176690)), ((uint64_t)(sub_143176590)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146abcd3d = sub_145a3b740();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a3b740(void)
{
    return sub_145a3b750();
}

uint64_t sub_145a3b750(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146abccf8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146abccf8)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431766c0)), ((uint64_t)(sub_1431766f0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a3b7b0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a3b7b0(void)
{
    return sub_145a3b7c0();
}

uint64_t sub_145a3b7c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146abccd0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146abccd0)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143176d70)), ((uint64_t)(sub_143176da0)), ((uint64_t)(sub_140c10490)));
    }
    return (uint64_t)v1;
}
