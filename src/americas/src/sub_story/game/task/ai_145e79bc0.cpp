#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145e79bc0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1448c8db0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/network/network_145881d00.h"
#include "americas/src/sub_story/game/audio/audio_1458bd0f0.h"
#include "americas/src/sub_story/game/stats/stats_145a11750.h"
#include "americas/src/sub_story/game/renderer/renderer_145b00d00.h"

uint64_t sub_145e79bc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd7578));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd7578)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448c8e40)), ((uint64_t)(sub_145b00d00)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d8d868 = sub_145881d00();
        *(uint64_u *)&g_146d8d923 = sub_1458bd0f0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a117b0());
    }
    return (uint64_t)v1;
}
