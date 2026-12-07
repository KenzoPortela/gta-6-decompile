#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145ca5140.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142389070.h"
#include "americas/src/sub_story/game/streaming/streaming_142389080.h"
#include "americas/src/sub_story/game/streaming/streaming_142389100.h"
#include "americas/src/sub_story/game/audio/audio_1458a7f00.h"

uint64_t sub_145ca5140(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14687aa28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14687aa28)), ((uint64_t)(class_1461cc340__vf7)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142389080)), ((uint64_t)(sub_1423890d0)), ((uint64_t)(sub_142389100)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458a7f00());
    }
    return (uint64_t)v1;
}
