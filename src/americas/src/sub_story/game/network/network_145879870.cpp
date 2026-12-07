#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145879870.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/task/ai_143506db0.h"
#include "americas/src/sub_story/game/task/ai_143506e10.h"

uint64_t sub_145879870(void)
{
    return sub_145879880();
}

uint64_t sub_145879880(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b3aff0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b3aff0)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143506db0)), ((uint64_t)(sub_143506df0)), ((uint64_t)(sub_140c10490)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146b3afcd, 0x69959b7f, 240, sub_140c10490);
    }
    return (uint64_t)v1;
}
