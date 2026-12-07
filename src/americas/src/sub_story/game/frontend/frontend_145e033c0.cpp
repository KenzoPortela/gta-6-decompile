#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145e033c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/animation/animation_140a646a0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/animation/animation_1420c0ac0.h"
#include "americas/src/sub_story/game/audio/audio_1442be590.h"
#include "americas/src/sub_story/game/task/ai_1458cfd00.h"
#include "americas/src/sub_story/game/network/network_145912f60.h"

uint64_t sub_145e033c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ccf1f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ccf1f0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420c0ac0)), ((uint64_t)(sub_1442be590)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146ccf175 = sub_1458cfe50();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459147b0());
    }
    return (uint64_t)v1;
}
