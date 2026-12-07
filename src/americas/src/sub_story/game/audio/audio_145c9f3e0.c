#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145c9f3e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/control/control_1422f8d40.h"

struct class_14659e650 *sub_145c9f3e0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_14685af68;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return v1;
    }
    return sub_140c884b0(&g_14685af68, sub_1422f8d40);
}
