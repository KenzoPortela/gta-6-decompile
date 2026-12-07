#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a3ee80.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_14235eff0.h"
#include "americas/src/sub_story/game/task/ai_14235f020.h"
#include "americas/src/sub_story/game/audio/audio_144603a30.h"

uint64_t sub_141a3ee80(void)
{
    return sub_141a3ee90();
}

uint64_t sub_141a3ee90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d5b158));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d5b158)), ((uint64_t)(sub_144603a30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235eff0)), ((uint64_t)(sub_14235f020)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
