#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b1b400.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140e16570.h"
#include "americas/src/sub_story/game/renderer/renderer_1420782a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c3960.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c4480.h"
#include "americas/src/sub_story/game/renderer/renderer_145774760.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/system/system_14594bd40.h"
#include "americas/src/sub_story/game/renderer/renderer_1459a3ea0.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ad980.h"
#include "americas/src/sub_story/game/renderer/renderer_145b8a960.h"

uint64_t sub_145b1b400(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd6498));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd6498)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448c3ba0)), ((uint64_t)(sub_145b8a960)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d94ac7 = sub_1459a3f00();
        *(uint64_u *)&g_146d94c18 = sub_145774760();
        *(uint64_u *)&g_146d94c9c = sub_14594bf20();
        *(uint64_u *)&g_146d94cf8 = sub_145b1b490();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459ad9e0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145b1b490(void)
{
    return sub_145b1b4a0();
}

uint64_t sub_145b1b4a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d940e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d940e8)), ((uint64_t)(sub_1448c4480)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420782a0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
