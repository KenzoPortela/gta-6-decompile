#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145b14680.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/control/control_1408cf250.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_141fc3350.h"
#include "americas/src/sub_story/game/animation/animation_142222700.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad6e80.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad6e90.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457c9ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457eefc0.h"
#include "americas/src/sub_story/game/task/ai_145924750.h"
#include "americas/src/sub_story/game/script/script_145cebaa0.h"

uint64_t sub_145b14680(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469953e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469953e0)), ((uint64_t)(sub_1457c9ef0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fc3350)), ((uint64_t)(sub_145cebaa0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146995363 = sub_145b146f0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457eefc0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145b146f0(void)
{
    return sub_145b14700();
}

uint64_t sub_145b14700(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146995318));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146995318)), ((uint64_t)(sub_142ad6e80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ad6e90)), ((uint64_t)(sub_142ad6ec0)), ((uint64_t)(sub_142222700)));
        *(uint64_u *)&g_14699527d = sub_1459248c0();
        *(uint64_u *)&g_1469952d9 = sub_140435740();
    }
    return (uint64_t)v1;
}
