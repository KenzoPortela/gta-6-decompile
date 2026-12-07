#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1443519d0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_14587adb0.h"

struct s_14587adb0_0 *sub_1443519d0(void)
{
    struct s_14587adb0_0 *v1;

    v1 = (struct s_14587adb0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(12, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14587adb0(v1);
    }
    return v1;
}
