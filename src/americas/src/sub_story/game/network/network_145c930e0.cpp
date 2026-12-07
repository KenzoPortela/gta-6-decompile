#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145c930e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_1422517d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142252320.h"
#include "americas/src/sub_story/game/streaming/streaming_1457fa640.h"
#include "americas/src/sub_story/game/network/network_1458eab90.h"

uint64_t sub_145c930e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14684a568));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14684a568)), ((uint64_t)(sub_142253d70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1457fa640)), ((uint64_t)(sub_142253d80)), ((uint64_t)(sub_1422517d0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458eab90());
    }
    return (uint64_t)v1;
}
