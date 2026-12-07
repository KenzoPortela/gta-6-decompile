#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14461a230.h"
#include "americas/src/sub_story/game/control/control_140a173f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145ab5c60.h"

struct s_145ab5c60_0 *sub_14461a230(void)
{
    struct s_145ab5c60_0 *v1;

    v1 = (struct s_145ab5c60_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(20, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145ab5c60(v1);
    }
    return v1;
}
