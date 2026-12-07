#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145a11660.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_140669970.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/weapons/weapons_141521de0.h"
#include "americas/src/sub_story/game/audio/audio_141b93a20.h"
#include "americas/src/sub_story/game/weapons/weapons_144617310.h"
#include "americas/src/sub_story/game/renderer/renderer_144618260.h"
#include "americas/src/sub_story/game/scene/scene_14576efb0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a3e780.h"
#include "americas/src/sub_story/game/peds/peds_145e69120.h"

uint64_t sub_145a11660(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d45a60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d45a60)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144617310)), ((uint64_t)(sub_145a3e780)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d45a24 = sub_141b93a20();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a116d0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a116d0(void)
{
    return sub_145a116e0();
}

uint64_t sub_145a116e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d43d60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d43d60)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144618260)), ((uint64_t)(sub_145e69120)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d43d27 = sub_141b93a20();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14576efb0());
    }
    return (uint64_t)v1;
}
