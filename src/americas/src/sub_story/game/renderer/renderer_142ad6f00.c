#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142ad6f00.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_14578fc40.h"

struct s_14578fc40_0 *sub_142ad6f00(void)
{
    struct s_14578fc40_0 *v1;

    v1 = (struct s_14578fc40_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14578fc40(v1);
    }
    return v1;
}
