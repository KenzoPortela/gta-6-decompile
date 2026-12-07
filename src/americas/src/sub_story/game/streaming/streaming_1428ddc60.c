#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1428ddc60.h"
#include "americas/src/sub_story/game/peds/peds_140e1fdc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_140e1fdc0_0 *sub_1428ddc60(void)
{
    struct s_140e1fdc0_0 *v1;

    v1 = (struct s_140e1fdc0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(68, 4);
    if (v1 != NULL) {
        sub_140e1fdc0(v1);
    }
    return v1;
}
