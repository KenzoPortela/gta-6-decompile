#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_142c289e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145a9d420.h"

struct s_145a9d420_0 *sub_142c289e0(void)
{
    struct s_145a9d420_0 *v1;

    v1 = (struct s_145a9d420_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(28, 4);
    if (v1 != NULL) {
        sub_145a9d420(v1);
    }
    return v1;
}
