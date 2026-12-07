#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1419bea10.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"

uint64_t sub_1419bea10(void)
{
    return sub_1419bea20();
}

struct class_14659e650 *sub_1419bea20(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a93270;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146a93270, sub_14067edf0);
    }
    return v1;
}
