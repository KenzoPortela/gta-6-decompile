#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6dad0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/system/system_1408cefd0.h"
#include "americas/src/sub_story/game/control/control_1408cf310.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_14363ff20.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/scene/scene_145856b40.h"
#include "americas/src/sub_story/game/audio/audio_1458bcb50.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d78e0.h"
#include "americas/src/sub_story/game/task/ai_14594ecc0.h"

uint64_t sub_145d6dad0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b6f458));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b6f458)), ((uint64_t)(sub_1408cefd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14363ff20)), ((uint64_t)(sub_14594ecc0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146b6f3c1 = sub_1458bcb50();
        *(uint64_u *)&g_146b6f41d = sub_145856b40();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458d7a00());
    }
    return (uint64_t)v1;
}
