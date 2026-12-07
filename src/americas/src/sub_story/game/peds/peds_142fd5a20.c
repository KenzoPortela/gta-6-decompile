#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142fd5a20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145a19570.h"

struct s_145a19570_0 *sub_142fd5a20(void)
{
    struct s_145a19570_0 *v1;

    v1 = (struct s_145a19570_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(124, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145a19570(v1);
    }
    return v1;
}
