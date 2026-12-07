#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142f1c680.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145af4420.h"

struct s_145af4420_0 *sub_142f1c680(void)
{
    struct s_145af4420_0 *v1;

    v1 = (struct s_145af4420_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(160, 16);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145af4420(v1);
    }
    return v1;
}
