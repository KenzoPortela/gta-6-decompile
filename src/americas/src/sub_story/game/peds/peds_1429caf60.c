#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1429caf60.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/text/text_14127e940.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_14127e940_0 *sub_1429caf60(void)
{
    struct s_14127e940_0 *v1;

    v1 = (struct s_14127e940_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        sub_14127e940(v1);
    }
    return v1;
}
