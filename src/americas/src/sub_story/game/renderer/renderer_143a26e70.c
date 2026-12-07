#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143a26e70.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc5f60.h"

struct s_145bc5f60_0 *sub_143a26e70(void)
{
    struct s_145bc5f60_0 *v1;

    v1 = (struct s_145bc5f60_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(36, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145bc5f60(v1);
        sub_145bc5f60((void *)v1 + 12);
        sub_145bc5f60((void *)v1 + 24);
    }
    return v1;
}
