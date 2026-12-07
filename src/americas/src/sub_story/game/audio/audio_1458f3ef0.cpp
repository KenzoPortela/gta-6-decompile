#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458f3ef0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141525680.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/streaming/streaming_142989b40.h"
#include "americas/src/sub_story/game/audio/audio_142a95910.h"
#include "americas/src/sub_story/game/audio/audio_142a95920.h"
#include "americas/src/sub_story/game/audio/audio_145ea8320.h"

uint64_t sub_1458f3ef0(void)
{
    return sub_1458f3f00();
}

uint64_t sub_1458f3f00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469796b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469796b8)), ((uint64_t)(sub_142a95910)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_145ea8320)), ((uint64_t)(sub_141fc3d20)));
        *(uint64_u *)&g_14697963f = sub_1458f3f60();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458f3f60(void)
{
    return sub_1458f3f70();
}

uint64_t sub_1458f3f70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469795f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469795f0)), ((uint64_t)(sub_142a95920)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142989bb0)), ((uint64_t)(sub_141525680)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
