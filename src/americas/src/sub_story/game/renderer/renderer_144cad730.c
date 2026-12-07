#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144cad730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145799bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a42ce0.h"

struct s_145a42ce0_0 *sub_144cad730(void)
{
    struct s_145a42ce0_0 *v1;

    v1 = (struct s_145a42ce0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145a42ce0(v1);
    }
    return v1;
}
