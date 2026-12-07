#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142fd51e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145ed0ab0.h"

struct s_145ed0ab0_0 *sub_142fd51e0(void)
{
    struct s_145ed0ab0_0 *v1;

    v1 = (struct s_145ed0ab0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145ed0ab0(v1);
    }
    return v1;
}
