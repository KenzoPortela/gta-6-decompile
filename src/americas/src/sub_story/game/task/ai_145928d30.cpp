#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145928d30.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/audio/audio_140a64650.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_1414da730.h"
#include "americas/src/sub_story/game/audio/audio_1419a1cf0.h"
#include "americas/src/sub_story/game/audio/audio_1422517a0.h"
#include "americas/src/sub_story/game/audio/audio_142252300.h"
#include "americas/src/sub_story/game/audio/audio_142252310.h"
#include "americas/src/sub_story/game/streaming/streaming_142252320.h"
#include "americas/src/sub_story/game/network/network_14587c5c0.h"

uint64_t sub_145928d30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14684aac0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14684aac0)), ((uint64_t)(class_1461964a0__vf10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1419a1cf0)), ((uint64_t)(sub_142252310)), ((uint64_t)(sub_142252320)));
        *(uint64_u *)&g_14684a9a6 = sub_145928db0();
        *(uint64_u *)&g_14684aa42 = sub_145928db0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14587c720());
    }
    return (uint64_t)v1;
}

uint64_t sub_145928db0(void)
{
    return sub_145928dc0();
}

uint64_t sub_145928dc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14684acb8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14684acb8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1414da730)), ((uint64_t)(sub_1422517a0)), ((uint64_t)(sub_140c10490)));
    }
    return (uint64_t)v1;
}
