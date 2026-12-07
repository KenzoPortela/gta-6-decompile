#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ef750.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_142e08680.h"
#include "americas/src/sub_story/game/control/control_145868db0.h"
#include "americas/src/sub_story/game/frontend/frontend_145936b10.h"

uint64_t sub_1458ef750(void)
{
    return sub_1458ef760();
}

uint64_t sub_1458ef760(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a381d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a381d0)), ((uint64_t)(sub_14067edf0)));
        *(uint64_u *)&g_146a37e3d = sub_1458ef7c0();
        *(uint64_u *)&g_146a37fdb = sub_145936ea0();
        *(uint64_u *)&g_146a3816b = sub_145868db0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458ef7c0(void)
{
    return sub_1458ef7d0();
}

uint64_t sub_1458ef7d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a37d78));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a37d78)), ((uint64_t)(sub_142e09650)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e09660)), ((uint64_t)(sub_142e09690)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
