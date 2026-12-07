#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a94d60.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/scene/scene_1405e9800.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_141f6e870.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/audio/audio_141fefc70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca4ee0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca4ef0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/animation/animation_1458738b0.h"
#include "americas/src/sub_story/game/task/ai_14595c230.h"
#include "americas/src/sub_story/game/renderer/renderer_145e9ab00.h"

uint64_t sub_145a94d60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dec4a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dec4a8)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1458738b0)), ((uint64_t)(sub_145e9ab00)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146dec281 = sub_14595c3b0();
        *(uint64_u *)&g_146dec305 = sub_14595c740();
        *(uint64_u *)&g_146dec3cd = sub_14595c750();
        *(uint64_u *)&g_146dec46d = sub_145a94df0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14595c3a0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a94df0(void)
{
    return sub_145a94e00();
}

uint64_t sub_145a94e00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146debe00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146debe00)), ((uint64_t)(sub_144ca4ee0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_141fc3d20)));
        *(uint64_u *)&g_146debd87 = sub_145a94e60();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a94e60(void)
{
    return sub_145a94e70();
}

uint64_t sub_145a94e70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146debd38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146debd38)), ((uint64_t)(sub_144ca4ef0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fefc70)), ((uint64_t)(sub_141f6e870)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
