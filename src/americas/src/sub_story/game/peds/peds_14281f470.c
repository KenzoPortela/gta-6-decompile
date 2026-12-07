#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14281f470.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_14198ce60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_14198ce60_0 *sub_14281f470(void)
{
    struct s_14198ce60_0 *v1;

    v1 = (struct s_14198ce60_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(12, 4);
    if (v1 != NULL) {
        sub_14198ce60(v1);
    }
    return v1;
}
