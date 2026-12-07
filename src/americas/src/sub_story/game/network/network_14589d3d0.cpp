#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14589d3d0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1446042b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1446042c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144604300.h"
#include "americas/src/sub_story/game/audio/audio_14589d450.h"

uint64_t sub_14589d3d0(void)
{
    return sub_14589d3e0();
}

uint64_t sub_14589d3e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d585e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d585e8)), ((uint64_t)(sub_1446042b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1446042c0)), ((uint64_t)(sub_144604300)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146d58551 = sub_14589d450();
        *(uint64_u *)&g_146d585ad = sub_14589d450();
    }
    return (uint64_t)v1;
}
