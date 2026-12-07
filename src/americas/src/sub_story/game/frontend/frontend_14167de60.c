#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14167de60.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"

uint64_t sub_14167de60(void)
{
    return sub_14167de70();
}

struct class_14659e650 *sub_14167de70(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146b6b2c8;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146b6b2c8, sub_14067edf0);
    }
    return v1;
}
