#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca5350.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/control/control_142385530.h"

struct class_14659e650 *sub_145ca5350(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_14687c920;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return v1;
    }
    return sub_140c884b0(&g_14687c920, sub_142385610);
}
