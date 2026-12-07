#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143e32530.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145b1b160.h"

struct s_145b1b160_0 *sub_143e32530(void)
{
    struct s_145b1b160_0 *v1;

    v1 = (struct s_145b1b160_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145b1b160(v1);
    }
    return v1;
}
