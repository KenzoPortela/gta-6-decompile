#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459a0fb0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/audio/audio_140a647e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_1414d2100.h"
#include "americas/src/sub_story/game/animation/animation_1420c0b40.h"
#include "americas/src/sub_story/game/audio/audio_1442be600.h"
#include "americas/src/sub_story/game/task/ai_1458cfd00.h"

uint64_t sub_1459a0fb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ccee68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ccee68)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420c0b40)), ((uint64_t)(sub_1442be600)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146ccedeb = sub_1458cfe50();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459a1020());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a1020(void)
{
    return sub_1459a1030();
}

uint64_t sub_1459a1030(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cceda8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cceda8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1414d2100());
    }
    return (uint64_t)v1;
}
