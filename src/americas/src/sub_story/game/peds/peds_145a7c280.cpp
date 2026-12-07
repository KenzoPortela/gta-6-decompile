#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a7c280.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_141279920.h"
#include "americas/src/sub_story/game/control/control_142328780.h"
#include "americas/src/sub_story/game/control/control_142328790.h"
#include "americas/src/sub_story/game/control/control_1423287c0.h"
#include "americas/src/sub_story/game/control/control_14232a0a0.h"
#include "americas/src/sub_story/game/control/control_14232a5f0.h"
#include "americas/src/sub_story/game/control/control_14232a680.h"
#include "americas/src/sub_story/game/peds/peds_1457c3dd0.h"
#include "americas/src/sub_story/game/peds/peds_1458d5f70.h"

uint64_t sub_145a7c280(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146868fa8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146868fa8)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14232a0a0)), ((uint64_t)(sub_14232a0d0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146868d83 = sub_145a7c310();
        *(uint64_u *)&g_146868ddf = sub_1457c3dd0();
        *(uint64_u *)&g_146868ee7 = sub_141279920();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a7c320());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a7c310(void)
{
    return sub_145a7c380();
}

uint64_t sub_145a7c320(void)
{
    return sub_145a7c330();
}

uint64_t sub_145a7c330(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146868ce8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146868ce8)), ((uint64_t)(sub_14067edf0)));
        *(uint64_u *)&g_146868cab = sub_141279920();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458d5f70());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a7c380(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146869520));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146869520)), ((uint64_t)(sub_142328780)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142328790)), ((uint64_t)(sub_1423287c0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
