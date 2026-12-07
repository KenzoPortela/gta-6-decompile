#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142fd4cb0.h"
#include "americas/src/sub_story/game/script/script_141b85150.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_141b85150_0 *sub_142fd4cb0(void)
{
    struct s_141b85150_0 *v1;

    v1 = (struct s_141b85150_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(192, 16);
    if (v1 != NULL) {
        sub_141b85150(v1);
    }
    return v1;
}
