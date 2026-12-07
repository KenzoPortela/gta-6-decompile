#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1457d2df0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"

uint64_t sub_1457d2df0(void)
{
    return sub_1457d2e00();
}

struct class_14659e650 *sub_1457d2e00(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146c21140;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146c21140, sub_14067edf0);
    }
    return v1;
}
