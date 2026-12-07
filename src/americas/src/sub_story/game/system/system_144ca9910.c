#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144ca9910.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_1457e68b0.h"

struct s_1457e68b0_0 *sub_144ca9910(void)
{
    struct s_1457e68b0_0 *v1;

    v1 = (struct s_1457e68b0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        sub_1457e68b0(v1);
    }
    return v1;
}
