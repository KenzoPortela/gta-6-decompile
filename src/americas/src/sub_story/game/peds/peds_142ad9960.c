#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142ad9960.h"
#include "americas/src/sub_story/game/network/network_1412be990.h"
#include "americas/src/sub_story/game/peds/peds_141c39870.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_141c39870_0 *sub_142ad9960(void)
{
    struct s_141c39870_0 *v1;

    v1 = (struct s_141c39870_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        sub_141c39870(v1);
    }
    return v1;
}
