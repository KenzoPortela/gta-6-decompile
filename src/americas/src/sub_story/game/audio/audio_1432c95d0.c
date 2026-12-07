#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1432c95d0.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1458fb010.h"

struct s_1458fb010_0 *sub_1432c95d0(void)
{
    struct s_1458fb010_0 *v1;

    v1 = (struct s_1458fb010_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(12, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1458fb010(v1);
    }
    return v1;
}
