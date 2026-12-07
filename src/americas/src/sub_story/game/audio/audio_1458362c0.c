#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458362c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_140fe4630.h"
#include "americas/src/sub_story/game/peds/peds_144adfe80.h"

uint64_t sub_1458362c0(void)
{
    return sub_1458362d0();
}

struct class_14659e650 *sub_1458362d0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146dd0618;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146dd0618, sub_140fe4630);
    }
    return v1;
}
