#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14588fab0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/animation/animation_14067f4f0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_141841990.h"
#include "americas/src/sub_story/game/physics/physics_1436191e0.h"
#include "americas/src/sub_story/game/camera/camera_1456d05d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14588fbb0.h"
#include "americas/src/sub_story/game/network/network_1458deb50.h"
#include "americas/src/sub_story/game/physics/physics_145d66920.h"

uint64_t sub_14588fab0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b60fb8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b60fb8)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d66920)), ((uint64_t)(sub_143619710)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14588fb10());
    }
    return (uint64_t)v1;
}

uint64_t sub_14588fb10(void)
{
    return sub_14588fb20();
}

uint64_t sub_14588fb20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b60ed0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b60ed0)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141841990)), ((uint64_t)(sub_143619750)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146b60ddf = sub_14588fbb0();
        *(uint64_u *)&g_146b60e3b = sub_14588fbb0();
        *(uint64_u *)&g_146b60e97 = sub_14588fbb0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458dec50());
    }
    return (uint64_t)v1;
}
