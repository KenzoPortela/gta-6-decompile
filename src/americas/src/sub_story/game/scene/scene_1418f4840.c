#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1418f4840.h"
#include "americas/src/sub_story/game/physics/physics_1400560b0.h"
#include "americas/src/sub_story/game/script/script_1400c71b0.h"

int8_t sub_1418f4840(void)
{
    struct s_1418f4840_32 *v1;

    v1 = *(ptr_u *)&g_1498f84c8;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return v1->f0xb_8 != 0;
    }
    return 0;
}
