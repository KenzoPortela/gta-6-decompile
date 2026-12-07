#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d4da0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_141279920.h"
#include "americas/src/sub_story/game/control/control_14232c610.h"
#include "americas/src/sub_story/game/control/control_1423388c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d4e60.h"

uint64_t sub_1458d4da0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146866d90));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146866d90)), ((uint64_t)(class_1461be110__vf2)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142338940)), ((uint64_t)(sub_142338970)), ((uint64_t)(sub_14232d350)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458d4e00());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d4e00(void)
{
    return sub_1458d4e10();
}

uint64_t sub_1458d4e10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146866d70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146866d70)), ((uint64_t)(sub_14067edf0)));
        *(uint64_u *)&g_146866d37 = sub_141279920();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458d4e60());
    }
    return (uint64_t)v1;
}
