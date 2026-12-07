#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145c9a5f0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_14130d300.h"
#include "americas/src/sub_story/game/scene/scene_141852dd0.h"
#include "americas/src/sub_story/game/network/network_1419fec00.h"
#include "americas/src/sub_story/game/scene/scene_1422cdc10.h"

uint64_t sub_145c9a5f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146850b60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146850b60)), ((uint64_t)(class_14619ccd0__vf8)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141852dd0)), ((uint64_t)(sub_1422cdcb0)), ((uint64_t)(sub_1422cdcc0)));
        *(uint64_u *)&g_146850b27 = sub_1419fec00();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14130d300());
    }
    return (uint64_t)v1;
}
