#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a987c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/control/control_1422f01f0.h"
#include "americas/src/sub_story/game/task/ai_14237a800.h"
#include "americas/src/sub_story/game/task/ai_14237a810.h"
#include "americas/src/sub_story/game/streaming/streaming_1457eef00.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca71f0.h"

uint64_t sub_145a987c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146885638));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146885638)), ((uint64_t)(sub_14237a800)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145ca71f0)), ((uint64_t)(sub_14237a810)), ((uint64_t)(sub_1422f01f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a98820());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a98820(void)
{
    return sub_145a98830();
}

uint64_t sub_145a98830(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146885618));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146885618)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457eef00());
    }
    return (uint64_t)v1;
}
