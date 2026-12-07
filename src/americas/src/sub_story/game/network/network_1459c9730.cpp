#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459c9730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_14067f0b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417953a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430e64f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d7b70.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2cc30.h"

uint64_t sub_1459c9730(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ab6b78));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ab6b78)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1417953a0)), ((uint64_t)(sub_145d2cc30)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146ab6b3f = sub_1459c97a0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458d7b70());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c97a0(void)
{
    return sub_1459c97b0();
}

uint64_t sub_1459c97b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ab6960));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ab6960)), ((uint64_t)(sub_1430ea7c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1430ea7d0)), ((uint64_t)(sub_1430ea800)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146ab6925 = sub_1459c9810();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c9810(void)
{
    return sub_1459c9820();
}

uint64_t sub_1459c9820(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ab68a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ab68a8)), ((uint64_t)(sub_1430ea810)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1430ea820)), ((uint64_t)(sub_1430ea850)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
