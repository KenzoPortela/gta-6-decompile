#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142fd57f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_14594d560.h"

struct s_14594d560_0 *sub_142fd57f0(void)
{
    struct s_14594d560_0 *v1;

    v1 = (struct s_14594d560_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(224, 8);
    if (v1 != NULL) {
        sub_14594d560(v1);
    }
    return v1;
}
