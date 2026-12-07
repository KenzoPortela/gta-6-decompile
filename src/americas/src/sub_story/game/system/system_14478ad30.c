#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14478ad30.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/streaming/streaming_14171fc60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_14171fc70_0 *sub_14478ad30(void)
{
    struct s_14171fc70_0 *v1;

    v1 = (struct s_14171fc70_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(20, 4);
    if (v1 != NULL) {
        sub_14171fc70(v1);
    }
    return v1;
}
