#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140dc7410.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140833d60.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"
#include "americas/src/sub_story/game/task/ai_145245810.h"

uint64_t class_146262dd0::vf58()
{
    struct s_140dc7410_32 *v1;

    v1 = (struct s_140dc7410_32 *)sub_145245810(((struct class_14626b050 *)(this)));
    if (__builtin_expect(!!(v1 == NULL || v1->f0x30_8 != 2), 1)) {
        return ((uint64_t)(sub_145245780(((struct class_14626b050 *)(this)))));
    }
    return sub_144eb3750(v1->f0x9c_32);
}
