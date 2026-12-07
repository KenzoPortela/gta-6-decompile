#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14302e5d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145a3db50.h"

struct s_145a3db50_0 *sub_14302e5d0(void)
{
    struct s_145a3db50_0 *v1;

    v1 = (struct s_145a3db50_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145a3db50(v1);
    }
    return v1;
}
