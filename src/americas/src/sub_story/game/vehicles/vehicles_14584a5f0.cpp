#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14584a5f0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/frontend/frontend_14067f030.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141139e30.h"
#include "americas/src/sub_story/game/task/ai_144600ac0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/scene/scene_14584a660.h"
#include "americas/src/sub_story/game/task/ai_145e68910.h"

uint64_t sub_14584a5f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d66818));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d66818)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144600ac0)), ((uint64_t)(sub_145e68910)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d667db = sub_141139e30();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14584a660());
    }
    return (uint64_t)v1;
}
