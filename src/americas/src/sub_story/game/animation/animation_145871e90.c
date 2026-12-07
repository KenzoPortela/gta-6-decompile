#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145871e90.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/control/control_1422f0260.h"

uint64_t sub_145871e90(void)
{
    return sub_145871ea0();
}

struct class_14659e650 *sub_145871ea0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_14685c740;
    if (v1 == NULL) {
        return sub_140c884b0(&g_14685c740, sub_14067edf0);
    }
    return v1;
}
