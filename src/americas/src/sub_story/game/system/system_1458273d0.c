#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1458273d0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_142c1e9b0.h"

uint64_t sub_1458273d0(void)
{
    return sub_1458273e0();
}

struct class_14659e650 *sub_1458273e0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1469e6e70;
    if (v1 == NULL) {
        return sub_140c884b0(&g_1469e6e70, sub_14067edf0);
    }
    return v1;
}
