#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457c9ec0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"

uint64_t sub_1457c9ec0(void)
{
    return sub_1457c9ed0();
}

struct class_14659e650 *sub_1457c9ed0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146b69ff8;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146b69ff8, sub_14067edf0);
    }
    return v1;
}
