#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458fc290.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/task/ai_1409add40.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430eee70.h"
#include "americas/src/sub_story/game/renderer/renderer_1430eeec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430eeef0.h"

uint64_t sub_1458fc290(void)
{
    return sub_1458fc2a0();
}

uint64_t sub_1458fc2a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ab3900));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ab3900)), ((uint64_t)(sub_1409add40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1430eeec0)), ((uint64_t)(sub_1430eeef0)), ((uint64_t)(sub_140c10490)));
    }
    return (uint64_t)v1;
}
