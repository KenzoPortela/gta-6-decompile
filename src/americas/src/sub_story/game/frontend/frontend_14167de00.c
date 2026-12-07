#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14167de00.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"

uint64_t sub_14167de00(void)
{
    return sub_14167de10();
}

struct class_14659e650 *sub_14167de10(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146b8d8d8;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146b8d8d8, sub_14067edf0);
    }
    return v1;
}
