#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145836240.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_140fe4630.h"
#include "americas/src/sub_story/game/peds/peds_144ae02a0.h"
#include "americas/src/sub_story/game/audio/audio_1458362c0.h"

uint64_t sub_145836240(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd07a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd07a8)), ((uint64_t)(sub_140fe4630)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ae02a0)), ((uint64_t)(sub_144ae02f0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146dd06db = sub_1458362c0();
        *(uint64_u *)&g_146dd0737 = sub_1458362c0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458362c0());
    }
    return (uint64_t)v1;
}
