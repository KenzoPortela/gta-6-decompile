#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145a37b30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_141fe8860.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff780.h"
#include "americas/src/sub_story/game/streaming/streaming_1422224f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a2360.h"
#include "americas/src/sub_story/game/task/ai_14295f060.h"
#include "americas/src/sub_story/game/audio/audio_142a214f0.h"
#include "americas/src/sub_story/game/animation/animation_1433f65d0.h"
#include "americas/src/sub_story/game/camera/camera_1433f65f0.h"
#include "americas/src/sub_story/game/camera/camera_1433f6600.h"
#include "americas/src/sub_story/game/camera/camera_1433f6610.h"
#include "americas/src/sub_story/game/renderer/renderer_145cad2d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdd550.h"
#include "americas/src/sub_story/game/physics/physics_145ebc620.h"
#include "americas/src/sub_story/game/task/ai_145edc440.h"

uint64_t sub_145a37b30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b25630));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b25630)), ((uint64_t)(sub_145edc440)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_1433f65d0)));
        *(uint64_u *)&g_146b255b3 = sub_145a37b90();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a37b90(void)
{
    return sub_145a37ba0();
}

uint64_t sub_145a37ba0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b25540));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b25540)), ((uint64_t)(sub_1433f65f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fe8860)), ((uint64_t)(sub_145ebc620)), ((uint64_t)(sub_1424a2d90)));
        *(uint64_u *)&g_146b25425 = sub_145a37c10();
        *(uint64_u *)&g_146b254c1 = sub_145a37c20();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a37c10(void)
{
    return sub_145a37c30();
}

uint64_t sub_145a37c20(void)
{
    return sub_145a37c80();
}

uint64_t sub_145a37c30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b252d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b252d8)), ((uint64_t)(sub_1433f6610)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a214f0)), ((uint64_t)(sub_145cdd550)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a37c80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b253d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b253d0)), ((uint64_t)(sub_1433f6600)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142960060)), ((uint64_t)(sub_145cad2d0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
