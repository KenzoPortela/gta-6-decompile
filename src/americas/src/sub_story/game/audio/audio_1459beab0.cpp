#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1459beab0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141806640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f70100.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f7aec0.h"
#include "americas/src/sub_story/game/animation/animation_1423cde20.h"
#include "americas/src/sub_story/game/animation/animation_1423cde50.h"
#include "americas/src/sub_story/game/system/system_1428c62e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14334ca60.h"
#include "americas/src/sub_story/game/streaming/streaming_145edaf50.h"

uint64_t sub_1459beab0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b17b18));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b17b18)), ((uint64_t)(sub_145edaf50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14334e290)), ((uint64_t)(sub_14334e2d0)), ((uint64_t)(sub_1428c62e0)));
        *(uint64_u *)&g_146b179cf = sub_1459beb20();
        *(uint64_u *)&g_146b17a97 = sub_1459beb30();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459beb20(void)
{
    return sub_1459beb90();
}

uint64_t sub_1459beb30(void)
{
    return sub_1459beb40();
}

uint64_t sub_1459beb40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b17378));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b17378)), ((uint64_t)(sub_14334e3b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423cde20)), ((uint64_t)(sub_1423cde50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459beb90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b178e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b178e8)), ((uint64_t)(sub_14334e300)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14334e310)), ((uint64_t)(sub_14180c710)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146b17851 = sub_1459bec00();
        *(uint64_u *)&g_146b178ad = sub_1459bec00();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459bec00(void)
{
    return sub_1459bec10();
}

uint64_t sub_1459bec10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b174c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b174c8)), ((uint64_t)(sub_14334e340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7aec0)), ((uint64_t)(sub_141f70100)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
