#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145afd0d0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/animation/animation_14067f720.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430e64f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d7b70.h"
#include "americas/src/sub_story/game/network/network_1459c9730.h"
#include "americas/src/sub_story/game/renderer/renderer_145aaff40.h"

uint64_t sub_145afd0d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ab6c48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ab6c48)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1430ea720)), ((uint64_t)(sub_145aaff40)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146ab6c0f = sub_145afd140();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458d7b70());
    }
    return (uint64_t)v1;
}

uint64_t sub_145afd140(void)
{
    return sub_145afd150();
}

uint64_t sub_145afd150(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ab6a48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ab6a48)), ((uint64_t)(sub_1430ea770)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1430ea780)), ((uint64_t)(sub_1430ea7b0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146ab6a0a = sub_1459c9810();
    }
    return (uint64_t)v1;
}
