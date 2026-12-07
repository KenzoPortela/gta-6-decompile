#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141663880.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"

uint64_t sub_141663880(void)
{
    return sub_141663890();
}

struct class_14659e650 *sub_141663890(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146dcd370;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146dcd370, sub_14067edf0);
    }
    return v1;
}
