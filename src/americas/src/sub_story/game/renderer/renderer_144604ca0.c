#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144604ca0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8c0a0.h"

struct s_145a8c0a0_0 *sub_144604ca0(void)
{
    struct s_145a8c0a0_0 *v1;

    v1 = (struct s_145a8c0a0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 16);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145a8c0a0(v1);
    }
    return v1;
}
