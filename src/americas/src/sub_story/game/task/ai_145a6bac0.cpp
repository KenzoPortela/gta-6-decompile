#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a6bac0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/system/system_141f7a630.h"
#include "americas/src/sub_story/game/frontend/frontend_1422c3550.h"
#include "americas/src/sub_story/game/task/ai_142647dc0.h"
#include "americas/src/sub_story/game/task/ai_142647df0.h"
#include "americas/src/sub_story/game/task/ai_142647e00.h"
#include "americas/src/sub_story/game/task/ai_142647e10.h"

uint64_t sub_145a6bac0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c29250));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c29250)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142647dc0)), ((uint64_t)(sub_142647df0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1468c4947 = sub_145a6bb40();
        *(uint64_u *)&g_1468c49a3 = sub_145a6bb50();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a6bb40(void)
{
    return sub_145a6bb60();
}

uint64_t sub_145a6bb50(void)
{
    return sub_145a6bbb0();
}

uint64_t sub_145a6bb60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468c4840));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468c4840)), ((uint64_t)(sub_142647e10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7a630)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a6bbb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468c48c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468c48c8)), ((uint64_t)(sub_142647e00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422c3740)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
