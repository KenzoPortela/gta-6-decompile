#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145e64c30.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_144604670.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/task/ai_145819560.h"
#include "americas/src/sub_story/game/text/text_14582db90.h"
#include "americas/src/sub_story/game/renderer/renderer_145a3e700.h"

uint64_t sub_145e64c30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d57278));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d57278)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144604670)), ((uint64_t)(sub_145a3e700)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d571e3 = sub_140435740();
        *(uint64_u *)&g_146d5723f = sub_140435740();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14582db90());
    }
    return (uint64_t)v1;
}
