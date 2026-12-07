#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142256ba0.h"
#include "americas/src/sub_story/game/audio/audio_1400f5270.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1457e6ac0.h"

struct s_1457e6ad0_0 *sub_142256ba0(void)
{
    struct s_1457e6ad0_0 *v1;

    v1 = (struct s_1457e6ad0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1457e6ad0(v1);
    }
    return v1;
}
