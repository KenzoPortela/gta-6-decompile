#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145c9edb0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/control/control_140d0bea0.h"
#include "americas/src/sub_story/game/control/control_140d0bef0.h"
#include "americas/src/sub_story/game/streaming/streaming_14151d5b0.h"
#include "americas/src/sub_story/game/network/network_1419fec00.h"
#include "americas/src/sub_story/game/streaming/streaming_142300830.h"
#include "americas/src/sub_story/game/network/network_1458956d0.h"

uint64_t sub_145c9edb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468598e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468598e8)), ((uint64_t)(sub_140d0bea0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14151d5b0)), ((uint64_t)(sub_142300830)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_14685981d = sub_1419fec00();
        *(uint64_u *)&g_146859879 = sub_1419fec00();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458956d0());
    }
    return (uint64_t)v1;
}
