#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0ae00.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_144351650.h"
#include "americas/src/sub_story/game/system/system_14437aac0.h"
#include "americas/src/sub_story/game/stats/stats_1457d2e50.h"
#include "americas/src/sub_story/game/audio/audio_1458bce20.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0d490.h"

uint64_t sub_145e0ae00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dbf328));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dbf328)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145e0d490)), ((uint64_t)(sub_144351650)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146ce107f = sub_1458bce20();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457d2e50());
    }
    return (uint64_t)v1;
}
