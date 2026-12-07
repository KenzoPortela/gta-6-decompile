#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145857340.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"

uint64_t sub_145857340(void)
{
    return sub_145857350();
}

struct class_14659e650 *sub_145857350(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146de18d0;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146de18d0, sub_14067edf0);
    }
    return v1;
}
