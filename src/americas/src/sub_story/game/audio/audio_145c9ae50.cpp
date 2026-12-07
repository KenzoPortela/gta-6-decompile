#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145c9ae50.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_14194e000.h"
#include "americas/src/sub_story/game/audio/audio_1422b9b30.h"
#include "americas/src/sub_story/game/audio/audio_1422b9b40.h"
#include "americas/src/sub_story/game/audio/audio_1422b9b50.h"
#include "americas/src/sub_story/game/audio/audio_1458abeb0.h"

uint64_t sub_145c9ae50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146855b88));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146855b88)), ((uint64_t)(class_1461a3690__vf2)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14194e000)), ((uint64_t)(sub_1422b9b40)), ((uint64_t)(sub_1422b9b50)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458abeb0());
    }
    return (uint64_t)v1;
}
