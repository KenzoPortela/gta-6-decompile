#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142beb750.h"
#include "americas/src/sub_story/game/peds/peds_14170ed80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_14170ed80_0 *sub_142beb750(void)
{
    struct s_14170ed80_0 *v1;

    v1 = (struct s_14170ed80_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 8);
    if (v1 != NULL) {
        sub_14170ed80(v1);
    }
    return v1;
}
