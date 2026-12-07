#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb3c40.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_145ecea20.h"

struct s_145ecea20_0 *sub_142eb3c40(void)
{
    struct s_145ecea20_0 *v1;

    v1 = (struct s_145ecea20_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(20, 4);
    if (v1 != NULL) {
        sub_145ecea20(v1);
    }
    return v1;
}
