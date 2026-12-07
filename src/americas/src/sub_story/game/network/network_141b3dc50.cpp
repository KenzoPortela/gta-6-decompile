#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b3dc50.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_1411913c0.h"
#include "americas/src/sub_story/game/peds/peds_141440680.h"
#include "americas/src/sub_story/game/peds/peds_144ca99d0.h"
#include "americas/src/sub_story/game/peds/peds_144ca9a00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145855ad0.h"
#include "americas/src/sub_story/game/task/ai_14595c230.h"

uint64_t sub_141b3dc50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de4520));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de4520)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca99d0)), ((uint64_t)(sub_144ca9a00)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146de43c1 = sub_145855ad0();
        *(uint64_u *)&g_146de441d = sub_141440680();
        *(uint64_u *)&g_146de44e7 = sub_14595c3b0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1411913c0());
    }
    return (uint64_t)v1;
}
