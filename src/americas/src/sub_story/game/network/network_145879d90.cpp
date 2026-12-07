#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145879d90.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_143984f90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143984fb0.h"
#include "americas/src/sub_story/game/network/network_145879df0.h"
#include "americas/src/sub_story/game/animation/animation_145d9a410.h"

uint64_t sub_145879d90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bd2f10));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bd2f10)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d9a410)), ((uint64_t)(sub_143984f90)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145879df0());
    }
    return (uint64_t)v1;
}
