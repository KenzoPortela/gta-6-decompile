#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_142c28940.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9d360.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9d560.h"

struct s_145a9d560_0 *sub_142c28940(void)
{
    struct s_145a9d560_0 *v1;

    v1 = (struct s_145a9d560_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(1872, 16);
    if (v1 != NULL) {
        sub_145a9d360(v1);
    }
    return v1;
}
